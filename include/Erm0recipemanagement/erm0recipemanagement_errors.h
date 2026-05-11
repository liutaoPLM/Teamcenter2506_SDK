/*Copyright 2022 Siemens Digital Industries Software
==================================================
Copyright 2024.
Siemens Product Lifecycle Management Software Inc.
All Rights Reserved.
==================================================
Copyright 2022 Siemens Digital Industries Software
*/
/**
    @file

    ERM recipemanagement Error Codes Declaration

*/

#ifndef ERM0RECIPEMANAGEMENT_ERRORS_H
#define ERM0RECIPEMANAGEMENT_ERRORS_H

#include <common/emh_const.h>

/**
    @defgroup ERM_RECIPEMANAGEMENT_ERRORS  Recipe Management Errors
    @ingroup ERM_RECIPEMANAGEMENT_ERRORS
    @{
*/

/**
Base module errors
*/
#define ERM_RECIPEMANAGEMENT_ERROR_BASE                                                               EMH_ERM_error_base

/**
Unable to add reference recipe
*/
#define ERM_RECIPEMANAGEMENT_unable_to_add_reference_recipe                                           ( EMH_ERM_error_base + 1 )

/**
Unable to create parallel node to the selected node.
*/
#define ERM_RECIPEMANAGEMENT_unable_to_create_parallel_node_to_the_selected_node                      ( EMH_ERM_error_base + 2 )

/**
Unable to replace the selected node.
*/
#define ERM_RECIPEMANAGEMENT_unable_to_replace_object                                                 ( EMH_ERM_error_base + 3 )
/**
Unable to connect the selected node with given type of template object.
*/
#define ERM_RECIPEMANAGEMENT_unable_to_connect_the_selected_node_with_given_type_of_template_object   ( EMH_ERM_error_base + 4 )

/**
The template object containing a nested recipe procedure cannot be cloned.
*/
#define ERM_RECIPEMANAGEMENT_the_template_object_containing_a_nested_recipe_procedure_cannot_be_cloned ( EMH_ERM_error_base + 5 )

/**
The flow cannot be created as the parent nodes are not connected.
*/
#define ERM_RECIPEMANAGEMENT_internal_flow_creation_error                                             ( EMH_ERM_error_base + 6 )

/**
The flow cannot be deleted as the child nodes are still connected.
*/
#define ERM_RECIPEMANAGEMENT_internal_flow_deletion_error                                             ( EMH_ERM_error_base + 7 )

/**
 * The user does not have the required license to access ERM author features.
 */
#define ERM_no_author_license                                                                        ( EMH_ERM_error_base + 8 )


#endif
