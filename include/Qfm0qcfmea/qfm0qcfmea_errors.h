/*
  Copyright 2022 Siemens Digital Industries Software
  ==================================================
  Copyright $2018.
  Siemens Product Lifecycle Management Software Inc.
  All Rights Reserved.
  ==================================================
  Copyright 2022 Siemens Digital Industries Software
*/

/**
    @file

    AW Quality Center Failure Mode Effect Analysis (FMEA) Error Codes Declaration.

*/

#ifndef QFM0QCFMEA_ERRORS_H
#define QFM0QCFMEA_ERRORS_H

#include <common/emh_const.h>

/**
 *  "%1$" was not added because it already exists in "%2$".
 */
#define QFM0QCFMEA_function_spec_specification_exists                            ( EMH_QFM0QCFMEA_error_base + 1 )

/**
 *  "%1$" was not added because it already exists.
 */
#define QFM0QCFMEA_specification_already_exists                                  ( EMH_QFM0QCFMEA_error_base + 2 )

/**
 *  "%1$" is not the latest specification.
 */
#define QFM0QCFMEA_specification_is_not_latest                                   ( EMH_QFM0QCFMEA_error_base + 3 )

/**
 *  A specification with ID "%1$" and version information "%2$" already exists.
 */
#define QFM0QCFMEA_specification_version_exists                                  ( EMH_QFM0QCFMEA_error_base + 4 )

/**
 *  "%1$" was not moved because all or part of it already exists within "%2$".
 */
#define QFM0QCFMEA_specification_not_moved_bcoz_cyclic_dependency_exists         ( EMH_QFM0QCFMEA_error_base + 5 )

/**
 *  "%1$" was not moved because it is not active.
 */
#define QFM0QCFMEA_specification_not_moved_bcoz_not_active                       ( EMH_QFM0QCFMEA_error_base + 6 )

/**
 *  "%1$" was not moved because "%2$" is not active.
 */
#define QFM0QCFMEA_parent_specification_not_moved_bcoz_not_active                ( EMH_QFM0QCFMEA_error_base + 7 )

/**
 *  "%1$" was not deleted because it has children.
 */
#define QFM0QCFMEA_parent_specification_cannot_delete                            ( EMH_QFM0QCFMEA_error_base + 8 )

/**
 *  "%1$" was not moved because it is not the latest.
 */
#define QFM0QCFMEA_specification_not_moved_bcoz_not_latest                       ( EMH_QFM0QCFMEA_error_base + 9 )

/**
 *  "%1$" was not moved because "%2$" is not the latest.
 */
#define QFM0QCFMEA_specification_not_moved_bcoz_parent_not_latest               ( EMH_QFM0QCFMEA_error_base + 10 )

/**
 *  The provided Specification is invalid.
 */
#define QFM0QCFMEA_invalid_specification                                        ( EMH_QFM0QCFMEA_error_base + 11 )

/**
 *  "%1$" was not added as cause because it is already part of the failure hierarchy.
 */
#define QFM0QCFMEA_failure_cause_already_part_of_failure_hierarchy              ( EMH_QFM0QCFMEA_error_base + 12 )

/**
 *  "%1$" was not added as effect because it is already part of the failure hierarchy.
 */
#define QFM0QCFMEA_failure_effect_already_part_of_failure_hierarchy             ( EMH_QFM0QCFMEA_error_base + 13 )

/**
 *  The action priority range severity "%1$", occurrence "%2$" and detection "%3$" was not added because it overlaps with the existing action priority ranges.
 */
#define QFM0QCFMEA_action_priority_range_exist                                  ( EMH_QFM0QCFMEA_error_base + 14 )

/**
 *  An error occurred during execution of the utility "%1$". Please refer to the log "%2$" for additional details.
 */
#define QFM0QCFMEA_utility_execution_failure                                    ( EMH_QFM0QCFMEA_error_base + 15 )

/**
 *  The action priority range severity "%1$", occurrence "%2$" and detection "%3$" was not added because of invalid inputs.
 */
#define QFM0QCFMEA_invalid_input_for_action_priority                            ( EMH_QFM0QCFMEA_error_base + 16 )

/**
 *  The user requires the system administrative privilege in order to execute "%1$" utility.
 */
#define QFM0QCFMEA_no_admin_privilege                                           ( EMH_QFM0QCFMEA_error_base + 17 )

/**
 *  "%1$" was not removed because there are actions associated with it.
 */
#define QFM0QCFMEA_failure_not_removed                                          ( EMH_QFM0QCFMEA_error_base + 18 )

/**
 *  "%1$" Cause object is invalid because either the type is invalid or the object is not associated with the Action or the Effect object. The valid types are "Qfm0FailureElement" or "Qc0Failure".
 */
#define QFM0QCFMEA_invalid_cause_object_provided                                ( EMH_QFM0QCFMEA_error_base + 19 )

/**
 *  "%1$" Effect object is invalid because either the type is invalid or the object is not associated with the Action or the Cause object. The valid type is "Qfm0FailureElement".
 */
#define QFM0QCFMEA_invalid_effect_object_provided                               ( EMH_QFM0QCFMEA_error_base + 20 )

/**
 *  "%1$" Action object is invalid because either the type is invalid or the object is not associated with the Cause or the Effect object. The valid type is "Qam0QualityAction".
 */
#define QFM0QCFMEA_invalid_action_object_provided                               ( EMH_QFM0QCFMEA_error_base + 21 )

/**
 *  "%1$" was not created because the selected guideline object's release status is obsolete.
 */
#define QFM0QCFMEA_fmea_node_not_created                                        ( EMH_QFM0QCFMEA_error_base + 22 )

/**
 *  The FMEA guideline "%1$" was not added because it already exists.
 */
