/*=============================================================================
 Copyright 2022 Siemens Digital Industries Software
 ==================================================
 Copyright 2015
 Siemens Product Lifecycle Management Software Inc.
 All Rights Reserved.
 ==================================================
 Copyright 2022 Siemens Digital Industries Software
 ===============================================================================*/

/**
    @file

    Teamcenter::Bob errors include file.

*/

#ifndef CONFIG_ERRORS_H
#define CONFIG_ERRORS_H

#include <common/emh_const.h>

/**
    @defgroup CONFIG_ERRORS CONFIG Errors
    @ingroup CONFIG
    @{
*/

/** Internal error in CONFIG Module %1$. */
#define CONFIG_internal_error                                  (EMH_CONFIG_error_base +   0)

#define CONFIG_query_already_built                             (EMH_CONFIG_error_base +   1)
#define CONFIG_query_not_built                                 (EMH_CONFIG_error_base +   2)

/** The following Config feature is not supported: %1$. */
#define CONFIG_feature_not_supported                           (EMH_CONFIG_error_base +   3)
/** The applied Revision Rule cannot be used to configure Item Revision %1$ associated to a Release Stream. Please apply Revision Rule with Release Event criteria. */
#define CONFIG_cant_configure_without_relevent                 (EMH_CONFIG_error_base +   4)
/** Window has been reconfigured. Previously expanded lines may no longer be valid. Restart the pagination SOA call sequence to get up-to-date BOM Line data. */
#define CONFIG_window_reconfigured_in_between_expand           (EMH_CONFIG_error_base +   5)

/** @} */

#endif
