/**
    Copyright 2022 Siemens Digital Industries Software
    ==================================================
    Copyright 2023.
    Siemens Product Lifecycle Management Software Inc.
    All Rights Reserved.
    ==================================================
    Copyright 2022 Siemens Digital Industries Software

    @file

    Epl0edalibrary errors
*/

#ifndef EPL0EDALIBRARY_ERRORS_H
#define EPL0EDALIBRARY_ERRORS_H

#include <common/emh_const.h>
#include <Epl0edalibrary/libEpl0edalibrary_exports.h>

/**
    @defgroup EPL0EDALIBRARY_ERRORS EPL0EDALIBRARY Errors
    @ingroup EPL0EDALIBRARY
    @{
*/

/** An internal error has occurred in EDA library module: %1$. Please contact your system administrator. */
#define EPL0EDALIBRARY_internal_error                              ( EMH_EPL0EDALIBRARY_error_base + 1 )

/** 3D model found with non-zero alignment. Component(s) using this model will be skipped from processing. */
#define EPL0EDALIBRARY_model_alignment_error                       ( EMH_EPL0EDALIBRARY_error_base + 2 )

/** Component has denied acess. This component will be skipped from processing. */
#define EPL0EDALIBRARY_component_access_error                       ( EMH_EPL0EDALIBRARY_error_base + 3 )

/** @} */

#include <Epl0edalibrary/libEpl0edalibrary_undef.h>
#endif
