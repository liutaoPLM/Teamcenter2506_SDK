/**
    @file

    This file contains ITK Functions declaration for FMEA functionality.
*/
#ifndef QFM0_QCFMEA_H
#define QFM0_QCFMEA_H

#include <unidefs.h>
#include <Qfm0qcfmea/libqfm0qcfmea_exports.h>

#ifdef __cplusplus
extern "C"
{
#endif

    /**
     * The structure for cause effect structure.
     */
    typedef struct QFM_cause_effect_s
    {
        tag_t failureMode; /**< Failure object */
        int n_failureList; /**< Number of Failure object */
        tag_t* failureList; /**< List of failure object */
        const char* relationName; /**< Relation object between Failure */

        QFM_cause_effect_s()
        {
            failureMode = (tag_t)0;
            n_failureList = 0;
            failureList = NULL;
            relationName = NULL;
        }
    } QFM_cause_effect_t;

    /**
     * The structure for cause effect structure.
     */
    typedef struct QFM_higher_lower_level_function_s
    {
        tag_t functionElement;
        int n_functionList;
        tag_t* functionList;
        const char* relationName;

        QFM_higher_lower_level_function_s()
        {
            functionElement = (tag_t)0;
            n_functionList = 0;
            functionList = NULL;
            relationName = NULL;
        }
    } QFM_higher_lower_level_function_t;

    /**
     Adds Cause/Effect to Failures
     @returns
     <ul>
     <li>#ITK_ok on success
     <li>#ITK_internal_error if @p cause_effect_input is NULL.
     <li>Possibly other errors.
     </ul>
    */

    extern QFM0QCFMEA_API int QFM0_add_cause_effect(
        QFM_cause_effect_t* cause_effect_input, /**< (I)  Input structure for adding cause and effect. */
        int* n_created_relations, /**< (O)  Number of created relations. */
        tag_t** created_relations,  /**< (OF) n_created_relations Created relations. */
        int** statuses, /**< (OF) n_failureList from he statuses for the deletion of each object.
                        <br/>It will be #ITK_ok on success. */
        char*** error_messages /**< (OF) n_failureList from Error messages list for errors that might have occurred during the creation of each Item.
                                                    <br/>The array is packed, which means that the memory is to be deallocated by calling #MEM_free on the container.*/
    );

    /**
     Removes Cause/Effect to Failures
     @returns
     <ul>
     <li>#ITK_ok on success
     <li>Possibly other errors.
     </ul>
    */
    extern QFM0QCFMEA_API int QFM0_remove_cause_effect(
        QFM_cause_effect_t* cause_effect_input,             /**< (I)  Input structure for removing cause and effect. **/
        int* n_deleted_objects,                             /**< (O)  Number of deleted objects. */
        tag_t** deleted_objects,                            /**< (OF) List of Deleted objects. */
        int** statuses,                                     /**< (OF) n_failureList from The statuses for the deletion of each object.
                                                            <br/>It will be #ITK_ok on success. */
        char*** error_messages                              /**< (OF) n_failureList from  Error messages List for errors that might have occurred during the creation of each Item.
                                                            <br/>The array is packed, which means that the memory is to be deallocated by calling #MEM_free on the container.*/
    );

    /**
     Adds higher/lower level function element
     @returns
     <ul>
     <li>#ITK_ok on success
     <li>#ITK_internal_error if @p higher_lower_level_function is NULL.
     <li>Possibly other errors.
     </ul>
    */

    extern QFM0QCFMEA_API int QFM0_add_Higher_Lower_Level_Function(
        QFM_higher_lower_level_function_t* higher_lower_level_function,   /**< (I)  Input structure for adding Next Higher (Qfm0CalledBy) and lower (Qfm0Calling) level Function. **/
        int* n_created_relations,                                               /**< (O)  Number of created relations. */
        tag_t** created_relations,                                              /**< (OF) List of created relations. */
        int** statuses,                                                         /**< (OF) n_failureList from The statuses for the deletion of each object.
                                                                                    <br/>It will be #ITK_ok on success. */
        char*** error_messages                                                  /**< (OF) n_failureList from Error message List for errors that might have occurred during the creation of each Item.
                                                                                    <br/>The array is packed, which means that the memory is to be deallocated by calling #MEM_free on the container.*/
    );

    /**
     Remove Higher or Lower Function
     @returns
     <ul>
     <li>#ITK_ok on success
     <li>#ITK_internal_error if @p higher_lower_level_function is NULL.
     <li>Possibly other errors.
     </ul>
    */

    extern QFM0QCFMEA_API int QFM0_remove_Higher_Lower_Level_Function(
        QFM_higher_lower_level_function_t* higher_lower_level_function, /**< (I)  Input structure for removing Next Higher (Qfm0CalledBy) and lower (Qfm0Calling) level Function. **/
        int* n_deleted_objects,                                               /**< (O)  Number of deleted objects. */
        tag_t** deleted_objects,                                              /**< (OF) Deleted_objects. */
        int** statuses,                                                       /**< (OF) n_failureList from causeEffectList The statuses for the deletion of each object.
                                                                                    <br/>It will be #ITK_ok on success. */
        char*** error_messages                                                /**< (OF) n_failureList from cause_effect_list Error messages for errors that might have occurred during the creation of each Item.
                                                                                    <br/>The array is packed, which means that the memory is to be deallocated by calling #MEM_free on the container.*/
    );

    /**
     Creates and Add Failure Risk to Failures
     @returns
     <ul>
     <li>#ITK_ok on success
     <li>#ITK_internal_error if @p failure cause is NULL.
     <li>Possibly other errors.
     </ul>
    */
    extern QFM0QCFMEA_API int evaluateFailureRisk(
        int n_failureCauses,        /**< (I)  Number of Failure Causes. **/
        tag_t** failure_causes,     /**< (I)  Failure Causes. **/
        int* n_updated_object, /**< (O)  Number of Updated Objects. **/
        tag_t** updated_object,     /**< (OF)  List of Updated Objects. **/
        int* n_created_objects,     /**< (O)  Number of Created Objects. **/
        tag_t** created_objects     /**< (OF)  List of Created Objects. **/
    );

    /**
     Imports MSR File
     @returns
     <ul>
     <li>#ITK_ok on success.
     <li>#EMH_QFM0QCFMEA_error_base if @p msr_file_path is invalid.
     <li>#ITK_internal_error if @p fmeaGuideline is NULL.
      <li>Possibly other errors.
     </ul>
    */

    extern QFM0QCFMEA_API int QFM_import_MSRFMEA(
        const char* msr_file_path,      /**< (I)  MSRFMEA file path. */
        const char* msr_file_name,      /**< (I)  MSRFMEA file name. */
        const char* transfermode_name,  /**< (I)  Import PLMXML transfer mode name. */
        const tag_t* fmea_guideline,    /**< (I)  FMEA Guideline Object for newly created FMEA. */
        tag_t* imported_fmea_node       /**< (OF) imported FMEA Node Tag. */
    );

    /**
        Deletes FMEA objects with its child objects in bulk.
        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#ITK_internal_error if @p n_fmeaObjects is zero or a negative number.
        <li>#ITK_internal_error if @p fmeaObjects is NULL.
        <li>Possibly other errors.
        </ul>
    */
    extern QFM0QCFMEA_API int QFM_bulk_delete_FMEA_objects_with_error_details(
        const int n_fmea_objects, /**< (I)  Number of FMEA objects. */
        const tag_t* fmeaObjects,       /**< (I)  n_fmeaObjects FMEA objects. */
        int* n_deletedObjects,          /**< (O)  Number of deleted objects. */
        tag_t** deletedObjects,         /**< (OF) deleted objects. */
        int** statuses,                 /**< (OF) n_fmeaObjects The statuses for the deletion of each object.
                                                <br/>It will be #ITK_ok on success. */
        char*** error_messages          /**< (OF) n_fmeaObjects Error messages for errors that might have occurred during the creation of each Item.
                                                <br/>The array is packed, which means that the memory is to be deallocated by calling #MEM_free on the container.*/
    );

    /**
        Deletes FMEA objects with its child objects in bulk.
        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#ITK_internal_error if @p n_fmea_objects is zero or a negative number.
        <li>#ITK_internal_error if @p fmea_objects is NULL.
        <li>Possibly other errors.
        </ul>
    */
    extern QFM0QCFMEA_API int QFM_bulk_delete_fmea_objects(
        int n_fmea_objects,             /**< (I)  Number of FMEA objects. */
        const tag_t* fmea_objects,      /**< (I)  n_fmeaObjects FMEA objects. */
        int* n_deleted_objects,         /**< (OF) n_deleted_objects Deleted objects. */
        tag_t** deleted_objects,        /**< (OF) deleted objects. */
        int* n_updated_objects,         /**< (OF) updated objects. */
        tag_t** updated_objects,        /**< (OF) updated objects. */
        int** statuses,                 /**< (OF) n_fmeaObjects The statuses for the deletion of each object.
                                                <br/>It will be #ITK_ok on success. */
        char*** error_messages          /**< (OF) n_fmeaObjects Error messages for errors that might have occurred during the creation of each Item.
                                                <br/>The array is packed, which means that the memory is to be deallocated by calling #MEM_free on the container.*/
    );

    /**
        Checks failure tree size for input object and cascade severity values if tree is smaller.
        @returns
        <ul>
        <li>#ITK_ok on success.
        </ul>
    */
    extern QFM0QCFMEA_API int QFM_Check_Cascading_For_Async_Operation(
        tag_t& selected_object,         /**< (I) Object Tag for which cascading is initiated.*/
        int severity_value,             /**< (I) Severity Value .*/
        bool& isRunningSynchronously,   /**< (O) Operation is performed synchronous or Asynchronous */
        int* n_updated_object_list,     /**< (OF) n_updated_object_list The list of updated objects */
        tag_t** updated_object_list     /**< (OF) The list of updated objects */
    );

    /**
        Cascades severity values for failure tree.
        @returns
        <ul>
        <li>#ITK_ok on success.
        </ul>
    */
    extern QFM0QCFMEA_API int QFM_cascade_severity(
        tag_t& selected_object,         /**< (I) Object Tag for which cascading is initiated.*/
        int severity_value,             /**< (I) Severity Value .*/
        int* n_updated_object_list,     /**< (OF) The size of updated object list */
        tag_t** updated_object_list,    /**< (O) The list of updated objects */
        char** logFilePath              /**< (OF) log file path */
    );

#ifdef __cplusplus
}
#endif

#include <Qfm0qcfmea/libqfm0qcfmea_undef.h>

#endif
