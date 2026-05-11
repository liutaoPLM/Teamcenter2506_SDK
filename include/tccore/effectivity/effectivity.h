/*
   Copyright 2022 Siemens Digital Industries Software
   ==================================================
   Copyright 2021.
   Siemens Digital Industries Software.
   All Rights Reserved.
   ==================================================
   Copyright 2022 Siemens Digital Industries Software
*/

/**
    @file

    File contain API's for effectivity
*/

#ifndef EFFECTIVITY_H
#define EFFECTIVITY_H

#include <tc/tc_startup.h>

#include <tccore/libtccore_exports.h>

#ifdef __cplusplus
extern "C" {
#endif

/**
    @defgroup EFFECTIVITY Effectivity
    @{
*/

/**
    Contains Intent Information.
*/
typedef struct TCCORE_API Effectivity_option_s
{
    char* family_namespace;      /**< The Family Namespace of intent expression */
    char* family_name;           /**< The Family Name of intent expression */
    int      op_code;            /**< The opCode value of intent expression */
    char* option_value;          /**< The Intent value of intent expression */
}Effectivity_option_t;

/**
    Contains Effectivity Parameter Information such as Unit, Date, EndItem and Effectivity Options such as Intents.
*/
typedef struct TCCORE_API Effectivity_table_row_s
{
    int                     unit_start;        /**< The Unit start value for an expression */
    int                     unit_end;          /**< The Unit end value for an expression */
    date_t*                 date_start;        /**< The Date start value for an expression */
    date_t*                 date_end;          /**< The Date end value for an expression */
    tag_t                   end_item;          /**< The EndItem value for an expression */
    int                     effectivity_option_count;
    Effectivity_option_t**  effectivity_option;
}Effectivity_table_row_t;

/** Contains Effectivity Data for an input workspace object
    <br\> Owning object is empty when expression based effectivity is present.
    <br\> Owning object is Release status in case of object based effectivity
*/
typedef struct TCCORE_API Effectivity_data_s
{
    tag_t                       eff_owning_object;        /**< Effectivity owning object */
    int                         eff_table_row_count;      /**< Effectivity Table row count */
    Effectivity_table_row_t**   eff_table_row;            /**< Effectivity Table row */
}Effectivity_data_t;

/** Contains details of effectivity for a given input workspace object
    <br\> Expression effectivity is provided in both formats, effectivity formula and effectivity structure.
    <br\> In case of object based formula is empty and effectivity data structure is populated.
*/
typedef struct TCCORE_API Effectivity_info_s
{
    tag_t                     wso_object;          /**< workspace object with effectivity*/
    char*                     formula;             /**< Effectivity formula */
    int                       eff_data_count;      /**< Effectivity data count */
    Effectivity_data_t**      eff_data;            /**< Effectivity data */
}Effectivity_info_t;

/**
    Retrieves the Effectivity information from a list of @p wso_objects
    <br\>The API first looks for the expression Effectivity and populates the Effectivity information structure,
    and if expression effectivity not found only then it looks for the Release Status Effectivity.
    @returns
    <ul>
    <li>#ITK_ok on success.
    </ul>
*/
extern TCCORE_API int EFFECTIVITY_ask_details(
    const int n_wso_objects,                        /**< (I) Number of input workspace objects */
    const tag_t* wso_objects,                       /**< (I) n_wso_objects The input workspace objects.*/
    int* n_effectivity_information,                 /**< (O) The number of Effectivity information retrieved */
    Effectivity_info_t** effectivity_information    /**< (OF) n_effectivity_information The number of Effectivity information retrieved. */
);

/** @} */
/*================================================================================================*/

#ifdef __cplusplus
}
#endif
#include <tccore/libtccore_undef.h>
#endif
