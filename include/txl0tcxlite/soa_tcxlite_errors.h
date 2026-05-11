/*Copyright 2022 Siemens Digital Industries Software
==================================================
Copyright 2011.
Siemens Product Lifecycle Management Software Inc.
All Rights Reserved.
==================================================
Copyright 2022 Siemens Digital Industries Software*/

#ifndef SOATCXLITE_ERRORS_H
#define SOATCXLITE_ERRORS_H

#include <common/emh_const.h>

#define SOATCXLITE_ERROR_BASE                                                    EMH_SOA_TCXLITE_error_base

/**
 * An invalid email "%1$" is specified for creating the tenant user.
 */
#define SOATCXLITE_email_error                                                    ( SOATCXLITE_ERROR_BASE + 1 )

/**
 * A non-existent tenant "%1$" is specified for creating the tenant user.
 */
#define SOATCXLITE_tenant_not_exist_error                                        ( SOATCXLITE_ERROR_BASE + 2 )

/**
 * A tenant already exists with the name "%1$".
 */
#define SOATCXLITE_duplicate_tenant_error                                        ( SOATCXLITE_ERROR_BASE + 3 )

#endif
