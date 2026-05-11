/*==================================================
//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2021.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software
==================================================*/

/**
    @file evm0viewmgmt.h
    C++ ITKs to support Engineering Views Active Workspace
*/

#ifndef EVM0VIEWMGMT_H
#define EVM0VIEWMGMT_H

#include <map>
#include <string>
#include <utility>
#include <vector>
#include <unidefs.h>
#include <pom/pom/pom.h>
#include <Evm0ViewMgmt/libevm0viewmgmt_exports.h>

#ifdef __cplusplus
    extern "C"{
#endif

/**
 * The Input Structure for #EVM0VIEWMGMT_execute_recipe3 ITK
 */
struct EVM0VIEWMGMT_API EVM0VIEWMGMT_execute_recipe3_input_t
{
    /** The Recipe object. */
    tag_t recipe;

    /** A vector of Business Object on which the recipe will be executed. */
    std::vector< tag_t > selections;

    /** Name of the revision rule to be used for recipe. */
    std::string revision_rule;

    /** A vector of ClosureRule names to apply on selections and get traversed objects. */
    std::vector< std::string > closure_rules;

    /** A vector of VariantRules to be used for recipe. */
    std::vector< tag_t > variant_rules;

    /** A unit number which is used while evaluating unit effectivities for recipe. */
    int effectivity_unit;

    /** An Item object which is used while evaluating effectivities for recipe. */
    tag_t effectivity_end_item;

    /** A date which is used while evaluating effectivities for recipe. */
    date_t effectivity_date;

    /** A vector of Fnd0EffectvtyGrpRevisions to be used while evaluating effectivities for recipe. */
    std::vector< tag_t > effectivity_groups;

    /** Flag to indicate whether to recreate BOMWindow or use existing. Default is true. */
    bool recreate_bom_window;
    
    /** A vector of input BOMWindow objects to which qualified business objects are resolved.
        Used when either resolve_output_to_bom or bom_output_only flag is set to true.*/
    std::vector< tag_t > bom_windows;

    /** Flag to indicate whether to resolve qualified business objects to BOM or not. Default is false. */
    bool resolve_output_to_bom;

    /** Flag to indicate whether to only qualified business objects which resolve to BOM are needed or not. Default is false. */
    bool bom_output_only;

    /** Default constructor. */
    EVM0VIEWMGMT_execute_recipe3_input_t():recipe( NULLTAG ), effectivity_unit( -1 ), effectivity_end_item( NULLTAG ),
                                           effectivity_date( NULLDATE ), recreate_bom_window( true ), resolve_output_to_bom( false),
                                           bom_output_only( false )
    {}
};

/**
 * The Structure containing details of qualifying business objects retrieved after executing recipe.
 */
typedef struct EVM0VIEWMGMT_API EVM0VIEWMGMT_qualified_objects_details_s
{
    /** The flag indicating whether this is intermediate traversal step. */
    bool is_intermediate;

    /** The qualified relation object. */
    tag_t relation;

    /** The qualified business object other than relation. */
    tag_t qualified_object;

    /** Default constructor. */
    EVM0VIEWMGMT_qualified_objects_details_s():is_intermediate( false ), relation( NULLTAG ), qualified_object( NULLTAG )
    {}
} EVM0VIEWMGMT_qualified_objects_details_t;

/**
 * The Output Structure for EVM0VIEWMGMT_execute_recipe3 ITK
 */
struct EVM0VIEWMGMT_API EVM0VIEWMGMT_execute_recipe3_output_t
{
    /** A Map of Business Object on which recipe was executed to a vector of qualified objects. */
    std::map< tag_t, std::vector< EVM0VIEWMGMT_qualified_objects_details_t > > selections_and_qualified_objects;

    /** A vector of Business Object on which the recipe was executed. */
    std::vector< tag_t > selections;

    /** Default constructor. */
    EVM0VIEWMGMT_execute_recipe3_output_t()
    {}
};

/**
    Executes the recipe and retrieves the qualifying business objects.
    @returns
    <ul>
    <li>#ITK_ok on success
    <li>#CFM_cant_find_rev_rule if the Revision Rule from @p input does not exist.
    </ul>
*/
extern EVM0VIEWMGMT_API int EVM0VIEWMGMT_execute_recipe3(
    const EVM0VIEWMGMT_execute_recipe3_input_t& input,  /**< (I) Recipe information. */
    EVM0VIEWMGMT_execute_recipe3_output_t& output       /**< (O) Result data. */
);
#ifdef __cplusplus
    }
#endif

#include <Evm0ViewMgmt/libevm0viewmgmt_undef.h>
#endif