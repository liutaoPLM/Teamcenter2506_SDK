/*
   Copyright 2022 Siemens Digital Industries Software
   ==================================================
   Copyright 2025.
   Siemens Product Lifecycle Management Software Inc.
   All Rights Reserved.
   ==================================================
   Copyright 2022 Siemens Digital Industries Software
*/

/**
    awp0xlsimport_errors.h

    Error codes for xls import errors.

*/
#ifndef AWP0XLSIMPORT_ERRORS_H
#define AWP0XLSIMPORT_ERRORS_H

#include <common/emh_const.h>

/**
 * AWP0XLSIMPORT_error_base is 571000 
*/
#define AWP0XLSIMPORT_error_base                                EMH_AWP0XLSIMPORT_error_base

/**
@name  Awp0XlsImport module errors
@{ 
*/

/** The file could not be imported because the file path is invalid.*/
#define AWP0XLSIMPORT_invalid_file_path                                  ( AWP0XLSIMPORT_error_base + 1 )

/** File "%1$" contains invalid data.*/
#define AWP0XLSIMPORT_invalid_data_in_sheet                              ( AWP0XLSIMPORT_error_base + 2 )

/** The Excel template "%1$" was not found during the requested operation.*/
#define AWP0XLSIMPORT_excel_template_not_found                           ( AWP0XLSIMPORT_error_base + 3 )

/** There is no named reference file for the Excel template.*/
#define AWP0XLSIMPORT_no_named_reference                                 ( AWP0XLSIMPORT_error_base + 4 )

/** The sheet "%1$" on file "%2$" has exeeded the max number of lines allowed, "%3$", for primary parts. Please reduce your primary part count in the spreadsheet.*/
#define AWP0XLSIMPORT_data_sheet_exceeds_max_line_count                  ( AWP0XLSIMPORT_error_base + 5 )

/** File "%1$" could not be imported because "%2$" column "A" header is not "Tc_Level" in "%2$".*/
#define AWP0XLSIMPORT_invalid_header_level_in_multi_sheet                ( AWP0XLSIMPORT_error_base + 6 )

/** File "%1$" contains invalid data in "%2$".*/
#define AWP0XLSIMPORT_invalid_data_in_multi_sheet                        ( AWP0XLSIMPORT_error_base + 7 )

/** File "%1$" could not be imported because column "B" header is not "Tc_ObjectType" in "%2$".*/
#define AWP0XLSIMPORT_invalid_header_object_type_in_multi_sheet          ( AWP0XLSIMPORT_error_base + 8 )

/** File "%1$" could not be imported because no column headers are present for import.*/
#define AWP0XLSIMPORT_no_column_header_in_sheet                          ( AWP0XLSIMPORT_error_base + 9 )

/** File "%1$" could not be imported because column "A" data does not end with "<endtag>".*/
#define AWP0XLSIMPORT_no_endtag_in_sheet                                 ( AWP0XLSIMPORT_error_base + 10 )

/** File "%1$" could not be imported because column "A" header is not "Tc_Level".*/
#define AWP0XLSIMPORT_invalid_header_level                               ( AWP0XLSIMPORT_error_base + 11 )

/** File "%1$" could not be imported because column "B" header is not "Tc_ObjectType".*/
#define AWP0XLSIMPORT_invalid_header_object_type                         ( AWP0XLSIMPORT_error_base + 12 )

/** File "%1$" could not be imported because the top line (Tc_Level 0) is not specified.*/
#define AWP0XLSIMPORT_no_topline_in_sheet                                ( AWP0XLSIMPORT_error_base + 13 )

/** The spreadsheet contains invalid characters for Secondary Object area. Please make all cells in spreadsheet as text and use the CLEAN function to remove all nonprintable characters.*/
#define AWP0XLSIMPORT_invalid_secondary_data_in_sheet                    ( AWP0XLSIMPORT_error_base + 14 )

/** File "%1$" was not imported because "%2$" contain multiple structures.*/
#define AWP0XLSIMPORT_multi_sheet_multi_structure_not_supported_error    ( AWP0XLSIMPORT_error_base + 15 )

/** File "%1$" could not be imported because no column headers are present in "%2".*/
#define AWP0XLSIMPORT_no_column_header_in_multi_sheet                    ( AWP0XLSIMPORT_error_base + 16 )