#define QFM0QCFMEA_fmea_guideline_already_exists                                ( EMH_QFM0QCFMEA_error_base + 23 )

/**
 *  A failure can only be added as cause or effect within same FMEA.
 */
#define QFM0QCFMEA_failure_not_from_same_fmea                                   ( EMH_QFM0QCFMEA_error_base + 24 )

/**
 *  The source object "%1$" for the formsheet is invalid. The supported types are "Qfm0FMEANode" or "Qfm0SystemElement".
 */
#define QFM0QCFMEA_invalid_formsheet_source_object                              ( EMH_QFM0QCFMEA_error_base + 25 )

/**
 *  "%1$" was not deleted because there are system elements or functions associated with it.
 */
#define QFM0QCFMEA_system_element_not_deleted                                   ( EMH_QFM0QCFMEA_error_base + 26 )

/**
 *  "%1$" was not deleted because there are failures associated with it.
 */
#define QFM0QCFMEA_function_element_not_deleted                                 ( EMH_QFM0QCFMEA_error_base + 27 )

/**
 *  "%1$" was not deleted because there are failure causes or effects associated with it.
 */
#define QFM0QCFMEA_failure_element_not_deleted                                  ( EMH_QFM0QCFMEA_error_base + 28 )

/**
 *  "%1$" was not created because either specification or reference item object was not linked while creating.
 */
#define QFM0QCFMEA_object_not_created_bcoz_spec_or_ref_obj_not_linked           ( EMH_QFM0QCFMEA_error_base + 29 )

/**
 *  "%1$" was not removed because there is no reference item associated with "%2$".
 */
#define QFM0QCFMEA_object_not_removed_bcoz_no_reference_object                  ( EMH_QFM0QCFMEA_error_base + 30 )

/**
 *  "%1$" was not removed because there is no specification associated with "%2$".
 */
#define QFM0QCFMEA_object_not_removed_bcoz_no_specification_object              ( EMH_QFM0QCFMEA_error_base + 31 )

/**
 *  The selected FMEA guideline object's release status is obsolete.
 */
#define QFM0QCFMEA_selected_fmea_guideline_is_obselete                          ( EMH_QFM0QCFMEA_error_base + 32 )

/**
 *  The source object is invalid. The supported types are: "ItemRevision", "BOMLine" and "Awb0Element".
 */
#define QFM0QCFMEA_invalid_fmea_structure_source_object                         ( EMH_QFM0QCFMEA_error_base + 33 )

/**
 *  The target system element is invalid. The supported type is "Qfm0SystemElement" object.
 */
#define QFM0QCFMEA_invalid_target_system_element                                ( EMH_QFM0QCFMEA_error_base + 34 )

/**
 *  The target system element "%1$" is not associated with the source structure.
 */
#define QFM0QCFMEA_not_associated_with_source_structure                         ( EMH_QFM0QCFMEA_error_base + 35 )

/**
 *  The target system element "%1$" is not associated with the source object.
 */
#define QFM0QCFMEA_not_associated_with_source_object                            ( EMH_QFM0QCFMEA_error_base + 36 )

/**
 *  The target system element "%1$" is associated with multiple source structures.
 */
#define QFM0QCFMEA_associated_with_multiple_source_structures                   ( EMH_QFM0QCFMEA_error_base + 37 )

/**
 *  The product context is invalid. The supported type is "Awb0ProductContextInfo" object.
 */
#define QFM0QCFMEA_invalid_product_context                                      ( EMH_QFM0QCFMEA_error_base + 38 )

/**
 *  The provided input is invalid to create Failure Mode Effect Analysis Root Node (Qfm0FMEANode) object.
 */
#define QFM0QCFMEA_invalid_root_node_input                                      ( EMH_QFM0QCFMEA_error_base + 39 )

/**
 *  No Adapter could be found to generate Failure Mode Effect Analysis(FMEA) structure from source structure "%1$". Please report this error to your system administrator.
 */
#define QFM0QCFMEA_no_adapter_for_generate_fmea                                 ( EMH_QFM0QCFMEA_error_base + 40 )

/**
 *  No Adapter could be found to align Failure Mode Effect Analysis(FMEA) structure to source structure "%1$". Please report this error to your system administrator.
 */
#define QFM0QCFMEA_no_adapter_for_align_fmea                                    ( EMH_QFM0QCFMEA_error_base + 41 )

/**
 *  An error occurred while processing the form sheet configuration file.
 */
#define QFM0QCFMEA_formsheet_config_xml_file_error                              ( EMH_QFM0QCFMEA_error_base + 42 )

/**
 *  The report format is invalid. The supported formats are HTML, PDF and Excel.
 */
#define QFM0QCFMEA_invalid_report_format                                        ( EMH_QFM0QCFMEA_error_base + 43 )

/**
 *  The FMEA Guideline object is missing from the FMEA Node "%1$".
 */
#define QFM0QCFMEA_fmea_guideline_object_not_found                              ( EMH_QFM0QCFMEA_error_base + 44 )

/**
 *  The Form Sheet Configuration file is missing from the FMEA Guideline Object "%1$".
 */
#define QFM0QCFMEA_formsheet_configuration_file_not_found                       ( EMH_QFM0QCFMEA_error_base + 45 )

/**
 *  The operation to process the form sheet configuration has failed. Please refer to the Teamcenter server syslog file for more information.
 */
#define QFM0QCFMEA_formsheet_configuration_processing_failed                    ( EMH_QFM0QCFMEA_error_base + 46 )

/**
 *  "%1$" is not a valid relation name.
 */
#define QFM0QCFMEA_dcp_invalid_relation_name                                    ( EMH_QFM0QCFMEA_error_base + 47 )

