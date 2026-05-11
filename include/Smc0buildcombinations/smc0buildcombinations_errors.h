/* Copyright 2022 Siemens Digital Industries Software
#===============================================================================
# Copyright 2024.
# Siemens Digital Industries Software.
# All Rights Reserved.
#===============================================================================
# Copyright 2022 Siemens Digital Industries Software
*/
/**
    @file
    SMC0BUILDCOMBINATIONS Master Error Codes Declaration
*/

#ifndef SMC0BUILDCOMBINATIONS_ERRORS_H
#define SMC0BUILDCOMBINATIONS_ERRORS_H


#include <common/emh_const.h>

/**
    @defgroup SMC0BUILDCOMBINATIONS_ERRORS Errors for Build Combinations with Structures
    @ingroup SMC0BUILDCOMBINATIONS
    @{
*/

/**
* An internal error has occurred. Report this error to your system administrator.
*/
#define SMC0BUILDCOMBINATIONS_internal_error ( EMH_SMC0BUILDCOMBINATIONS_error_base + 0 )

/**
* The number of build combinations generated for group(s) "%1$" exceeds maximum size "%2$". Consider limiting scope families for these groups.
*/
#define SMC0BUILDCOMBINATIONS_max_size_reached ( EMH_SMC0BUILDCOMBINATIONS_error_base + 1 )

/**
* No buildable combinations generated for group(s) "%1$".
*/
#define SMC0BUILDCOMBINATIONS_zero_build_combinations ( EMH_SMC0BUILDCOMBINATIONS_error_base + 2 )

/**
* You do not have access to modify variability scope associated with "%1".
*/
#define SMC0BUILDCOMBINATIONS_scope_access_denied ( EMH_SMC0BUILDCOMBINATIONS_error_base + 3 )

/** @} */
#endif
