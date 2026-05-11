/*
Copyright 2022 Siemens Digital Industries Software
==================================================
Copyright 2024
Siemens Digital Industries Software.
All Rights Reserved.
==================================================
Copyright 2022 Siemens Digital Industries Software#

This header contains the Configuration Baseline related ITK's.
*/

#ifndef TEAMCENTER_FND0CONFIGBASELINEMGMT_ITK_H
#define TEAMCENTER_FND0CONFIGBASELINEMGMT_ITK_H

#include <common/tc_deprecation_macros.h>
#include <unidefs.h>

#include <Fnd0configbaselinemgmt/libfnd0configbaselinemgmt_exports.h>

#ifdef __cplusplus
extern "C"
{
#endif

    /**
       Retrieves the Configuration baseline for input Context.<br/>
       If @p context is of item type, all revisions of input item are considered while retrieving the configuration baseline objects.br/>
       The retrieved configuration baselines are where the baseline root matches the input ItemRevision.

       @returns
       <ul>
       <li>#ITK_ok on success.
       <li>#FND0CONFIGBASELINEMGMT_invalid_tag if @p context is NULLLTAG or if is not a valid Item/ItemRev.
       </ul>
    */
    extern FND0CONFIGBASELINEMGMT_API int FND0CONFIGBASELINEMGMT_get_associated_baselines_for_context(
        tag_t context,       /**< (I) The context Item or Item Revision. */
        int* n_baselines,    /**< (O) Number of found Configuration Baseline Objects. */
        tag_t** baselines    /**< (OF) n_baselines Configuration Baseline Objects linked with input context. */
    );

    /**
       Retrieves all the configuration baselines associated to a Workspace Object or an Item Revision, according to a filtering context.
       @code
       Case       WSO       Context     Product and WSO     Output
        1.        wso       ItemRev     Diff                Returns all baselines, where Product is present as root and wso has Fnd0ConfigBaselineRel GRM relation
        2.        wso       NULLTAG     Diff                Returns all baselines, where all revision of wso has Fnd0ConfigBaselineRel GRM relation
       @endcode

       @returns
       <ul>
       <li>#ITK_ok on success.
       <li>#FND0CONFIGBASELINEMGMT_invalid_tag @p wso is NULLLTAG         or not a valid Workspace Object/Item Revision.
       </ul>
    */
    extern FND0CONFIGBASELINEMGMT_API int FND0CONFIGBASELINEMGMT_get_associated_baselines(
        tag_t wso,        /**< (I) The Item Revision or Workspace Object. */
        tag_t context,    /**< (I) The context Item Revision. */
        int* n_baselines, /**< (O) Number of baselines */
        tag_t** baselines /**< (OF) n_baselines Configuration baseline objects linked with input product and workspace object. */
    );

    /**
       @deprecated #FND0CONFIGBASELINEMGMT_close_configuration_baseline deprecated in Teamcenter 2412. Use #FND0CONFIGBASELINEMGMT_close_configuration_baseline2 instead.
       Updates the state of a input configuration baseline object to Closed. It is mandatory to have all content released in configuration
       baseline before updating the state to "Closed". User can choose to create baselined revision of non-released baseline content.

       @returns
       <ul>
       <li>#ITK_ok on success.
       <li>#ITEM_bl_no_release_procedure if invalid release process.
       <li>#FND0CONFIGBASELINEMGMT_invalid_tag if @p config_baseline is NULLLTAG.
       <li>#FND0CONFIGBASELINEMGMT_invalid_state_for_close if the state of @p config_baseline state is not open.
       <li>#FND0CONFIGBASELINEMGMT_cannot_close_config_baseline if @p config_baseline has a working content and @p revise_working_content is @c false.
       </ul>
    */
    TC_DEPRECATED("2412", "FND0CONFIGBASELINEMGMT_close_configuration_baseline", "FND0CONFIGBASELINEMGMT_close_configuration_baseline2")
    extern FND0CONFIGBASELINEMGMT_API int FND0CONFIGBASELINEMGMT_close_configuration_baseline(
        tag_t config_baseline,               /**< (I) The configuration baseline object whose state needs to be changed to “Closed”. */
        logical revise_working_content,      /**< (I) @c true to revise any working content found. <br/>@c false not to revise any working content found  */
        const char* release_status_workflow  /**< (I) Name of the release procedure that needs to applied to working content of the configuration baseline object */
    );

    /**
        Updates the state of a input configuration baseline object to "Closed".
        The "action_on_working_content" value is used to take action on working revisions from the baseline content.
        The "action_on_working_content" has following valid values:
        0: Baseline revisions are created for working revisions and they are released using the closure workflow release process.
        1: Working revisions are released using the closure workflow release process.
        2: Working revisions are retained as working and baseline is closed.
        3: If any working revision is found, the baseline close action is aborted.
        For the object types that are listed in the preference "Baseline_exempted_object_types"
        and their subtypes, working revisions are retained as working and baseline is closed.

       @returns
       <ul>
       <li>#ITK_ok on success.
       <li>#ITEM_bl_no_release_procedure if invalid release process.
       <li>#FND0CONFIGBASELINEMGMT_invalid_tag if @p config_baseline is NULLLTAG.
       <li>#FND0CONFIGBASELINEMGMT_invalid_state_for_close if the state of @p config_baseline state is not open.
       <li>#FND0CONFIGBASELINEMGMT_cannot_close_config_baseline if @p config_baseline has a working content and @p action_on_working_content is @c 3.
       <li>#FND0CONFIGBASELINEMGMT_invalid_action_for_close if @p action_on_working_content has a value other than 0,1,2,3.
       </ul>
    */
    extern FND0CONFIGBASELINEMGMT_API int FND0CONFIGBASELINEMGMT_close_configuration_baseline2(
        tag_t config_baseline,              /**< (I) The configuration baseline object whose state needs to be changed to "Closed". */
        int action_on_working_content,      /**< (I) Action on working revisions from the baseline content while closing the baseline. */
        const char* release_status_workflow /**< (I) Name of the release procedure that needs to applied to working content of the configuration baseline object */
    );

    /**
       Updates and saves the content of the baseline with latest configured content as per the recipe from the product.<br/>
       The input baseline must be in open state for update to work.

       @returns
       <ul>
       <li>#ITK_ok on success.
       <li>#FND0CONFIGBASELINEMGMT_invalid_tag if @p config_baseline is not valid object.
        <li>#FND0CONFIGBASELINEMGMT_invalid_state_for_update if @p config_baseline is not in open state for update.
       </ul>
    */
    extern FND0CONFIGBASELINEMGMT_API int FND0CONFIGBASELINEMGMT_update_configuration_baseline(
        tag_t config_baseline /**< (I) Input configuration baseline object which needs to be updated */
    );

    /**
       Checks if a item revision or any of its content is modified after creation of input configuration baseline.
       For configuring the input item revision it uses same configuration parameters which were used for the configuration baseline.
       @p item_rev and root property of @p config_baseline must belong to same item, they must be either same or must have a IMAN_baseline relation.

       @returns
       <ul>
       <li>#ITK_ok on success.
       <li>#FND0CONFIGBASELINEMGMT_invalid_tag if @p item_rev or @p config_baseline is not valid object.
       <li>#FND0CONFIGBASELINEMGMT_invalid_baseline_for_compare if @p item_rev and "root" property of @p config_baseline is not same, neither they have IMAN_baseline relation between them.
       </ul>
    */
    extern FND0CONFIGBASELINEMGMT_API int FND0CONFIGBASELINEMGMTT_compare_with_baseline(
        tag_t item_rev,          /**< (I) Input item revision. */
        tag_t config_baseline,   /**< (I) Input configuration baseline to compare against. */
        logical* diff            /**< (O) It is set to true if the item revision or any of its content is modified after the baseline creation, false otherwise. */
    );

#ifdef __cplusplus
}
#endif
#include <Fnd0configbaselinemgmt/libfnd0configbaselinemgmt_undef.h>
#endif
