/*==================================================================================================

                    Copyright (c) 2005 UGS Corporation
                     Unpublished - All rights reserved

====================================================================================================
File description:

            Header file for public ITK functions dealing with assembly 
            arrangements.

====================================================================================================
   Date      Name                    Description of Change
14-Oct-2003  scottb                  Support for assembly arrangements
21-Oct-2003  scottb                  changes to create - add base arrangement attribute
03-Dec-2003  scottb                  continue implementation
06-Oct-2004  scottb                  modify create method
08-Oct-2004  scottb                  fix extern declarations
18-Oct-2004  scottb                  add non-default arrangements function
04-Nov-2004  scottb                  fix destroy, other methods
03-Dec-2004  pugel                   fixes for itk roitines
14-Jan-2005  scottb                  add ask_has_arrangements function
04-Nov-2005  scottb                  clean-up, comments
$HISTORY$
==================================================================================================*/

#ifndef ARR_H_INCLUDED
#define ARR_H_INCLUDED

#include <ps/ps_errors.h>
#include <ps/ps_tokens.h>
#include <unidefs.h>
#include <ps/libps_exports.h>

/**
    @defgroup ARR Assembly Arrangements
    @ingroup PS
    
    Assembly Arrangement related functions
    @{
*/

#define ARR_external_uid_size_c         128

