/*
   Copyright 2022 Siemens Digital Industries Software
   ==================================================
   Copyright 2015.
   Siemens Product Lifecycle Management Software Inc.
   All Rights Reserved.
   ==================================================
   Copyright 2022 Siemens Digital Industries Software
*/

/**
    @file
*/

#ifndef SMC0PSMCFGSUPPORT_ERRORS_H
#define SMC0PSMCFGSUPPORT_ERRORS_H

#include <common/emh_const.h>

/**
    @defgroup SMC0PSMCFGSUPPORT_ERRORS Errors for Product Configurator Support for Structure Manager
    @ingroup SMC0PSMCFGSUPPORT
    @{
*/

#define EMH_SMC0CONFIGURATOR_ERROR_BASE                                                  EMH_SMC0CONFIGURATOR_error_base

/**
 * The current user does not have Manage Variability access privileges to perform this operation.
 */
#define SMC0CONFIGURATOR_no_manage_variability_access                                    ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 1 )

/**
 * The received Variant Rule is either null or invalid, when the operation expects a Product Configurator-authored Variant Rule.
 */
#define SMC0PSMCFGSUPPORT_invalid_variant_rule_error                                     ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 2 )

/**
 * Either a Variant Formula or a Saved Variant Rule must be provided as input for the variant configuration criteria.
 */
#define SMC0PSMCFGSUPPORT_invalid_config_input_error                                     ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 3 )

/**
 * The Configurator Context "%1$" cannot be associated with the Item "%2$", because its latest Item Revision has Modular Variability.
 */
#define SMC0PSMCFGSUPPORT_cannot_associate_configurator_error                            ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 4 )

/**
 * The creation of a Configurator Variant Expression on the line "%1$" has failed, because it contains a Modular Variant Expression.
 */
#define SMC0PSMCFGSUPPORT_has_modular_variant_expression                                 ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 5 )

/**
 * Configuration is not supported if the preference "Cfg0UseRuleForContentConfigure" is turned on and variant conditions are not migrated 
 to Product Configurator. Either turn off the preference or migrate all BOM Lines's variant condition of BOM Window to Product Configurator.
 Any modification to the preference value requires restart of Teamcenter.
 */
#define SMC0PSMCFGSUPPORT_invalid_config_for_nvm                                         ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 6 )


/**
 * An invalid Item type is provided while creating the solution variant.
 */
#define SMC0PSMCFGSUPPORT_invalid_input_item_type_for_sv_creation                        ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 7 )

/**
 * The input BOM Lines must be from the same BOM Window.
 */
#define SMC0PSMCFGSUPPORT_lines_are_from_different_window                                ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 8 )

/**
 * The input BOM Line must be expanded.
 */
#define SMC0PSMCFGSUPPORT_line_not_expanded                                              ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 9 )

/**
 * The configuration criteria is not applied on the BOM Window.
 */
#define SMC0PSMCFGSUPPORT_config_criteria_not_applied                                    ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 10 )

/**
 * The input BOM Line does not have configured childlines for solution variant creation.
 */
#define SMC0PSMCFGSUPPORT_no_configured_childlines                                       ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 11 )

/**
 * The variability is not defined on the input structure.
 */
#define SMC0PSMCFGSUPPORT_no_variability_defined                                         ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 12 )

/**
 * An invalid Solution Variant category is provided.
 */
#define SMC0PSMCFGSUPPORT_invalid_sv_category                                            ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 13 )

/**
 * An invalid configurator criteria is provided.
 */
#define SMC0PSMCFGSUPPORT_invalid_configurator_criteria                                  ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 14 )

/**
 * The Solution Variant search control parameters are invalid.
 */
#define SMC0PSMCFGSUPPORT_invalid_sv_search_control_params                               ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 15 )

/**
 * An invalid key string was provided in the "svItemObjectsToBeLoadedList" map.
 */
#define SMC0PSMCFGSUPPORT_invalid_key_string                                             ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 16 )

