/* Copyright 2022 Siemens Digital Industries Software
 ==================================================
 Copyright 2023.
 Siemens Digital Industries Software.
 All Rights Reserved.
 ==================================================
 Copyright 2022 Siemens Digital Industries Software
*/

/**
@file

This header file declares all data types and ITKs to be used by the customers of Teamcenter for Simulation.
*/

#ifndef CAE_ITK_H
#define CAE_ITK_H

#include <unidefs.h>
#include <common/tc_deprecation_macros.h>
#include <cae/libcae_exports.h>

/**
@defgroup CAE CAE

This module provides implementation for all the ITKs to be used by the customers of Teamcenter for Simulation.

To use these ITK functions, include the cae_itk.h file in the source code.
@{
*/


#ifdef __cplusplus
extern "C"{
#endif

    /**
    * Data struture defined to save runtime overrides for export configuration of Simulation Tool
    */
    typedef struct CAE_tool_launch_export_config_runtime_overrides_s
    {
        char* plmxml_name;                              /**< Runtime override for PLMXML export file name */            
        int num_runtime_arguments;                      /**< Number of runtime arguments */
        char** runtime_arguments;                       /**< Values of runtime arguments */
    } CAE_tool_launch_export_config_runtime_overrides_t;

    /**
    * Data struture defined to save runtime overrides for import configuration of Simulation Tool
    */
    typedef struct CAE_tool_launch_import_config_runtime_overrides_s
    {
        char* item_creation_setting;                /**< Runtime override for item creation setting */
        char* dataset_creation_setting;             /**< Runtime override for dataset creation setting */
        int num_output_name_patterns;               /**< Number of output item naming patterns */
        char** output_name_patterns;                /**< Output item naming patterns */
    } CAE_tool_launch_import_config_runtime_overrides_t;

    /**
    * Data struture defined to save runtime overrides for import configuration of Simulation Tool with file upload option for auto process
    */
    typedef struct CAE_tool_launch_import_config_runtime_overrides_with_file_upload_option_s
    {
        char* item_creation_setting;                /**< Runtime override for item creation setting */
        char* dataset_creation_setting;             /**< Runtime override for dataset creation setting */
        int num_output_name_patterns;               /**< Number of output item naming patterns */
        char** output_name_patterns;                /**< Output item naming patterns */
        char* auto_process_options;                 /**< Auto process options to upload files. Valid values are "Upload", "Rename And Upload" or "Skip"*/
    } CAE_tool_launch_import_config_runtime_overrides_with_file_upload_option_t;

    /**
    * Data struture defined for export file options when Simulation Tool is configured to use staging directory
    */
    typedef struct CAE_tool_launch_export_file_options_for_user_staging_directory_s
    {
        bool is_auto_process_selected;               /**< If true, auto_process_option is used for export action for all files; otherwise prompt_user_options is used for export action.*/
        char* auto_process_option;                   /**< Auto process options to export files. Valid values are: "Override", "Skip".*/
        int num_export_file;                         /**< Number of files for which export options are present in prompt_user_options*/
        tag_t* export_file_tags;                     /**< Array of export file object tags */
        char** prompt_user_options;                  /**< List of export option for each export_file_tags. Valid values are: "Override", "Skip".*/
    } CAE_tool_launch_export_file_options_for_user_staging_directory_t;

    /**
    * Executes Data Mapping rules on a Input Structure and creates a Simulation Structure.
    */
    extern CAE_API int CAE_execute_datamap(
        tag_t rootIR,                         /**< (I)  Root Item Revision tag of the Input Structure. */
        tag_t snapshotFolder,                 /**< (I)  Snapshot folder tag. */
        tag_t revRule,                        /**< (I)  Revision rule tag of the input structure. */
        tag_t variantRule,                    /**< (I)  Variant Rule tag for the Input Structure. */
        char* domain,                         /**< (I)  Domain for datamapping. */
        const char** processLog,              /**< (OF) Process log. */
        tag_t* outputRoot                     /**< (OF) Root Item Revision tag of the Output Structure. */
        );

    /**
    * This ITK would be used to execute a StructureMap rules on a Input Structure and create a Simulation Structure as an output.
    */
    extern CAE_API int CAE_execute_structuremap(
        tag_t rootIR,                         /**< (I)  Root Item Revision tag of the Input Structure. */
        tag_t snapshotFolder,                 /**< (I)  Snapshot folder tag. */
        tag_t revRule,                        /**< (I)  Revision rule tag of the input structure. */
        tag_t variantRule,                    /**< (I)  Variant Rule tag for the Input Structure. */
        tag_t structureMapIR,                 /**< (I)  Structure Map Item Revision. */
        const char** processLog,              /**< (OF) Process log. */
        tag_t* outputRoot                     /**< (OF) Root Item Revision tag of the Output Structure. */
        );

    /**
    * Creates variants of the Input Structure by applying Derivative Rule.
    * @note The optional rootname, if not provided the source rootname is taken as input.
    * @note The optional index, if not provided the multiple derived structures will have no index suffices.
    * @returns
    * <ul>
    * <li>#ITK_ok on success.</li>
    * <li>#CAE_invalid_derive_xml if an invalid Derive XML is found.</li>
    * <li>#CAE_invalid_ruleset if derive rule does not exist.</li>
    * <li>#CAE_invalid_derive_domain if mapping domain is invalid.</li>
    * <li>#CAE_derive_operation_error if derive operation fails.</li>
    * </ul>
    */
    extern CAE_API int CAE_execute_derive_structures(
        tag_t source_ir,                       /**< (I)  Root Item Revision tag of the Input Structure. */
        tag_t struct_cntxt,                    /**< (I)  Structure context object tag. */
        tag_t dr_ir,                           /**< (I)  Derivative Rule to be applied. */
        const char* optional_rootname,         /**< (I)  Optional root name for output structure. */
        const char* optional_index,            /**< (I)  Optional index for output structure. */
        int struct_count,                      /**< (I)  Number of structures to be created */
        const char** process_log               /**< (O)  Process log. */
        );

    /**
    * @deprecated #CAE_execute_simulation_tool_launch_with_user_staging_dir deprecated in Teamcenter 14.3. Use #CAE_execute_simulation_tool_launch_with_hpc_connection_obj instead.
    * Launches an external simulation tool on a given Dataset and a given file as per a pre-defined configuration.
    * <br/>The configuration is defined through the External Simulation Process framework.
    * <br/>A valid configuration for the tool must be created in CAEManager application by a Simulation Administrator or any user with DBA privileges, before this ITK is called.
    * <br/>It exports the file(s) into staging directory if tool is configured to use staging directory, otherwise it uses scratch driectory to export file(s).
    * @returns
    * <ul>
    * <li>#ITK_ok on success.
    * <li>#CAE_scratch_directory_not_created if the @p scratch_directory does not exist yet and needs to be created, but the creation fails.
    * <li>#CAE_staging_directory_not_created if the @p staging_directory does not exist yet and needs to be created, but the creation fails.
    * <li>#CAE_sim_process_launch_process_input_types_undefined if the primary input types in the @p tool are not defined.
    * <li>#CAE_sim_process_launch_script_not_specified if the launch script in the @p tool is not defined.
    * <li>#CAE_sim_process_launch_workflow_min_max_error if @p n_inputs is not between the minimum criterion and maximum criterion defined for the Simulation tool.
    * <li>#CAE_sim_process_launch_script_space_error if the input launch script path in the @p tool contains spaces, and cannot, therefore, be executed.
    * </ul>
    */
    TC_DEPRECATED( "14.3", "CAE_execute_simulation_tool_launch_with_user_staging_dir", "CAE_execute_simulation_tool_launch_with_hpc_connection_obj" )
    extern CAE_API int CAE_execute_simulation_tool_launch_with_user_staging_dir(
        const tag_t tool,                                                                                          /**< (I) The Simulation tool.*/
        const unsigned int n_objects,                                                                              /**< (I) Number of objects to the Simulation tool.*/
        const tag_t* objects,                                                                                      /**< (I) n_objects The objects. <br/>If any value is invalid, the tool launch operation returns #ITK_ok and continues without any error.*/
        const tag_t* configuration_context,                                                                        /**< (I) n_objects The object Configuration Contexts. <br/> If any value is invalid, the tool launch operation returns #ITK_ok and continues without any error.*/
        const tag_t* datasets,                                                                                     /**< (I) n_objects The object Datasets. <br/>If any value is invalid, the tool launch operation returns #ITK_ok and continues without any error.*/
        const tag_t* files,                                                                                        /**< (I) n_objects The object Files. <br/>If any value is invalid, the tool launch operation returns #ITK_ok and continues without any error.*/
        const tag_t* web_links,                                                                                    /**< (I) n_objects The Object Web Links. <br/>If any value is invalid, the tool launch operation returns #ITK_ok and continues without any error.*/
        const char* scratch_directory,                                                                             /**< (I) The path to the scratch directory of the Simulation tool.*/
        const char* staging_directory,                                                                             /**< (I) The path to the staging directory of the Simulation tool.*/
        const char* launch_type,                                                                                   /**< (I) The launch type of the Simulation tool. Valid values are "LOCAL", "REMOTE", "SERVER, "LOCAL_DETACHED". <br/> If invalid value is provided, the tool launch operation continues with "REMOTE".*/
        const CAE_tool_launch_export_config_runtime_overrides_t* export_config_overrides,                          /**< (I) Runtime overrides for export configuration of the Simulation tool.*/
        const CAE_tool_launch_import_config_runtime_overrides_with_file_upload_option_t* import_config_overrides,  /**< (I) Runtime overrides for import configuration of the Simulation tool with the file upload option.*/
        const unsigned int n_pedigree_info,                                                                        /**< (I) Number of capture pedigree information for import configuration of the Simulation tool.*/
        const tag_t* pedigree_capture_info,                                                                        /**< (I) n_pedigree_info The capture pedigree information for import configuration of the Simulation tool.*/
        const unsigned int n_optional_object,                                                                      /**< (I) Number of optional object configured for the Simulation tool.*/
        const tag_t* optional_object_item_revisions,                                                               /**< (I) n_optional_object The Item Revisions configured for the optional input.*/
        const char** optional_object_export_directories,                                                           /**< (I) n_optional_object  The path to the export directories to be provided during the optional input configuration for the Simulation tool.*/
        const unsigned int n_export_file_info,                                                                     /**< (I) Number of export file options for the Simulation tool.*/
        const CAE_tool_launch_export_file_options_for_user_staging_directory_t* export_file_options                /**< (I) n_export_file_info The Export file options when Simulation Tool is configured to use staging directory.*/
    );
    
    /**
     Launches an external simulation tool on a given Dataset and a given file as per a pre-defined configuration.
     <br/>The configuration is defined through the External Simulation Process framework.
     <br/>A valid configuration for the tool must be created in CAEManager application by a Simulation Administrator or any user with DBA privileges, before this ITK is called.
     <br/>It uses the HPC connection information from the CAEConfiguration object for HPC connection. If the parameter is not provided, HPC Connection information is read from the Simulation Tool Configuration.
     @returns
     <ul>
     <li>#ITK_ok on success.
     <li>#ITK_parameter_invalid_value if the @p tool value is #NULLTAG or invalid.
     <li>#ITK_parameter_invalid_value if the @p conn_obj value is invalid.
     <li>#CAE_scratch_directory_not_created if the @p scratch_directory does not exist yet and needs to be created, but the creation fails.
     <li>#CAE_staging_directory_not_created if the @p staging_directory does not exist yet and needs to be created, but the creation fails.
     <li>#CAE_sim_process_launch_process_input_types_undefined if the primary input types in the @p tool are not defined.
     <li>#CAE_sim_process_launch_script_not_specified if the launch script in the @p tool is not defined.
     <li>#CAE_sim_process_launch_workflow_min_max_error if @p n_objects is not between the minimum criterion and maximum criterion defined for the Simulation tool.
     <li>#CAE_sim_process_launch_script_space_error if the input launch script path in the @p tool contains spaces, and cannot, therefore, be executed.
     </ul>
     @note If any value in @p input_objects, @p configuration_context, @p input_datasets, @p input_files, @p input_web_links, 
     @p pedigree_capture_info, or @p optional_input_item_revisions is invalid, the tool launch operation will proceed and this ITK will return #ITK_ok. 
     @note If @p conn_obj is #NULLTAG, the tool launch operation will proceed and this ITK will return #ITK_ok.
    */
    extern CAE_API int CAE_execute_simulation_tool_launch_with_hpc_connection_obj(
        tag_t tool,                                                                                                /**< (I) The Simulation tool.*/
        unsigned int n_objects,                                                                                    /**< (I) Number of objects to the Simulation tool.*/
        const tag_t* objects,                                                                                      /**< (I) n_objects The objects.*/
        const tag_t* configuration_context,                                                                        /**< (I) n_objects The object Configuration Contexts.*/
        const tag_t* datasets,                                                                                     /**< (I) n_objects The object Datasets.*/
        const tag_t* files,                                                                                        /**< (I) n_objects The object Files.*/
        const tag_t* web_links,                                                                                    /**< (I) n_objects The Object Web Links.*/
        const char* scratch_directory,                                                                             /**< (I) The path to the scratch directory of the Simulation tool.*/
        const char* staging_directory,                                                                             /**< (I) The path to the staging directory of the Simulation tool.*/
        const char* launch_type,                                                                                   /**< (I) The launch type of the Simulation tool. Valid values are "LOCAL", "REMOTE", "SERVER, "LOCAL_DETACHED". <br/> If invalid value is provided, the tool launch operation continues with "REMOTE".*/
        const CAE_tool_launch_export_config_runtime_overrides_t* export_config_overrides,                          /**< (I) Runtime overrides for export configuration of the Simulation tool.*/
        const CAE_tool_launch_import_config_runtime_overrides_with_file_upload_option_t* import_config_overrides,  /**< (I) Runtime overrides for import configuration of the Simulation tool with the file upload option.*/
        unsigned int n_pedigree_info,                                                                              /**< (I) Number of capture pedigree information for import configuration of the Simulation tool.*/
        const tag_t* pedigree_capture_info,                                                                        /**< (I) n_pedigree_info The capture pedigree information for import configuration of the Simulation tool.*/
        unsigned int n_optional_inputs,                                                                            /**< (I) Number of optional inputs configured for the Simulation tool.*/
        const tag_t* optional_input_item_revisions,                                                                /**< (I) n_optional_inputs The Item Revisions configured for the optional input.*/
        const char** optional_input_export_directories,                                                            /**< (I) n_optional_inputs The path to the export directories to be provided during the optional input configuration for the Simulation tool.*/
        unsigned int n_export_file_info,                                                                           /**< (I) Number of export file options for the Simulation tool.*/
        const CAE_tool_launch_export_file_options_for_user_staging_directory_t* export_file_options,               /**< (I) n_export_file_info The Export file options when Simulation Tool is configured to use staging directory.*/
        tag_t conn_obj                                                                                             /**< (I) The HPC Connection object.*/
   );


#ifdef __cplusplus
}
#endif

/** @} CAE_ITK group */

#include <cae/libcae_undef.h>
#endif