/**
 *  "%1$" was not added as higher level function because it is already part of the function hierarchy.
 */
#define QFM0QCFMEA_higher_level_function_already_part_of_failure_hierarchy      ( EMH_QFM0QCFMEA_error_base + 48 )

/**
 *  "%1$" was not added as lower level function because it is already part of the function hierarchy.
 */
#define QFM0QCFMEA_lower_level_function_already_part_of_failure_hierarchy       ( EMH_QFM0QCFMEA_error_base + 49 )

/**
 *  A function can only be added as higher or lower level function within same FMEA.
 */
#define QFM0QCFMEA_function_not_from_same_fmea                                  ( EMH_QFM0QCFMEA_error_base + 50 )

/**
 *  "%1$" was not deleted because there are higher or lower level functions associated with it.
 */
#define QFM0QCFMEA_function_element_not_deleted_functions_associated            ( EMH_QFM0QCFMEA_error_base + 51 )

/**
 * The selected object "%1$" is not of type "%2$".
 */
#define QFM0QCFMEA_wrong_type_of_selected_object                                ( EMH_QFM0QCFMEA_error_base + 52 )

/**
 * FMEA "%1$" was not revised because "%2$" "%3$" is not released.
 */
#define QFM0QCFMEA_fmea_not_revised_because_it_is_not_released                  ( EMH_QFM0QCFMEA_error_base + 53 )

/**
 * FMEA "%1$" was not revised because "%2$" "%3$" is not latest version.
 */
#define QFM0QCFMEA_fmea_not_revised_because_it_is_not_latest                    ( EMH_QFM0QCFMEA_error_base + 54 )

/**
 * Operation failed because you do not have permission.
 */
#define QFM0QCFMEA_Access_Denied                                                ( EMH_QFM0QCFMEA_error_base + 55 )

/**
 * Not all selected objects support Net View.
 */
#define QFM0QCFMEA_do_not_support_net_view                                      ( EMH_QFM0QCFMEA_error_base + 56 )

/**
 * Provided view "%1$" is not supported in Net View.
 */
#define QFM0QCFMEA_net_view_not_support                                         ( EMH_QFM0QCFMEA_error_base + 57 )

/**
 * Provided expansion direction "%1$" is not supported in Net View.
 */
#define QFM0QCFMEA_expansion_direction_not_supported                            ( EMH_QFM0QCFMEA_error_base + 58 )

/**
 * Provided expansion type "%1$" is not supported in Net View.
 */
#define QFM0QCFMEA_expansion_type_not_supported                                 ( EMH_QFM0QCFMEA_error_base + 59 )

/**
 * No input root object provided.
 */
#define QFM0QCFMEA_no_root_object_provided                                      ( EMH_QFM0QCFMEA_error_base + 60 )

/**
 * Not all root objects support "%1$" with provided expansion options.
 */
#define QFM0QCFMEA_do_not_support_requested_view_with_options                   ( EMH_QFM0QCFMEA_error_base + 61 )

/**
 * "%1$" was not imported because it is not a valid MSR format. Minimum supported MSR version is 2.1.2.
 */
#define QFM0QCFMEA_invalid_MSR_format                                           ( EMH_QFM0QCFMEA_error_base + 62 )

/**
 * "%1$" is not a valid FMEA Guideline object UID.
 */
#define QFM0QCFMEA_invalid_FMEA_guideline                                       ( EMH_QFM0QCFMEA_error_base + 63 )

/**
 * "%1$" was not imported. Please refer to the Teamcenter server syslog file for more information.
 */
#define QFM0QCFMEA_MSR_FMEA_import_fail                                         ( EMH_QFM0QCFMEA_error_base + 64 )

/**
 * A new version of "%1$" was not created because it is not the latest.
 */
#define QFM0QCFMEA_new_version_not_created_because_it_is_not_latest             ( EMH_QFM0QCFMEA_error_base + 65 )

/**
 * A new version of "%1$" was not created because it is not released.
 */
#define QFM0QCFMEA_new_version_not_created_because_it_is_not_released           ( EMH_QFM0QCFMEA_error_base + 66 )

/**
 * Import of MSR FMEA failed. Minimum supported Teamcenter version is 13.2.
 */
#define QFM0QCFMEA_Import_MSR_FMEA_Failed_because_AtLeast_TC132_required        ( EMH_QFM0QCFMEA_error_base + 67 )

/**
 * Import of MSR FMEA failed. MSR file not found, please upload it again.
 */
#define QFM0QCFMEA_MSR_file_not_found                                           ( EMH_QFM0QCFMEA_error_base + 68 )

/**
 * The Variant FMEA was not created because FMEA "%1$" is not the latest released version.
 */
#define QFM0QCFMEA_fmea_node_is_not_latest_released                             ( EMH_QFM0QCFMEA_error_base + 69 )

/**
 * The Variant FMEA was not created because FMEA "%1$" is not released.
 */
#define QFM0QCFMEA_fmea_node_is_not_released                                    ( EMH_QFM0QCFMEA_error_base + 70 )

/**
 * The "%1$" for given FMEA Node is not of a supported type "Qfm0FMEANode".
 */
#define QFM0QCFMEA_fmea_node_invalid_type                                       ( EMH_QFM0QCFMEA_error_base + 71 )

/**
 * The variant FMEA was not created as the given input elements list is invalid.
 */
#define QFM0QCFMEA_variant_fmea_not_created_invalid_element_list                ( EMH_QFM0QCFMEA_error_base + 72 )

/**
 * The Variant FMEA was not created as the "%1$" is not a Master FMEA.
 */
#define QFM0QCFMEA_variant_fmea_not_created_given_fmea_is_not_master_fmea       ( EMH_QFM0QCFMEA_error_base + 73 )

