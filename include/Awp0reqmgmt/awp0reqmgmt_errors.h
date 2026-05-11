/*
  Copyright 2022 Siemens Digital Industries Software
  ==================================================
  Copyright $2023.
  Siemens Digital Industries Software.
  All Rights Reserved.
  ==================================================
  Copyright 2022 Siemens Digital Industries Software
*/
#ifndef AWP0REQMGMT_ERRORS_H
#define AWP0REQMGMT_ERRORS_H

#include <common/emh_const.h>

/**
    @defgroup AWP0REQMGMT_ERRORS_H Active Workspace Requirement Management Errors
    @ingroup AWP0REQMGMT
    @{
*/

/** RM and SE Management Common Module errors */
#define AWP0REQMGMT_error_base EMH_AWS2_error_base

/** The trace link was not created because both start and end items must be occurrences. */
#define AWP0AWS2_input_invalid_not_occurrences ( AWP0REQMGMT_error_base + 300 )

/** The trace link was not created because either the start or end item is a context root element. */
#define AWP0AWS2_context_root_traceability_error ( AWP0REQMGMT_error_base + 301 )

/** The trace link was not created because either the start or end item is missing. */
#define AWP0AWS2_input_invalid_object_empty ( AWP0REQMGMT_error_base + 302 )

/** The %1$ cannot be created between a %2$ and a %3$. */
#define AWP0AWS2_cannot_create_occ_tracelink ( AWP0REQMGMT_error_base + 303 )

/** The trace link was not created because the relation "%1$" already exists between the start and end items. */
#define AWP0AWS2_relation_already_exists ( AWP0REQMGMT_error_base + 304 )

/** The trace link was not created because the end item needs to be an occurrence. */
#define AWP0AWS2_input_invalid_end_item_not_occurrence ( AWP0REQMGMT_error_base + 305 )

/** The trace link was not created because the start item needs to be an occurrence. */
#define AWP0AWS2_input_invalid_start_item_not_occurrence ( AWP0REQMGMT_error_base + 306 )

/** A trace link cannot be created between "%1$" and "%2$" because "%3$" is not updated in the current configuration. */
#define AWP0AWS2_cannot_create_tracelink ( AWP0REQMGMT_error_base + 317 )

/** @} */

/**
   @name  Excel Round Trip Export and Import
   @{
*/

/** "%1$" could not be imported because of an internal error.*/
#define AWP0AWS2_roundtrip_import_failed ( AWP0REQMGMT_error_base + 353 )

/** "%1$" could not be imported because of conflicts that cannot be overwritten. You will get a notification in Alerts with more information. */
#define AWP0AWS2_roundtrip_overwrite_detected ( AWP0REQMGMT_error_base + 354 )

/** "%1$" was not imported because it contains unsupported data.*/
#define AWP0AWS2_roundtrip_physical_not_supported ( AWP0REQMGMT_error_base + 355 )

/** "%1$" was not inserted because the extension is invalid. Please provide a different extension. */
#define AWP0AWS2_invalid_file_extension ( AWP0REQMGMT_error_base + 356 )

/** "%1$" was imported successfully. %2$ Objects were not updated because write access does not exist for some properties on specific object types. Refer to the "%3$" file that is attached to "%1$" for more details. */
#define AWP0AWS2_roundtrip_property_not_set ( AWP0REQMGMT_error_base + 357 )

/** "%1$" was not imported because columns are added or removed.*/
#define AWP0AWS2_roundtrip_columns_not_matching ( AWP0REQMGMT_error_base + 362 )

/** "%1$" was not imported because "%2$" objects did not have write access. Refer to the "%3$" file that is attached to "%1$" for more details. */
#define AWP0AWS2_roundtrip_import_failed_due_to_access_denied ( AWP0REQMGMT_error_base + 363 )

/** "%1$" Unknown Exception encountered while reading/writing secret.*/
#define AWP0AWS2_Internal_error ( AWP0REQMGMT_error_base + 364 )

/**
   @name  Excel Round Trip Export and Import should be continued from 801 to 999 since aws2 module also has same error base and it should not clash with these errors.
*/
/** %1$ of %2$ sheets from "%3$" were not imported because there were errors while importing.  You will get a notification in Alerts with more information. */
#define AWP0AWS2_roundtrip_multi_structure_import_failed ( AWP0REQMGMT_error_base + 801 )

/**
   @name  Excel Round Trip Export and Import should be continued from 800 to 999 since aws2 module also has same error base and it should not clash with these errors.
*/
/** %1$ Objects were not updated because there were errors while importing.  You will get a notification in Alerts with more information. */
#define AWP0AWS2_roundtrip_property_not_updated                     ( AWP0REQMGMT_error_base + 802 )

/**  "%1$" was not imported because the item ID, level or relation has been modified. You will get a notification in Alerts with more information. */
#define AWP0AWS2_roundtrip_import_item_id_level_relation_modified   ( AWP0REQMGMT_error_base + 803 )

/** %1$ property contains an invalid value "%2$". */
#define AWP0AWS2_roundtrip_import_invalid_property                  ( AWP0REQMGMT_error_base + 804 )

