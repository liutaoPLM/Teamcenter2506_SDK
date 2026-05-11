//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

#ifndef REQUIREMENT_HXX
#define REQUIREMENT_HXX

#include <string>
#include <vector>
#include <map>
#include <unidefs.h>
#include <tcinit/tcinit.h>
#include <Awp0reqmgmt/libawp0reqmgmt_exports.h>

#ifdef __cplusplus
extern "C"
{
#endif

    /**
     * @brief Keys for Excel export options.
     *
     * These constants are used in the exportOptions map to configure the structure and content of the generated Excel file:
     *
     * - EXPORT_OPTION_EXPORT_AS_STRUCTURE: If "true", exports objects as a structure.
     * - EXPORT_OPTION_EXPAND_LEVEL: Positive integer for structure expansion level ("-1" for all levels; applies only if exportAsStructure is true).
     * - EXPORT_OPTION_EXPORT_TO_SINGLE_SHEET: If "true", exports to a single sheet; otherwise, to multiple sheets (applies only if exportAsStructure is true).
     * - EXPORT_OPTION_ID_HYPERLINK: If set, creates hyperlinks for object IDs (requires "ActiveWorkspaceHosting.URL" preference).
     * - EXPORT_OPTION_CHANGE_CHILDREN_DISPLAY_MODE: Controls which children are shown in Change context:
     *     - "showAllChildren": Show all children in the structure (default).
     *     - "childrenInChange": Show only children that are part of the Change.
     */
    static const std::string EXPORT_OPTION_EXPORT_AS_STRUCTURE          = "exportAsStructure";
    static const std::string EXPORT_OPTION_EXPAND_LEVEL                 = "expandLevel";
    static const std::string EXPORT_OPTION_EXPORT_TO_SINGLE_SHEET       = "exportToSingleSheet";
    static const std::string EXPORT_OPTION_ID_HYPERLINK                 = "idHyperlink";
    static const std::string EXPORT_OPTION_CHANGE_CHILDREN_DISPLAY_MODE = "changeShowOption";

    /**
    * @brief Exports the specified Teamcenter business objects to an Excel file.
    *
    * This API supports both template-based and property-based exports:
    * - If a template is provided, it defines the export format.
    * - If no template is provided, the specified properties are used for export.
    *
     * Export options provide detailed control over the structure and contents of the resulting Excel file.
    *
    * @param[in]  objsToExport           List of Teamcenter business objects to export.
    * @param[in]  templateName           Name of the export template (optional if properties are provided).
    * @param[in]  propertiesToExport     List of property names to include in the export (optional if a template is provided).
    * @param[in]  exportOptions          Export options as key-value pairs (e.g., "exportAsStructure", "expandLevel", "exportToSingleSheet", "idHyperlink").
    * @param[in]  context                Tag of the Change Revision object; required only when exporting BOMLine objects from a Change content tab.
    * @param[out] exportedExcelFilePath  Path of the generated Excel file.
    *
    * @return     ITK_ok on success, or an error code on failure.
    *
    * @note
    * - Use either "templateName" or "propertiesToExport", not both.
    * - "propertiesToExport" must reference either Revision or BOMLine properties, but never a combination of both.
    * - The "context" parameter (Change Revision tag) is required only when exporting objects from a Change content tab; otherwise, pass NULLTAG.
    * - "exportOptions" apply globally to all exported objects:
    *     - "exportAsStructure": If true, exports objects as a structure.
    *     - "expandLevel": Expands the structure to the specified positive integer level (only if "exportAsStructure" is true). Set to "-1" to expand all levels.
    *     - "exportToSingleSheet": If true, exports to a single sheet; otherwise, to multiple sheets (only if "exportAsStructure" is true).
    *     - "idHyperlink": If set, creates hyperlinks for object IDs in the Excel file (requires "ActiveWorkspaceHosting.URL" preference).
    *     - "changeShowOption": Controls which children are shown in Change context (only if "exportAsStructure" is true and context is a Change Revision):
    *         - "showAllChildren": Show all children in the structure (default).
    *         - "showChildrenInChange": Show only children that are part of the Change.
    */
    extern AWP0REQMGMT_API int XLSExport_Excel(
        const std::vector<tag_t>& objsToExport, // (I) Objects to export
        const std::string& templateName, // (I) Template name
        const std::vector<std::string>& propertiesToExport, // (I) Properties to export
        const std::map<std::string, std::string>& exportOptions, // (I) Export options
        const tag_t context, // (I) Context object tag
        std::string& exportedExcelFilePath // (O) Path to the generated Excel file
    );

#ifdef __cplusplus
}
#endif

#include <Awp0reqmgmt/libawp0reqmgmt_undef.h>
#endif // REQUIREMENT_HXX