/**
 * The Variant FMEA was not created as "%1$" is not part of "%2$".
 */
#define QFM0QCFMEA_variant_fmea_not_created_element_is_not_part_of_fmea         ( EMH_QFM0QCFMEA_error_base + 74 )

/**
 * The Variant FMEA was not created as the "%1$" is not released.
 */
#define QFM0QCFMEA_variant_fmea_not_created_element_is_not_released             ( EMH_QFM0QCFMEA_error_base + 75 )

/**
 * The "%1$" for given Target FMEA Node is not of a supported type "Qfm0FMEANode".
 */
#define QFM0QCFMEA_target_fmea_node_invalid_type                                ( EMH_QFM0QCFMEA_error_base + 76 )

/**
 * The "%1$" for given Source FMEA Node is not of a supported type "Qfm0FMEANode".
 */
#define QFM0QCFMEA_source_fmea_node_invalid_type                                ( EMH_QFM0QCFMEA_error_base + 77 )

/**
 * The "%1$" is invalid as it is not a part of Source or Target FMEA.
 */
#define QFM0QCFMEA_selected_object_not_part_of_src_or_terget_fmea               ( EMH_QFM0QCFMEA_error_base + 78 )

/**
 * The "%1$" for given Target Context FMEA Node is not of a supported type "Qfm0FMEANode".
 */
#define QFM0QCFMEA_target_context_fmea_node_invalid_type                        ( EMH_QFM0QCFMEA_error_base + 79 )

/**
 * The "%1$" for given Source Context FMEA Node is not of a supported type "Qfm0FMEANode".
 */
#define QFM0QCFMEA_source_context_fmea_node_invalid_type                        ( EMH_QFM0QCFMEA_error_base + 80 )

/**
 * The selected "%1$" is invalid as it is not a part of Source or Target FMEA.
 */
#define QFM0QCFMEA_focus_object_not_part_of_src_or_terget_fmea                  ( EMH_QFM0QCFMEA_error_base + 81 )

/**
 * Invalid value specified for "OBJECT_TYPE" key in search criteria. The specified object class does not exist.
 */
#define QFM0QCFMEA_invalid_type_in_search_criteria                              ( EMH_QFM0QCFMEA_error_base + 82 )

/**
 *  The operation processing the compare FMEA structure configuration file has failed. Please refer to the Teamcenter server Syslog file for more information.
 */
#define QFM0QCFMEA_compare_fmea_structure_configuration_processing_failed       ( EMH_QFM0QCFMEA_error_base + 83 )

/**
 *  The compare FMEA structure configuration file is missing.
 */
#define QFM0QCFMEA_compare_fmea_structure_configuration_file_not_found          ( EMH_QFM0QCFMEA_error_base + 84 )

/**
 * "%1$" was not added to "%2$" because "%3$" is an external failure, which is the boundary of the failure hierarchy, and further failures cannot be added to the hierarchy.
 */
#define QFM0QCFMEA_failure_element_is_external                                  ( EMH_QFM0QCFMEA_error_base + 85 )

/**
 * "%1$" was not added to "%2$" because "%3$" is an external function, which is the boundary of the function hierarchy, and further functions cannot be added to the hierarchy.
 */
#define QFM0QCFMEA_function_element_is_external                                 ( EMH_QFM0QCFMEA_error_base + 86 )

/**
 * The generation of difference summary of "%1$" with "%2$" failed because it is already in progress.
 */
#define QFM0QCFMEA_fmea_difference_summary_generation_inprogress                ( EMH_QFM0QCFMEA_error_base + 87 )

/**
 * The generation of difference summary of "%1$" with "%2$" failed because you do not have the write permission on "%1$".
 */
#define QFM0QCFMEA_no_write_access_to_generation_fmea_difference_summary        ( EMH_QFM0QCFMEA_error_base + 88 )

/**
* Additionally, its master data was not created as it already exists, and instead the existing data was linked.
*/
#define QFM0QCFMEA_Master_data_was_not_created_and_existing_was_linked          ( EMH_QFM0QCFMEA_error_base + 89 )

/**
 *  The provided FMEA Node for aligning the FMEA structures is empty.
 */
#define QFM0QCFMEA_align_fmea_structure_source_or_target_is_null                ( EMH_QFM0QCFMEA_error_base + 90 )

/**
 *  The provided object list for aligning the FMEA structures is empty.
 */
#define QFM0QCFMEA_align_fmea_structure_object_list_empty                       ( EMH_QFM0QCFMEA_error_base + 91 )

/**
 *  The Compare context object was not found for given FMEA Node.
 */
#define QFM0QCFMEA_compare_context_object_not_found                             ( EMH_QFM0QCFMEA_error_base + 92 )

/**
 *  "%1$" was not deleted because there are actions associated with it.
 */

#define QFM0QCFMEA_failure_element_not_deleted_actions_associated               ( EMH_QFM0QCFMEA_error_base + 93 )

/**
 *  "%1$" Cannot be added because it is not a failure representation.
 */
#define QFM0QCFMEA_Drag_and_Drop_Failed_For_Function                            ( EMH_QFM0QCFMEA_error_base + 94 )

/**
 *  "%1$" Cannot be added because it is not a function representation.
 */
#define QFM0QCFMEA_Drag_and_Drop_Failed_For_Failure                             ( EMH_QFM0QCFMEA_error_base + 95 )

/**
 *  "%1$" was not aligned with "%2$" due to one or more errors. Please refer to the FMEA align logs or syslogs for more details.
 */
#define QFM0QCFMEA_target_fmea_not_aligned_with_source_fmea                     ( EMH_QFM0QCFMEA_error_base + 96 )

