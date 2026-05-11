/*
   Copyright 2022 Siemens Digital Industries Software
   ==================================================
   Copyright 2022.
   Siemens Digital Industries Software.
   All Rights Reserved.
   ==================================================
   Copyright 2022 Siemens Digital Industries Software
*/

/**
    @file

    Error code definitions for the Fnd0releaseeventmgmt module.

*/

#ifndef TEAMCENTER_FND0RELEASEEVENTMGMT_ERRORS_H
#define TEAMCENTER_FND0RELEASEEVENTMGMT_ERRORS_H

#include <common/emh_const.h>

/**
    @defgroup FND0RELEASEEVENTMGMT_ERRORS Errors for the Release Event module
    @ingroup  FND0RELEASEEVENTMGMT
    @{
*/

#define FND0RELEASEEVENTMGMT_error_base                       EMH_FND0RELEASEEVENTMGMT_error_base

/** An internal error has occurred in the Fnd0releaseeventmgmt module. Please contact your system administrator. */
#define FND0RELEASEEVENTMGMT_internal_error                     (FND0RELEASEEVENTMGMT_error_base +  1)

/** The provided tag is invalid. */
#define FND0RELEASEEVENTMGMT_invalid_tag                        (FND0RELEASEEVENTMGMT_error_base +  2)

/** The state cannot be changed from "%1$" to "%2$" for the Release Stream "%3$". Valid state changes are from "Pending" to "Open", "Open" to "Closed", "Closed" to "Obsolete" and "Closed" to "Open". */
#define FND0RELEASEEVENTMGMT_invalid_state_change               (FND0RELEASEEVENTMGMT_error_base +  3)

/** The Release Stream "%1$" cannot be added to the Revisions, because "%1$" is not in "Open" state. */
#define FND0RELEASEEVENTMGMT_invalid_state_for_add              (FND0RELEASEEVENTMGMT_error_base +  4)

/** The Release Event "%1$" cannot be deleted because the associated Release Stream "%2$" is not in "Pending" state. */
#define FND0RELEASEEVENTMGMT_invalid_state_for_delete           (FND0RELEASEEVENTMGMT_error_base +  5)

/** A Release Stream Container of name "%1$" already exists. Please change the name to create a new container. */
#define FND0RELEASEEVENTMGMT_invalid_container_name             (FND0RELEASEEVENTMGMT_error_base +  6)

/** The Release Stream "%1$" associated with the input Release Event "%2$" is not in the correct state. Please change its state to "Open" or "Closed" so that "%1$" can be used with the Revision Rule "%3$". */
#define FND0RELEASEEVENTMGMT_incorrect_state_of_release_stream  (FND0RELEASEEVENTMGMT_error_base + 7)

/** All the input Revisions should be same type. Mixed inputs are not supported. Also, input revisions must be included in the ReleaseStreamEnabledRevisionTypes preference. */
#define FND0RELEASEEVENTMGMT_invalid_revision_type              (FND0RELEASEEVENTMGMT_error_base +  8)

/** The Item "%1$" is not associated to any Release Stream Container. */
#define FND0RELEASEEVENTMGMT_container_unavailable              (FND0RELEASEEVENTMGMT_error_base +  9)

/** The Release Stream Container "%1$ is not associated with the input Release Stream "%2$". */
#define FND0RELEASEEVENTMGMT_invalid_release_stream             (FND0RELEASEEVENTMGMT_error_base +  10)

/** The Item "%1$" is not linked with the input revisions. If revisions are Usage Revision, then "%1$" should be their parent Item. If revisions are Item Revision, then "%1$" should be their linked Item. */
#define FND0RELEASEEVENTMGMT_invalid_revisions_and_item_linkage (FND0RELEASEEVENTMGMT_error_base + 11)

/** The Release Stream state value is invalid. Valid state values are "Pending", "Open", "Closed" and "Obsolete". */
#define FND0RELEASEEVENTMGMT_invalid_state_value                (FND0RELEASEEVENTMGMT_error_base + 12)

/** The Release Stream "%1$" cannot be removed from revisions, because "%1$" is not in "Open" state. */
#define FND0RELEASEEVENTMGMT_invalid_state_for_remove           (FND0RELEASEEVENTMGMT_error_base +  13)
/** @} */
#endif
