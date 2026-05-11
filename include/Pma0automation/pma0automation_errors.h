/* Copyright 2022 Siemens Digital Industries Software
#===============================================================================
# Copyright 2019.
# Siemens Product Lifecycle Management Software Inc.
# All Rights Reserved.
#===============================================================================
# Copyright 2022 Siemens Digital Industries Software
*/
/**
    @file
    EBM0ENTERPRISEBOM Master Error Codes Declaration
*/

#ifndef PMA0AUTOMATIONERRORS_H
#define PMA0AUTOMATIONERRORS_H

#include <common/emh_const.h>

/**
    @defgroup EBMENT_ERRORS Errors
    @ingroup EBMENT
    @{
*/

/**
An internal error has occurred in Product Master Automation. Report this error to your system administrator.
*/
#define PMA0AUTOMATION_internal_error                                               (EMH_PMA0AUTOMATION_error_base + 1)

/**
"%1$" is not a valid option. Please refer to the help for correct usage.
*/
#define PMA0AUTOMATION_invalid_option                                               (EMH_PMA0AUTOMATION_error_base + 2)

/**
The value "%2$" is not valid for the option "%1$". Please refer to the help for correct usage.
*/
#define PMA0AUTOMATION_invalid_option_value                                         (EMH_PMA0AUTOMATION_error_base + 3)

/**
The mandatory option "%1$" is missing. Please refer to the help for correct usage.
*/
#define PMA0AUTOMATION_missing_option                                               (EMH_PMA0AUTOMATION_error_base + 4)

/**
The storage type of property "%1$" is not supported by skip nodes configuration preference Pma0_skip_node_conditions. Supported data types are String, Boolean. Please refer to the preference description.
*/
#define PMA0AUTOMATION_invalid_prop_type                                            (EMH_PMA0AUTOMATION_error_base + 5)

/**
The input BOM sources does not have a common parent. Please provide BOM sources having a common parent.
*/
#define PMA0AUTOMATION_no_common_parent                                             (EMH_PMA0AUTOMATION_error_base + 6)

/**
Provide a valid BOM target.
*/
#define PMA0AUTOMATION_no_ebom_target                                               (EMH_PMA0AUTOMATION_error_base + 7)

/**
The BOM structure cannot be generated for the input "%1$" because it is configured to be skipped using the preference "%2$" and it does not contain any unskipped parent.
*/
#define PMA0AUTOMATION_input_root_skipped                                           (EMH_PMA0AUTOMATION_error_base + 8)

/**
The creation of workflow process has failed because no attachment of Design type can be found.
*/
#define PMA0AUTOMATION_attachment_not_found                                         (EMH_PMA0AUTOMATION_error_base + 9)

/**
The target object for source object "%1$" was not created because it is not a valid type. The supported types are Part or Design.
*/
#define PMA0AUTOMATION_invalid_part_or_design                                       (EMH_PMA0AUTOMATION_error_base + 10)

/**
This action was not performed as "%1$" is not a valid Part or Design type.
*/
#define PMA0AUTOMATION_invalid_source_selection                                     (EMH_PMA0AUTOMATION_error_base + 11)

/**
The creation of workflow process has failed because the selected object is not of type Part or Design.
*/
#define PMA0AUTOMATION_invalid_target_object_type                                   (EMH_PMA0AUTOMATION_error_base + 12)

/**
"%1$" is not a valid action.
*/
#define PMA0AUTOMATION_invalid_update_action                                        (EMH_PMA0AUTOMATION_error_base + 13)

/**
The BOM structure cannot be generated under the selected target BOM "%1$" because it is configured to be skipped as specified in the preference "%2$".
*/
#define PMA0AUTOMATION_target_node_skipped                                          (EMH_PMA0AUTOMATION_error_base + 14)

/**
%1$ elements could not be processed. A detailed report "%2$" can be found in the "Newstuff" folder.
*/
#define PMA0AUTOMATION_nodes_not_processed                                          (EMH_PMA0AUTOMATION_error_base + 15)

/**
The BOM Line with Item "%1$" does not have a valid configured Item Revision.
*/
#define PMA0AUTOMATION_no_item_rev                                                  (EMH_PMA0AUTOMATION_error_base + 16)

