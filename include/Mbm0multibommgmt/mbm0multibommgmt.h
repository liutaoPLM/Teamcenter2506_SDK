/*==============================================================================
Copyright $2024.
Siemens Product Lifecycle Management Software Inc.
All Rights Reserved.
==============================================================================*/

/**
@file

ITK API for MBM
*/

/*==================================================================================================
File description:
This file contains ITKs used in libmbm library

Filename: mbm0multibommgmt.h
Module  : libMbm0multibommgmt

==================================================================================================*/

#ifndef MBM0MULTIBOMMGMT_H
#define MBM0MULTIBOMMGMT_H

#include <Mbm0multibommgmt/libmbm0multibommgmt_exports.h>

#ifdef __cplusplus
extern "C"
{
#endif

    /**
    Enum containing change record types.
    */
    typedef enum
    {
        MBMBOM_ChangeType_Added,
        MBMBOM_ChangeType_Removed,
        MBMBOM_ChangeType_Updated,
        MBMBOM_ChangeType_Occurrence_Updated,
        MBMBOM_ChangeType_Replaced
    } MBM_BOMChangeType;

    /**
    The structure containing changed property details.
    */
    typedef struct ChangeSummaryPropertyDetails
    {
        char* propInternalName = nullptr;    /**< Internal name of changed property */
        char* propDisplayName = nullptr;    /**< Display name of changed property */
        char* currentDBValue = nullptr;        /**< Current DB value of changed property */
        char* currentUIValue = nullptr;        /**< Current UI value of changed property */
        char* oldDBValue = nullptr;            /**< Old DB value of changed property */
        char* oldUIValue = nullptr;            /**< Old UI value of changed property */

        ChangeSummaryPropertyDetails() { }
        ChangeSummaryPropertyDetails(const char* propInternalName, const char* propDisplayName, const char* currentDBValue, const char* currentUIValue, const char* oldDBValue, const char* oldUIValue);
        ~ChangeSummaryPropertyDetails() { }
        ChangeSummaryPropertyDetails(const ChangeSummaryPropertyDetails& other);
        ChangeSummaryPropertyDetails& operator=(const ChangeSummaryPropertyDetails& other);

    } MBM_ChangeSummaryPropertyDetails;

    /**
    The structure containing item revision, parent item revision, occurrence uid, change type and changed property details for a change.
    */
    typedef struct ChangeRecord
    {
        tag_t itemRev = NULLTAG;                                /**< Item revision of the change */
        tag_t parentItemRev = NULLTAG;                            /**< Parent item revision of the change */
        MBM_BOMChangeType changeType;                            /**< Change record type */
        int num_propertyInfos = 0;                                /**< Number of changed property details */
        MBM_ChangeSummaryPropertyDetails* propertyInfo = NULL;  /**< Changed property details */

        ChangeRecord() { }
        ~ChangeRecord() { }
        ChangeRecord(tag_t itemRev, tag_t parentItemRev, MBM_BOMChangeType changeType, int num_propertyInfos, MBM_ChangeSummaryPropertyDetails* propertyInfo);
    } MBM_ChangeRecord;

    /**
    The structure containing change record, source equivalent line and target equivalent line.
    */
    typedef struct MBM_impacted_equivalent_s {
        MBM_ChangeRecord changeRecord;                          /**< Record containing change info */
        tag_t srcEquivalentLine = NULLTAG;                      /**< Found source equivalent line for the change record */
        tag_t trgtEquivalentLine = NULLTAG;                     /**< Found target equivalent line for the change record */

                                                                /** Constructor to initialize members */
        MBM_impacted_equivalent_s() : srcEquivalentLine(NULLTAG), trgtEquivalentLine(NULLTAG) {}
    } MBM_ImpactedEquivalent;

    /**
    Provides all the work packages whose structures are impacted by given change notice revision.
    @returns
    <ul>
    <li> #ITK_ok on success.
    <li> #MBM0MULTIBOMMGMT_invalid_change_notice_rev if @p impactingCN is of invalid type(other than ChangeNoticeRevision).
    </ul>
    */
    extern MBM0MULTIBOMMGMT_API int MBM_find_impacted_work_packages(
        tag_t impacting_change_notice,                    /**< (I) change notice revision for which all impacted work packages will be provided */
        const char* log_file,                             /**< (I) Filename to write logs. Optional, pass NULL if not needed*/
        int * n_impacted_work_packages,                   /**< (O) number of impacted work packages */
        tag_t** impacted_work_packages                    /**< (OF) n_impacted_work_packages impacted work packages */
        );

    /**
    *Provides all the change records for given impacting change notice revision.
    @returns
    <ul>
    <li> #ITK_ok on success.
    <li> #MBM0MULTIBOMMGMT_invalid_change_notice_rev if @p impactingCN is of invalid type(other than ChangeNoticeRevision).
    </ul>
    */
    extern MBM0MULTIBOMMGMT_API int MBM_get_change_records(
        tag_t impacting_change_notice,                   /**< (I) change notice revision for which all change records will be provided */
        const char* log_file,                            /**< (I) Filename to write logs. Optional, pass NULL if not needed*/
        int* n_change_records,                           /**< (O) number of change records */
        MBM_ChangeRecord** change_records                /**< (OF) n_change_records  change records */
        );

    /**
    Provides all the impacted equivalents for given change records, source and target root lines .
    @returns
    <ul>
    <li> #ITK_ok on success.
    <li>#BOM_invalid_tag if @p sourceRootLine is invalid.
    <li>#BOM_invalid_tag if @p targetRootLine is invalid.
    </ul>
    */
    extern MBM0MULTIBOMMGMT_API int MBM_find_impacted_equivalents(
        tag_t source_root_line,                    /**< (I) source root line  */
        tag_t target_root_line,                    /**< (I) target root line  */
        int  n_changes,                            /**< (I) number of change records */
        const MBM_ChangeRecord* change_records,    /**< (I) n_changes change records */
        const char* log_file,                      /**< (I) Filename to write logs. Optional, pass NULL if not needed*/
        int* n_equivalents,                        /**< (O) number of equivalents */
        MBM_ImpactedEquivalent** equivalents       /**< (OF) num_equivalents Impacted equivalents */
        );

    /**
    Propagates changes for provided impacted equivalents and/or retrieves handled and unhandled impacted equivalents.

    @returns
    <ul>
    <li>#ITK_ok on success.
    <li>#BOM_invalid_tag if @p trackingCN is invalid.
    <li>#MFG_property_not_propagated if propagation of property in change_records of @p equivalents fails
    <li>#PS_cant_modify_bvr if BVR is not modifiable.
    <li>#MFG_property_not_modifiable if property in change_records of @p equivalents is not modifiable.
    </ul>
    */
    extern MBM0MULTIBOMMGMT_API int MBM_propagate_changes(
        tag_t source_root_line,                                /**< (I) source root line  */
        tag_t target_root_line,                                   /**< (I) target root line  */
        tag_t tracking_change_notice,                          /**< (I) tracking change notice revision */
        const char* accSettings_dataset_uid,                   /**< (I) Dataset UID for Accountability  */
        int num_equivalents,                                   /**< (I) number of equivalents  */
        const MBM_ImpactedEquivalent* equivalents,             /**< (I) num_equivalents Impacted equivalents  */
        logical preview_changes,                               /**< (I) If @c true, handled and unhandled impacted equivalents are retrieved. No propagation will be done.<br/>
                                                                        If @c false, it will propagate changes and retrieve handled and unhandled impacted equivalents. */
        const char* log_file,                                  /**<(I) Filename to write logs. Optional, pass NULL if not needed*/
        int* n_handled_equivalents,                            /**< (O) Number of equivalents that can be handled*/
        MBM_ImpactedEquivalent** handled_equivalents,          /**< (OF) n_handled_equivalents Equivalents that can be handled for given impacted equivalents */
        int* n_unhandled_equivalents,                          /**< (O) number of unhandled equivalents */
        MBM_ImpactedEquivalent** unhandled_equivalents         /**< (OF) n_unhandled_equivalents Unhandled equivalents for given impacted equivalents */
        );

#ifdef __cplusplus
}
#endif

#include <Mbm0multibommgmt/libmbm0multibommgmt_undef.h>
#endif
