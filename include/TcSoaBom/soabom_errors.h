/* Copyright 2022 Siemens Digital Industries Software
 ==================================================
 Copyright 2015
 Siemens Product Lifecycle Management Software Inc.
 All Rights Reserved.
 ==================================================
 Copyright 2022 Siemens Digital Industries Software */


/**
    @file
    Errors for the SOA BOM services
*/

#ifndef SOABOM_ERRORS_H
#define SOABOM_ERRORS_H

#include <common/emh_const.h>

/**
    @defgroup SOABOM_ERRORS Errors
    @ingroup SOABOM
    @{
*/
#define SOABOM_input_parentline_is_nulltag                      (EMH_SOABOM_error_base + 0)

#define SOABOM_failed_to_create_bomview                         (EMH_SOABOM_error_base + 1)

#define SOABOM_child_input_objects_are_nulltag                  (EMH_SOABOM_error_base + 2)

#define SOABOM_child_input_itemelement_is_nulltag               (EMH_SOABOM_error_base + 3)

#define SOABOM_failed_to_update_bomline_properties              (EMH_SOABOM_error_base + 4)

#define SOABOM_unable_to_add_item_line                          (EMH_SOABOM_error_base + 5)

#define SOABOM_unable_to_add_itemelement_line                   (EMH_SOABOM_error_base + 6)

#define SOABOM_unable_to_remove_child_bomline                   (EMH_SOABOM_error_base + 7)

#define SOABOM_input_childline_is_nulltag                       (EMH_SOABOM_error_base + 8)

#define SOABOM_input_partline_is_nulltag                        (EMH_SOABOM_error_base + 9)

#define SOABOM_input_occurrencechains_is_empty                  (EMH_SOABOM_error_base + 10)

#define SOABOM_input_partlines_is_empty                         (EMH_SOABOM_error_base + 11)

#define SOABOM_input_intent_is_invalid                          (EMH_SOABOM_error_base + 12)

#define SOABOM_failed_to_get_topline_from_design_window         (EMH_SOABOM_error_base + 13)

#define SOABOM_input_missing_occthread_chain_or_bomline         (EMH_SOABOM_error_base + 14)

#define SOABOM_input_missing_source_context_revision            (EMH_SOABOM_error_base + 15)

#define SOABOM_input_client_id_is_empty                         (EMH_SOABOM_error_base + 16)

#define SOABOM_could_not_get_bomline_from_occthread_chain       (EMH_SOABOM_error_base + 17)

#define SOABOM_input_null_itemrevision                          (EMH_SOABOM_error_base + 18)

#define SOABOM_input_invalid_design_revision                    (EMH_SOABOM_error_base + 19)

#define SOABOM_invalid_usage_revision_type                      ( EMH_SOABOM_error_base + 20 )

/** @} */

#endif

