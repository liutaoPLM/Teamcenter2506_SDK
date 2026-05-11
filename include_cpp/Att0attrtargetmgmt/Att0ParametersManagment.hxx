// Copyright 2022 Siemens Digital Industries Software
// ==================================================
// Copyright 2023.
// Siemens Product Lifecycle Management Software Inc.
// All Rights Reserved.
// ==================================================
// Copyright 2022 Siemens Digital Industries Software
/**
@file

This header file declares privileged structures and APIs to be used for Parameters. The APIs in this
file encapsulate the common business logic which is used in the SOA layer and presentation layer of active workspace.
*/
#ifndef ATT0PARAMETERMANAGEMENT_HXX
#define ATT0PARAMETERMANAGEMENT_HXX

#include <vector>

#include <string>

#include <map>

#include <unidefs.h>

#include <metaframework/BusinessObjectRef.hxx>
#include <Att0attrtargetmgmt/libatt0attrtargetmgmt_exports.h>

/**
@defgroup ATT0ATTRTARGETMGMT Attribute Target Management
@ingroup TC

This class provide APIs for Attribute Target Management module

@{
*/

#ifdef __cplusplus
extern "C"
{
#endif

    // Property Name Value map
    typedef std::map<std::string, std::vector<std::string>> NameValuesMap;

    /**
    * Parameter copy measurement enumeration
    */
    typedef enum ATT0_parameter_copy_measurement_e
    {
        LATEST_VALUES_EACH_METHOD = 1,                  /**< Copy latest measure value for each method. */
        LATEST_VALUE,                                   /**< Copy latest measure value. */
        EMPTY_VALUE,                                    /**< Create empty value. */
        NONE,                                            /**< None. */
        ALL_VALUES                                      /**< Copy all measure value. */
    } ATT0_parameter_copy_measurement_t;

    /**
    * Generate hash value options enumeration
    */
    typedef enum ATT0_generate_hash_value_options_e
    {
        WITH_LATEST_MEASUREVALUE = 1,                   /**< Generate hash value for value table associated with latest measure value.*/
        WITH_TABLE_DEFINITION = 2,                      /**< Generate hash value for complex data table definition of parameter.*/
        WITH_TABLE_CONTENT = 4,                         /**< Generate hash value for complex data table of parmeter*/
        WITH_SEPARATE_GMM = 8                           /**< Generate separate hash value for Goal, Min & Max in complex data of parameter .*/
    } ATT0_generate_hash_value_options_t;

    /**
    * Structure for get parameter ITK
    */
    typedef struct Att0GetParametersInput_s
    {
        std::vector<tag_t> parentObjects;               /**< The Parent Object. */
        std::vector<std::string> kpis;                  /**< The list of Kpis. */
        std::string direction;                          /**< Parameter direction: "input", "output", "unused". */
        std::string application;                        /**<The application that will be used to filter the returned parameters. */
        bool goalFileRequired;                          /**< (I) true/flase. If true, the goal file is required. */
        bool creatMissingVCObjects;                     /**< (I) true/false. If true, create the parameter variant configuable object if not existing. */
    } Att0GetParametersInput_t;


    /**
     Structure of File Properties.
    */
    typedef struct ATT0_file_properties_s
    {
        std::string clientId;                           /**< Unique ID */
        tag_t dataset;                                  /**< The input Dataset object */
        std::string fileName;                           /**< File full name with the file extension */
        std::string description;                        /**< File description */
        std::string namedReference;                     /**< File named reference */
        std::string type;                               /**< Dataset type */
    } ATT0_file_properties_t;

    /**
     Structure of Measure Value input.
    */
    typedef struct ATT0_measurevalue_input_s
    {
        bool toCreate;                                                  /**< flag set to true if new measure value to be created */
        tag_t measureValue;                                             /**< Measure value to update*/
        std::string method;                                             /**< Method type to be create Measure value */
        std::map<std::string, std::vector<std::string>> propValues;     /**< List of Property values */
    } ATT0_measurevalue_input_t;

    /**
     Structure of Measure Value input.
    */
    typedef struct ATT0_measurevalue_data_input_s
    {
        bool toCreate;                                                  /**< flag set to true if new measure value to be created */
        tag_t measureValue;                                             /**< Measure value to update*/
        std::string method;                                             /**< Method type to be create Measure value */
        std::map<std::string, std::vector<std::string>> propValues;     /**< List of Property values */
        std::vector<ATT0_file_properties_t> valueFileInputs;            /**< List of measure value file properties data */
    } ATT0_measurevalue_data_input_t;

    /**
     Output structure of Parameter File Data.
    */
    typedef struct ATT0_parameter_file_data_s
    {
        tag_t dataset;                                                  /**< Dataset object */
        std::string fileName;                                           /**< The corresponding File name */
        std::string fileTicket;                                         /**< The corresponding ImanFile ticket */
    } ATT0_parameter_file_data_t;

    /**
    * Parameter type enumeration
    */
    typedef enum ATT0_parameter_type_e
    {
        SOURCE_PARAMETER = 1,                                           /**<  Source Parameter */
        OVERRIDDEN_PARAMETER                                            /**<  Overriden Parameter. */
    } ATT0_parameter_type_t;

    /**
    * Parameter related object type
    */
    typedef enum ATT0_parameter_related_object_type_e
    {
        RELATED_SOURCE_PARAMETER = 0,                                   /**< Related source Parameter */
        RELATED_SOURCE_PARAMETER_RELATION,                              /**< Related relation between the parent and source parameter */
        RELATED_OVERRIDE_CONTEXT,                                       /**< Related override context for the overridden paramete */
        RELATED_VARIANT_CONFIG_OBJECT                                   /**< Related variant configurable object */
    } ATT0_parameter_related_object_type_t;

    /**
    * Objectives operations options enumeration
    */
    typedef enum ATT0_objective_operation_e
    {
        OBJ_CREATE = 1,                                                 /**< Creates the Objective object.*/
        OBJ_UPDATE,                                                     /**< Updates the Objective object.*/
        OBJ_DELETE                                                      /**< Deletes the Objective object.*/
    } ATT0_objective_operation_t;

    /**
     Structure of Objective Data.
    */
    typedef struct ATT0_objective_data_s
    {
        ATT0_objective_operation_t objectiveOperation;                  /**< Objective operation enumeration.*/
        tag_t objectiveTag;                                             /**< Objective tag.*/
        std::string objectiveType;                                      /**< It is optional and used for any child type of Objective object type to create instead of OOTB.*/
        tag_t affectedObject;                                           /**< Objective option string value.*/
        NameValuesMap objectiveProps;                                   /**< Property name value map */
    } ATT0_objective_data_t;

    /**
     Structure of Objective output Data.
    */
    typedef struct ATT0_objective_output_data_s
    {
        tag_t objectiveTag;                                             /**< Objective tag.*/
        int errorCode = 0;                                              /**< Error code */
        std::string errorMessage = "";                                  /**< Error message */
    } ATT0_objective_output_data_t;

    /**
     Structure of Parameter Data.
    */
    typedef struct ATT0_parameter_data_s
    {
        tag_t parameter;                                                /**< Parameter object */
        int type;                                                       /**< Parameter type */
        std::string paramDirection;                                     /**< Parameter direction: "input", "output", "unused". */
        std::map<std::string, tag_t> relatedObjects;                    /**< Map of related objects (name, tag). */
        bool isVisible;                                                 /**< Determines if the parameter is visible. */
        std::vector<ATT0_parameter_file_data_t> goalFiles;              /**< List of associated goal files on the parameter */
    } ATT0_parameter_data_t;

    /**
     Structure of Create Parameter .
    */
    typedef struct ATT0_param_properties_s
    {
        std::string clientId;                                           /**< Unique ID */
        Teamcenter::CreateInput* create_input;                          /**< Create Input of Parameter */
        std::string paramDirection;                                     /**< Parameter direction to be set */
        std::vector<ATT0_file_properties_t> goalFileInputs;             /**< List of associated goal files on the parameter */
    } ATT0_param_properties_t;

    /**
     Structure of create parameter input.
    */
    typedef struct ATT0_create_params_input_s
    {
        std::string clientId;                                           /**< Unique ID */
        std::vector<ATT0_param_properties_t> parameters;                /**< List of Parameters to be created */
        tag_t parent;                                                   /**< Parent object */
    } ATT0_create_params_input_t;

    /**
     Output Structure of created parameters output.
    */
    typedef struct ATT0_create_params_output_s
    {
        std::string clientId;                                           /**< Unique ID */
        tag_t parent;                                                   /**< Parent object */
        std::vector<ATT0_parameter_data_t> createdParamData;            /**< List of Created Parameter Data */
    } ATT0_create_params_output_t;

    /**
     Structure of param properties data for validation.
    */
    typedef struct ATT0_param_properties_data_s
    {
        std::string clientId;                                           /**< Unique ID */
        bool isNewParam;                                                /**< Flag to check if it is new parameter to create or not */
        tag_t parameter;                                                /**< parameter object */
        Teamcenter::CreateInput* paramInput;                            /**< Parameter create input */
        std::string paramDirection;                                     /**< Parameter direction to be set*/
        NameValuesMap paramProps;                                       /**< Property name value map */
        std::vector<ATT0_file_properties_t> goalFileInputs;             /**< List of associated goal files on the parameter */
        std::vector<ATT0_measurevalue_data_input_t> valueInputs;        /**< List of associated value files on the measure values */
    } ATT0_param_properties_data_t;

    /**
    Output Structure of Measure Value input.
    */
    typedef struct ATT0_measure_value_data_s
    {
        tag_t measureValue;                                             /**< Measure value object */
        std::string method;                                             /**< Method of measure value object */
        std::vector<ATT0_parameter_file_data_t> valueFiles;             /**< List of associated value files on the measure value */
    } ATT0_measure_value_data_t;

    /**
     Structure of Update Param Properties.
    */
    typedef struct ATT0_update_param_properties_s
    {
        std::string clientId;                                           /**< Unique ID */
        tag_t parameter;                                                /**< Parameter object */
        std::string paramDirection;                                     /**< Parameter direction to be set*/
        NameValuesMap paramProps;                                       /**< Property name value map */
        std::vector<ATT0_file_properties_t> goalFileInputs;             /**< List of associated goal files on the parameter */
        std::vector<ATT0_measurevalue_data_input_t> valueInputs;        /**< List of associated value files on the measure values */
    } ATT0_update_param_properties_t;

    /**
     Structure of update param input.
    */
    typedef struct ATT0_update_params_input_s
    {
        std::string clientId;                                           /**< Unique ID */
        std::vector<ATT0_update_param_properties_t> parameters;         /**< List of parameters to be updated */
        tag_t parent;                                                   /**< Parent object */
    } ATT0_update_params_input_t;

    /**
     Structure of table cell data.
    */
    typedef struct ATT0_table_cell_s
    {
        int index;                                                      /**< The column index in the table */
        std::map<std::string, std::string> cell_values;                 /**< The map (string/string) represents the cell data. The valid keys are "goal", "min", "max", "deviation", and "value" */
    } ATT0_table_cell_t;

    /**
     Structure of table row data.
    */
    typedef struct ATT0_table_row_s
    {
        int index;                                                      /**< The row index in the table */
        std::vector<ATT0_table_cell_t> cells;                           /**< The list of rows to update in the value table */
    } ATT0_table_row_t;

    /**
     Structure of column or row header in the table.
    */
    typedef struct ATT0_table_header_data_s
    {
        std::vector<int> indexes;                                       /**< The indexes of the row or column header */
        std::string title;                                              /**< The title of the row or column header */
        std::string unit_symbol;                                        /**< The symbol string of the unit of measure */
        tag_t unit;                                                     /**< The UnitOfMeasure object */
        std::string data_type;                                          /**< The data type of the input column */
    } ATT0_table_header_data_t;

    /**
     Structure of column or row header in the table.
    */
    typedef struct ATT0_complex_data_s
    {
        std::vector<ATT0_table_header_data_t> column_headers;           /**< A list of column headers to update in the table */
        std::vector<ATT0_table_header_data_t> row_headers;              /**< A list of row headers to update in the table */
        std::vector<ATT0_table_row_t> rows;                             /**< The list of rows to update in the goal table */
        std::string table_row_title;                                    /**< The table row title */
        std::string table_column_title;                                 /**< The table column title */
        std::vector<std::string> free_text;                             /**< A list of free texts to update in the table */
    } ATT0_complex_data_t;

    /**
     Structure of Value table data.
    */
    typedef struct ATT0_goal_range_table_data_s
    {
        std::string operation;                                          /**< The operation to be performed on the value table of the measure value. The supported operations are "create" and "update" */
        std::string file_ticket;                                        /**< The file ticket to be used to create or update the goal table */
        std::string json_string;                                        /**< The json string to be used to create or update the goal table */
        ATT0_complex_data_t table_data;                                 /**< The table data to be used to update the goal table */
    } ATT0_goal_range_table_data_t;

    /**
     Structure of Value table data.
    */
    typedef struct ATT0_value_table_data_s
    {
        std::string operation;                                          /**< The operation to be performed on the value table of the measure value. The supported operations are "copy_from_goal", "create" and "update" */
        std::string file_ticket;                                        /**< The file ticket to be used to create or update the value table */
        std::string json_string;                                        /**< The json string to be used to create or update the value table */
        std::vector<ATT0_table_row_t> rows;                             /**< The list of rows to update in the value table */
    } ATT0_value_table_data_t;

    /**
    Structure of Measure Value input.
   */
    typedef struct ATT0_measurevalue_data_input2_s
    {
        bool to_create;                                                 /**< flag set to true if new measure value to be created */
        tag_t measure_value;                                            /**< Measure value to update*/
        std::string method;                                             /**< Method type to be create Measure value */
        std::map<std::string, std::vector<std::string>> prop_values;    /**< List of Property values */
        std::vector<ATT0_file_properties_t> value_file_inputs;          /**< List of measure value file properties data */
        ATT0_value_table_data_t value_table_inputs;                     /**< The value table of the measure value to be created or updated */
    } ATT0_measurevalue_data_input2_t;

    /**
      Structure of Update Param Properties.
    */
    typedef struct ATT0_update_param_properties2_s
    {
        std::string client_id;                                          /**< Unique ID */
        tag_t parameter;                                                /**< Parameter object */
        std::string param_direction;                                    /**< Parameter direction to be set*/
        NameValuesMap param_props;                                      /**< Property name value map */
        std::vector<ATT0_file_properties_t> goal_file_inputs;           /**< List of associated goal files on the parameter */
        std::vector<ATT0_measurevalue_data_input2_t> value_inputs;      /**< A list of measure values to be created or updated */
        ATT0_goal_range_table_data_t goal_table_inputs;                 /**< The goal table of the parameter to be created or updated */
    } ATT0_update_param_properties2_t;

    /**
     Structure of update param input2.
    */
    typedef struct ATT0_update_params_input2_s
    {
        std::string client_id;                                          /**< Unique ID */
        std::vector<ATT0_update_param_properties2_t> parameters;        /**< List of parameters to be updated */
        tag_t parent;                                                   /**< Parent object */
    } ATT0_update_params_input2_t;

    /**
     Structure of update param properties output.(O)
    */
    typedef struct ATT0_update_param_output_data_s
    {
        std::string clientId;                                           /**< Unique ID */
        tag_t inputParameter;                                           /**< Input paremeter object */
        ATT0_parameter_data_t retParameter;                             /**< The updated or newly created parameter in the override scenario */
        std::vector<ATT0_measure_value_data_t> retMeasureValues;        /**< List of updated or created measure values */
    } ATT0_update_param_output_data_t;

    /**
     Structure of update param properties output.(O)
    */
    typedef struct ATT0_update_param_output_s
    {
        std::string clientId;                                           /**< Unique ID */
        tag_t parent;                                                   /**< Parent object */
        std::vector<ATT0_update_param_output_data_t> updateParamData;   /**< List of updated parameters data */
    } ATT0_update_param_output_t;

    /**
     Structure of param validator data.
    */
    typedef struct ATT0_param_validator_data_s
    {
        std::string Id;                                                 /**< Unique ID */
        std::vector<ATT0_param_properties_data_t> paramDataInfoList;    /**< List of parameter data to validate */
        tag_t parent;                                                   /**< Parent object */
    } ATT0_param_validator_data_t;

    /**
     Structure of parameter validation result.
    */
    typedef struct ATT0_param_validation_result_s
    {
        std::string clientId;                                           /**< Unique ID */
        int errorCode;                                                  /**< Error code */
        std::string errorMessage;                                       /**< Error message */
    } ATT0_param_validation_result_t;

    /**
     Structure of configuration parameters.
    */
    typedef struct ATT0_param_config_rules_s
    {
        tag_t variant_rule;                                             /**< The variant rule */
        tag_t revision_rule;                                            /**< The revision rule */
        date_t effectivity_date;                                        /**< The effectivity date */
        bool effective_now;                                             /**< Determines if the configuration is by the date now (if set to @c true, effective_date is ignored). */
    } ATT0_param_config_rules_t;

    /**
     Structure of Measure value info.
    */
    typedef struct ATT0_Measure_Value_Info_s
    {
        std::string method;                                             /**< The source type value */
        tag_t measureValue;                                             /**< The measure value tag */
    } ATT0_Measure_Value_Info_t;

    /**
     * 
    */
    typedef struct ATT0_sort_criteria_s
    {
        std::string propertyName;                                       /**< The given property name to use for sorting. */
        std::string sortDirection;                                      /**< The direction to sort DESC or ASC. It is case insensitive. */
    } ATT0_sort_criteria_t;

    /**
     Structure for Replace Parameter Input
    */
    typedef struct ATT0_replace_param_input_s
    {
        tag_t selectedParam;                                            /**< The Selected Parameter. */
        tag_t targetParam;                                              /**< The Target Parameter. */
        NameValuesMap revisePropInput;                                  /**< Revise Properties map. */
        bool reviseAndReplace;                                          /**< Flag to check revise and replace or not. */
    } ATT0_replace_param_input_t;

    /**
     Structure for Replace Parameter Output
    */
    typedef struct ATT0_replace_param_output_s
    {
        tag_t parentObj;                                                /**< The Parent Object. */
        std::vector<tag_t> oldParams;                                   /**< List of old parameters. */
        std::vector<tag_t> newParams;                                   /**< List of new (revised) parameters created. */
        std::vector<tag_t> ignoredParams;                               /**< List of ignored parameters. */
    } ATT0_replace_param_output_t;

    /**
     Structure for Replace Parameter definition Input
    */
    typedef struct ATT0_replace_param_def_input_s
    {
        tag_t selectedParamDef;                                         /**< The Selected Parameter. */
        tag_t targetParamDef;                                           /**< The Target Parameter. */
        NameValuesMap revisePropInput;                                  /**< Revise Properties map. */
        bool reviseAndReplace;                                          /**< Flag to check revise and replace or not. */
    } ATT0_replace_param_def_input_t;

    /**
     Structure for Replace Parameter definitions Input
    */
    typedef struct ATT0_replace_param_def_request_s
    {
        std::string clientId;                                           /**< The Target Parameter. */
        tag_t dictionary;
        std::vector<ATT0_replace_param_def_input_t> replaceParamDefsInput;
    } ATT0_replace_param_def_request_t;

    /**
     Structure for Replace Parameter definition Output
    */
    typedef struct ATT0_replace_param_def_output_s
    {
        std::vector<tag_t> oldParamDefs;                                   /**< List of old parameters. */
        std::vector<tag_t> newParamDefs;                                   /**< List of new (revised) parameters created. */
        std::vector<tag_t> ignoredParamDefs;                               /**< List of ignored parameters. */
    } ATT0_replace_param_def_output_t;

    /**
     Structure for Replace Parameter definitions Output
    */
    typedef struct ATT0_replace_param_def_response_s
    {
        std::string clientId;                                           /**< The Target Parameter. */
        tag_t dictionary;
        std::vector<ATT0_replace_param_def_output_t> replaceParamDefsOutput;
    } ATT0_replace_param_def_response_t;

    /**
    * Structure containing the complex data information of the parameter.
    */
    typedef struct ATT0_get_structure_param_complexfile_s
    {
        std::string currentValueTableJson;                              /**< Json string representing the latest value table of the complex data */
        std::string goalTableJson;                                      /**< Json string representing the goal table of the complex data.*/
    } ATT0_get_structure_param_complexfile_t;

    /**
     Input Structure for get parameters for structure data.
    */
    typedef struct ATT0_get_structure_params_pref_s
    {
        std::string application;                                        /**<The application that will be used to filter the returned parameters. */
        std::string parameterDirection;                                 /**<The parameter direction that will be used to filter the returned parameters. If it is empty, the system returns all associated parameters on the parent. */
        std::map<std::string, std::string> options;                     /**<Map where user can specify if only source parameters are to be fetched or overridden parameters are also required. Example: key: “includeOverridden” value:“true” or “false”.*/
        bool isComplexDataEnabled;                                      /**<If true, the operation will fetch the corresponding parameter complex data files.*/
    } ATT0_get_structure_params_pref_t;

    /**
     Input Structure for get parameters for structure data.
    */
    typedef struct ATT0_get_structure_params_input_s
    {
        std::string clientId;                                           /**< The application that will invoke this operation to fetch all the parameters for the given parent. */
        std::vector<tag_t> parentBVRs;                                  /**< List of all the PSBOMViewRevisions in the structure for which the parameters are to be fetched. */
        std::vector<tag_t> revisions;                                   /**< List of Item Revisions in the structure for which parameter is to be fetched. */
        std::vector<std::string> occThreadChains;                       /**< List of all the thread chains in the structure for which parameter is to be fetched. */
        tag_t configuratorContext;                                      /**< Configurator context applied on the structure. */
        std::vector<tag_t> variantRules;                                /**< List of variant rules to be applied on the parameters being fetched. */
        tag_t revisionRule;                                             /**< Revision Rule to be applied on the parameters being fetched.*/

    } ATT0_get_structure_params_input_t;

    /**
     Structure consisting all information of parameters for structure data.
    */
    typedef struct ATT0_overridden_structure_params_s
    {
        tag_t parameter;                                                /**< Instance of overridden parameter Att0MeasurableAttribute fetched for the given inputs */
        tag_t contextInfo;                                              /**< This will contain the instance of PSBOMViewRevisions when the parameter is overridden */
        tag_t sourceParameter;                                          /**< Corresponding source parameter for the overridden parameter.*/
        tag_t revRule;                                                  /**< Revision Rule applied on the parameter.*/
        ATT0_get_structure_param_complexfile_t complexDataFiles;        /**< ComplexData associated with Parameter.Will be implemented later.This is just a placeholder created */
    } ATT0_overridden_structure_params_t;

    /**
     Structure consisting all information of parameters for structure data.
    */
    typedef struct ATT0_source_structure_params_s
    {
        tag_t parameter;                                                /**< Instance of Att0MeasurableAttribute fetched for the given inputs. */
        std::string paramDirection;                                     /**< Parameter direction: "input", "output", "unused". */
        tag_t revRule;                                                  /**< Revision Rule applied on the parameter */
        std::vector<tag_t> variantRules;                                /**< Variant Rules applied on the parameter.*/
        ATT0_get_structure_param_complexfile_t complexDataFiles;        /**< ComplexData associated with Parameter.Will be implemented later.This is just a placeholder created */
    } ATT0_source_structure_params_t;

    /**
     Output Structure for get parameters for structure data.
    */
    typedef struct ATT0_get_structure_params_output_s
    {
        std::string clientId;                                                                       /**< The unmodified value from the GetStructureParamsInput.clientId. This is used by the caller to identify this data structure with the source input data.*/
        std::map<std::string, std::vector<ATT0_overridden_structure_params_t>> overriddenParams;    /**< Represents map of thread chain vs all the overridden parameter information. */
        std::map<std::string, std::vector<ATT0_source_structure_params_t>> sourceParameters;        /**< Represents map of Item Revision vs all the associated parameter and its information.*/
    } ATT0_get_structure_params_output_t;

    /**
    * Represents all the associated parameters along with all its overridden information, such as contextInfo, source.
    */
    typedef struct ATT0_get_structure_params_response_s
    {
        std::vector<ATT0_get_structure_params_output_t> outputs;        /**<List of StructureParamsOutput that will hold the details of overridden and the source parameters.*/
    } ATT0_get_structure_params_response_t;

    /**
    * Represents output structure for attached parameters info.
    */
    typedef struct ATT0_attach_param_output_s
    {
        tag_t inputParameter;                                           /**< Input parameter. */
        tag_t attachedParameter;                                        /**< Related parameter after attach. */
    } ATT0_attach_param_output_t;

    
    /**
    Gets the list of parameters associated to parent object based on given application input.
    @returns
    <ul>
    <li>#ITK_ok on success.
    <li>#ATT0ATTRTARGETMGMT_invalid_obj if @p parent_Objects are not valid teamcenter objects.
    </ul>
    */
    extern ATT0ATTRTARGETMGMT_API int ATT0_get_parameters_bulk3(
        Att0GetParametersInput_t& getParaminput,                            /**< (I) Get Parameter input. */
        std::map<tag_t, std::vector<ATT0_parameter_data_t>>& parameters_map /**< (O) Map of Parent Object to parameters. */
    );



    /**
    Creates the parameters based on @p create_inputs and relates with Workspace Object or BOM Line in bulk.
    @returns
    <ul>
    <li> #ITK_ok on success.
    <li> #ATT0ATTRTARGETMGMT_not_matched_attrdef_type if the parameter type and the attribute type of the attribute definition in @p create_input do not match.
    <li> #ITK_internal_error if @p create_input is empty in the list.
    <li> #TYPE_missing_property_for_operation if the properties required to create the parameter are missing in @p create_input.
    <li> Possibly other errors
    </ul>
    */
    extern ATT0ATTRTARGETMGMT_API int ATT0_create_parameters(
        const std::vector<ATT0_create_params_input_t>& createParameterInputs,   /**< (I) The list of create inputs. */
        std::vector<ATT0_create_params_output_t>& createParamOutput,            /**< (O) The newly created parameters. */
        std::vector<ATT0_param_validation_result_t>& validationResults          /**< (O) List of validation results. */
    );

    /**
    Creates or updates Measure Value based on @p value_input.
    @returns
    <ul>
    <li> #ITK_ok on success.
    <li> #PROP_invalid_value is invalid Method is passed in @value_input
    <li> #ITK_internal_error if @p parameter is empty.
    <li> Possibly other errors
    </ul>
    */
    extern ATT0ATTRTARGETMGMT_API int ATT0_create_or_update_measurevalue(
        const tag_t parent_object,                                      /**< (I) The parent object. */
        const tag_t parameter,                                          /**< (I) The input parameter object. */
        ATT0_measurevalue_input_t& value_input,                         /**< (I) The measure value input. */
        tag_t& ret_parameter,                                           /**< (O) The updated or newly created Parameter in override case. */
        tag_t& ret_measuredvalue                                        /**< (O) The created or updated measurevalue. */
    );

    /**
    Updates @p parameters associated with workspace objects and bom lines in bulk.
    <br\>For bom lines, if override context is set, parameter gets overridden or if already overridden, gets updated.
    @note This API can be invoked over #ATT0_update_parameters if support for additional features like complex data, create and update multi level headers, allow user to restrucure measurement table from goal table is required.
    @returns
    <ul>
    <li> #ITK_ok on success.
    <li> #ATT0ATTRTARGETMGMT_already_overriden_for_input_line_structure if The parameter is already been overridden on the given parent.
    <li> #ATT0ATTRTARGETMGMT_already_overriden_higher_level if The parameter is set at a higher level in the structure, which will take precedence.
    <li> #PROP_not_found if invalid property value is passed in @p update_parameters_input
    <li> #ITK_internal_error if @p update_parameters_input is empty.
    <li> Possibly other errors
    </ul>
    */
    extern ATT0ATTRTARGETMGMT_API int ATT0_update_parameters2(
        const std::vector<ATT0_update_params_input2_t>& update_parameters_input,    /**< (I) The list of Parameter property values */
        std::vector<ATT0_update_param_output_t>& update_param_output,               /**< (O) The updated or newly created Parameter in override case. */
        std::vector<ATT0_param_validation_result_t>& validation_results             /**< (O) List of validation results. */
    );

    /**
    Sets parameters direction in bulk for the list of parameters associated to parent object.
    @returns
    <ul>
    <li>#ITK_ok always.
    </ul>
    */
    extern ATT0ATTRTARGETMGMT_API int ATT0_set_parameters_direction(
        const tag_t parent,                                             /**< (I) Parent Object */
        const std::vector<tag_t>& parameters,                           /**< (I) List of input parameters. */
        const std::string& direction,                                   /**< (I) The given parameter direction */
        std::vector<tag_t>& updatedParams,                              /**< (O) list of updated parameters */
        std::vector<tag_t>& ignoredParams,                              /**< (O) list of ignored parameters */
        std::vector<ATT0_param_validation_result_t>& validationResults  /**< (O) list of validation results */
    );

    /**
    Attaches parameters as reference or copy to the parent object. 
    @returns
    <ul>
    <li>#ITK_ok always.
    <li>#ATT0ATTRTARGETMGMT_no_write_access_on_parent_for_multiple_params if @p parent object does not have write access for multiple parameteres to attach.
    <li>#ATT0ATTRTARGETMGMT_no_write_access_on_parent_for_single_param if @p parent object does not have write access for single parameter to attach.
    <li>#ATT0ATTRTARGETMGMT_invalid_direction if @p paramDirection is invalid.
    </ul>
    */
    extern ATT0ATTRTARGETMGMT_API int ATT0_attach_parameters(
        tag_t parentObj,                                                /**< (I) The parent object */
        const std::vector<tag_t>& parameters,                           /**< (I) The list of input parameters to attach */
        const bool isCopy,                                              /**< (I) Flag to check if attach parameters as reference or copy */
        const std::string& paramDirection,                              /**< (I) Parameters direction to set */
        std::vector<ATT0_attach_param_output_t>& attachedParams,        /**< (O) The list of attached parameters */
        std::vector<tag_t>& ignoredParams,                              /**< (O) The list of ignored parameters */
        std::vector<ATT0_param_validation_result_t>& validationResults  /**< (O) The list of error messages */
    );

    /**
    Returns the map of parameter to associated latest measure value of having given methods.
    @returns
    <ul>
    <li>#ITK_ok always.
    </ul>
    */
    extern ATT0ATTRTARGETMGMT_API int ATT0_get_latestMeasureValue(
        const std::vector<tag_t>& parameters,                                       /**< (I) List of parameters. */
        std::vector<std::string>& methods,                                          /**< (I) List of source types(methods). */
        std::map<tag_t, std::vector<ATT0_Measure_Value_Info_t>>& paramValues_Map    /**< (O) Map of parameter to associated measure value. */
    );

    /**
    Creates a copy of @p parameters and carry forward measurement in bulk. 
    @returns
    <ul>
    <li> #ITK_ok on success.
    <li> #ITK_internal_error if any parameter in @p parameters is null.
    <li> Possibly other errors
    </ul>
    */
    extern ATT0ATTRTARGETMGMT_API int ATT0_saveas_parameters(
        const std::vector<tag_t>& parameters,                           /**< (I) The list of parameters to be copied. */
        const bool isOverride,                                          /**< (I) true if the system creates the copies of parameters in the override scenario. Otherwise, false. */
        const ATT0_parameter_copy_measurement_t copyMeasurement,        /**< (I) The input option to copy measurement. */
        std::map<tag_t, tag_t>& copiedParameters                        /**< (O) The map of <input parameter, copied parameter>. */
    );

    /**
    Replaces the input parameters with target parameters associated with parent object.
    @returns
    <ul>
    <li> #ITK_ok on success.
    <li> #ATT0ATTRTARGETMGMT_no_write_access_on_parent_for_single_param if the user does not have access to the parent object.
    <li> #ATT0ATTRTARGETMGMT_parameter_ignored_as_cant_found_under_parent ignore parameter if it is not found under the parent object.
    <li> #ATT0ATTRTARGETMGMT_under_different_parameter_thread ignore parameter if selected and target parameter are under different parameter thread.
    <li> #ATT0ATTTARGETMGMT_param_operation_failed_for_single_Parameter ignore parameter if user does not have permission to perform this operation.
    <li> #ATT0ATTTARGETMGMT_invalid_parent_access_control multiple parameters are ignored if user does not have permission.    
    <li> Possibly other errors
    </ul>
    */
    extern ATT0ATTRTARGETMGMT_API int ATT0_replace_parameters(
        const std::vector<tag_t>& parent_objects,                           /**< (I) A list of parent objects for the selected parameters */
        const std::vector<ATT0_replace_param_input_t>& replace_inputs,      /**< (I) A list of selected parameters to replace. */
        std::vector<ATT0_replace_param_output_t>& replace_outputs           /**< (O) A list of outputs with replaced Parameters */
    );

    /**
    Replaces the input parameter definitions with target parameter definitions associated with parent object.
    @returns
    <ul>
    <li> #ITK_ok on success.
    <li> #ATT0ATTRTARGETMGMT_no_write_access_on_parameter_dictionary if the user does not have access to the parent object.
    <li> #ATT0ATTRTARGETMGMT_paramdef_ignored_as_cant_found_under_parent ignore parameter definition if it is not found under the parent object.
    <li> #ATT0ATTRTARGETMGMT_replace_paradef_not_supported_parent_type ignore if parent object type not supported.
    <li> Possibly other errors
    </ul>
    */
    extern ATT0ATTRTARGETMGMT_API int ATT0_replace_parameter_definitions(
        const ATT0_replace_param_def_request_t& replace_input,      /**< (I) A list of selected parameter definitions to replace. */
        ATT0_replace_param_def_response_t& replace_output           /**< (O) A list of outputs with replaced Parameter definitions */
    );

    /**
    This operation will retrieve all the parameters along with the context information for the given BVR and Thread chain.
    @returns
    <ul>
    <li> #ITK_ok on success.
    <li> Possibly other errors
    </ul>
    */
    extern ATT0ATTRTARGETMGMT_API int ATT0_get_parameters_for_structureData(
        const std::vector<ATT0_get_structure_params_input_t>& getStructureParam_inputs,     /**< (I) input structure for the operation to fetch the associated parameters. */
        const ATT0_get_structure_params_pref_t& pref,                                       /**< (I) input structure for the options to fetch the associated parameters. */
        ATT0_get_structure_params_response_t& getStructureParams_response                   /**< (O) A structure containing the parameter and all it associated information such as direction, context information, its source  */
    );

    /**
    Retrieves the map of affected object to its referenced objective based on input list of affected objects.
    @returns
    <ul>
    <li>#ITK_ok on success.
    <li>#ATT0ATTRTARGETMGMT_invalid_obj if @p affectedObjects are not valid teamcenter objects.
    </ul>
    */
    extern ATT0ATTRTARGETMGMT_API int ATT0_get_objectives(
        const std::vector<tag_t>& affectedObjects,                                          /**< (I) List of affected objects.*/
        std::map<tag_t, tag_t>& affectedToObjectiveMap                                      /**< (O) Map of affected object to its referenced objective.*/
    );

    /**
    Sets parameter objectives in bulk for the list of input parameters objectives data. 
    @returns
    <ul>
    <li>#ITK_ok always.
    <li>#ATT0ATTRTARGETMGMT_invalid_obj if @p objectiveData are not valid teamcenter objects.
    <li>#ATT0ATTTARGETMGMT_objective_no_write_access if @p affected object does not have write access.
    </ul>
    */
    extern ATT0ATTRTARGETMGMT_API int ATT0_set_objectives(
        const std::vector<ATT0_objective_data_t>& objectiveData,                        /**< (I) List of objective data.*/
        std::vector<ATT0_objective_output_data_t>& objectiveOutputData                  /**< (O) List of objective output data.*/

    );

    /**
    Gets the list of parameters associated to parent object based on given application input.
    @returns
    <ul>
    <li>#ITK_ok on success.
    <li>#ATT0ATTRTARGETMGMT_invalid_obj if @p parent_Objects are not valid teamcenter objects.
    </ul>
    */
    extern ATT0ATTRTARGETMGMT_API int ATT0_get_parameters_bulk2(
        const std::vector<tag_t>& parent_Objects,                                       /**< (I) List of Parent Objects. */
        const std::string& direciton,                                                   /**< (I) The given parameter direction */
        const std::string& application,                                                 /**< (I) The given application type. */
        const bool goalFileRequired,                                                    /**< (I) true/flase. If true, the goal file is required. */
        std::map<tag_t, std::vector<ATT0_parameter_data_t>>& parameters_map             /**< (O) Map of Parent Object to parameters. */
    );

#ifdef __cplusplus
}
#endif

/**
@}
*/

#include <Att0attrtargetmgmt/libatt0attrtargetmgmt_undef.h>
#endif
