/*
Copyright 2022 Siemens Digital Industries Software
==================================================
Copyright 2022
Siemens Product Lifecycle Management Software Inc.
All Rights Reserved.
==================================================
Copyright 2022 Siemens Digital Industries Software#

This header contains the Release Event Management related ITK's.
*/


#ifndef TEAMCENTER_RELEASE_EVENT_MGMT_ITK_H
#define TEAMCENTER_RELEASE_EVENT_MGMT_ITK_H

#include <unidefs.h>

#include <Fnd0releaseeventmgmt/libfnd0releaseeventmgmt_exports.h>



#ifdef __cplusplus
extern "C" {
#endif

    /**
    Creates and associates a Release Stream Container to given Item.

    @returns
    <ul>
    <li>#ITK_ok on success.
    <li>#FND0RELEASEEVENTMGMT_invalid_tag if @p root_item is invalid
    <li>#FND0RELEASEEVENTMGMT_invalid_container_name if a Release Stream Container already exists with the name @p container_name.
    </ul>
    */
    extern FND0RELEASEEVENTMGMT_API int RELEASEEVENTMGMT_create_add_container(
        tag_t           root_item,                   /**< (I) The Item where the new container will be associated. */
        const char*     container_name,              /**< (I) Name of Release Stream Container */
        const char*     container_desc,              /**< (I) Description of Release Stream Container */
        tag_t*          container                    /**< (O) The created Release Stream Container */

    );

    /**
    Associates a Release Stream to the provided Revisions.
    The Item should linked with the input revisions. If the revisions are Usage Revision, then Item should be their parent Item. If revisions are Item Revision, then Item should be their linked Item.

    @returns
    <ul>
    <li>#ITK_ok on success.
    <li>#FND0RELEASEEVENTMGMT_invalid_tag if @p item or @p release_stream is invalid
    <li>#FND0RELEASEEVENTMGMT_invalid_state_for_add if @p release_stream is not in "Open" state.
    <li>#FND0RELEASEEVENTMGMT_invalid_revision_type if @p revisions are of mixed types (should be Usage Revision or Item Revision, but not both).
    <li>#FND0RELEASEEVENTMGMT_container_unavailable if @p item is not linked to the Release Stream Container.
    <li>#FND0RELEASEEVENTMGMT_invalid_release_stream if @p release_stream is not linked to the Release Stream Container.
    </ul>
    */
    extern FND0RELEASEEVENTMGMT_API int RELEASEEVENTMGMT_add_release_stream(
        tag_t           item,                            /**< (I) The Item linked to the Release Stream Container.*/
        tag_t           release_stream,                  /**< (I) The Release Stream */
        int             n_revisions,                     /**< (I) Number of Revisions */
        const tag_t*    revisions                        /**< (I) n_revisions The Revisions to associate. */

    );

    /**
    De-associates a Release Stream from the provided Revisions.
    The Item should linked with the input revisions. If the revisions are Usage Revision, then Item should be their parent Item. If revisions are Item Revision, then Item should be their linked Item.

    @returns
    <ul>
    <li>#ITK_ok on success.
    <li>#FND0RELEASEEVENTMGMT_invalid_tag if @p item or @p release_stream is invalid
    <li>#FND0RELEASEEVENTMGMT_invalid_revision_type  if @p revisions are of mixed types (should be Usage Revision or Item Revision, but not both).
    <li>#FND0RELEASEEVENTMGMT_container_unavailable  if @p item is not linked to the Release Stream Container.
    <li>#FND0RELEASEEVENTMGMT_invalid_release_stream  if @p release_stream is not linked to the Release Stream Container.
    </ul>
    */
    extern FND0RELEASEEVENTMGMT_API int RELEASEEVENTMGMT_remove_release_stream(
        tag_t           item,                      /**< (I) The Item linked to the Release Stream Container */
        tag_t           release_stream,            /**< (I) The Release Stream */
        int             n_revisions,               /**< (I) Number of Revisions */
        const tag_t*    revisions                  /**< (I) n_revisions The Revisions to associate. */

    );


    /**
    Retrieves the list of Release Events valid for given inputs as Release Stream Container, Release Stream name and states.
    If no Release Stream Name or no states are provided, all the Release events linked with the Container will be retrieved.
    
    @returns
    <ul>
    <li>#ITK_ok on success.
    <li>#FND0RELEASEEVENTMGMT_invalid_tag if @p container is not a valid Release Stream Container.
    <li>#FND0RELEASEEVENTMGMT_invalid_state_value if @p release_stream_states have values other than "Pending", "Open", "Closed", "Obsolete"
    </ul>
    */
    extern FND0RELEASEEVENTMGMT_API int RELEASEEVENTMGMT_find_release_event(
        tag_t            container,                      /**< (I) Tag of the Release Stream Container */
        const char*      release_stream_name,            /**< (I) Name of the Release Stream */
        int              n_release_stream_states,        /**< (I) Number of Release Stream state to search for*/
        const char **    release_stream_states,          /**< (I) n_release_stream_states The Release Stream states*/
        int*             n_release_events,               /**< (O) Number of Release Events */
        tag_t**          release_events                  /**< (OF) n_release_events The Release Events */
    );

   /**
   Retrieves all revisions of the input revision objects those are associated to the input Release Stream.

   @returns
   <ul>
   <li>#ITK_ok on success.
   <li>#FND0RELEASEEVENTMGMT_invalid_tag if @p release_stream is invalid.
   </ul>
   */
    extern FND0RELEASEEVENTMGMT_API int RELEASEEVENTMGMT_find_revisions(
        tag_t         release_stream,                /**< (I) The Release Stream */
        int           n_input_revisions,             /**< (I) Number of input revisions */
        const tag_t*  input_revisions,               /**< (I) n_input_revisions The Revisions. */
        int*          n_revisions,                   /**< (O) Number of Revisions */
        tag_t**       revisions                      /**< (OF) n_revisions The Revisions */
    );

#ifdef __cplusplus
}
#endif

#include <Fnd0releaseeventmgmt/libfnd0releaseeventmgmt_undef.h>

#endif