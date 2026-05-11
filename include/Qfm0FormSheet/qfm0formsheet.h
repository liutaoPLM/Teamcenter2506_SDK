/** @<COPYRIGHT> @
  ==================================================
   Copyright 2020.
   Siemens Product Lifecycle Management Software Inc.
   All Rights Reserved.
  ==================================================
  Copyright 2022 Siemens Digital Industries Software*/

/**
    @file

    This file contains ITK Functions declaration for FMEA FormSheet Data and printable report functionality.
*/

#ifndef QFM0FORMSHEET_H
#define QFM0FORMSHEET_H

#include <unidefs.h>
#include <Qfm0FormSheet/libqfm0formsheet_exports.h>

#ifdef __cplusplus
extern "C" {
#endif

    /**
        Structure to hold property policy of objects which needs to loaded for service data.
    */
    typedef struct QFM0FORMSHEET_property_policy_s
    {
        int n_object_list;              /**< The size of object list */
        tag_t** object_list;            /**< n_object_list The list of objects */
        int n_object_property_list;     /**< The size of properties of the object */
        char** object_property_list;    /**< n_object_property_list The list of properties of the object */
    }QFM0FORMSHEET_property_policy_t;

    /**
        enum for formsheet View Modes.
    */
    typedef enum QFM0FORMSHEET_formsheet_view_mode_e
    {
        Full = 0,
        Lite
    }QFM0FORMSHEET_formsheet_view_mode_t;

    /**
        enum for formsheet data info.
    */
    typedef enum QFM0FORMSHEET_formsheet_data_e
    {
        both = 0,
        formSheetHeaderOnly,
        formSheetDataOnly
    }QFM0FORMSHEET_formsheet_data_t;

    /**
        Structure to pass sort criteria information.
    */
    typedef struct QFM0FORMSHEET_sort_criteria_s
    {
        char* column_key;
        char* sort_direction;
    }QFM0FORMSHEET_sort_criteria_t;

    /**
        Structure to pass filter criteria information.
    */
    typedef struct QFM0FORMSHEET_filter_criteria_s
    {
        char* column_key;
        char* operation;
        int n_values;
        char** values;
    }QFM0FORMSHEET_filter_criteria_t;

    /**
        Retrieves FormSheet data in Json format which is used to render by the Client framework.
        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#QFM0QCFMEA_formsheet_config_xml_file_error if error occured in processing the property traversal defined in config file.
        <li>#QFM0QCFMEA_fmea_guideline_object_not_found if the FMEA Guideline object is missing from the FMEA Node.
        <li>#QFM0QCFMEA_formsheet_configuration_file_not_found if the configuration file missing from the FMEA Guideline Object.
        <li>#QFM0QCFMEA_formsheet_configuration_processing_failed if error ocurred while processing xml configuration file.
        <li>#QFM0QCFMEA_dcp_invalid_relation_name if invalid relation name provided in Dynamic compound property in the configuration file.
        <li>Possibly other errors
        </ul>
    */
    extern QFM0FORMSHEET_API int QFM0FORMSHEET_get_formsheet_data(
        const tag_t context_object,                             /**< (I)  The context Object. */
        const QFM0FORMSHEET_formsheet_data_t formsheetData,     /**< (I)  It indicates that form sheet header, data or both should be returned. */
        const QFM0FORMSHEET_formsheet_view_mode_t viewMode,     /**< (I)  formsheet view Mode. */
        const int n_sortCriteria,                               /**< (I)  The size of sort criteria provided. */
        const QFM0FORMSHEET_sort_criteria_t* sortCriteria,      /**< (I)  n_sortCriteria The list of provided sort criteria. */
        const int n_filterCriteria,                             /**< (I)  The size of filter criteria provided. */
        const QFM0FORMSHEET_filter_criteria_t* filterCriteria,  /**< (I)  n_filterCriteria The list of provided filter criteria. */
        const char* focus_object_uid,                           /**< (I)  object uid to be searched in formsheet. */
        const char* focus_object_column,                        /**< (I)  object uid to be searched in provided column. */
        const int start_index,                                  /**< (I)  The start Index of form sheet Data page. */
        const int page_size,                                    /**< (I)  The page Size of form sheet Data page. */
        char** formsheet_header_html,                           /**< (OF) The form sheet Header in Html format. */
        char** formsheet_data_json,                             /**< (OF) The form sheet Data in Json format. */
        int* n_totalFoundRows,                                  /**< <O> Totoal Found Rows */
        int* n_totalLoadedRows,                                 /**< <O> Totoal Loaded Rows */
        int* n_objects_to_load,                                 /**< (O)  The size of object list which needs to loaded. */
        tag_t** objects_to_load,                                /**< (OF) n_objects_to_load The list of objects which needs to be loaded. */
        int* n_property_policies,                               /**< (O)  The size of property policy list which needs to loaded. */
        QFM0FORMSHEET_property_policy_t** property_policies     /**< (OF)  n_property_policies The property policy list which needs to loaded. */
    );

    /**
        Generates the form sheet print report from @p context_object and @p report_format.
        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#QFM0QCFMEA_invalid_report_format @p report_format is not html, pdf or MS excel.
        <li>Possibly other errors
        </ul>
    */
    extern QFM0FORMSHEET_API int QFM0FORMSHEET_generate_formsheet_print_report(
        const tag_t context_object,    /**< (I)  The context Object. */
        const char* report_format,     /**< (I)  The report format. */
        char** fms_ticket              /**< (OF) The fms ticket of generated print report file. */
    );

    /**
        Generates the form sheet print report from @p context_object and @p report_format.
        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#QFM0QCFMEA_invalid_report_format @p report_format is not html, pdf or MS excel.
        <li>Possibly other errors
        </ul>
    */
    extern QFM0FORMSHEET_API int QFM0FORMSHEET_generate_formsheet_report(
        const tag_t contextObject,                              /**< (I)  The context Object. */
        const int n_sortCriteria,                               /**< (I)  The size of sort criteria provided. */
        const QFM0FORMSHEET_sort_criteria_t* sortCriteria,      /**< (I)  n_sortCriteria The list of provided sort criteria. */
        const int n_filterCriteria,                             /**< (I)  The size of filter criteria provided. */
        const QFM0FORMSHEET_filter_criteria_t* filterCriteria,  /**< (I)  n_filterCriteria The list of provided filter criteria. */
        const int n_hiddenColumns,                              /**< (I)  The size of sort criteria provided. */
        char** hiddenColumnsList,                               /**< (I)  The size of sort criteria provided. */
        const int start_index,                                  /**< (I)  The start Index of form sheet Data page. */
        const int end_index,                                    /**< (I)  The end Index of form sheet Data page. */
        const char* reportFormat,                               /**< (I)  The report format. */
        const char* relationName,                               /**< (I)  The relation name for attaching the created report to the context object. */
        const char* datasetType,                                /**< (I)  The dataset type for attaching the created report to the context object. */
        char** fms_ticket                                       /**< (OF) The fms ticket of generated print report file. */
    );

#ifdef __cplusplus
}
#endif

#include <Qfm0FormSheet/libqfm0formsheet_undef.h>
#endif
