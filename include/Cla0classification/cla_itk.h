/*
Copyright 2022 Siemens Digital Industries Software
==================================================
Copyright 2018.
Siemens Product Lifecycle Management Software Inc.
All Rights Reserved.
==================================================
Copyright 2022 Siemens Digital Industries Software
*/

#ifndef CLA0CLASSIFICATION_ITK_H
#define CLA0CLASSIFICATION_ITK_H

#include <common/tcdefs.h>
#include <common/tc_deprecation_macros.h>

#include <Cla0classification/libcla0classification_exports.h>

/**
    @defgroup CLA0CLASSIFICATION Classification Interface
    @ingroup TC

    All published Classification APIs will be exposed through this unified interface.

    @{
*/
#ifdef __cplusplus
extern "C"
{
#endif
    /**
       @name Admin
       @{
    */
    /**
       Identifies the Classification deployment level
       @deprecated #CLA_get_classification_level deprecated in Teamcenter 14.3.

       Valid values are:
       <ul>
       <li>Traditional Classification
       <li>Next Generation Classification
       <li>Next Generation Classification with Standard Taxonomy
       </ul>

       @returns
       <ul>
       <li>#ITK_ok on success.
       </ul>
    */
    TC_DEPRECATED_NO_REPLACEMENT( "14.3", "CLA_get_classification_level" )
    extern CLA0CLASSIFICATION_API int CLA_get_classification_level(
        char** response      /**< (OF) Output */
        );


    /**
        Retrieve the children nodes for the Classification nodes. Currently only library hierarchy nodes are supported. <br/>
        The schema applied for the Json request is GetChildrenNodes_Request.schema.json <br/>

        @note An error will be returned if the operation could not be completed successfully and information about the error will be in @p response.
        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#CLA_err_no_valid_json if the input request is not a valid JSON file.
        <li>#CLA_err_schema_validation or #CST_err_schema_validation if the schema validation has failed.
        </ul>
    */
    extern CLA0CLASSIFICATION_API int CLA_get_children_nodes(
        const char* request,    /**< (I) The JSON request string. */
        char** response    /**< (OF) The retrieved children nodes for a given node in Json string format. */
    );


    /**
        Imports node definitions using a passed in JSON request string, outputs any errors through a JSON response string <br/>
        The schema applied for the Json request is SaveClassificationDefinitions_Request.schema.json <br/>

        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#CLA_err_no_valid_json if the input request is not a valid JSON file.
        <li>#CLA_err_schema_validation or #CST_err_schema_validation if the schema validation has failed.
        <li>Possibly other errors.
        </ul>

        @note Errors are returned through the JSON response if any are present, which the caller needs to handle.
    */
    extern CLA0CLASSIFICATION_API int CLA_import_classification_definitions(
        const char* request,    /**< (I) The JSON request string. */
        logical     dry_run,    /**< (I) Validate the input json without creating classification definitions if it is set to true otherwise definitions will be created. For Basic Classification, the only validation performed is schema validation. */
        char**      response    /**< (OF) The retrieved classification definitions in Json string format. */
    );

    /**
        This operation is only supported for advanced classification,
        Returns the Classification KeyLOV definitions based on the dependency settings. <br/>
        The operation uses dependency configuration like dependency attribute and dependency config level.<br/>
        The schema applied for the Json request is GetDependentKeyLOVAttributes_Request.schema.json <br/>

        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#CLA_err_no_valid_json if the input request is not a valid JSON file.
        <li>#CLA_err_schema_validation or #CST_err_schema_validation if the schema validation has failed.
        <li>Possibly other errors.
        </ul>

        @note Errors are returned through the JSON response if any are present, which the caller needs to handle.
    */
    extern CLA0CLASSIFICATION_API int CLA_get_dependent_keylov_attributes(
        const char* request,    /**< (I) The JSON request string. */
        char** response    /**< (OF) The retrieved keylov definition for the input attribute. */
    );


    /**
        Searches classification definitions using the criteria provided in the input JSON string and outputs a JSON string containing search results.
        The schema applied for the Json request is Classification_Search_Definitions_Request.schema.json <br/>

        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#CLA_err_no_valid_json if the input request is not a valid JSON file.
        <li>#CLA_err_schema_validation or #CST_err_schema_validation if the schema validation has failed.
        <li>Possibly other errors.
        </ul>

        @note Errors are returned through the JSON response if any are present, which the caller needs to handle.
    */
    extern CLA0CLASSIFICATION_API int CLA_search_classification_definitions(
        const char* request,    /**< (I) The JSON request string. */
        char** response         /**< (OF) The JSON response containing search results. */
    );


    /**
        Deletes classification definitions using a passed in JSON request string, outputs any errors through a JSON response string <br/>
        The schema applied for the Json request is DeleteClassificationDefinitions_Request.json. <br/>

        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#CLA_err_no_valid_json if the input request is not a valid JSON file.
        <li>#CLA_err_schema_validation or #CST_err_schema_validation if the schema validation has failed.
        <li>Possibly other errors.
        </ul>

        @note Errors are returned through the JSON response if any are present, which the caller needs to handle.
    */
    extern CLA0CLASSIFICATION_API int CLA_delete_classification_definitions(
        const char* request,    /**< (I) The JSON request string. */
        char** response         /**< (OF) The retrieved classification definitions in Json string format. */
    );

    /**
       @}
    */

   /**
        Creates or saves classification objects. <br/>
        The schema applied for the Json request is SaveClassificationObjects_Request.schema.json. <br/>

        @note An error will be returned if the operation could not be completed successfully and information about the error will be in @p response.
        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#CLA_err_no_valid_json if the input request is not a valid JSON file.
        <li>#CLA_err_schema_validation or #CST_err_schema_validation if the schema validation has failed.
        </ul>
    */
    extern CLA0CLASSIFICATION_API int CLA_save_classification_objects(
        const char* request,    /**< (I) The inputted JSON request string. */
        char**      response    /**< (OF) The information on saved objects in JSON string format. */
    );


    /**
        Retrieves the classification objects, with all its values for the given classification object IDs. <br/>
        The schema applied for the Json request is GetClassificationObjects_Request.schema.json. <br/>

        @note An error will be returned if the operation could not be completed successfully and information about the error will be in @p response.
        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#CLA_err_no_valid_json if the input request is not a valid JSON file.
        <li>#CLA_err_schema_validation or #CST_err_schema_validation if the schema validation has failed.
        </ul>
    */
    extern CLA0CLASSIFICATION_API int CLA_get_classification_objects(
        const char* request,    /**< (I) The inputted JSON request string. */
        char**      response    /**< (OF) Complete details about requested classification objects in JSON string format. */
    );


    /**
        Deletes classification objects for the given classification object ids.<br/>
        The schema applied for the Json request is GetClassificationObjects_Request.schema.json. <br/>

        @note An error will be returned if the operation could not be completed successfully and information about the error will be in @p response.
        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#CLA_err_no_valid_json if the input request is not a valid JSON file.
        <li>#CLA_err_schema_validation or #CST_err_schema_validation if the schema validation has failed.
        </ul>
    */
    extern CLA0CLASSIFICATION_API int CLA_delete_classification_objects(
        const char* request,    /**< (I) The inputted JSON request string. */
        char**      response    /**< (OF) Uids of deleted classification objects in JSON string format. */
    );


    /**
        Searches classification objects for the Library focused classification "search" request.  <br/>
        The schema applied for the Json request is SearchClassificationObjects_Request.schema.json <br/>

        @note An error will be returned if the operation could not be completed successfully and information about the error will be in @p response.
        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#CLA_err_no_valid_json if the input request is not a valid JSON file.
        <li>#CLA_err_schema_validation or #CST_err_schema_validation if the schema validation has failed.
        </ul>
    */
    extern CLA0CLASSIFICATION_API int CLA_search_classification_objects(
        const char* request,    /**< (I) The JSON request string. */
        char**      response    /**< (OF) The retrieved classification objects with ico information. */
    );


    /**
        Retrieves the node descriptor JSON for the input JSON request carrying Node IDs. <br/>
        The schema applied for the Json request is Classification_Get_ClassDescriptor_Request.schema.json <br/>

        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#CLA_err_no_valid_json if the input request is not a valid JSON file.
        <li>#CLA_err_schema_validation or #CST_err_schema_validation if the schema validation has failed.
        </ul>
    */
    CLA0CLASSIFICATION_API int CLA_get_class_descriptor(
        const char* theRequest,     /**< (I) JSON request. */
        char** theResponse          /**< (OF) node descriptor JSON. */
    );


    
     /**
        Update status of an Classification Defination for given Classification IDs <br/>
        The schema applied for the Json request is Classification_SetStatusRequest_advanced.schema.json <br/>
        
        @note An error will be returned if the operation could not be completed successfully and information about the error will be in @p response
        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#CLA_err_no_valid_json if the input request is not a valid JSON file.
        <li>#CLA_err_schema_validation or #CST_err_schema_validation if the schema validation has failed.
        </ul>
    */
    CLA0CLASSIFICATION_API int CLA_update_classification_definitions_status(
        const char* theRequest, /**< (I) JSON request. */
        char** theResponse      /**< (OF) status of classification definations in JSON format. */
    );


#ifdef __cplusplus
}
#endif

/** @} */

#include <Cla0classification/libcla0classification_undef.h>
#endif
