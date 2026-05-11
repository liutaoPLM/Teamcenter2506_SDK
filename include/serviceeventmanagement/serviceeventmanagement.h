
#ifndef SERVICEEVENTMANAGEMENT_H
#define SERVICEEVENTMANAGEMENT_H

#include <unidefs.h>
#include <serviceeventmanagement/libserviceeventmanagement_exports.h>

  
#ifdef __cplusplus
    extern "C"{
#endif

/**
    @defgroup SERVICEEVENTMANAGEMENT Service Event Management

    The Service Event Management module implements the basic set of classes and behaviour
    for serviceeventmanagement module.

    @{
*/

/**
    Initializes the serviceeventmanagement module. You must call this function before calling any other SERVICEEVENTMANAGEMENT functions.
*/
extern SERVICEEVENTMANAGEMENT_API int SERVICEEVENTMANAGEMENT_init_module();

/**
    ITK function to approve a service group, service event or service discrepancy
*/
extern SERVICEEVENTMANAGEMENT_API int SERVICEEVENTMANAGEMENT_approval (
    tag_t se_tag                    /**< (I) Tag of a service object */
    );

/**
    ITK function to insert association and dissociation events
*/
extern SERVICEEVENTMANAGEMENT_API int SERVICEEVENTMANAGEMENT_insert_asso_disasso_events (
    tag_t asso_event_tag,           /**< (I) Tag of association event to insert */
    tag_t disso_event_tag           /**< (I) Tag of dissociation event to insert */
    );

/** @} */

#ifdef __cplusplus
    }
#endif

#include <serviceeventmanagement/libserviceeventmanagement_undef.h>

#endif