/**
 * "%1$" was not aligned with "%2$" because source FMEA is not released.
 */
#define QFM0QCFMEA_fmea_structure_not_aligned_source_structure_is_not_released  ( EMH_QFM0QCFMEA_error_base + 97 )

/**
 * The Process Flow Chart is not supported for "%1$".
 */
#define QFM0QCFMEA_Process_Flow_Chart_not_supported                             ( EMH_QFM0QCFMEA_error_base + 98 )

/**
 * The Severity of "%1$" cannot be modified because it is connected as a cause in the failure hierarchy. Its value will be cascaded down from the highest failure in the hierarchy automatically.
 */
#define QFM0QCFMEA_severity_not_modified_element_is_not_highest_failure         ( EMH_QFM0QCFMEA_error_base + 99 )

/**
 * The selected object "%1$" for cascading severity is invalid. The supported types are "Qfm0FMEANode" and "Qfm0FailureElement".
 */
#define QFM0QCFMEA_invalid_object_selected_for_cascading_severity               ( EMH_QFM0QCFMEA_error_base + 100 )

/**
 * Severity cascading operation failed. Please refer to the Cascade Severity logs or syslogs.
 */
#define QFM0QCFMEA_cascade_severity_failure                                     ( EMH_QFM0QCFMEA_error_base + 101 )

/**
 *.The cascading severity operation for "%1$" will run in the background. You will be notified upon its completion.
 */
#define QFM0QCFMEA_cascading_severity_in_process                                ( EMH_QFM0QCFMEA_error_base + 102 )

/**
 * Severity cascading operation completed successfully for "%1$".
 */
#define QFM0QCFMEA_cascade_severity_success                                     ( EMH_QFM0QCFMEA_error_base + 103 )

/**
 * Filter criteria for "%1$" will be ignored. Multiple filter criteria for same column is not allowed.
 */
#define QFM0QCFMEA_multiple_filter_criteria_for_same_column_not_allowed         ( EMH_QFM0QCFMEA_error_base + 104 )

/**
 * Sorting criteria for "%1$" will be ignored. Multiple sorting criteria for same column is not allowed.
 */
#define QFM0QCFMEA_multiple_sorting_criteria_for_same_column_not_allowed        ( EMH_QFM0QCFMEA_error_base + 105 )

/**
 * Lite view mode is invalid for selected object "%1$", supported type is Qfm0SystemElement.
 */
#define QFM0QCFMEA_Lite_view_mode_is_not_supported_for_selected_object          ( EMH_QFM0QCFMEA_error_base + 106 )

/**
 * Provided expansion direction "%1$" is not supported in Boundary Diagram.
 */
#define QFM0QCFMEA_boundary_expansion_direction_not_supported                   ( EMH_QFM0QCFMEA_error_base + 107 )

/**
 * Provided expansion type "%1$" is not supported in Boundary Diagram.
 */
#define QFM0QCFMEA_boundary_expansion_type_not_supported                        ( EMH_QFM0QCFMEA_error_base + 108 )

/**
 * Not all selected objects support Boundary Diagram.
 */
#define QFM0QCFMEA_do_not_support_boundary_diagram                              ( EMH_QFM0QCFMEA_error_base + 109 )

/**
 *  No input provided to set the property.
 */
#define QFM0QCFMEA_no_input_provided_to_set_property                             ( EMH_QFM0QCFMEA_error_base + 110 )

/**
 *  One of the input target objects is invalid.
 */
#define QFM0QCFMEA_one_of_target_is_invalid                                      ( EMH_QFM0QCFMEA_error_base + 111 )

/**
 *  Neither property name and value nor swap property names information provided.
 */
#define QFM0QCFMEA_no_property_name_value_provided                               ( EMH_QFM0QCFMEA_error_base + 112 )

/**
 *  Invalid property "%1$" for target object "%2$" provided.
 */
#define QFM0QCFMEA_invalid_property_for_target_object                            ( EMH_QFM0QCFMEA_error_base + 113 )

/**
 *  Input properties "%1$" and "%2$" types do not match.
 */
#define QFM0QCFMEA_input_properties_types_do_not_match                           ( EMH_QFM0QCFMEA_error_base + 114 )

/**
 *  System Interface can not be created in parental hierarchy.
 */
#define QFM0QCFMEA_system_interface_cannot_create_in_parental_Hierarchy          ( EMH_QFM0QCFMEA_error_base + 115 )

/**
 *  System Interface "%1$" can not be deleted because it is referenced by Primary or Secondary System.
 */
#define QFM0QCFMEA_system_interface_not_deleted                                  ( EMH_QFM0QCFMEA_error_base + 116 )

/**
 *  Input target object is invalid.
 */
#define QFM0QCFMEA_input_target_object_invalid                                   ( EMH_QFM0QCFMEA_error_base + 117 )

/**
*  The provided root System Element UID is invalid.
*/
#define QFM0QCFMEA_invalid_interface_matrix_root_element_uid                    ( EMH_QFM0QCFMEA_error_base + 118 )

/**
* No System Element object found for the provided root System Element UID.
*/
#define QFM0QCFMEA_interface_matrix_root_object_not_found                       ( EMH_QFM0QCFMEA_error_base + 119 )

/**
* The provided root object "%1$" for the Interface Matrix is invalid. The supported type is Qfm0SystemElement.
*/
#define QFM0QCFMEA_invalid_interface_matrix_root_object_type                    ( EMH_QFM0QCFMEA_error_base + 120 )

/**
* The provided row page number is invalid.
*/
#define QFM0QCFMEA_invalid_row_page_number                                      ( EMH_QFM0QCFMEA_error_base + 121 )

/**
* The provided column page number is invalid.
*/
#define QFM0QCFMEA_invalid_col_page_number                                      ( EMH_QFM0QCFMEA_error_base + 122 )

