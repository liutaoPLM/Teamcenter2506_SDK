//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

#ifndef __XLSIMPORT_HXX__
#define __XLSIMPORT_HXX__

#include <unidefs.h>
#include <tcinit/tcinit.h>
#include <map>
#include <string>
#include <vector>
#include <Awp0XlsImport/libAwp0XlsImport_exports.h>

#ifdef __cplusplus
extern "C"
{
#endif

    namespace Teamcenter
    {
        namespace XlsImport
        {
            // the options that identify the action that will be applied to an object.
            enum AWP0XLSIMPORT_API XlsAction
            {
                XLS_NEW,
                XLS_OVERWRITE,
                XLS_REVISE,
                XLS_REFERENCE
            };

            //enumeration that identifies the error that will be shown on an object or cell.
            enum AWP0XLSIMPORT_API XlsErrorSeverity
            {
                XLS_ERROR_INFO,
                XLS_ERROR_WARNING,
                XLS_ERROR_CRITICAL
            };
        }
    }

    /**
* "Update Scope" string options for XLSIMPORT_excel "importOptions" input parameter.
* 
*   "Update Scope" option tells the system what data can be created or updated during import.
*   - The following are the options that determine the scope of the import.
*   - A "Update Scope" option is required for import.
*   - Only one "Update Scope" option can be applied.
*
*   Note: SCOPE_STRU_PLUS_RELATIONS_PLUS_PARTS option only applies to 3rd Party Excel files.
*/
    static const std::string SCOPE_STRUCTURE_ONLY = "SCOPE_STRUCTURE_ONLY";
    static const std::string SCOPE_RELATIONS_ONLY = "SCOPE_RELATIONS_ONLY";
    static const std::string SCOPE_PARTS_ONLY = "SCOPE_PARTS_ONLY";
    static const std::string SCOPE_STRUCTURE_PLUS_PARTS = "SCOPE_STRUCTURE_PLUS_PARTS";
    static const std::string SCOPE_RELATIONS_PLUS_PARTS = "SCOPE_RELATIONS_PLUS_PARTS";
    static const std::string SCOPE_STRU_PLUS_RELATIONS_PLUS_PARTS = "SCOPE_STRU_PLUS_RELATIONS_PLUS_PARTS";

    /**
* "Structure Import" string options for XLSIMPORT_excel "importOptions" input parameter.
* 
*   "Structure Import" option tells the system how to update a BOM structure during import.
*   - The following are the options that determine how a BOM structure will be updated.
*   - A "Structure Import" option is required for import.
*   - Only one "Structure Import" option can be applied.
*
*/
    static const std::string FUNCTION_MERGE_STRUCTURE = "FUNCTION_MERGE_STRUCTURE";
    static const std::string FUNCTION_OVERWRITE_STRUCTURE = "FUNCTION_OVERWRITE_STRUCTURE";

    /**
* XLS_IMPORT_COLUMN_PROP_MAPPING Data Struct for "XlsTypePropInfoMap" data type.
*
*   Contains the Teamcenter property related information to set or retrieve for excel columns.
* 
*   Note: Only used by 3rd Party Excel files.
*/
    struct XLS_IMPORT_COLUMN_PROP_MAPPING
    {
        std::string propHeader; /**< Excel column header name mapped to a property for import. */
        std::string realPropName; /**< Internal name of the property. */
        std::string propDisplayName; /**< Display name of the property. */
        bool propIsRequired; /**< Indicates if the property is requred for BO create operation. */

        // Default Constructor.
        XLS_IMPORT_COLUMN_PROP_MAPPING()
            : propHeader( "" ), realPropName( "" ), propDisplayName( "" ), propIsRequired( false ) { }
    };

    /**
* "XlsTypePropInfoMap" data type for XLSIMPORT_excel "columnPropertyMapping" input parameter.
*
*   Contains the Teamcenter "Object Type" to vector of "XLS_IMPORT_COLUMN_PROP_MAPPING" column mappings.
* 
*   Note: Only used by 3rd Party Excel files.
*/
    typedef std::map<std::string, std::vector<XLS_IMPORT_COLUMN_PROP_MAPPING>> XlsTypePropInfoMap;

    /**
  Imports Excel file sheet data into Teamcenter.
  The Excel file can be from a Teamcenter "Export Excel" operation or a 3rd Party external Excel file.
  The 3rd Party Excel file must conform to the information outlined in the Technical Documentation (TDOC).

  Note: The "importOptions" requires two string inputs, one for "Update Scope" and one for "Structure Import".

  @returns
  <ul>
    <li> #ITK_ok on success.
    <li> AWP0XLSIMPORT_required_input_missing, The required input parameter %1$ is missing.
    <li> AWP0XLSIMPORT_invalid_xlsfile_extension, Input file %1$ is not valid. It should be a valid Excel file.
    <li> AWP0XLSIMPORT_import_option_invalid, Input parameter importOptions is invalid. A valid value should be specified.
    <li> AWP0XLSIMPORT_import_option_need_one_scope, Input parameter importOptions is invalid. Only one SCOPE option should be specified.
    <li> AWP0XLSIMPORT_import_option_need_one_function, Input parameter importOptions is invalid. Only one FUNCTION option should be specified.
    <li> AWP0XLSIMPORT_invalid_tag, The specified importFolder tag value is invalid.
    <li> AWP0XLSIMPORT_tag_not_a_folder, The specified importFolder object type is invalid. It must be a type or subtype of Folder.
    <li> AWP0XLSIMPORT_none_conforming_options, The specified import option %1$ is not conforming to the sheet %2$ data.
    <li> AWP0XLSIMPORT_pre_exported_mapping_error, Invalid input is found. The input parameter columnPropertyMapping should not be specified while importing a pre-exported file.
    <li> AWP0XLSIMPORT_structure_relation_error, Invalid input parameter value %s is found. The Excel file sheet cannot contain both Structures and Relationships while importing a pre-exported file.
    <li> Possibly other errors
  </ul>
*/
    extern AWP0XLSIMPORT_API int XLSIMPORT_excel(
        const std::string& xlsxFile, /**< (I) The Excel file to be imported (Required).*/
        const std::vector<std::string>& importOptions, /**< (I) Options for import, need one for "Update Scope" and one for "Structure Import" (Required).*/
        const XlsTypePropInfoMap& columnPropertyMapping, /**< (I) Column header to Teamcenter property mapping  (Required for 3rd Party file).*/
        const tag_t importFolder, /**< (I) The folder into which the objects should be placed during import  (Optional).*/
        std::vector<tag_t>& newRevisionTags /**< (O) List of Part Revision tags that were imported.*/
    );


#ifdef __cplusplus
}
#endif

#include <Awp0XlsImport/libAwp0XlsImport_undef.h>
#endif // __XLSIMPORT_HXX__