/**
 * The property "Solution Variant Category" is not modifiable for Solution Variant Item.
 */
#define SMC0PSMCFGSUPPORT_svcategory_not_modifiable                                      ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 17 )

/**
 * Invalid preference provided for the Multilevel Solution Variant creation.
 */
#define SMC0PSMCFGSUPPORT_invalid_Multilevel_preferences                                 ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 18 )

/**
 * Variant configurable object should always be saved in context of PSOccurrence/AbsOcc.
 */
#define SMC0PSMCFGSUPPORT_no_affected_object_for_vco                                     ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 19 )

/**
 * The variant rule is not applied on the BOM Window.
 */

#define SMC0PSMCFGSUPPORT_variant_rule_not_applied                                       ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 20 )

 /**
 * An invalid variant rule is provided.
 */
#define SMC0PSMCFGSUPPORT_invalid_variant_rule                                           ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 21 )

/**
 * Invalid BOM Line is provided for update of Solution Variant Item Revision.
 */
#define SMC0PSMCFGSUPPORT_invalid_bl_SV_Update                                           ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 22 )

/**
 * Invalid input list of Item Revision is provided for update of Solution Variant Item Revision.
 */
#define SMC0PSMCFGSUPPORT_invalid_input_SVList_SV_Update                                 ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 23 )

/**
 * Updating Revision Rule for multiple Solution Variant update is not supported.
 */
#define SMC0PSMCFGSUPPORT_revRule_Update_multiple_SV_Update_notSupported                 ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 24 )

/**
 * Solution Variant Item Revisions with different category cannot be updated together.
 */
#define SMC0PSMCFGSUPPORT_SolVarItemRev_mixedCategory_SV_Update_notSupported             ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 25 )

/**
 * The source Item Revision of input Solution variant and input Generic Variant Item does not refer to same Generic Variant Item.
 */
#define SMC0PSMCFGSUPPORT_SourceSV_Item_and_input_GVItem_are_different_SV_Update         ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 26 )

/**
 * The input Solution Variant Item Revision has invalid Configuration Context.
 */
#define SMC0PSMCFGSUPPORT_SolVarItemRev_with_invalid_ConfigurationContext_SV_Update      ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 27 )

/**
 * No structural difference found between the input Solution Variant Item Revision and Generic Variant Item Revision.
 */
#define SMC0PSMCFGSUPPORT_No_diff_found_SolVarItemRev_GenericItemRev                     ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 28 )

 /**
 * A Single Level Solution Variant of a Reuse category cannot be created.
 */
#define SMC0PSMCFGSUPPORT_blocked_single_level_reuse_sv_creation                         ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 29 )

 /**
 * A Solution Variant of a Reuse category cannot be revised.
 */
#define SMC0PSMCFGSUPPORT_blocked_revise_for_reuse_sv                                    ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 30 )

 /**
 * Solution Variant cannot be created for the input generic BOM Line "%1$" with invalid and incomplete subset Variant Rule.
 */
#define SMC0PSMCFGSUPPORT_Invalid_subset_variantRule                                     ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 31 )

 /**
 * No effective Configurator Context can be found on the BOM Window.
 */
#define SMC0PSMCFGSUPPORT_window_without_configuratorcontext                             ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 32 )

 /**
 * The Variant Rule is invalid or incomplete..
 */
#define SMC0PSMCFGSUPPORT_invalid_or_incomplete_variant_rule                             ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 33 )

 /**
 * The input variant rule does not match with the rule reported from BOMWindow while creating solution variants.
 */
#define SMC0PSMCFGSUPPORT_invalid_variant_rule_applied                                   ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 34 )

 /**
  * Revision Rule "%1$" does not exist. Create "%1$" revision rule with entries Working and any Status
  */
#define SMC0PSMCFGSUPPORT_revision_rule_not_exist                                          ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 35 )

 /**
  * The solution variant update failed as the active ECN is not set.
 */
