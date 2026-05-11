/*
   Copyright 2022 Siemens Digital Industries Software
   ==================================================
   Copyright 2021.
   Siemens Product Lifecycle Management Software Inc.
   All Rights Reserved.
   ==================================================
   Copyright 2022 Siemens Digital Industries Software
*/

/*
    @file
    This file contains the error codes used in Scm0scmcc
*/

#ifndef SCM0SCMCC_ERRORS_H
#define SCM0SCMCC_ERRORS_H


#include <common/emh_const.h>

#include <common/tc_deprecation_macros.h>
#include <Scm0scmcc/libscm0scmcc_exports.h>



/**
    @defgroup SCM0SCMCC_ERRORS SCM ClearCase module Errors
    @ingroup SCM0SCMCC
    @{
*/

#define SCM0SCMCC_ERROR_BASE       EMH_SCM0SCMCC_error_base

/**
    An SCMCC internal error occurred.
*/
#define SCMCC_internal_error           ((EMH_SCM0SCMCC_error_base)+1)

/**
    Invalid Clearcase server name specified. Check value of "%1$" preference.
*/
#define SCMCC_invalid_server                ((EMH_SCM0SCMCC_error_base)+2)

/**
    Clearcase element to be associated with Teamcenter object not specified.
*/
#define SCMCC_element_not_specified         ((EMH_SCM0SCMCC_error_base)+3)

/**
    The string specified for the reason is invalid.
*/
#define SCMCC_invalid_reason       ((EMH_SCM0SCMCC_error_base)+4)


/** @} */

#include <Scm0scmcc/libscm0scmcc_undef.h>
#endif