#ifdef __cplusplus
    extern "C"{
#endif

/**
    Creates a new Assembly Arrangement and attaches it to the input BOM View revision.

    @returns
    <ul>
    <li>#ITK_ok on success
    <li>#GRM_exceeding_secondary_cardinality if adding the newArrangement with the indicated relation would violate GRM rules
    <li>#GRM_relationship_not_allowed if @p bvr is not a BOM View Revision
    <li>#PS_invalid_bvr if @p bvr is NULLTAG or an invalid Teamcenter object
    <li>#POM_attr_null_forbidden if @p name is a null pointer or an empty string
    </ul>
 */
extern PS_API int ARR_create_assembly_arrangement (
    const tag_t bvr,            /**< (I) The BOM View revision */ 
    const logical is_default,   /**< (I) Indicates if the new Arrangement will be the default */ 
    const char *name,           /**< (I) Name of the new Arrangement */ 
    const char *description,    /**< (I) Description of the new Arrangement - this may be a null pointer or an empty string */ 
    const char *external_uid,   /**< (I) An external identifying string for the Arrangement.  
                                     <br/>The value should be a string that uniquely identifies this Arrangement within its owning assembly.  
                                     <br/>If a null pointer or empty string is provided, the Arrangement name @p name will be used as the external UID. */ 
    tag_t *arrangement          /**< (O) The newly created Arrangement */
    );

/**
    Creates a new Assembly Arrangement and attaches it to the input BOM View revision.

    @returns
    <ul>
    <li>#ITK_ok on success
    <li>#GRM_exceeding_secondary_cardinality if adding the newArrangement with the indicated relation would violate GRM rules
    <li>#GRM_relationship_not_allowed if @p bvr is not a BOM View Revision
    <li>#PS_invalid_bvr if @p bvr is NULLTAG or an invalid Teamcenter object
    <li>#POM_attr_null_forbidden if @p name is a null pointer or an empty string
    </ul>
 */
extern PS_API int ARR_create_assembly_arrangement_with_relations (
    const tag_t bvr,            /**< (I) The BOM View revision to which the new Arrangement will be attached */ 
    const logical is_default,   /**< (I) Indicates if the new Arrangement will be the default Arrangement. */ 
    const logical is_as_saved,  /**< (I) Indicates if the new Arrangement will be the as-saved Arrangement. */
    const char *name,           /**< (I) Name of the new Arrangement.  This cannot be a null pointer or an empty string.  */ 
    const char *description,    /**< (I) Description of the new Arrangement.  This can be a null pointer or an empty string. */ 
    const char *external_uid,   /**< (I) An external identifying string for the Arrangement.  
                                     <br/>The value should be a string that uniquely identifies this Arrangement within its owning assembly.  
                                     <br/>If a null pointer or empty string is provided, the Arrangement name @p name will be used as the external UID. */ 
    tag_t *arrangement          /**< (O) The newly created Arrangement */
    );

/**
    Retrieves all Arrangements attached to the input BOM View revision with any 
    arrangement-type relation.  
    <br/>If the input tag is not a tag of an existing 
    BOM View Revision the output number of arrangements will be zero.

    @returns
    <ul>
    <li>#ITK_ok
    </ul>

    @note Normally, a BOM View revision that has any associated Arrangements at 
    all will have exactly one Arrangement attached with the TC_DefaultArrangement 
    relation one or no Arrangements attached with the Fnd0AsSavedArrangement relation, 
    and any number of Arrangements attached with the TC_Arrangement relation.

    @note The default Arrangement will be first (index 0) in the output tag array.
 */
extern PS_API int ARR_ask_all_bvr_arrangements (
    const tag_t bvr,         /**< (I) The BOM View revision */ 
    int *count,              /**< (O) Number of Arrangements found */
    tag_t **arrangements     /**< (OF) Array of tags of all the Arrangements found */
    );

/**
    Retrieves all Arrangements attached to the input BOM View Revision with any 
    arrangement-type relation.  
    <br/>If the input tag is not a tag of an existing 
    BOM View Revision the output number of arrangements will be zero.

    @returns
    <ul>
    <li>#ITK_ok
    </ul>

 */
extern PS_API int ARR_ask_all_bvr_arrangements_with_relations (
    const tag_t bvr,            /**< (I) The BOM View revision */ 
    int *n_arrangements,        /**< (O) Number of Arrangements found */
    tag_t **arrangements,       /**< (OF) n_arrangments The found Arrangements */
    int *default_index,         /**< (O) Index of default Arrangement in output tag array (-1 if no default Arrangement) */
    int *as_saved_index         /**< (O) Index of as-saved Arrangement in output tag array (-1 if no as-saved Arrangement) */
    );

/**
    Searches for an Arrangement associated with the input BOM View revision with a 
    TC_DefaultArrangement, TC_Arrangement, or TC_AsSavedArrangement relation and 
    having the input name.  
    <br/>If the input BOM View Revision tag is null or is not 
    the tag of an existing BOM View Revision then the no arrangements will be 
    in the output array and n_arrangements will be zero.
    
    @returns
    <ul>
    <li>#ITK_ok on success
    <li>#PS_invalid_value if @p name is null or is an empty string
    </ul>

    @note In normal usage at most one Arrangement of a single BOM view revision
    will have a given name, but as this restriction is not enforced by business 
    rules.  If more than one Arrangement has the input name then this function 
    will just return one of them.
 */
extern PS_API int ARR_find_bvr_arrangement_by_name (
    const tag_t bvr,            /**< (I) The BOM View revision */ 
    const char *name,           /**< (I) Name of the Arrangement to search for */ 
    logical *is_default,        /**< (O) Flag indicating whether or not returned Arrangement is the default */
    tag_t *arrangement          /**< (O) The Arrangement with the input name - NULLTAG if no Arrangement with that name */
    );

/**
    Searches for an Arrangement associated with the input BOM View revision with a 
    TC_DefaultArrangement, TC_Arrangement, or TC_AsSavedArrangement relation and 
    having the input name.  
    <br/>If the input BOM View Revision tag is null or is not 
    the tag of an existing BOM View Revision then the no arrangements will be 
    in the output array and n_arrangements will be zero.
    
    @returns
    <ul>
    <li>#ITK_ok
    <li>#PS_invalid_value if @p name is null or is an empty string
    </ul>

    @note In normal usage at most one Arrangement of a single BOM view revision
    will have a given name, but as this restriction is not enforced this function 
    will return all such Arrangements if there happen to be more than one.
 */
extern PS_API int ARR_find_bvr_arrangements_by_name (
    const tag_t bvr,         /**< (I) The BOM View revision */ 
    const char *name,        /**< (I) Arrangement name to search for */ 
    int *n_arrangements,     /**< (O) Number of Arrangements whose name matches input name */
    tag_t **arrangements     /**< (OF) n_arrangments The found Arrangements matching the input name */
    );

/**
    Searches for an Arrangement associated with the input BOM View revision with a 
    TC_DefaultArrangement, TC_Arrangement, or TC_AsSavedArrangement relation and 
    having the input ID value.  
    <br/>If the input BOM View Revision tag is null 
    or is not the tag of an existing BOM View Revision then the no arrangements will be 
    in the output array and n_arrangements will be zero.
    
    @returns
    <ul>
    <li>#ITK_ok
    <li>#PS_invalid_value if @p id is null or is an empty string
    </ul>

    @note In normal usage at most one Arrangement of a single BOM view revision
    will have a given ID, but as this is not strictly required this function 
    will return all such Arrangements if there happen to be more than one.
 */
extern PS_API int ARR_find_bvr_arrangements_by_id (
    const tag_t bvr,          /**< (I) The BOM View revision */ 
    const char *id,           /**< (I) ID string of the Arrangement to search for */ 
    int *n_arrangements,      /**< (O) Number of Arrangements whose ID matches input ID */
    tag_t **arrangements      /**< (OF) n_arrangments The found Arrangements matching the input ID */
    );

/**
    @deprecated <b>This function is deprecated and will be removed from Tc12.</b>
    In Tc10 onwards, please use ARR_ask_arrangement_external_id2

    Return the External ID of the input Arrangement
 */
extern PS_API int ARR_ask_arrangement_external_id (
    const tag_t arrangement,                      /**< (I) The Arrangement */
    char external_id[ARR_external_uid_size_c + 1] /**< (O) External ID of the Arrangement */
    );

/**
    Return the External ID of the input Arrangement
 */
extern PS_API int ARR_ask_arrangement_external_id2 (
    const tag_t arrangement,                      /**< (I) The Arrangement */
    char **external_id                            /**< (OF) External ID of the Arrangement */
    );

/**
    Retrieves the Arrangement associated with the BOM View revision with the 
    TC_DefaultArrangement relation.
    Retrieves the Arrangement attached to the BOM View revision with the 
    TC_DefaultArrangement relation. If the input BOM View Revision has 
    no Default Arrangement or if it is not an existing BOM View Revision 
    then a null tag is output.
    
    @returns
    <ul>
    <li>#ITK_ok
    </ul>
 */
extern PS_API int ARR_ask_bvr_default_arrangement (
    const tag_t bvr,            /**< (I) The BOM View revision */ 
    tag_t *arrangement          /**< (O) The default Arrangement, or a null tag if there is no default Arrangement */
    );

/**
    Retrieves the Arrangement attached to the BOM View revision with the 
    TC_AsSavedArrangement relation. If the input BOM View Revision has 
    no As-Saved Arrangement or if it is not an existing BOM View Revision 
    then a null tag is output.
    
    @returns
    <ul>
    <li>#ITK_ok
    </ul>
 */
extern PS_API int ARR_ask_bvr_as_saved_arrangement (
    const tag_t bvr,            /**< (I) The BOM View revision */ 
    tag_t *arrangement          /**< (O) The as saved Arrangement, or a null tag if there is no as-saved Arrangement */
    );

/**
    Retrieves the Arrangements attached to the BOM View revision with the 
    TC_Arrangement relation. 
    <br/>If the input BOM View Revision has no Arrangements 
    associated with it by this relation type or if it is not an existing 
    BOM View Revision then a null tag is output.
    
    @returns
    <ul>
    <li>#ITK_ok
    </ul>
 */
extern PS_API int ARR_ask_bvr_non_default_arrangements (
    const tag_t bvr,            /**< (I) The BOM View revision */ 
    int *count,                 /**< (O) Number of non-default Arrangements */
    tag_t **arrangements        /**< (OF) Array of tags of all non-default Arrangements */
    );

/**
    Deletes an unreferenced Arrangement
    
    @returns
    <ul>
    <li>#ITK_ok on success.
    <li>#PS_invalid_arrangement_tag if the @p arrangement input parameter is not an existing Assembly Arrangement.
    <li>#POM_inst_referenced if the @p arrangement input object is referenced in the database.
    </ul>
    
 */
extern PS_API int ARR_delete_arrangement (
    const tag_t arrangement         /**< (I) The Arrangement to be deleted */ 
    );

/**
    Deletes an Arrangement; if the input BOM View Revision is not null and the input Arrangement is 
    attached to it then the Arrangement is detached from that BOM View Revision first.
    <br/>If the Arrangement is referenced by any other objects the deletion will fail.
    
    @returns
    <ul>
    <li>#ITK_ok on success.
    <li>#PS_invalid_arrangement_tag if the @p arrangement input parameter is not an existing Assembly Arrangement.
    <li>#POM_invalid_tag if @p bvr is not the tag of an exiting Teamcenter object
    <li>#POM_inst_referenced if the @p arrangement input object is referenced in the database by some object other than 
    the input @bvr, or if the Arrangement is referenced by a BOM View Revision and the input @bvr parameter is any object 
    other than that BOM View Revision.
    </ul>
 */
extern PS_API int ARR_delete_arrangement_from_bvr (
    const tag_t arrangement,        /**< (I) The Arrangement to be deleted */ 
    const tag_t bvr                 /**< (I) The Arrangement's parent BOM View Revision.  This may be a null tag */ 
    );

/**
    Indicates if a BOM View revision has any associated arrangements.  
    <br/> If the input BOM View Revision is a null tag or is not an existing BOM View Revision 
    then the has_arrangements output parameter will be false.

    @returns
    <ul>
    <li>#ITK_ok
    </ul>
 */
extern PS_API int ARR_ask_bvr_has_arrangements (
    const tag_t bvr,            /**< (I) The BOM View revision */ 
    logical *has_arrangements   /**< (O) True if the BOM View revision has one or more associated Arrangements */
    );

/**
    Finds the assembly arrangement export records at the local site, and if they exist and their replica is deleted at the provided site, deletes the corresponding export records.
*/
extern PS_API int ARR_find_and_delete_assembly_arrangement_IXR( 
    const tag_t bvr,             /**< (I) The BOM View revision */ 
    const tag_t site_tag         /**< (I) The Site at which to find and delete Arrangement export records */ 
    );

/** @} */

#ifdef __cplusplus
    }
#endif

#include <ps/libps_undef.h>

#endif
