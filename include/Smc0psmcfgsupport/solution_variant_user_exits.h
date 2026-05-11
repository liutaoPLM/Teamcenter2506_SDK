/*
  Copyright 2022 Siemens Digital Industries Software
  ==================================================
  Copyright 2020.
  Siemens Product Lifecycle Management Software Inc.
  All Rights Reserved.
  ==================================================
  Copyright 2022 Siemens Digital Industries Software
*/
/**
   @file

   Include file to define entry points for user defined entry points.
*/

#ifndef SOLUTION_VARIANT_USER_EXITS_H
#define SOLUTION_VARIANT_USER_EXITS_H

#include <unidefs.h>
#include <Smc0psmcfgsupport/libsmc0psmcfgsupport_exports.h>

/**
    @defgroup SOLUTIONVARIANT_BMF_USER_EXIT_MSG User exit messages for solution variant
    @ingroup USER_EXIT
    The user exits defined here are called during search, create and update of reuse solution variant.

    For USER_match_reuse_solution_variant -
        1. First Generic Variant(GV) BOMWindow has to be created with input Generic Variant input Item Revision,
           input revision rule and input Saved Variant rule(SVR).
        2. Create the Solution Variant BOMWindow using SolutionVariant(SV) Item Revision.
        3. Compare the GV BOMLines with SV BOMLines using bl_clone_stable_occurrence_id property.
        4. If match found, associate the input Saved Variant Rule with Solution Variant Item Revision.
        5. Populate the result in match output.

<br/><b>Below USER EXITS can be used to perform pre/post processing on Solution Variant Create and Update process</b>

     USER_pre_create_solution_variant provides an extension for performing pre processing on Generic Assembly BOMLines
     for solution variant create operation.Input is a list of Generic Assembly BOMLines
     and associated Solution Variant Item Revisions, if exists.
     User can perform preprocessing like validation on Input Generic Assembly BOMLines.
     Solution Variant Creation process will stop in case of any error.
     In case of no error, @p error_codes must be zero or has to be populated for each input.
  
      @returns
      <ul>
      <li>#ITK_ok on success 
      <li>#BOM_invalid_tag if @p generic_asm_info_list is invalid.
      <li>#BOM_internal_error in case of other error
      </ul>
 
 @code
   int USER_pre_create_solution_variant(
      int    n_generic_asm_info,                    < (I)  Number of @p generic_asm_info_list
      Generic_asm_info_t* generic_asm_info_list,    < (I)  List of Generic Variant bomline information
      int** error_codes,                            < (O)  error codes
      char*** error_messages                        < (OF) error messages.The memory for this packed array must be deallocated by calling #MEM_free on the container.
  );
@endcode
  
      USER_post_create_solution_variant provides an extension for performing post action on Solution variants Item
      Revision mapped to Generic Assembly objects while create operation.
      Input is a list of Generic Assembly BOMLines and associated Solution Variant Item
      Revision along with the information if it already existed.
      ser can perform post processing on Solution Variant Item Revision.
      Output is a list of  Solution Variant Item Revision modified by user exit
      along with associate Generic Assembly BOM line and error codes if any.
      Solution Variant Creation process will stop in can of any error.
  
      @returns
      <ul>
      <li>#ITK_ok on success.
      <li>#BOM_invalid_tag if @p ga_sv_create_info_list is invalid.
      <li>#BOM_internal_error in case of other error
      </ul>

 @code 
   int USER_post_create_solution_variant(
      int n_ga_sv_create_info,                                                < (I)  Number of @p ga_sv_create_info_list 
      Generic_asm_solution_variant_create_info_t* ga_sv_create_info_list,     < (I)  List of Generic IR and its corresponding Solution Variant Item Revision 
      int* n_modified_objects_info,                                           < (O)  Number of @p modified_objects 
      Modified_objects_info_t** modified_objects                              < (OF) List of modified solution_variant_item_rev modified via post processing and its associated generic_asm_bomline.
                                                                              Ensure response structure is packed, which means that the memory is to be deallocated by calling #MEM_free on the it.
  );
 @endcode 
  
      USER_pre_update_solution_variant provides an extension for performing pre condition/ preaction on Generic Assembly
      BOMLines for solution variant update operation.
      Input is Generic Assembly BOM Line and its associated Solution Variant Item Revisions.
      User can perform preprocessing like validation on Input Generic Assembly BOMLines.
      Solution Variant Update process will stop in case of any error.
      In case of no error, @p error_codes must be zero or has to be populated for each input.
    
      @returns
      <ul>
      <li>#ITK_ok on success.
      <li>#BOM_invalid_tag if @p bomlines is invalid.
      <li>#BOM_internal_error in case of other error
      </ul>
  
 @code
   int USER_pre_update_solution_variant(
      int     n_gv_sv_update_info,                          < (I)  Number of @p gv_sv_update_info_list
      Generic_asm_update_info_t* gv_sv_update_info_list,    < (I)  List of Generic Variant bomline and associated solution variant information 
      int** error_codes,                                    < (O)  error codes                                   
      char*** error_messages                                < (OF) error messages
  );
  @endcode 
  
      USER_post_update_solution_variant provides an extension for performing post action on Solution variants ItemRevision
      mapped to Generic Assembly BOMLine while update operation.
      Input is a Generic Assembly BOMLines and associated Solution Variant Item Revisions
      and if they are updated. User can perform post processing on Solution Variant Item Revision.
      Output is a list of modified Solution Variant Item Revision modified by user exit, along with associate
      Generic Assembly BOM line and error codes if any. Solution Variant Update process will stop in can of any error.
  
      @returns
      <ul>
      <li>#ITK_ok on success.
      <li>#BOM_invalid_tag if @p ga_sv_update_info_list is invalid.
      <li>#BOM_internal_error in case of other error
      </ul>
  
 @code
   int USER_post_update_solution_variant(
      int n_ga_sv_update_info,                                              < (I)  Number of @p ga_sv_update_info_list 
      Generic_asm_solution_variant_update_info_t* ga_sv_update_info_list,   < (I)  List of Generic IR and its corresponding Solution Variant IR information 
      int* n_modified_objects_info,                                         < (O)  Number of @p modified_objects 
      Modified_objects_info_t** modified_objects                            < (OF) List of modified solution_variant_item_rev via post processing and its associated generic_variant_bomline.
                                                                              Ensure response structure is packed, which means that the memory is to be deallocated by calling #MEM_free on the it.
  );
 @endcode

    @{
*/