/**
*  Interface was not created because one of the system elements is not modifiable.
*/
#define QFM0QCFMEA_system_element_not_modifiable                                ( EMH_QFM0QCFMEA_error_base + 123 )

/**
 * The Selected element is invalid, supported types are Qfm0SystemElement, Qfm0FunctionElement, Qfm0FailureElement or Qam0QualityAction.
 */
#define QFM0QCFMEA_selected_element_invalid                                     ( EMH_QFM0QCFMEA_error_base + 124 )

/**
 * The New Parent element is invalid, supported types are Qfm0SystemElement, Qfm0FunctionElement, Qfm0FailureElement or Qam0QualityAction.
 */
#define QFM0QCFMEA_new_parent_element_invalid                                   ( EMH_QFM0QCFMEA_error_base + 125 )

/**
 * Move operation failed because Qfm0SystemElement can only be moved under Qfm0SystemElement.
 */
#define QFM0QCFMEA_Qfm0SystemElement_move_operation_failed                      ( EMH_QFM0QCFMEA_error_base + 126 )

/**
 * Move operation failed because Qfm0FunctionElement can only be moved under Qfm0SystemElement.
 */
#define QFM0QCFMEA_Qfm0FunctionElement_move_operation_failed                    ( EMH_QFM0QCFMEA_error_base + 127 )

/**
 * Move operation failed because Qfm0FailureElement can only be moved under Qfm0FunctionElement.
 */
#define QFM0QCFMEA_Qfm0FailureElement_move_operation_failed                     ( EMH_QFM0QCFMEA_error_base + 128 )

/**
 * Move operation failed because Qam0QualityAction can only be moved under Qfm0FailureElement.
 */
#define QFM0QCFMEA_Qam0QualityAction_move_operation_failed                      ( EMH_QFM0QCFMEA_error_base + 129 )

/**
 * Move operation failed because selected elementand new parent object are from different FMEA structures.
 */
#define QFM0QCFMEA_move_operation_failed                                        ( EMH_QFM0QCFMEA_error_base + 130 )

/**
 * Move operation failed for Qfm0SystemElement as System Intefaces present.
 */
#define QFM0QCFMEA_Qfm0SystemElement_move_operation_failed_for_Interfaces       ( EMH_QFM0QCFMEA_error_base + 131 )

/**
 * Move operation failed because structure level update is not successful.
 */
#define QFM0QCFMEA_Move_operation_failed_as_LevelUpdate_failed                  ( EMH_QFM0QCFMEA_error_base + 132 )

/**
 * " "Drag and Drop Failed: "%1$" cannot be dropped on "%2$".
 */
#define QFM0QCFMEA_Drag_And_Drop_Failed_for_action_group                        ( EMH_QFM0QCFMEA_error_base + 133 )

/**
 * "Drag and Drop Failed: "%1$" was not moved to "%2$" because there is already an initial state action group
 */
#define QFM0QCFMEA_Drag_And_Drop_Failed_For_ctrlAction_Exist                    ( EMH_QFM0QCFMEA_error_base + 134 )

/**
 * Move operation failed because selected element and new next sibling object are from different FMEA structures.
 */
#define QFM0QCFMEA_Move_operation_failed_for_diff_structure                     ( EMH_QFM0QCFMEA_error_base + 135 )

/**
 * "Drag and Drop Failed: Root System Element cannot be moved.
 */
#define QFM0QCFMEA_Drag_And_Drop_Failed_For_Root_SE                             ( EMH_QFM0QCFMEA_error_base + 136 )

/**
 * The selected object "%1$" for saveAs or revise FMEA structure operation is invalid. The supported type is "Qfm0FMEANode".
 */
#define QFM0QCFMEA_invalid_object_selected_for_SaveAs_Or_Revise_FMEA_Structure  ( EMH_QFM0QCFMEA_error_base + 137 )

/**
 * The operation "%1$" is not supported for saveAs or revise FMEA structure. The supported operations are "SaveAs" or "Revise".
 */
#define QFM0QCFMEA_invalid_Operation_for_SaveAs_Or_Revise_FMEA_Structure        ( EMH_QFM0QCFMEA_error_base + 138 )

/**
 * The save layout operation has failed. Please refer to the Teamcenter server syslog file for more information.
 */
#define QFM0QCFMEA_save_layout_operation_failed                                 ( EMH_QFM0QCFMEA_error_base + 139 )

/**
 * The input target object is invalid. The supported types are "Qfm0SystemElement", "Qfm0FunctionElement" and "Qfm0FailureElement".
 */
#define QFM0QCFMEA_invalid_target_object_for_saving_layout                      ( EMH_QFM0QCFMEA_error_base + 140 )

/**
 * The requested view is not supported for given objects. The supported views are "SystemNetView" , "FunctionNetView", "FailureNetView", BoundaryDiagram" and "ProcessFlowChart".
 */
#define QFM0QCFMEA_invalid_View_For_saving_layout                               ( EMH_QFM0QCFMEA_error_base + 141 )

/**
 * The selected object "%1$" for risk matrix is invalid. The supported types are "Qfm0FMEAGuideline", "Qfm0FMEANode" or "Qfm0SystemElement".
 */
#define QFM0QCFMEA_invalid_object_for_risk_matrix                               ( EMH_QFM0QCFMEA_error_base + 142 )

/**
 * Provided risk matrix type "%1$" is not supported. The supported types are "SeverityVsOccurrence", "SeverityVsDetection", "DetectionVsOccurrence", "All" and "Summary".
 */
#define QFM0QCFMEA_invalid_risk_matrix_type                                     ( EMH_QFM0QCFMEA_error_base + 143 )