#define SMC0PSMCFGSUPPORT_change_context_not_exist                                         ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 36 )

  /**
  * Cannot create a subset Variant Rule for multiple configured Variant Rules.
  */
#define SMC0PSMCFGSUPPORT_multiple_variant_rules                                          ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 37 )

  /**
  * The input variant rule is not applicable with Configurator Context "%1$".
  */
#define SMC0PSMCFGSUPPORT_non_applicable_variant_rule                                     ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 38 )

  /**
   * Multiple bvr not supported
   */
#define SMC0PSMCFGSUPPORT_Multiple_Bvr_Not_Supported                                     ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 39 )

  /**
   *Solution Variant cannot be updated for input BOM line "%1$" having Solution Variant Category, Configurable Assembly, or Generic Part.
   */
#define SMC0PSMCFGSUPPORT_sv_update_not_supported_for_Line_having_category               ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 40 )

  /**
   *Solution Variant "%1$"cannot be updated..Updated formula "%2$" doesn't statifies Solution Variant's recipe SVR "%3$".
   */
#define SMC0PSMCFGSUPPORT_sv_update_not_supported_incompatible_formula_recipe_combination   ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 41 )

  /**
   * Item Revision not provided in target attachement.
   */
#define SMC0PSMCFGSUPPORT_item_revision_not_provided_in_target_attachment                   ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 42 )

  /**
   * Variant Rule not provided in reference attachement.
   */
#define SMC0PSMCFGSUPPORT_variant_rule_not_provided_in_reference_attachment                 ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 43 )

  /**
   * Item Revision and Variant Rule attachments size does not match.
   */
#define SMC0PSMCFGSUPPORT_item_revision_and_variant_rule_attachments_size_mismatch           ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 44 )

   /**
    * The values for the preference "PSESolutionVariantItemProperties" are incorrect because it is a mix of old style (item_id/object_name) and new style (item_id_format/object_name_format) values.
    */
#define SMC0PSMCFGSUPPORT_psesolutionvariantitemproperties_wrong_values                      ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 45 )

   /** The following problem has been detected during Variant upgrade: %1$. */
#define SMC0PSMCFGSUPPORT_variant_migrate_error                                              ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 46 )

    /** Correct the error and try Solution Variant multilevel update. */
#define SMC0PSMCFGSUPPORT_sv_recover_message                                                 ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 47 )

    /**
    * Property "%1$" on type "%2$" is enabled for Attribute Level Security. The preference "PSESolutionVariantItemProperties" cannot contain such properties.
    */
#define SMC0PSMCFGSUPPORT_psesolutionvariantitemproperties_contains_als_enabled_property     ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 48 )
    /**
     * Date on window is not in the range of Active ECN.
     */
#define SMC0PSMCFGSUPPORT_window_date_not_in_Range                                           ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 49 )

    /**
    * No Configurator Context found on the BOM Line Item for Modular Configuration.
    */
#define SMC0PSMCFGSUPPORT_module_without_configuratorcontext                                ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 50 )

    /** Unsaved Variant Rule is not supported for the Solution Variant creation operation. */
#define SMC0PSMCFGSUPPORT_unsaved_variant_rule                                               ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 51 )

    /** Variant Rule without expanded expression is not supported for the Solution Variant creation/update operation. */
#define SMC0PSMCFGSUPPORT_variant_rule_without_expanded_expression                           ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 52 )

    /** The solution variant update operation failed as Source Window has "Show excluded by effectivity" configuration setting on. */
#define SMC0PSMCFGSUPPORT_window_incorrect_configuration_flag                                ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 53 )

    /** The solution variant update operation failed while synching the following BOM line properties. */
#define SMC0PSMCFGSUPPORT_sv_update_prop_sync_error                                          ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 54 )

    /** The solution variant create operation failed. Clear variant configuration from the source structure before creating Solution Variants. */
#define SMC0PSMCFGSUPPORT_clear_variant_rule                                                 ( EMH_SMC0CONFIGURATOR_ERROR_BASE + 55 )

/** @} */
#endif
