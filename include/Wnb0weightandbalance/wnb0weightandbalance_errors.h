/*
    Copyright 2022 Siemens Digital Industries Software
    ==================================================
    Copyright 2020.
    Siemens Product Lifecycle Management Software Inc.
    All Rights Reserved.
    ==================================================
    Copyright 2022 Siemens Digital Industries Software
*/

/**
    @file

    Weight and Balance Management Error Codes Declaration

*/

#ifndef WNB0WEIGHTANDBALANCE_ERRORS_H
#define WNB0WEIGHTANDBALANCE_ERRORS_H

#include <common/emh_const.h>

/**
    @defgroup WNB0WEIGHTANDBALANCE_ERRORS Errors for the Weight And Balance Management solution
    @ingroup WNB0WEIGHTANDBALANCE
    @{
*/

#define WNB0WEIGHTANDBALANCE_error_base                                         EMH_WNB0WEIGHTANDBALANCE_error_base

/** The conversion factor from "%1$" to "%2$" was not found. Please contact the system administrator.*/
#define WNB0WEIGHTANDBALANCE_conversion_factor_not_found                        ( WNB0WEIGHTANDBALANCE_error_base + 1 )

/** The Mass Attribute Definition "%1$" was not found. Please contact the system administrator.*/
#define WNB0WEIGHTANDBALANCE_attribute_def_not_found                            ( WNB0WEIGHTANDBALANCE_error_base + 2 )

/** "%1$" was not saved because the "%2$" value is greater than the "%3$" value. **/
#define WNB0WEIGHTANDBALANCE_invalid_min_max_value                              ( WNB0WEIGHTANDBALANCE_error_base + 3 )

/** An internal error has occurred in the Weight And Balance Management module: %1$. Report this error to your system administrator.*/
#define WNB0WEIGHTANDBALANCE_internal_error                                     ( WNB0WEIGHTANDBALANCE_error_base + 4 )

/** The value for the payload excursion input "%1$" is invalid.*/
#define WNB0WEIGHTANDBALANCE_invalid_payload_excursion_input                    ( WNB0WEIGHTANDBALANCE_error_base + 5 )

/** The provided payload collection is not valid.*/
#define WNB0WEIGHTANDBALANCE_invalid_payload_collection                         ( WNB0WEIGHTANDBALANCE_error_base + 6 )

/** The given dataset object is not valid.*/
#define WNB0WEIGHTANDBALANCE_invalid_dataset_object                             ( WNB0WEIGHTANDBALANCE_error_base + 7 )

/** The given input is not valid.*/
#define WNB0WEIGHTANDBALANCE_invalid_input                                      ( WNB0WEIGHTANDBALANCE_error_base + 8 )

/** Excursion plot cannot be generated for "%1$" as the Center of Mass Limits are not specified. */
#define WNB0WEIGHTANDBALANCE_invalid_com_limits                                 ( WNB0WEIGHTANDBALANCE_error_base + 9 )

/** PoI convention is not set for object "%1$". Rollup assumes data to be in negative convention. */
#define WNB0WEIGHTANDBALANCE_poi_convention_not_set                             ( WNB0WEIGHTANDBALANCE_error_base + 10 )

/** PoI (Product of Inertia) convention input is missing for object "%1$" for input PoI values. */
#define WNB0WEIGHTANDBALANCE_missing_poi_convention_input                       ( WNB0WEIGHTANDBALANCE_error_base + 11 )

/** @} */

#endif