/**
 * Provided risk matrix view "%1$" is not supported. The supported views are "matrix", "pieChart" and "both".
 */
#define QFM0QCFMEA_invalid_risk_matrix_view                                     ( EMH_QFM0QCFMEA_error_base + 144 )

/**
 * The risk matrix data is not defined for the FMEA Guideline object "%1$".
 */
#define QFM0QCFMEA_undefined_risk_matrix_data                                   ( EMH_QFM0QCFMEA_error_base + 145 )

/**
 * The selected object "%1$" for risk matrix failures is invalid. The supported types are "Qfm0FMEANode" or "Qfm0SystemElement".
 */
#define QFM0QCFMEA_invalid_object_for_risk_matrix_failures                      ( EMH_QFM0QCFMEA_error_base + 146 )

/**
 * The RiskMatrix "%1$" was not added because it already exists.
 */
#define QFM0QCFMEA_RiskMatrix_already_exists                                     ( EMH_QFM0QCFMEA_error_base + 147 )

/**
 * Provided risk matrix type "%1$" is not supported for risk matrix failure. The supported types are "SeverityVsOccurrence", "SeverityVsDetection", "DetectionVsOccurrence" and "Summary".
 */
#define QFM0QCFMEA_invalid_risk_matrix_failure_type                              ( EMH_QFM0QCFMEA_error_base + 148 )

/**
 * Provided risk matrix view "%1$" is not supported for risk matrix failure. The supported views are "matrix" and "pieChart".
 */
#define QFM0QCFMEA_invalid_risk_matrix_failure_view                             ( EMH_QFM0QCFMEA_error_base + 149 )

/**
 * The selected FMEA linkage cannot be created because it is already part of FMEA hierarchy.
 */
#define QFM0QCFMEA_fmea_linkage_already_part_of_fmea_hierarchy                 ( EMH_QFM0QCFMEA_error_base + 150 )

/**
 * One or more selected objects are invalid for delete operation, supported types are Qfm0FMEANode, Qfm0SystemElement, Qfm0FunctionElement, Qfm0FailureElement or Qam0QualityAction.
 */
#define QFM0QCFMEA_invalid_objects_for_delete_operation                        ( EMH_QFM0QCFMEA_error_base + 151 )

/**
 * The risk matrix view is invalid for risk matrix type Summary, the supported view mode is matrix.
 */
#define QFM0QCFMEA_invalid_view_mode_for_summary_type                          ( EMH_QFM0QCFMEA_error_base + 152 )

/**
 * The summary matrix result (RMR) can't be loaded because risk priority for some cells of one of the three risk matrices (Severity Vs Occurrence, Severity Vs Detection, Detection Vs Occurrence) is either undefined or not correctly set.
 */
#define QFM0QCFMEA_summary_matrix_result_cannot_be_loaded                      ( EMH_QFM0QCFMEA_error_base + 153 )

/**
 * The RiskMatrixResult "%1$" was not added because it already exists.
 */
#define QFM0QCFMEA_RiskMatrixResultCell_already_exists                         ( EMH_QFM0QCFMEA_error_base + 154 )

/**
 * The risk matrix result (RMR) data is not defined for the FMEA Guideline object "%1$".
 */
#define QFM0QCFMEA_undefined_risk_matrix_result_data                           ( EMH_QFM0QCFMEA_error_base + 155 )

/**
 * The input RMR column index is invalid. The valid range of RMR column index is from 1 – 27.
 */
#define QFM0QCFMEA_invalid_RMR_column_index                                    ( EMH_QFM0QCFMEA_error_base + 156 )

/**
 * The severity occurrence detection criteria already exists for fmea guideline "%1$" with scale type "%2$" and ranking "%3$".
 */
#define QFM0QCFMEA_SODCriteria_already_exist                                   ( EMH_QFM0QCFMEA_error_base + 157 )

/**
 * Specification cannot be created and linked to the master data since this privilege is restricted.
 */
#define QFM0QCFMEA_CreateSpecification_privilege_restricted                    ( EMH_QFM0QCFMEA_error_base + 158 )

/* Error Code from 160 to 169 are reserved for copy and sync fmea object operations*/
/**
 * The selected object "%1$" is invalid for the copy FMEA object operation. The supported types are Qfm0SystemElement, Qfm0FunctionElement, Qfm0FailureElement and Qam0QualityAction.
 */
#define QFM0QCFMEA_invalid_object_for_copy_fmea_object                         ( EMH_QFM0QCFMEA_error_base + 160 )

/**
 * The new related object "%1$" is invalid for the copy FMEA object operation. The supported types of related object are "%2$" for copied object type "%3$".
 */
#define QFM0QCFMEA_invalid_related_object_for_copy_fmea_object                 ( EMH_QFM0QCFMEA_error_base + 161 )

/**
 * "%1$" has an invalid property or relation provided to link the copied FMEA object with the related object.
 */
#define QFM0QCFMEA_invalid_property_or_relation_for_copy_fmea_object           ( EMH_QFM0QCFMEA_error_base + 162 )

/**
 * "%1$" has an invalid copy type for the copy FMEA object operation. The supported types are realize and new.
 */
#define QFM0QCFMEA_invalid_copy_type_for_copy_fmea_object                      ( EMH_QFM0QCFMEA_error_base + 163 )

/**
 * The copy type realize is not allowed when copied into a different FMEA structure.
 */
#define QFM0QCFMEA_copy_type_is_not_allowed                                    ( EMH_QFM0QCFMEA_error_base + 164 )

/**
 * The source object "%1$" is invalid for a sync operation. The supported types are Qfm0SystemElement, Qfm0FunctionElement, Qfm0FailureElement and Qam0QualityAction.
 */
