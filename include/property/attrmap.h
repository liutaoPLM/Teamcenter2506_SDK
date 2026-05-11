/*==============================================================================
                Copyright (c) 2003-2005 UGS Corporation
                   Unpublished - All Rights Reserved
 ==============================================================================*/

/**
    @file

    ITK for Attribute-mapping
*/

/*  */

#ifndef ATTRMAP_H
#define ATTRMAP_H

#include <unidefs.h>
#include <tc/preferences.h>
#include <property/libproperty_exports.h>

/**
    @defgroup ATTRMAP Attribute Mapping
    @ingroup PROP
    @{
*/
typedef enum ATTRMAP_mapping_type_e
{
    ATTRMAP_unknown,                    /**< Mapping Type is unknown. */
    ATTRMAP_property,                   /**< Mapping Type is Property. */
    ATTRMAP_constant,                   /**< Mapping Type is Constant. */
    ATTRMAP_preference,                 /**< Mapping Type is Preference. */
    ATTRMAP_attribute,                  /**< Mapping Type is Attribute. */
    ATTRMAP_advanced_classification     /**< Mapping Type is Advanced Classification. */
} ATTRMAP_mapping_type_t;

#ifdef __cplusplus
extern "C"{
#endif

extern PROPERTY_API int ATTRMAP_init_module( void );

extern PROPERTY_API int ATTRMAP_refresh_mappings( void );

extern PROPERTY_API int ATTRMAP_in_test_mode(
    logical*            verdict     /**< (O) */
    );

extern PROPERTY_API int ATTRMAP_assert_in_test_mode(
    logical             state   /**< (I) */
    );

/**
Retrieves mappings defined within the context of @p dataset_type and @p item_type.
<br/>Any ICS_CREATE mappings are at the begining of the @p mappings array.
@returns
<ul>
<li>#ITK_ok on success
<li>#CXPOM_invalid_tag if the input @p obj is not NULLTAG and invalid.
</ul>
*/
extern PROPERTY_API int ATTRMAP_list_mappings(
    tag_t               obj,            /**< (I) Dataset (optional). <br/>If #NULLTAG, the supplied @p dataset_type and @p item_type
                                                 values are used. <br/>Otherwise, the supplied @p dataset_type and @p item_type values are overridden by
                                                 values deduced from the dataset object @p obj and its relations. */
    tag_t               dataset_type,   /**< (I) Dataset type context for mapping, can be NULLTAG indicating global context. */
    tag_t               item_type,      /**< (I) Item type context for mapping, can be NULLTAG indicating global context. */
    logical             exact,          /**< (I) If set to @c true, only mappings for exactly the supplied (or deduced) dataset type and item type combination are retrieved.
                                                 <br/>If set to @c false, the relevant more general mappings (e.g. the global ones) are also retrieved. */
    int*                num_mappings,   /**< (O) Number of mappings found */
    tag_t**             mappings        /**< (OF) num_mappings Array of mappings found */
    );

extern PROPERTY_API int ATTRMAP_list_all_mappings(
    int*                num_mappings,   /**< (O) */
    tag_t**             mappings        /**< (OF) num_mappings */
    );

/**
    Retrieves mapping with the given title, Dataset type scope and Item type scope.<br>
    For one-to-many mapping definitions, it is the first mapping defined sequentially in the imported mapping file.
*/
extern PROPERTY_API int ATTRMAP_find_mapping(
    const char*         title,          /**< (I) Mapping title */
    tag_t               dataset_type,   /**< (I) Dataset type scope */
    tag_t               item_type,      /**< (I) Item type scope */
    tag_t*              mapping         /**< (O) Found mapping */
    );

/**
    Retrieves all mappings defined with the given title, Dataset type scope and Item type scope.
    <br>For one-to-many mapping definitions, mappings[0] is the first mapping defined sequentially in the imported mapping file.
*/
extern PROPERTY_API int ATTRMAP_find_mappings(
    const char*         title,          /**< (I) Mapping title */
    tag_t               dataset_type,   /**< (I) Dataset type scope */
    tag_t               item_type,      /**< (I) Item type scope */
    int*                num_mappings,   /**< (O) Number of mappings found */
    tag_t**             mappings        /**< (OF) num_mappings Array of mappings found */
    );

extern PROPERTY_API int ATTRMAP_ask_mapping_attr_title(
    tag_t               mapping,    /**< (I) */
    char**              result      /**< (OF) */
    );

extern PROPERTY_API int ATTRMAP_ask_mapping_dataset_type(
    tag_t               mapping,    /**< (I) */
    tag_t*              result      /**< (O) */
    );

extern PROPERTY_API int ATTRMAP_ask_mapping_item_type(
    tag_t               mapping,    /**< (I) */
    tag_t*              result      /**< (O) */
    );

extern PROPERTY_API int ATTRMAP_ask_mapping_cad_master(
    tag_t               mapping,    /**< (I) */
    logical*            result      /**< (O) */
    );

extern PROPERTY_API int ATTRMAP_ask_mapping_iman_master(
    tag_t               mapping,    /**< (I) */
    logical*            result      /**< (O) */
    );

extern PROPERTY_API int ATTRMAP_ask_mapping_freezable(
    tag_t               mapping,    /**< (I) */
    logical*            result      /**< (O) */
    );

extern PROPERTY_API int ATTRMAP_ask_mapping_required(
    tag_t               mapping,    /**< (I) */
    logical*            result      /**< (O) */
    );

extern PROPERTY_API int ATTRMAP_ask_mapping_write_once(
    tag_t               mapping,    /**< (I) */
    logical*            result      /**< (O) */
    );

extern PROPERTY_API int ATTRMAP_ask_mapping_allow_null_value(
    tag_t               mapping,    /**< (I) */
    logical*            result      /**< (O) */
    );

extern PROPERTY_API int ATTRMAP_ask_mapping_description(
    tag_t               mapping,    /**< (I) */
    char**              result      /**< (OF) */
    );

extern PROPERTY_API int ATTRMAP_ask_mapping_default_value(
    tag_t               mapping,    /**< (I) */
    char**              result      /**< (OF) */
    );

extern PROPERTY_API int ATTRMAP_ask_mapping_map_type(
    tag_t                       mapping,    /**< (I) */
    ATTRMAP_mapping_type_t*     result      /**< (O) */
    );

/**
    Convenience function lumping together many of the above; of course if we
    ever extend the possible information then we'll need another call to get
    more.
*/
extern PROPERTY_API int ATTRMAP_ask_mapping_attr_all(
    tag_t                       mapping,        /**< (I) */
    char**                      title,          /**< (OF) */
    tag_t*                      dataset_type,   /**< (O) */
    tag_t*                      item_type,      /**< (O) */
    logical*                    cad_master,     /**< (O) */
    logical*                    iman_master,    /**< (O) */
    logical*                    freezable,      /**< (O) */
    logical*                    required,       /**< (O) */
    logical*                    write_once,     /**< (O) */
    char**                      description,    /**< (OF) */
    char**                      default_value,  /**< (OF) */
    ATTRMAP_mapping_type_t*     map_type        /**< (O) */
    );

extern PROPERTY_API int ATTRMAP_ask_mapping_whole_string(
    tag_t               mapping,    /**< (I) */
    char**              result      /**< (OF) */
    );

extern PROPERTY_API int ATTRMAP_ask_mapping_all_qualifiers(
    tag_t               mapping,    /**< (I) */
    char**              result      /**< (OF) */
    );

extern PROPERTY_API int ATTRMAP_ask_mapping_hard_coded(
    tag_t               mapping,    /**< (I) */
    logical*            result      /**< (O) */
    );

/**
    Uses the input @p dataset, @p item_rev, and the mapping string carried by the @p mapping_definition to resolve the mapping type,
    the owning object meant to be locked and saved and the object to update along with its relevant property. The @p item_rev is optional,
    if known, it can be used to speed up the evaluation.
    <br/>In most cases, @p object_to_update is the object to which @p property_name is attached; the one current exception is when the property
    is on a Form's data-file, when locking, the data-file itself is not enough to persuade the property to admit to being read-write - you have to lock the Form instead!
    <br/>Also, @p object_to_lock_for_save is usually the owning object and @p object_to_update is its associated object which is being updated.
    That is, @p object_to_update is an object owned by @p object_to_lock_for_save and so the in-memory updates performed on
    @p object_to_update can only be committed to the DB by doing an #AOM_save_with_extensions on @p object_to_lock_for_save.
    <br/>In other cases, @p object_to_update is the same as @p object_to_lock_for_save. It is for the caller to perform this check.

    @returns
    <ul>
    <li>#ITK_ok on success.
    <li>#ATTRMAP_cannot_find_related_object if the input @p item_rev fails to resolve to an object for the input mapping definition.
    <li>#ATTRMAP_bad_tag if the input @p mapping_definition is not valid.
    <li>Possibly other errors.
    </ul>
*/
extern PROPERTY_API int ATTRMAP_resolve_mapping2(
    tag_t                       dataset,                    /**< (I) The dataset to evaluate for the mapping. Can be a #NULLTAG. */
    tag_t                       mapping_definition,         /**< (I) The mapping definition used for evaluation. */
    tag_t                       item_rev,                   /**< (I) The item revision to evaluate for the mapping. Can be a #NULLTAG. */
    ATTRMAP_mapping_type_t*     mapping_type,               /**< (O) The mapping type. */
    tag_t*                      object_to_lock_for_save,    /**< (O) The owning object to be locked and undergo a save for committing updates to the DB. */
    tag_t*                      object_to_update,           /**< (O) The resolved object to update. */
    char**                      property_name               /**< (OF) The property to update on @p object_to_update. */
    );

/**
    Sometimes obj may be useful when finding a property-descriptor.
*/
extern PROPERTY_API int ATTRMAP_ask_propdesc(
    tag_t               obj,        /**< (I) */
    tag_t               mapping,    /**< (I) */
    tag_t*              propdesc    /**< (O) */
    );

/** @if DOX_IGNORE
    This function added for solving the UG/Manger Attr sync problem
    added the additional argument which is Item Revision tag.
    PR : 1099151
@endif */
extern PROPERTY_API int ATTRMAP_ask_propdesc_with_ir(
    tag_t               obj,            /**< (I) */
    tag_t               mapping,        /**< (I) */
    tag_t               itemRevTag,     /**< (I) */
    tag_t*              propdesc        /**< (O) */
    );

extern PROPERTY_API int ATTRMAP_ask_constant(
    tag_t               mapping,    /**< (I) */
    char**              value       /**< (OF) */
    );

extern PROPERTY_API int ATTRMAP_ask_preference(
    tag_t                           mapping,    /**< (I) */
    TC_preference_search_scope_t*   scope,      /**< (O) */
    char**                          name        /**< (OF) */
    );

#ifdef __cplusplus
}
#endif

