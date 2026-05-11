/*=============================================================================
Copyright 2022 Siemens Digital Industries Software
==================================================
Copyright 2019
Siemens Product Lifecycle Management Software Inc.
All Rights Reserved.
==================================================
Copyright 2022 Siemens Digital Industries Software
===============================================================================*/

/**
@file

Cla0classification Error Codes Declaration

*/

#ifndef CLA0CLASSIFICATION_ERRORS_H
#define CLA0CLASSIFICATION_ERRORS_H

#include <common/emh_const.h>

/**
@defgroup CLA0CLASSIFICATION_ERRORS_H CLA Errors
@ingroup CLA
@{
*/

#define CLA0CLASSIFICATION_ERROR_BASE                                       EMH_CLA_error_base


/**
@name Parameter validation errors
@{
*/
/** The schema file "%1$" could not be found. */
#define CLA_err_schema_file_not_found                                       ( CLA0CLASSIFICATION_ERROR_BASE + 1 )

/** The schema validation using "%1$" has failed. The path to the violated rule in the schema file is "%2$" and the violated schema keyword is "%3$". */
#define CLA_err_schema_validation                                           ( CLA0CLASSIFICATION_ERROR_BASE + 2 )

/** The input request is not a valid JSON file. */
#define CLA_err_no_valid_json                                               ( CLA0CLASSIFICATION_ERROR_BASE + 3 )

/** The JSON data could not be parsed. */
#define CLA_err_parse_json_error                                            ( CLA0CLASSIFICATION_ERROR_BASE + 4 )

/** The specified classification node with ID "%1$" cannot be found. */
#define CLA_err_node_not_found                                              ( CLA0CLASSIFICATION_ERROR_BASE + 5 )

/** The specified classification object with ID "%1$" cannot be found. */
#define CLA_err_missing_classification_object                               ( CLA0CLASSIFICATION_ERROR_BASE + 6 )

/** "%1$" cannot be used for classification. Please use a unique object ID or a name for classification. */
#define CLA_err_object_to_classify_not_unique                               ( CLA0CLASSIFICATION_ERROR_BASE + 7 )

/** Classification nodes from multiple classification systems are not currently supported in save objects request. */
#define CLA_err_mixed_nodes_not_supported                                   ( CLA0CLASSIFICATION_ERROR_BASE + 8 )

/** Classification objects from multiple classification systems are not currently supported in get or delete objects request. */
#define CLA_err_mixed_classification_objects_not_supported                  ( CLA0CLASSIFICATION_ERROR_BASE + 9 )

/** The required "Library Management" template is not installed. Please contact your system administrator. */
#define CLA_err_librarymgmt_not_installed                                   ( CLA0CLASSIFICATION_ERROR_BASE + 10 )

/** The context information is not valid, because the specified "%1$" with ID "%2$" cannot be found. Please provide the ID of an existing "%1$". */
#define CLA_err_context_not_valid                                           ( CLA0CLASSIFICATION_ERROR_BASE + 11 )

/** Save operation is not allowed on a Library Node "%1$" because it is not referenced to any Classification Node. Please contact your system administrator. */
#define CLA_err_not_a_classifying_node                                      ( CLA0CLASSIFICATION_ERROR_BASE + 12 )

/** The json file could not be found in transient volume. */
#define CLA_err_file_not_found_in_transient_volume                          ( CLA0CLASSIFICATION_ERROR_BASE + 13 )

/** The Save operation could not be completed because the ClassificationObject at index "%1$" is missing one or more required items ID, NodeID, or UnitySystem. */
#define CLA_err_invalid_object                                              ( CLA0CLASSIFICATION_ERROR_BASE + 14 )

/** The Save operation could not be completed because the ClassificationProperty belonging to "%1$" at index "%2$" is missing one or more required items DataType or ID. */
#define CLA_err_invalid_property                                            ( CLA0CLASSIFICATION_ERROR_BASE + 15 )

/** The input object ID list cannot be empty in get or delete objects request. */
#define CLA_err_input_IDs_empty                                             ( CLA0CLASSIFICATION_ERROR_BASE + 16 )

/** The save operation could not be completed because the input Classification object list is empty. */
#define CLA_err_input_empty                                                 ( CLA0CLASSIFICATION_ERROR_BASE + 17 )

/** The operator "%1$" does not support the datatype "%2$". */
#define CLA_err_invalid_datatype_for_operator                               ( CLA0CLASSIFICATION_ERROR_BASE + 18 )

/** The value cannot be empty for the operator "%1$" and datatype "%2$". */
#define CLA_err_empty_value_for_operator                                    ( CLA0CLASSIFICATION_ERROR_BASE + 19 )

/** Property value does not support "%1$" as a datatype. */
#define CLA_err_invalid_datatype                                            ( CLA0CLASSIFICATION_ERROR_BASE + 20 )

/** Invalid operator expression on the search expression. */
#define CLA_err_invalid_operatorExpression                                  ( CLA0CLASSIFICATION_ERROR_BASE + 21 )

/** The value of property "%1$" must be of type "%2$". */
#define CLA_err_invalid_datatype_for_property                               ( CLA0CLASSIFICATION_ERROR_BASE + 22 )