/**
User Exit execution is skipped. The OOTB implementation must be executed.
*/
# define PMA0AUTOMATION_user_exit_skip_execution                                    (EMH_PMA0AUTOMATION_error_base + 17)

/**
BOM generate or update is not supported for Solution Variants.
*/
# define PMA0AUTOMATION_automation_unsupported_for_SV                               (EMH_PMA0AUTOMATION_error_base + 18)

/**
The effectivity set on the BOM window is out of range of the effectivity set on the active ECN.
*/
# define PMA0AUTOMATION_effectivity_out_of_range                                    (EMH_PMA0AUTOMATION_error_base + 19)

/**
Finish Type on "%1$" cannot be set to empty.
*/
#define PMA0AUTOMATION_finishtype_cannot_set_to_empty                               (EMH_PMA0AUTOMATION_error_base + 20)

/**
The active change is not set. Please set the active change before executing the operation.
*/
# define PMA0AUTOMATION_active_change_not_set                                       (EMH_PMA0AUTOMATION_error_base + 21)

/**
The creation of workflow process has failed because no attachment of Part type can be found.
*/
#define PMA0AUTOMATION_part_attachment_not_found                                    (EMH_PMA0AUTOMATION_error_base + 22)

/**
Invalid object : %1$ used as attachment of workflow, supported objects are Part types or subtype.
*/
#define PMA0AUTOMATION_invalid_object_type                                          (EMH_PMA0AUTOMATION_error_base + 23)

/**
Part Discontinue is not supported for Solution Variants.
*/
# define PMA0AUTOMATION_discontinue_unsupported_for_SV                              (EMH_PMA0AUTOMATION_error_base + 24)

/**
"%1$" is released. Alignments cannot be updated if part is released.
*/
#define PMA0AUTOMATION_cannot_sync_alignment_on_released_part                       (EMH_PMA0AUTOMATION_error_base + 25)

/**
The creation of workflow process has failed. Please select either new part context or both new part context and new design context as attachement to workflow.
*/
#define PMA0AUTOMATION_invalid_object_type_attached                                 (EMH_PMA0AUTOMATION_error_base + 26)

/**
Configuration Context is not attached to target structure before Drag and Drop operation. Please attach the Configuration context to target structure and re-perform Drag and Drop.
*/
#define PMA0AUTOMATION_no_cc_attached_to_target_structure                           ( EMH_PMA0AUTOMATION_error_base + 27 )


/**
Due to the currently applied effectivity, "%1$" is configured out of the generated EBOM, and a corresponding part occurrence is not generated for "%2$".
*/
#define PMA0AUTOMATION_split_from_unconfigured_occ                                  ( EMH_PMA0AUTOMATION_error_base + 28 )





/**
Input Design Revision has multiple Part-CAD alignments.
*/
#define PMA0AUTOMATION_more_than_one_ebom_aligned                                   ( EMH_PMA0AUTOMATION_error_base + 29 )

/**
Property value type of "%1$" property is not supported.
*/
#define PMA0AUTOMTION_invalid_property_value_type                                   ( EMH_PMA0AUTOMATION_error_base + 30 )

/**
"%1$" and "%1$" properties mentioned in Preference "Pma0_Align_Dbom_Ebom_Criteria" has different value types.
*/
#define PMA0AUTOMTION_different_property_value_type                                 ( EMH_PMA0AUTOMATION_error_base + 31 )

/**
Drag and Drop operation is not supported for replace operations.Please run automated update.Error while processing for item "%1$" 
*/
#define PMA0AUTOMATION_drag_drop_not_supported_in_replace                           ( EMH_PMA0AUTOMATION_error_base + 32 )


/**
The Clone Part Structure operation has failed during the validation. Please check the Teamcenter server syslog file for more information.
*/
#define PMA0AUTOMATION_part_duplicate_validation_failed                             (EMH_PMA0AUTOMATION_error_base + 101)

/**
The Clone Part Structure operation was completed with partial errors. Please check the Teamcenter server syslog file for more information. The cloned structure will need to be opened, and the levels of the structure that had errors will need to be corrected manually.
*/
# define PMA0AUTOMATION_part_clone_partial_failure                                  (EMH_PMA0AUTOMATION_error_base + 102)

