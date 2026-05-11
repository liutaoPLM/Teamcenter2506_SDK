/*
   Copyright 2022 Siemens Digital Industries Software
   ==================================================
   Copyright 2024.
   Siemens Product Lifecycle Management Software Inc.
   All Rights Reserved.
   ==================================================
   Copyright 2022 Siemens Digital Industries Software
*/

/**
    @file
*/

/*  */

#ifndef TEAMCENTER_PUBLICATION_TMS_H
#define TEAMCENTER_PUBLICATION_TMS_H

#include <publication/libpublication_exports.h>

/**
    @defgroup TCXML_MULTISITE tcxml multisite
    @ingroup TC
    @{
*/

#ifdef __cplusplus
extern "C"
{
#endif

/**
    Performs TCXML Multi-Site Low Level import process and retrieves appropriate error code in case of a failure.
    Scenario(s):
   <ul>
        <li>Import without transfer of ownership: The object(s) are imported to target site(s) as a replica and ownership is retained 
        with the source site. To retain ownership with the source site, set the transfer ownership session option to false.</li>
        <li>Import with ownership transfer: The object becomes a replica at the source site, and the target site becomes the owner.
        To transfer ownership to the target site, set the transfer ownership session option to true.</li>
        <li>During remote import, some objects may not get imported as they belong to sites other than the site from which the operation 
        is importing. These objects, which belong to other sites, are to be imported from their respective owning sites. 
        To automatically import from the respective owning site, set the `include_dist_islands` session option to true.</li>
    </ul>
    @returns
    <ul>
        <li>#ITK_ok on success.</li>
        <li>#TIE_partial_import_failure if some islands of the objects fail to import.</li>
        <li>#IDSM_no_connect if IDSM connection fails.</li>
        <li>#MS_TIE_import_process_failed if the Multisite TIE import process fails.</li>
    </ul>
*/
    extern PUBLICATION_API int TCXML_MS_remote_import(
        int                     n_source_objects,           /**< (I) Number of root objects to be imported. */
        const tag_t*            source_objects,             /**< (I) n_source_objects List of root objects to be imported. */
        tag_t                   source_site,                /**< (I) The source site that objects are imported from. */
        const char*             option_set_name,            /**< (I) TCXML transfer optionset name.<br/>
                                                                     If a NULL pointer is provided, the default option set MultiSiteExpOptSet will be used. */
        const char*             import_reason,              /**< (I) Import reason, can be NULL. */
        int                     n_options,                  /**< (I) Number of TC XML override options. */
        const char**            option_names,               /**< (I) n_options List of TC XML override option names. */
        const char**            option_values,              /**< (I) n_options List of TC XML override option values. */
        int                     n_session_options,          /**< (I) Number of session options. */
        const char**            session_option_names,       /**< (I) n_session_options List of session option names. */
        const char**            session_option_values,      /**< (I) n_session_options List of session option values. */
        int*                    n_failure_infos,            /**< (O) Number of failures. */
        int**                   failure_codes,              /**< (OF) n_failure_infos Array of failure codes corresponding to each failure. */
        tag_t**                 failure_objects,            /**< (OF) n_failure_infos Array of failure object tags corresponding to each failure. */
        char***                 failure_strings             /**< (OF) n_failure_infos Array to store failure strings corresponding to each failure.<br/>
                                                                      The array is packed, which means that the memory is to be deallocated by calling #MEM_free. */
        );
/**
    Performs TCXML Multi-Site Low Level export process and returns appropriate error code in case of a failure.
    Scenarios:
    <ul>
        <li>Export without transfer of ownership : The object(s) are exported to target site(s) as a replica. This is default behavior.</li>
        <li>Export with transfer of ownership : Object is owned by target site at the end of the operation. Specify session option "transfer_ownership" as true for achieving this.</li>
    </ul>
    @returns
    <ul>
        <li>#ITK_ok on success.</li>
        <li>#MS_TIE_import_failures_reported if TIE import failures are reported by some remote sites.</li>
        <li>#IDSM_no_connect if IDSM connection fails.</li>
        <li>#MS_TIE_export_failed if the Multisite TIE export fails at the perform export stage.</li>
    </ul>
*/
    extern PUBLICATION_API int TCXML_MS_remote_export (
        int                     n_target_objects,           /**< (I) Number of root objects to be exported.*/
        const tag_t*            target_objects,             /**< (I) n_target_objects List of root objects to be exported. */
        tag_t                   target_site,                /**< (I) The source site that objects are exported from. */
        const char*             option_set_name,            /**< (I) TCXML transfer optionset name. <br/>
                                                                     If a NULL pointer is provided, the default option set MultiSiteExpOptSet will be used. */
        const char*             export_reason,              /**< (I) Export reason, can be NULL */
        int                     n_options,                  /**< (I) Number of TC XML override options. */
        const char**            option_names,               /**< (I) n_options List of TC XML override option names. */
        const char**            option_values,              /**< (I) n_options List of TC XML override option values. */
        int                     n_session_options,          /**< (I) Number of session options. */
        const char**            session_option_names,       /**< (I) n_session_options List of session option names. */
        const char**            session_option_values,      /**< (I) n_session_options List of session option values. */
        int*                    n_failure_infos,            /**< (O) Number of failures. */
        int**                   failure_codes,              /**< (OF) n_failure_infos Array of failure codes corresponding to each failure .*/
        tag_t**                 failure_objects,            /**< (OF) n_failure_infos Array of failure object tags corresponding to each failure. */
        char***                 failure_strings             /**< (OF) n_failure_infos Array to store failure strings corresponding to each failure.<br/>
                                                                      The array is packed, which means that the memory is to be deallocated by calling #MEM_free. */
        );


#ifdef __cplusplus
}
#endif

#include <publication/libpublication_undef.h>
#endif