#define QFM0QCFMEA_invalid_source_object_for_sync_operation                    ( EMH_QFM0QCFMEA_error_base + 165 )

/**
 * The target object "%1$" is invalid for a sync operation. The supported type should be of the same type or subtype as the source type.
 */
#define QFM0QCFMEA_invalid_target_object_for_sync_operation                    ( EMH_QFM0QCFMEA_error_base + 166 )

/**
 * One or more properties provided in the property list is invalid for a sync operation.
 */
#define QFM0QCFMEA_invalid_property_list_for_sync_operation                    ( EMH_QFM0QCFMEA_error_base + 167 )

/**
 * Action group "%1$" cannot be copied as realized because changing the action relation type while copying as realized is not allowed.
 */
#define QFM0QCFMEA_copy_quality_action_group_failed                            ( EMH_QFM0QCFMEA_error_base + 168 )

/**
 * The selected object "%1$" is invalid for set properties operation. The supported types are Qfm0SystemElement, Qfm0FunctionElement, Qfm0FailureElement or Qam0QualityAction.
 */
#define QFM0QCFMEA_set_properties_operation_failed                             ( EMH_QFM0QCFMEA_error_base + 169 )

/**
 * Provided object type "%1$" for create operation is invalid. The supported types are Qfm0SystemElement, Qfm0FunctionElement, Qfm0FailureElement or Qam0QualityAction.
 */
#define QFM0QCFMEA_create_operation_failed                                     ( EMH_QFM0QCFMEA_error_base + 170 )

/**
 * The target object "%1$" is not reused from source object "%2$".
 */
#define QFM0QCFMEA_source_target_object_not_realized                           ( EMH_QFM0QCFMEA_error_base + 171 )

/**
 * The source object "%1$" does not have any reused objects.
 */
#define QFM0QCFMEA_source_object_has_no_realized_object                        ( EMH_QFM0QCFMEA_error_base + 172 )

/**
 * The target reused object "%1$" can not be modified as part of multiple group.
 */
#define QFM0QCFMEA_multiple_edit_of_realized_object                            ( EMH_QFM0QCFMEA_error_base + 173 )

/**
 * Error in parsing the config file for reuse edit propagation.
 */
#define QFM0QCFMEA_propagate_reuse_configuration_processing_failed             ( EMH_QFM0QCFMEA_error_base + 174 )

/**
 * This functionality is not supported for FMEA in the current version. Please check the release document or contact admin.
 */
#define QFM0QCFMEA_functionality_not_supported_in_current_version              ( EMH_QFM0QCFMEA_error_base + 175 )

 /**
 * The number of nodes to be rendered in the net view is greater than the threshold. Reduce the threshold or minimize the content for expansion by hiding non-required nodes.
 */
#define QFM0QCFMEA_fmea_net_view_nodes_exceeding_threshold                     ( EMH_QFM0QCFMEA_error_base + 181 )


/**
 * The applied net view settings will not be persisted as the user does not have access.
 */
#define QFM0QCFMEA_fmea_save_settings_access_denied                            ( EMH_QFM0QCFMEA_error_base + 182 )

/**
.* The operation to process the Net View configuration has failed. Please refer to the Teamcenter server syslog file for more information.
 */
#define QFM0QCFMEA_netview_config_xml_file_error                               ( EMH_QFM0QCFMEA_error_base + 183 )

/**
 * The Net View Configuration file is missing from the dataset NetViewConfiguration.
 */
#define QFM0QCFMEA_netview_configuration_file_not_found                        ( EMH_QFM0QCFMEA_error_base + 184 )

/**
 * Invalid template "%1$" defined for the net view "%2$" in the Net View Configuration file. Please verify and correct the Net View Configuration file.
 */
#define QFM0QCFMEA_netview_configuration_view_invalid_template                 ( EMH_QFM0QCFMEA_error_base + 185 )

/**
 * Invalid template "%1$" defined for the node "%2$" in the Net View Configuration file. Please verify and correct the Net View Configuration file.
.*/
#define QFM0QCFMEA_netview_configuration_node_invalid_template                 ( EMH_QFM0QCFMEA_error_base + 186 )

/**
 * The graph was not saved previously hence Fixed layout cannot be applied.
.*/
#define QFM0QCFMEA_netview_fixed_layout_cannot_be_applied                      ( EMH_QFM0QCFMEA_error_base + 187 )

/**
 * An error occurred while getting fixed layout. Please refer to the Teamcenter server syslog file for more information.
 */
#define QFM0QCFMEA_netView_error_while_getting_fixed_layout                    ( EMH_QFM0QCFMEA_error_base + 188 )

/**
 * Selected objects are not under same parent element
 */
#define QFM0QCFMEA_Move_Selected_Diffrent_Parent ( EMH_QFM0QCFMEA_error_base + 189 )

/**
 * Selected object is not FMEA type or subtype object
 */
#define QFM0QCFMEA_Invalid_Object_Type ( EMH_QFM0QCFMEA_error_base + 190 )

/**
 * : Provided link type is invalid link type for generating the FMEA. Supported link types are Hard link, Soft link, and no link.
 */
#define QFM0QCFMEA_invalid_fmea_structure_link_type ( EMH_QFM0QCFMEA_error_base + 191 )

/**
 * : The revision rule is invalid. The supported type is StructureContext object.
 */
#define QFM0QCFMEA_invalid_rule ( EMH_QFM0QCFMEA_error_base + 192 )

/**
 * : The BOM Line "%1$" is referenced in FMEA "%2$" by hard link. Please contact FMEA owner.
 */
#define QFM0QCFMEA_bomline_referenced_in_fmea ( EMH_QFM0QCFMEA_error_base + 193 )

#endif 