/**
The Clone Part Structure operation has failed. Please check the Teamcenter server syslog file for more information.
*/
# define PMA0AUTOMATION_part_clone_failure                                          (EMH_PMA0AUTOMATION_error_base + 103)

/**
The Clone Design Structure operation has failed during the validation. Please check the Teamcenter server syslog file for more information.
*/
#define PMA0AUTOMATION_design_duplicate_validation_failed                           (EMH_PMA0AUTOMATION_error_base + 104)

/**
The Clone Design Structure operation was completed with partial errors. Please check the Teamcenter server syslog file for more information. The cloned structure will need to be opened, and the levels of the structure that had errors will need to be corrected manually.
*/
# define PMA0AUTOMATION_design_clone_partial_failure                                (EMH_PMA0AUTOMATION_error_base + 105)

/**
The Clone Design Structure operation has failed. Please check the Teamcenter server syslog file for more information.
*/
# define PMA0AUTOMATION_design_clone_failure                                        (EMH_PMA0AUTOMATION_error_base + 106)

/**
Part and Design structures are cloned with partial errors during the Alignment. The cloned structures will need to be opened, and the levels of the structure that had errors will need to be Aligned manually.
*/
# define PMA0AUTOMATION_cloned_structures_partially_aligned                         (EMH_PMA0AUTOMATION_error_base + 107)

/**
Part and Design structures are cloned but the structures are not Aligned. The cloned structures will need to be opened, and the levels of the structure need to be Aligned manually.
*/
# define PMA0AUTOMATION_cloned_structures_not_aligned                               (EMH_PMA0AUTOMATION_error_base + 108)

/**
Designs are not carried over. Please see the detailed report "%1$" in the "Newstuff" folder.
*/
# define PMA0AUTOMATION_carryover_failed                                            (EMH_PMA0AUTOMATION_error_base + 109)

/**
"%1$" design is not modifiable as it is released
*/
# define PMA0AUTOMATION_design_not_modifiable_as_released                           (EMH_PMA0AUTOMATION_error_base + 110)

/**
"%1$" design is not modifiable as it is aligned to part
*/
# define PMA0AUTOMATION_design_not_modifiable_as_aligned_to_part                    (EMH_PMA0AUTOMATION_error_base + 111)

/*
* Error codes in below section belongs to Maturity and Change package validation feature
*/

/**
Change validation is already in progress for ECN "%1$"
*/
# define PMA0AUTOMATION_change_validation_in_progress                               (EMH_PMA0AUTOMATION_error_base + 201)

/**
The validation for "%1$" found "%2$" issues. Review the issues on the Validation tab.
*/
# define PMA0AUTOMATION_change_validation_failed                                    (EMH_PMA0AUTOMATION_error_base + 202)

/**
The guided update is failed to launch as the source context do not have aligned target context.
*/
# define PMA0AUTOMATION_context_is_not_aligned                                      (EMH_PMA0AUTOMATION_error_base + 203)

/**
Property "%1$" could not be copied from Design BOM to Engineering BOM, because it is not a valid configured runtime property. Remove "%1$" from the preferences to resolve this issue.
*/
#define PMA0AUTOMATION_invalid_configured_runtime_property_copy_to_ebom              (EMH_PMA0AUTOMATION_error_base + 204)

/**
Property "%1$" could not be copied from Engineering BOM to Design BOM, because it is not a valid configured runtime property. Remove "%1$" from the preferences to resolve this issue.
*/
#define PMA0AUTOMATION_invalid_configured_runtime_property_copy_to_dbom ( EMH_PMA0AUTOMATION_error_base + 205 )

/**
The preference "%1$" specified in "Pma0ChangePackageValidationConditions" for type "%2$" does not exist. Please contact your system administrator.
*/
# define PMA0AUTOMATION_pref_not_found                                              (EMH_PMA0AUTOMATION_error_base + 206)

/**
The preference "%1$" type is not valid. Please contact your system administrator.
*/
# define PMA0AUTOMATION_pref_is_invalid                                             (EMH_PMA0AUTOMATION_error_base + 207)

/** @} */
#endif
