/*
  Copyright 2022 Siemens Digital Industries Software
  ==================================================
  Copyright 2010.
  Siemens Product Lifecycle Management Software Inc.
  All Rights Reserved.
  ==================================================
  Copyright 2022 Siemens Digital Industries Software
*/

/**
   @file

   This header file declares all functions,  data types and constants to be used by CPD for worksets.
*/

#ifndef TEAMCENTER_CPD0WORKSET_CPD0WORKSET_H
#define TEAMCENTER_CPD0WORKSET_CPD0WORKSET_H

#include <unidefs.h>

#include <cpd0workset/libcpd0workset_exports.h>

/**
   @defgroup CPD0WORKSET CPD0 Workset
   @ingroup TC
   @{
*/

#ifdef __cplusplus
extern "C"{
#endif

    /**
       Creates a workset model for a Workset Revision.
       The returned codes are:
       <ul>
       <li>ITK_ok on success.
       <li>CXPOM_invalid_tag when the input workset revision is invalid.
       </ul>
    */
    extern CPD0WORKSET_API int CPD0WORKSET_create_workset_model(
        tag_t workset_rev,    /**< (I) tag of workset revision */
        tag_t view_type,      /**< (I) BOM view type for which model should be created.<br/>
                                 If #NULLTAG, default BOM view type will be used. */
        tag_t *workset_model  /**< (O) the workset model */
        );

    /**
       Creates a workset from a composition.
       @returns
       <ul>
       <li>#ITK_ok on success.
       <li>#CXPOM_invalid_tag when the input tag is not composition type object.
       </ul>
    */
    extern CPD0WORKSET_API int CPD0WORKSET_create_workset_from_composition(
        tag_t composition,           /**< (I) Composition revision tag  */
        const char *workset_name,    /**< (I) A common name or short description */
        tag_t *workset_tag           /**< (O) Created Workset */
        );

    /**
       Creates a workset model for a Workset Revision.
       The returned codes are:
       <ul>
       <li>#ITK_ok on success.
       <li>#CXPOM_invalid_tag if the @p workset_rev has no BVR tag or is #NULLTAG.
       </ul>
    */
    extern CPD0WORKSET_API int CPD0WORKSET_find_workset_model(
        tag_t workset_rev,    /**< (I) The workset revision tag */
        tag_t view_type,      /**< (I) The BOM View type for which model needs to be found.
                                 <br/>If the provided value is #NULLTAG then the default BOM View type will be used. */
        tag_t *workset_model  /**< (O) Workset model or #NULLTAG if none found. */
        );

    /**
       Retrieves the design elements contained in @p subset.
       @note This API can be used to replay the subset recipe which will persist the results in subset before returning the contents of it.
       @returns
       <ul>
       <li>#ITK_ok on success
       <li>#CPD0WORKSET_invalid_input if @p subset is invalid or #NULLTAG
       </ul>
    */
    extern CPD0WORKSET_API int CPD0WORKSET_replay_expand_subset(
        tag_t    subset,                /**< (I) The subset to be expanded. */
        logical  execute_recipe,        /**< (I) Indicates if subset recipe needs to be executed or not. */
        int*     n_elements,            /**< (O) The number of design elements in the subset. */
        tag_t    **elements             /**< (OF) n_elements The list of design elements in the subset. */
        );

    /**
       Creates or Updates the Design Subset Info Attribute group for given subset with given input parameters.
       @returns
       <ul>
       <li>#ITK_ok on success.
       <li>#CPD_invalid_subset if an invalid Subset is provided as input
       </ul>
    */
    extern CPD0WORKSET_API int CPD0WORKSET_create_or_update_designsubsetinfo(
        tag_t           subset,                      /**< (I) The Design Subset Element  */
        const logical   is_filter_recipe_synced,     /**< (I) If @c true, subset content is in sync with updated filter recipe */
        const logical   is_configuration_synced,     /**< (I) If @c true, subset content is in sync with updated configuration */
        const date_t    replay_date_time             /**< (I) The replay date time, this is optional, can be NULLDATE or desired date time value */
        );

#ifdef __cplusplus
}
#endif

/**
   @}
*/

#include <cpd0workset/libcpd0workset_undef.h>
#endif
