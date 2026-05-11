/*
    Copyright 2022 Siemens Digital Industries Software
    ==================================================
    Copyright 2021.
    Siemens Product Lifecycle Management Software Inc.
    All Rights Reserved.
    ==================================================
    Copyright 2022 Siemens Digital Industries Software
*/


#ifndef TEAMCENTER_MATURITYMANAGEMENT_ERRORS_H
#define TEAMCENTER_MATURITYMANAGEMENT_ERRORS_H

#include <common/emh_const.h>

/**
    @defgroup MATURITYMANAGEMENT_ERRORS Errors for Maturity Management
    @ingroup MATURITYMANAGEMENT
    @{
*/

/**
    The provided maturity "%1$" is invalid. Provide a value equal to or greater than the current maturity (%2$), or equal to or greater than the maturity of the previous revision, if available.
*/
#define MATURITYMANAGEMENT_invalid_maturity_value                         ( EMH_MATURITYMANAGEMENT_error_base + 0 )

/** @} */
#endif