/** The property "%1$" does not exist on the class. */
#define CLA_err_invalid_class_property                                      ( CLA0CLASSIFICATION_ERROR_BASE + 23 )

/** Multiple search expressions are not supported for traditional classification. */
#define CLA_err_multiple_search_expressions                                 ( CLA0CLASSIFICATION_ERROR_BASE + 24 )

/** Searching on multiple values is not supported for traditional classification. */
#define CLA_err_multiple_search_values                                      ( CLA0CLASSIFICATION_ERROR_BASE + 25 )

/** The Save operation could not be completed because the classification object at index "%1$" requires either the object ID or the classified object UID to be specified in the create use case, or the object ID or the classification object UID to be specified in the update use case. */
#define CLA_err_save_failed_missing_object_identifier                       ( CLA0CLASSIFICATION_ERROR_BASE + 26 )

/** The Save operation could not be completed because the classification object at index "%1$" is missing the Node ID. */
#define CLA_err_save_failed_missing_node_id                                 ( CLA0CLASSIFICATION_ERROR_BASE + 27 )

/** The unit system "%1$" on the classification object at index "%2$" is invalid. */
#define CLA_err_invalid_unit_system                                         ( CLA0CLASSIFICATION_ERROR_BASE + 28 )

/** The provided UID "%1$" is not a valid classification UID. */
#define CLA_err_invalid_classification_UID                                  ( CLA0CLASSIFICATION_ERROR_BASE + 29 )

/** "%1$" is not a valid ZIP file. */
#define CLA_err_invalid_ZIP_file                                            ( CLA0CLASSIFICATION_ERROR_BASE + 30 )

/** The input transient file ticket does not point to a valid ZIP file. */
#define CLA_err_file_ticket_not_of_ZIP_file                                 ( CLA0CLASSIFICATION_ERROR_BASE + 31 )

/** The ZIP file, "%1$" failed extraction. */
#define CLA_err_ZIP_file_failed_extraction                                  ( CLA0CLASSIFICATION_ERROR_BASE + 32 )

/** Classification data files were not found in the input ZIP file, "%1$". Please contact your system administrator. */
#define CLA_err_classification_data_files_not_found_in_ZIP_file             ( CLA0CLASSIFICATION_ERROR_BASE + 33 )

/** "%1$" is not a valid classification data file. Files with extensions, "xml" or "json" only will be honored. */
#define CLA_err_classification_data_file_wrong_extension                    ( CLA0CLASSIFICATION_ERROR_BASE + 34 )

/** "%1$" is not a valid BMEcat file. Please contact your system administrator. */
#define CLA_err_invalid_BMEcat_file                                         ( CLA0CLASSIFICATION_ERROR_BASE + 35 )

/** "%1$" is not a valid classification data file. Please contact your system administrator. */
#define CLA_err_invalid_classification_data_file                            ( CLA0CLASSIFICATION_ERROR_BASE + 36 )

/** Failed to process the BMEcat file, "%1$". Please contact your system administrator. */
#define CLA_err_BMEcat_file_processing_failure                              ( CLA0CLASSIFICATION_ERROR_BASE + 37 )

/** Some partial errors have occurred when processing in Basic Classification. Please refer to the result information for each object. */
#define CLA_err_partial_errors_in_basic_classification                      ( CLA0CLASSIFICATION_ERROR_BASE + 38 )

/** The descriptor file for "%1$" could not be found. */
#define CLA_err_descriptor_file_not_found                                   ( CLA0CLASSIFICATION_ERROR_BASE + 39 )

/** The display names file for "%1$" could not be found. */
#define CLA_err_display_name_file_not_found                                 ( CLA0CLASSIFICATION_ERROR_BASE + 40 )

/** The specified Classification Definition with id "%1$" cannot be found. */
#define CLA_err_definition_not_found                                        ( CLA0CLASSIFICATION_ERROR_BASE + 41 )

/** "%1$" could not be saved because either the minimum, maximum or default value is invalid. */
#define CLA_err_invalid_constraints                                         ( CLA0CLASSIFICATION_ERROR_BASE + 42 )

/** Class Attribute "%1$" could not be modified. Property "%2$" cannot be changed if the associated class has ICOs. */
#define CLA_err_attribute_cant_be_changed_if_class_has_icos                 ( CLA0CLASSIFICATION_ERROR_BASE + 43 )

/** Class Attribute "%1$" could not be modified. Property "%2$" cannot be used because of a DataType or UnitSystem mismatch. */
#define CLA_err_attribute_data_type_or_unit_system_mismatch                 ( CLA0CLASSIFICATION_ERROR_BASE + 44 )

/** Class Attribute "%1$" could not be removed. Class Attribute removal is not supported if the Class has ICOs. */
#define CLA_err_attribute_not_removable_if_class_has_icos                   ( CLA0CLASSIFICATION_ERROR_BASE + 45 )

/** The NodeID "%1$" does not represent a Basic Master Node, or the associated class cannot be found. */
#define CLA_err_node_id_associated_class_not_found                          ( CLA0CLASSIFICATION_ERROR_BASE + 46 )
/** @} */
/** @} */

#endif