/** The document was imported successfully. Some objects were modified after the file was exported. You will be notified in Alerts with more details about the overridden objects. */
#define AWP0AWS2_roundtrip_import_overridden                        ( AWP0REQMGMT_error_base + 805 )

/**  "%1$" was not imported because the item ID or relation is invalid. You will get a notification in Alerts with more information. */
#define AWP0AWS2_roundtrip_import_item_id_relation_invalid          ( AWP0REQMGMT_error_base + 806 )

/*"%1$" could not be imported because the sheet is empty.*/
#define AWP0AWS2_roundtrip_import_empty_excel_sheet                 ( AWP0REQMGMT_error_base + 807 )

/*"%1$" was not imported because it exceeds the 10,000 object limit.*/
#define AWP0AWS2_roundtrip_import_sheet_exceeds_max_rows            ( AWP0REQMGMT_error_base + 808 )

/*"%1$" could not be imported because it is not supported for Excel Roundtrip Import.*/
#define AWP0AWS2_roundtrip_import_not_supported                     ( AWP0REQMGMT_error_base + 809 )   

/** XLSExport_Excel Publish API Failures added from 810 to 827 */
/** The required parameter "%1$" is missing. */
#define AWP0AWS2_export_parameter_missing                           ( AWP0REQMGMT_error_base + 810 )

/** The specified objsToExport tag value is invalid. */
#define AWP0AWS2_export_invalid_object                              ( AWP0REQMGMT_error_base + 811 )

/** Input parameter exportOptions is invalid. A valid key value should be specified. */
#define AWP0AWS2_export_option_invalid                              ( AWP0REQMGMT_error_base + 812 )

/** Input parameter exportAsStructure option is invalid. Allowed values are "True" or "False". */
#define AWP0AWS2_export_option_invalid_exportasstructure            ( AWP0REQMGMT_error_base + 813 )

/** Input parameter "%1$" option is not allowed. It is only valid when exportAsStructure is set to "True". */
#define AWP0AWS2_export_option_not_allowed                          ( AWP0REQMGMT_error_base + 814 )

/** Input parameter expandLevel option is invalid. It must be a positive integer or "-1" for all levels. */
#define AWP0AWS2_export_option_leveltoexpand_invalid                ( AWP0REQMGMT_error_base + 815 )

/** Input parameter exportToSingleSheet option is invalid. Allowed values are "True" or "False". */
#define AWP0AWS2_export_option_singlesheet_invalid                  ( AWP0REQMGMT_error_base + 816 )

/** Input parameter includeIdHyperLink option is invalid. Allowed values are "True" or "False". */
#define AWP0AWS2_export_option_hyperlink_invalid                    ( AWP0REQMGMT_error_base + 817 )

/** Input parameter templateName and propertiesToExport are mutually exclusive; only one should be specified. */
#define AWP0AWS2_export_option_template_with_properties             ( AWP0REQMGMT_error_base + 818 )

/** Input parameter changeShow option is invalid. Allowed values are "ShowChildrenInChange" or "ShowAllChildren". */
#define AWP0AWS2_export_option_changeshow_invalid                   ( AWP0REQMGMT_error_base + 819 )

/** The specified context tag value is invalid. Only ECN revision can be passed. */
#define AWP0AWS2_export_invalid_change_context_tag                  ( AWP0REQMGMT_error_base + 820 )

/** Input parameter objsToExport contains an object that is not a BOMLine. Only BOMLine objects are allowed in the given change notice revision. */
#define AWP0AWS2_export_invalid_objecttype_in_changenotice          ( AWP0REQMGMT_error_base + 821 )

/** The input parameter context is invalid. Please provide a valid change notice revision tag in context. */
#define AWP0AWS2_export_change_revision_tag_is_empty                ( AWP0REQMGMT_error_base + 822 )

/** Input template name "%1$" is not valid. It should be a valid template saved in Teamcenter. */
#define AWP0AWS2_export_option_template_not_found                   ( AWP0REQMGMT_error_base + 823 )

/** The property "%1$" is not in the required format "propertyName:object_type". */
#define AWP0AWS2_export_invalid_property_format                     ( AWP0REQMGMT_error_base + 824 )

/** Input parameter objsToExport contains an object of type "Item", which is not allowed for export as structure. */
#define AWP0AWS2_export_objects_contain_item_type                   ( AWP0REQMGMT_error_base + 825 )

/** Input parameter objsToExport contains a BOMLine object that is not present in the specified change notice revision. */
#define AWP0AWS2_export_invalid_object_in_changenotice              ( AWP0REQMGMT_error_base + 826 )

/** Input parameter objsToExport contains a BOMLine object. Export as structure must be set to "True". */
#define AWP0AWS2_export_bomline_requires_structure                  ( AWP0REQMGMT_error_base + 827 )

/** The selected child objects were not exported because when both parent and child objects are selected, only the parent structure is exported to Excel. */
#define AWP0AWS2_roundtrip_export_parent_child_warning              ( AWP0REQMGMT_error_base + 828 )
/** @} */


#endif