/** File "%1$" could not be imported because column "A" data does not end with "<endtag>" in "%2$".*/
#define AWP0XLSIMPORT_no_endtag_in_multi_sheet                           ( AWP0XLSIMPORT_error_base + 17 )

/** No LOV value matches the input text "%1$" for "%2$". Valid values are : "%3$".*/
#define AWP0XLSIMPORT_generic_incorrect_NA_LOV                           ( AWP0XLSIMPORT_error_base + 18 )

/** Specified value "%1$" is not applicable for "%2$". */
#define AWP0XLSIMPORT_generic_incorrect_prop_value                       ( AWP0XLSIMPORT_error_base + 19 )

/** Specified value for "%1$" exceeds the allowed length of characters. Length of allowed characters: %2$. */
#define AWP0XLSIMPORT_generic_prop_exceeds_allowed_str_length            ( AWP0XLSIMPORT_error_base + 20 )

/** Specified value "%1$" is not a date for "%2$".*/
#define AWP0XLSIMPORT_generic_incorrect_str_date                         ( AWP0XLSIMPORT_error_base + 21 )

/** The Usage BOMLine at row "%1$" was not created because the "Tc_UsageRevisionType" column property information is not available.*/
#define AWP0XLSIMPORT_UsageRevisionType_not_available                    ( AWP0XLSIMPORT_error_base + 22 )

/** The BOMLine at row "%1$" was not created because of some unknown problem.*/
#define AWP0XLSIMPORT_bomline_failed_creation                            ( AWP0XLSIMPORT_error_base + 23 )

/** The BOMLine at row "%1$" was not created because it has no parent BOMLine.*/
#define AWP0XLSIMPORT_bomline_failed_no_parent                           ( AWP0XLSIMPORT_error_base + 24 )

/** The BOMLine at row "%1$" was not created because the underlying Object is not available.*/
#define AWP0XLSIMPORT_bomline_failed_no_object                           ( AWP0XLSIMPORT_error_base + 25 )

/** Unable to replace line at row "%1$" as the BOMLine is not available.*/
#define AWP0XLSIMPORT_bomline_replace_failed                             ( AWP0XLSIMPORT_error_base + 26 )

/**    "%1$" was not opened due to a system error. */
#define AWP0XLSIMPORT_report_internal_error                              ( AWP0XLSIMPORT_error_base + 27 )

/**    An error has occurred while initializing reports because the input is not supported. */
#define AWP0XLSIMPORT_reports_initialization_failed                      ( AWP0XLSIMPORT_error_base + 28 )

/**    Import Preview cannot load as import was interrupted. */
#define AWP0XLSIMPORT_cannot_load_preview                                ( AWP0XLSIMPORT_error_base + 29 )

/**    Selected report is corrupted or deleted. Select a valid report. */
#define AWP0XLSIMPORT_invalid_report_input                               ( AWP0XLSIMPORT_error_base + 30 )

/**    "%1$" was not imported because there were errors while importing. See Alerts for more information. */
#define AWP0XLSIMPORT_import_failed_see_alerts                           ( AWP0XLSIMPORT_error_base + 31 )

/** Unable to replace line at row "%1$" as the underlying replacing Object is not available.*/
#define AWP0XLSIMPORT_bomline_replace_failed_no_object                   ( AWP0XLSIMPORT_error_base + 32 )

/** "%1$" was not imported because columns are added or removed. */
#define AWP0XLSIMPORT_roundtrip_columns_not_matching                     ( AWP0XLSIMPORT_error_base + 33 )

/** Structure relations in roundtrip import are not supported. */
#define AWP0XLSIMPORT_roundtrip_structure_relations_not_supported        ( AWP0XLSIMPORT_error_base + 34 )

/** Primary object ID cannot be empty for relation row import. */
#define AWP0XLSIMPORT_roundtrip_primary_object_id_cannot_be_empty        ( AWP0XLSIMPORT_error_base + 35 )

/** Secondary object ID cannot be empty for relation row import. */
#define AWP0XLSIMPORT_roundtrip_secondary_object_id_cannot_be_empty      ( AWP0XLSIMPORT_error_base + 36 )

/** Relation type cannot be empty for relation row import. */
#define AWP0XLSIMPORT_roundtrip_relation_type_cannot_be_empty            ( AWP0XLSIMPORT_error_base + 37 ) 