/**
    Set-based version of #ATTRMAP_resolve_mapping2. Processing continues for all mappings, with partial errors returned.
    <br/>It returns five result arrays, where the first four are arrays of the same return values as #ATTRMAP_resolve_mapping2.
    The contents are not in the same order, however, as the input array of mappings.
    Instead they are sorted by @p objects_to_update. This allows the caller to be more efficient in refreshing
    and locking when there are multiple properties on the same object that have been mapped.
    The fifth array @p xref holds the indices into the input mappings array for each of the result arrays.
    This allows the caller to easily match the results arrays to the input mappings array.

    This function itself is generally more efficient than multiple calls to
    #ATTRMAP_resolve_mapping2. If there are many mappings that refer to attributes
    on the same object, the savings can be quite large.

    @returns
    <ul>
    <li>#ITK_ok on success.
    <li>#ATTRMAP_cannot_find_related_object if the input @p item_rev fails to resolve to an object for the input mapping definition.
    <li>#ATTRMAP_bad_tag if an entry of the input @p mapping_definitions is not valid.
    <li>Possibly other errors.
    </ul>
*/
extern PROPERTY_API int ATTRMAP_resolve_mappings2(
    tag_t                       dataset,                    /**< (I) The dataset to evaluate for the mapping. Can be a #NULLTAG. */
    int                         n_mappings,                 /**< (I) The number of mapping definitions to evaluate */
    const tag_t*                mapping_definitions,        /**< (I) n_mappings The mapping definitions used for evaluation. */
    tag_t                       item_rev,                   /**< (I) The item revision to evaluate for the mapping. Can be a #NULLTAG. */
    ATTRMAP_mapping_type_t**    mapping_types,              /**< (OF) n_mappings The mapping types. */
    tag_t**                     objects_to_lock_for_save,   /**< (OF) n_mappings The owning objects to be locked and undergo a save for committing updates to the DB. */
    tag_t**                     objects_to_update,          /**< (OF) n_mappings The resolved objects to update. */
    char***                     property_names,             /**< (OF) n_mappings The names of the property to update on @p objects_to_update.
                                                            <br/> An empty string is returned if the property failed to evaluate. This string array is packed and should be freed by caller by calling MEM_free on the container only */
    int**                       error_codes,                /**< (OF) n_mappings The failure code returned for each mapping. */
    char***                     error_messages,             /**< (OF) n_mappings The failure message returned for each mapping.
                                                            <br/> An empty string is returned if there was no error. This string array is packed and should be freed by caller by calling MEM_free on the container only */
    int**                       xref                        /**< (OF) n_mappings The index into the input mappings array of the corresponding result arrays*/
    );

/** @} */

#include <property/libproperty_undef.h>
#endif