/** Message name to be keyed off of in BMIDE for adding user exit for search solution variant.*/
#define BMF_USER_match_reuse_solution_variant_msg                "BMF_USER_match_reuse_solution_variant"

/** Message name to be keyed off of in BMIDE for adding user exit for match solution variant.*/
#define BMF_USER_search_reuse_solution_variant_msg               "BMF_USER_search_reuse_solution_variant"

#define BMF_USER_pre_create_solution_variant_msg          "BMF_USER_pre_create_solution_variant"
#define BMF_USER_pre_update_solution_variant_msg          "BMF_USER_pre_update_solution_variant"
#define BMF_USER_post_create_solution_variant_msg         "BMF_USER_post_create_solution_variant"
#define BMF_USER_post_update_solution_variant_msg         "BMF_USER_post_update_solution_variant"

/**
    @{
*/
typedef struct Generic_asm_info_s
{
    tag_t   generic_variant_bomline;            /**< Generic Variant BOMLine. */
    tag_t   solution_variant_item_rev;    /**< Solution Variant Item Revision if already exists or NULLTAG meaning Solution Variant will be created. */
}Generic_asm_info_t;

typedef struct Generic_asm_solution_variant_create_info_s
{
    tag_t       generic_variant_bomline;              /**< Generic Variant BOMLine. */
    tag_t       solution_variant_item_rev;            /**< Associated Solution Variant Item Revision. */
    bool        solution_variant_exists;              /**< If solution variant is already existed and reused  */
}Generic_asm_solution_variant_create_info_t;

typedef struct Modified_objects_info_s
{
    tag_t   generic_asm_bomline;          /**< Generic Variant BOMLine. */
    tag_t   solution_variant_item_rev;    /**< Solution Variant Item Revision. */
    int     error_code;                   /**< Error Code */
    char*   error_message;                /**< Error message */
}Modified_objects_info_t;

typedef struct Generic_asm_update_info_s
{
    tag_t generic_variant_bomline;        /**< Generic Variant BOMLine. */
    int  n_solution_variant_item_rev;     /**< Number of @p solution_variant_item_revs. */
    tag_t* solution_variant_item_revs;     /**< Associated Solution Variants Item Revision. */
} Generic_asm_update_info_t;