/**    The "%1$" relation type could not be found at row %2$. */
#define AWP0XLSIMPORT_invalid_relation_value                             ( AWP0XLSIMPORT_error_base +38 )

/**    The relation type was left blank at row %1$. */
#define AWP0XLSIMPORT_blank_relation_value                               ( AWP0XLSIMPORT_error_base + 39 )

/**    The primary to secondary relation value "%1$" is invalid at row %2$. */
#define AWP0XLSIMPORT_invalid_primary_to_secondary_relation_value        ( AWP0XLSIMPORT_error_base + 40 )

/**    The primary to secondary object relation failed to create due to constraint violations at row %1$. */
#define AWP0XLSIMPORT_relation_creation_failed                           ( AWP0XLSIMPORT_error_base + 41 )

/**   The primary object required to create relation at %1$ row was not found or created. */
#define AWP0XLSIMPORT_primary_object_relation_not_created                ( AWP0XLSIMPORT_error_base + 42 )

/**   The secondary object required to create relation at %1$ row was not found or created. */
#define AWP0XLSIMPORT_secondary_object_relation_not_created              ( AWP0XLSIMPORT_error_base + 43 )

/**    The required input parameter %1$ is missing. */
#define AWP0XLSIMPORT_required_input_missing                             ( AWP0XLSIMPORT_error_base + 44 )

/**    Input parameter importOptions is invalid. A valid value should be specified. */
#define AWP0XLSIMPORT_import_option_invalid                              ( AWP0XLSIMPORT_error_base + 45 )

/**    Input parameter importOptions is invalid. Only one SCOPE option should be specified. */
#define AWP0XLSIMPORT_import_option_need_one_scope                       ( AWP0XLSIMPORT_error_base + 46 )

/**    Input parameter importOptions is invalid. Only one FUNCTION option should be specified. */
#define AWP0XLSIMPORT_import_option_need_one_function                    ( AWP0XLSIMPORT_error_base + 47 )

/**    Input file %1$ is not valid. It should be a valid Excel file. */
#define AWP0XLSIMPORT_invalid_xlsfile_extension                          ( AWP0XLSIMPORT_error_base + 48 )

/**    The specified importFolder tag value is invalid. */
#define AWP0XLSIMPORT_invalid_tag                                        ( AWP0XLSIMPORT_error_base + 49 )

/**    The specified importFolder object type is invalid. It must be a type or subtype of Folder. */
#define AWP0XLSIMPORT_tag_not_a_folder                                   ( AWP0XLSIMPORT_error_base + 50 )

/**    The specified import option %1$ is not conforming to the sheet %2$ data. */
#define AWP0XLSIMPORT_none_conforming_options                            ( AWP0XLSIMPORT_error_base + 51 )

/**    Invalid input is found. The input parameter columnPropertyMapping should not be specified while importing a pre-exported file. */
#define AWP0XLSIMPORT_pre_exported_mapping_error                         ( AWP0XLSIMPORT_error_base + 52 )

/**    Invalid input parameter value %1$ is found. The Excel file sheet cannot contain both Structures and Relationships while importing a pre-exported file. */
#define AWP0XLSIMPORT_structure_relation_error                           ( AWP0XLSIMPORT_error_base + 53 )

/**    The object type required to create object at %1$ row was not specified. */
#define AWP0XLSIMPORT_object_type_not_specified                          ( AWP0XLSIMPORT_error_base + 54 )

/**    The vendor ID with "%2$" does not exist. */
#define AWP0XLSIMPORT_invalid_vendor_id                                  ( AWP0XLSIMPORT_error_base + 55 )

/**    The required property "%1$" for object type "%2$" is not found.*/
#define AWP0XLSIMPORT_missing_required_property                    ( AWP0XLSIMPORT_error_base + 56 )

/**    The required property "%1$" value for object type "%2$" is not found.*/
#define AWP0XLSIMPORT_missing_required_property_value                ( AWP0XLSIMPORT_error_base + 57 )

/**    The child object type "%1$" at row %2$" is not a allowed child type for given parent type %3$" at row "%4$" */
#define AWP0XLSIMPORT_invalid_bom_child_type ( AWP0XLSIMPORT_error_base + 58 )


/** @} */
#endif
