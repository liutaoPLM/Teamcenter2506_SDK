/**
   Copyright 2022 Siemens Digital Industries Software
   ==================================================
   Copyright 2023.
   Siemens Digital Industries Software.
   All Rights Reserved.
   ==================================================
   Copyright 2022 Siemens Digital Industries Software
*/

#ifndef PREFERENCES_TYPES_H
#define PREFERENCES_TYPES_H

#include <common/tcdefs.h>

/**
   Defines different values that can be used as protection scopes or value locations.
*/
typedef enum TC_preference_search_scope_e{
    TC_preference_all,                   /**< All scope - Deprecated                 */
    TC_preference_user,                  /**< User value                             */
    TC_preference_role,                  /**< Role value                             */
    TC_preference_group,                 /**< Group value                            */
    TC_preference_site,                  /**< Site value                             */
    TC_preference_system,                /**< System value (for protection scope only)  */
    TC_preference_cots_location,         /**< COTS value (for location only)         */
    TC_preference_overlay_location,      /**< OVERLAY value (for location only)      */
    TC_preference_env_variable_location, /**< Environment value (for location only)  */
    TC_preference_overlay_xml_file,      /**< Value from overlay xml file            */
    TC_preference_default_value          /**< Default value provided during creation of definition   */
} TC_preference_search_scope_t;

/**
   Different actions that can be specified during an import operation, in case of conflict.
*/
typedef enum PREF_import_actions_e
{
    PREF_import_action_skip,                                /**< Skip the operation for the preference  */
    PREF_import_action_override,                            /**< Override with the specified preference */
    PREF_import_action_merge,                               /**< Merge the specified preference values with the existing ones */
    PREF_import_action_merge_with_latest,                   /**< choose latest while merging the values , for single value this could override with latest.*/
    PREF_import_action_override_with_source,                /**< This will ignore the target values and overrides with source. */
    PREF_import_action_keep_target,                         /**< This will ignore source values and keeps target only. */
    PREF_import_action_choose_latest,                       /**< This will apply the import algorithm and choose latest modified values */
    PREF_import_action_choose_source_for_unresolvable,      /**< If import has a conflict then choose source values. */
    PREF_import_action_choose_target_for_unresolvable       /**< If import has conflict then choose target values. */
} PREF_import_actions_t;

/**
   Defines the supported preference types
*/
typedef enum PREF_preference_type_e {
    PREF_preference_string,          /**< Preference of type String   */
    PREF_preference_logical,         /**< Preference of type Logical  */
    PREF_preference_integer,         /**< Preference of type Integer  */
    PREF_preference_double,          /**< Preference of type Double   */
    PREF_preference_date             /**< Preference of type Date     */
} PREF_preference_type_t;

/**
   Holds the preference definition
*/
typedef struct {
    char*                          preferenceName;        /**< Preference name. */
    char*                          preferenceCategory;    /**< Preference category. */
    char*                          preferenceDescription; /**< Preference description. */
    TC_preference_search_scope_t   preferenceScope;       /**< Preference protection scope. */
    PREF_preference_type_t         preferenceType;        /**< Preference type. */
    logical                        isArray;               /**< Specifies if preference has multiple values. */
    logical                        isDisabled;            /**< Specifies if preference is disabled. */
} PREF_preference_definition_t, *PREF_preference_definition_p_t;

/**
   Holds the preference context values
*/
typedef struct {
    char*  contextName;
    int    numberOfValues;
    char** values;
} PREF_preference_context_values_t, *PREF_preference_context_values_p_t;

/**
   Holds the entire information about a preference,
   i.e. preference definition information and context specific values.
*/
typedef struct {
    PREF_preference_definition_t      preferenceDefinition;
    int                               numberOfContexts;
    PREF_preference_context_values_t* contextValues;
} PREF_preference_object_t, *PREF_preference_object_p_t;

#endif
