/* @<COPYRIGHT> @
**==================================================
** Copyright 2020.
** Siemens Product Lifecycle Management Software Inc.
** All Rights Reserved.
**==================================================
**Copyright 2022 Siemens Digital Industries Software
*/

/**
    @file

    This file contains ITK Functions declaration for Failure Mode Effect Analysis module.
*/

#ifndef QFM0FMEAREALIZATION_H
#define QFM0FMEAREALIZATION_H

#include <unidefs.h>
#include <epm/epm.h>
#include <vector>
#include <string>

#include <Qfm0FMEARealization/libQfm0FMEARealization_exports.h>

#ifdef __cplusplus
extern "C"
{
#endif

    /**
     * An enumeration indicating whether the sorting needs to be performed in ascending
     * or descending order.
     */
    typedef enum QFM_sort_direction_e
    {
        QFM_sort_asc,
        QFM_sort_desc
    } QFM_sort_direction_t;

    /**
     * The search criteria to perform the search.
     */
    typedef struct QFM_search_criteria_s
    {
        char* key;
        char* value;
        QFM_search_criteria_s()
        {
            key = NULL;
            value = NULL;
        }
        ~QFM_search_criteria_s()
        {
            delete[] key;
            delete[] value;
        }
    } QFM_search_criteria_t;

    /**
     * The criteria to use to sort the results.
     */
    typedef struct QFM_search_sort_criteria_s
    {
        char* field_name;
        QFM_sort_direction_t sort_direction;
        QFM_search_sort_criteria_s()
        {
            field_name = NULL;
            sort_direction = QFM_sort_asc;
        }
        ~QFM_search_sort_criteria_s()
        {
            delete[] field_name;
        }
    } QFM_search_sort_criteria_t;

    /**
     * A structure containing cursor.
     */
    typedef struct QFM_search_cursor_s
    {
        int start_index;
        int end_index;
        bool start_reached;
        bool end_reached;
        QFM_search_cursor_s()
        {
            start_index = 0;
            end_index = 0;
            start_reached = true;
            end_reached = true;
        }
    } QFM_search_cursor_t;

    /**
        Strucrture containing input search criteria.
    */
    typedef struct QFM_search_input_s
    {
        int num_search_criteria;
        QFM_search_criteria_t* search_criteria;
        QFM_search_cursor_t cursor;
        int max_to_return;
        int max_to_load;
        int num_search_sort_criteria;
        QFM_search_sort_criteria_t* search_sort_criteria;
        QFM_search_input_s()
        {
            num_search_criteria = 0;
            search_criteria = NULL;
            max_to_return = 0;
            max_to_load = 0;
            num_search_sort_criteria = 0;
            search_sort_criteria = NULL;
        }
        ~QFM_search_input_s()
        {
            delete[] search_criteria;
            delete[] search_sort_criteria;
        }
    } QFM_search_input_t;

    /**
     * An enumeration indicating objects difference, whether the object is added, removed or modified.
     */
    typedef enum QFM_object_difference_e
    {
        QFM_object_difference_none,
        QFM_object_meta_modified,
        QFM_object_only_in_target,
        QFM_object_missing_in_target,
        QFM_object_structure_modified,
        QFM_object_meta_and_structure_modified
    } QFM_object_difference_t;

    /**
     * The structure containing FMEA Object and its difference with respective to another FMEA structure.
     */
    typedef struct QFM_fmea_object_compare_result_s
    {
        tag_t fmea_object;
        QFM_object_difference_t difference;
        bool hasNonAlignedChild;
        QFM_fmea_object_compare_result_s()
        {
            fmea_object = NULLTAG;
            difference = QFM_object_difference_none;
            hasNonAlignedChild = false;
        }
    } QFM_fmea_object_compare_result_t;

    /**
        Strucrture containing compare result of target FMEA structure with respective to source FMEA structure.
    */
    typedef struct QFM_fmea_structure_compare_result_s
    {
        int total_found;
        int total_loaded;
        int num_compare_results;
        QFM_fmea_object_compare_result_t* compare_results;
        QFM_search_cursor_t cursor;
        QFM_fmea_structure_compare_result_s()
        {
            total_found = 0;
            total_loaded = 0;
            num_compare_results = 0;
            compare_results = NULL;
        }
        ~QFM_fmea_structure_compare_result_s()
        {
            delete[] compare_results;
        }
    } QFM_fmea_structure_compare_result_t;

    /**
        Strucrture contains the output of compare FMEA strcuture operation.
    */
    typedef struct QFM_compare_fmea_structure_output_s
    {
        tag_t fmea_compare_context_object;
        int compare_failed_objects_count;
        tag_t* compare_failed_objects;
        QFM_compare_fmea_structure_output_s()
        {
            fmea_compare_context_object = NULLTAG;
            compare_failed_objects = NULL;
            compare_failed_objects_count = 0;
        }
        ~QFM_compare_fmea_structure_output_s()
        {
            delete[] compare_failed_objects;
        }
    } QFM_compare_fmea_structure_output_t;

    typedef struct QFM_copied_new_object_s
    {
        tag_t source_object;
        tag_t new_object;
        QFM_copied_new_object_s()
        {
            source_object = NULLTAG;
            new_object = NULLTAG;
        }
    } QFM_copied_new_object_t;

    typedef struct QFM_copy_fmea_object_output_s
    {
        int n_copied_new_objects;
        QFM_copied_new_object_t* copied_new_objects;
        int n_created_objects;
        tag_t* created_objects;
        int n_updated_objects;
        tag_t* updated_objects;
        QFM_copy_fmea_object_output_s()
        {
            n_copied_new_objects = 0;
            copied_new_objects = nullptr;
            n_created_objects = 0;
            created_objects = nullptr;
            n_updated_objects = 0;
            updated_objects = nullptr;
        }
        ~QFM_copy_fmea_object_output_s()
        {
            delete[] copied_new_objects;
            delete[] created_objects;
            delete[] updated_objects;
        }
    } QFM_copy_fmea_object_output_t;

    /**
        Generates Failure Mode Effect Analysis(FMEA) structure from @p source_object.
        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#QFM0QCFMEA_invalid_fmea_structure_source_object on The source object is invalid. The supported types are: "ItemRevision", "BOMLine" and "Awb0Element".
        <li>#QFM0QCFMEA_invalid_product_context on The product context is invalid. The supported type is "Awb0ProductContextInfo" object.
        <li>#QFM0QCFMEA_invalid_root_node_input on The provided input is invalid to create Failure Mode Effect Analysis Root Node (Qfm0FMEANode) object.
        </ul>
    */
    extern QFM0FMEAREALIZATION_API int QFM0FMEAREALIZATION_generate_fmea_structure(
        tag_t source_object, /**< (I) The Source Structure Object. */
        tag_t product_context, /**< (I) The Product Context Object of Source Structure. */
        tag_t root_node_create_input, /**< (I) The Create Input Object of Root Node Object. */
        int* created_objects_count, /**< (O) The number of objects created. */
        tag_t** created_objects /**< (OF) The list of created objects. */
    );

    /**
        Generates Failure Mode Effect Analysis(FMEA) structure from @p source_object.
        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#QFM0QCFMEA_invalid_fmea_structure_source_object on The source object is invalid. The supported types are: "ItemRevision", "BOMLine" and "Awb0Element".
        <li>#QFM0QCFMEA_invalid_product_context on The product context is invalid. The supported type is "Awb0ProductContextInfo" object.
        <li>#QFM0QCFMEA_invalid_root_node_input on The provided input is invalid to create Failure Mode Effect Analysis Root Node (Qfm0FMEANode) object.
        <li>#QFM0QCFMEA_invalid_link_type_input on The provided input is invalid. The supported types are: "Hard", "Soft", "No".
        </ul>
    */
    extern QFM0FMEAREALIZATION_API int QFM0FMEAREALIZATION_generate_fmea_structure3(
        tag_t source_object, /**< (I) The Source Structure Object. */
        tag_t product_context, /**< (I) The Product Context Object of Source Structure. */
        tag_t root_node_create_input, /**< (I) The Create Input Object of Root Node Object. */
        tag_t revisionRule, /**< (I) Revision rule which used to generate FMEA structure from Item structure */
        tag_t variantRule, /**< (I) variant rule which used to generate FMEA structure from Item structure */
        tag_t closureRule, /**< (I) closure rule which used to generate FMEA structure from Item structure */
        std::vector<tag_t> effectivityRevisionConf, /**< (I) Effectivity revision configurations which used to generate FMEA structure from Item structure */
        std::string linkType, /**< (I) The link type in between item structure and FMEA node object. */
        int* created_objects_count, /**< (O) The number of objects created. */
        tag_t** created_objects /**< (OF) The list of created objects. */
    );

    /**
        Rebase Failure Mode Effect Analysis(FMEA) structure to the @p source_object.
        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#QFM0QCFMEA_invalid_fmea_structure_source_object on The source object is invalid. The supported types are: "ItemRevision", "BOMLine" and "Awb0Element".
        <li>#QFM0QCFMEA_invalid_target_system_element on The target system element is invalid. The supported type is "Qfm0SystemElement" object.
        <li>#QFM0QCFMEA_not_associated_with_source_structure on The target system element is not associated with the source structure.
        <li>#QFM0QCFMEA_not_associated_with_source_object on The target system element is not associated with the source object.
        <li>#QFM0QCFMEA_associated_with_multiple_source_structures on The target system element is associated with multiple source structures.
        <li>#QFM0QCFMEA_invalid_product_context on The product context is invalid. The supported type is "Awb0ProductContextInfo" object.
        </ul>
    */
    extern QFM0FMEAREALIZATION_API int QFM0FMEAREALIZATION_rebase_fmea_structure(
        tag_t target_system_element, /**< (I) The Target System Element Object. */
        tag_t source_object, /**< (I) The Source Structure Object. */
        tag_t product_context, /**< (I) The Product Context Object of Source Structure. */
        int* created_objects_count, /**< (O) The number of objects created. */
        tag_t** created_objects, /**< (OF) The list of created objects. */
        int* updated_objects_count, /**< (O) The number of updated created. */
        tag_t** updated_objects /**< (OF) The list of updated objects. */
    );

    /**
        This workflow handler validate type of object submitted to workflow.
        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#QFM0QCFMEA_wrong_type_of_selected_object on The selected object type is not expected.
        </ul>
    */
    extern QFM0FMEAREALIZATION_API EPM_decision_t QFM0FMEAREALIZATION_validate_for_class(
        EPM_rule_message_t msg /**< (I) Message(msg) containing EPM Task */
    );

    /**
        This workflow action handler release Failure Mode Effect Analysis(FMEA) structure which is under @p root_node.
        @returns
        <ul>
        <li>#ITK_ok on success.
        </ul>
    */
    extern QFM0FMEAREALIZATION_API int QFM0FMEAREALIZATION_release_fmea_structure(
        EPM_action_message_t msg /**< (I) EPM action data */
    );

    /**
        Create variant of master fmea @p master_fmea_tag.
        @returns
        <ul>
        <li>#ITK_ok on success.
        </ul>
    */
    extern QFM0FMEAREALIZATION_API int QFM_create_variant_FMEA(
        const tag_t master_fmea_tag, /**< (I) Master FMEA Node Tag.*/
        const tag_t variant_fmea_create_input, /**< (I) Create Input for variant FMEA Node.*/
        const unsigned int n_system_elements, /**< (I) Number of System Elements.*/
        tag_t* system_elements, /**< (I) n_system_elements System Elements (Qfm0SystemElement) whose variant needs to be created.*/
        tag_t* variant_fmea_tag, /**< (O) Variant FMEA Node Tag.*/
        int* n_skiped_object_list, /**< (O) The size of skiped object list */
        tag_t** skiped_object_list, /**< (OF) n_skiped_object_list The list of created objects */
        int* n_created_object_list, /**< (O) The size of created object list */
        tag_t** created_object_list, /**< (OF) n_created_object_list The list of created objects */
        char** logFilePath /**< (OF) log file path */
    );

    /**
        Compare Failure Mode Effect Analysis(FMEA) structure to the @p source_fmea_node.
        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#QFM0QCFMEA_invalid_source_fmea_root_node on The source FMEA root node object is invalid. The supported type is "Qfm0FMEANode" object.
        <li>#QFM0QCFMEA_invalid_target_fmea_root_node on The target FMEA root node object is invalid. The supported type is "Qfm0FMEANode" object.
        </ul>
    */
    extern QFM0FMEAREALIZATION_API int QFM_compare_fmea_structure(
        tag_t source_fmea_node, /**< (I) The FMEA Root Node object of source FMEA structure. */
        tag_t target_fmea_node, /**< (I) The FMEA Root Node object of target FMEA structure. */
        bool use_latest_revision, /**< (I) Indicate whether to use the latest revision of source FMEA structure objects. */
        QFM_compare_fmea_structure_output_t* output /**< (O) The output of compare FMEA strcuture operation. */
    );

    /**
        Gets the Failure Mode Effect Analysis(FMEA) structure compare result with
        respective to the @p source_fmea_node.
        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#QFM0QCFMEA_invalid_source_fmea_root_node on The source FMEA root node object is invalid. The supported type is "Qfm0FMEANode" object.
        <li>#QFM0QCFMEA_invalid_target_fmea_root_node on The target FMEA root node object is invalid. The supported type is "Qfm0FMEANode" object.
        <li>#QFM0QCFMEA_invalid_focus_fmea_object on The focus FMEA object is invalid. The focus object is not a part of source or target FMEA structure.
        </ul>
    */
    extern QFM0FMEAREALIZATION_API int QFM_get_fmea_structure_compare_result(
        tag_t source_fmea_node, /**< (I) The FMEA Root Node object of source FMEA structure. */
        tag_t target_fmea_node, /**< (I) The FMEA Root Node object of target FMEA structure. */
        tag_t focus_object, /**< (I) The Object from FMEA structure to get compare result of its underline objects. */
        bool use_latest_revision, /**< (I) Indicate whether to use the latest revision of source FMEA structure objects. */
        const QFM_search_input_t* search_input, /**< (I) The search input containing search criteria. */
        QFM_fmea_structure_compare_result_t* result /**< (O) The compare result of target FMEA structure with respective to source FMEA structure. */
    );

    /**
        Align Failure Mode Effect Analysis(FMEA) structure with the @p source_fmea_node.
        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#QFM0QCFMEA_align_fmea_structure_source_or_target_is_null on The provided source or target FMEA Node for Align FMEA structure is null.
        <li>#QFM0QCFMEA_source_fmea_node_invalid_type on The source FMEA root node object is invalid. The supported type is "Qfm0FMEANode" object.
        <li>#QFM0QCFMEA_target_fmea_node_invalid_type on The target FMEA root node object is invalid. The supported type is "Qfm0FMEANode" object.
        <li>#QFM0QCFMEA_selected_object_not_part_of_src_or_terget_fmea on The selected object is invalid as it is not a part of Source or Target FMEA.
        </ul>
    */
    extern QFM0FMEAREALIZATION_API int QFM_align_fmea_structure(
        tag_t source_fmea_node, /**< (I) The FMEA Root Node object of source FMEA structure. */
        tag_t target_fmea_node, /**< (I) The FMEA Root Node object of target FMEA structure. */
        const unsigned int n_selected_objects, /**< (I) Number of Selected Objects.*/
        tag_t* selected_objects, /**< (I) n_selected_objects Selected Objects for Aligning.*/
        int* n_skiped_object_list, /**< (O) The size of skiped object list */
        tag_t** skiped_object_list, /**< (OF) n_skiped_object_list The list of created objects */
        int* n_created_object_list, /**< (O) The size of created object list */
        tag_t** created_object_list, /**< (OF) n_created_object_list The list of created objects */
        int* n_updated_object_list, /**< (O) The size of updated object list */
        tag_t** updated_object_list, /**< (OF) n_updated_object_list The list of updated objects */
        int* n_deleted_object_list, /**< (O) The size of deleted object list */
        tag_t** deleted_object_list, /**< (OF) n_deleted_object_list The list of deleted objects */
        char** logFilePath /**< (OF) log file path */
    );

    /**
        Compare Failure Mode Effect Analysis(FMEA) selected object to the @p source selected object.
        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#QFM0QCFMEA_invalid_source_fmea_root_node on The source FMEA root node object is invalid. The supported type is "Qfm0FMEANode" object.
        <li>#QFM0QCFMEA_invalid_target_fmea_root_node on The target FMEA root node object is invalid. The supported type is "Qfm0FMEANode" object.
        </ul>
    */
    extern QFM0FMEAREALIZATION_API int QFM_compare_fmea_sub_structure(
        tag_t source_fmea_node, /**< (I) The FMEA Root Node object of source FMEA structure. */
        tag_t target_fmea_node, /**< (I) The FMEA Root Node object of target FMEA structure. */
        bool use_latest_revision, /**< (I) Indicate whether to use the latest revision of source FMEA structure objects. */
        int n_selected_objects, /**< (I) Number of Selected Objects.. */
        const tag_t* selected_objects, /**< (I) The objects selected for compare. */
        QFM_compare_fmea_structure_output_t* output /**< (OF) The output of compare FMEA strcuture operation. */
    );

    /**
        Ccopy selected FMEA objects to the @p target object.
        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#QFM0QCFMEA_invalid_object_for_copy_fmea_object on The selected objects is invalid for copy fmea object operation. The supported types are Qfm0SystemElement, Qfm0FunctionElement, Qfm0FailureElement or Qam0QualityAction.
        <li>#QFM0QCFMEA_invalid_related_object_for_copy_fmea_object on The target object is invalid for copy fmea object operation.
        <li>#QFM0QCFMEA_invalid_property_or_relation_for_copy_fmea_object on The property or relation is invalid property or relation provided to link copied fmea object with related object.
        <li>#QFM0QCFMEA_copy_type_is_not_allowed on The copy type realize is not allowed when copied in to different FMEA structure.
        </ul>
    */
    extern QFM0FMEAREALIZATION_API int QFM_copy_fmea_object(
        const int n_copied_src_object,
        const tag_t* copied_src_objects,
        const tag_t new_target_object,
        const bool is_copy_as_realize,
        const char* property_or_relation_name,
        const bool is_target_object_primary,
        QFM_copy_fmea_object_output_t* copy_fmea_object_output );

     /**
        Sync Realized FMEA Objects
        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#QFM0QCFMEA_invalid_source_object_for_sync_operation on Invalid source object for sync operation. The supported types are Qfm0SystemElement, Qfm0FunctionElement, Qfm0FailureElement or Qam0QualityAction.
        <li>#QFM0QCFMEA_invalid_target_object_for_sync_operation on Invalid target object for sync operation. The supported types are Qfm0SystemElement, Qfm0FunctionElement, Qfm0FailureElement or Qam0QualityAction.
        <li>#QFM0QCFMEA_invalid_property_list_for_sync_operation Invalid property list for sync operation.
        </ul>
    */
    extern QFM0FMEAREALIZATION_API int QFM_sync_realized_fmea_objects(
        tag_t source_object,
        const int n_realized_target_object,
        tag_t* realized_target_objects,
        const int n_properties,
        char** propertyList,
        int* n_updated_objects,
        tag_t** updated_objects,
        int* n_updated_properties,
        char*** updated_propertyList );

#ifdef __cplusplus
}
#endif

#include <Qfm0FMEARealization/libQfm0FMEARealization_undef.h>
#endif