typedef struct Solution_variant_update_info_s
{
    tag_t  solution_variant_item_rev;          /**< Solution Variant Item Revision. */
    logical solution_variant_updated;          /**< If Solution Variant Updated*/
}Solution_variant_update_info_t;

typedef struct Generic_asm_solution_variant_update_info_s
{
    tag_t generic_variant_bomline;                                      /**< Generic Variant BOMLine. */
    int  n_solution_variant_update_info;                                /**< Number of @p solution_variant_update_info. */
    Solution_variant_update_info_t* solution_variants_update_info;      /**< Associated Solution Variant Item Revisions Infomation. */
}Generic_asm_solution_variant_update_info_t;

typedef struct Generic_solution_variant_info_s
{
    tag_t   generic_variant_item_rev;                          /**< Generic Variant Item Revision. */
    tag_t   solution_variant_item_rev;                         /**< Solution Variant Item Revision. */
    tag_t   relation;                                          /**< Generic Variant to Solution Variant relation */
    tag_t   svr;                                               /**< Saved Variant Rule */
}Generic_solution_variant_info_t;

typedef struct SV_additional_svr_recipe_info_s
{
    tag_t   solution_variant_item_rev;            /**< Solution Variant Item Revision */
    int     index_of_solution_variant_item_rev;   /**< Index of input Solution Variant Item Revision */
    int     n_svrs;                               /**< Number of Saved Variant Rule associated with Solution Variant Item Revision */
    tag_t*  svrs;                                 /**< n_svrs Saved Variant Rules associated with Solution Variant Item Rev */
}SV_additional_svr_recipe_info_t;
/** @} */

#ifdef __cplusplus
extern "C" {
#endif

/**
    Determines if a Generic Variant BOM matches a Solution Variant BOM for a given Saved Variant Rule.
    <br/>For successful matches, it associates the Saved Variant Rule  to the Solution Variant Item Revision with a relation (may be custom).
    Customizers need to replace the base action for the user exit BMF_USER_match_reuse_solution_variant, if they want to support multiple SVR recipe for solution variant creation.

    @returns
    <ul>
    <li>#ITK_ok on success.
    <li>#BOM_invalid_tag if @p sv_gv_match_info is invalid.
    <li>#BOM_invalid_tag if @p revision_rule is invalid.
    </ul>
*/
extern SMC0PSMCFGSUPPORT_API int USER_match_reuse_solution_variant(
    int n_sv_gv_match_info,                                /**< (I)  Number of @p sv_gv_match_info */
    Generic_solution_variant_info_t* sv_gv_match_info,     /**< (I)  sv_gv_match_info having input SVR to compare the structure */
    tag_t revision_rule,                                   /**< (I)  Input revision rule with which Generic Variant Item Revision BOMWindow has to be configured */
    int* n_match,                                          /**< (O)  Number of @p sv_gv_match_info found */
    logical** match                                        /**< (OF) n_match list of match found  for which relation has been create for Solution Variant Item Revision with input Saved Variant Rule*/
);

/**
    For the input solution variant item revision, retrieve additional Saved Variant Rules associated with it via relation( may be custom ).

    @returns
    <ul>
    <li>#ITK_ok on success.
    <li>#BOM_invalid_tag if @p svItemRevision is invalid.
    </ul>
*/
extern SMC0PSMCFGSUPPORT_API int USER_search_reuse_solution_variant(
    int n_solution_variant_item_rev,                  /**< (I)  Number of SolutionVariant Item Revision  */
    tag_t* solution_variant_item_rev,                 /**< (I)  n_solution_variant_item_rev of SolutionVariant Item Revision  for which addtional SVR recipe has to be searched */
    int* n_svr_recipe_info,                           /**< (O)  Number of Solution Variant Item Revisoin saved variant rule*/
    SV_additional_svr_recipe_info_t** svr_recipe_info /**< (OF) n_svr_recipe_info list of Solution Variant Item Revisoin saved variant rule. Output order should be same as input @p solution_variant_item_rev order. Ensure response structure is packed, which means that the memory is to be deallocated by calling #MEM_free on the it.*/
);

/** @} */

#ifdef __cplusplus
}
#endif

#include <Smc0psmcfgsupport/libsmc0psmcfgsupport_undef.h>
#endif
