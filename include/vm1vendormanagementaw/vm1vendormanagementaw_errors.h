/*
Copyright 2022 Siemens Digital Industries Software
==================================================
Copyright $2019
Siemens Product Lifecycle Management Software Inc.
All Rights Reserved.
==================================================
Copyright 2022 Siemens Digital Industries Software
*/

/**
    @file

    Vendor Management for Active workspace Error Codes Declaration

*/

#ifndef VM1VENDORMANAGEMENTAW_ERRORS_H
#define VM1VENDORMANAGEMENTAW_ERRORS_H

#include <common/emh_const.h>

/**
    @defgroup VENDORMANAGEMENTAW_ERRORS Vendor Management for Active workspace Errors
    @ingroup VENDORMANAGEMENTAW
    @{
*/

/**
    "%1$" is not supported for the table type. The supported table type is "PartnersStructure".
*/
#define VENDORMANAGEMENT_invalid_table_type                           ( EMH_VENDORMANAGEMENT_error_base + 1 )

/**
    An object of type "Partner Contract Revision" must be provided.
*/
#define VENDORMANAGEMENT_invalid_partner_contract_rev                 ( EMH_VENDORMANAGEMENT_error_base + 2 )

/**
    An object of type "Vendor Part" or "Item Revision" must be provided.
*/
#define VENDORMANAGEMENT_not_item_rev_or_vendor_part                  ( EMH_VENDORMANAGEMENT_error_base + 3 )

/**
    The preferred status is invalid. The supported values are provided in the LOV preference "Vm0PrtnrContractAssignmentStatus".
*/
#define VENDORMANAGEMENT_invalid_preferred_status                     ( EMH_VENDORMANAGEMENT_error_base + 4 )

/**
    The configuration context is invalid. An object of type "Saved Bookmark" or "Session" must be provided for the configuration context.
*/
#define VENDORMANAGEMENT_invalid_configuration_context                ( EMH_VENDORMANAGEMENT_error_base + 5 )

/**
    An object of type "Workspace Object" must be provided.
*/
#define VENDORMANAGEMENT_invalid_workspace_object                     ( EMH_VENDORMANAGEMENT_error_base + 6 )

/**
    The operation is not supported for column filtering.
*/
#define VENDORMANAGEMENT_invalid_filter_operation                     ( EMH_VENDORMANAGEMENT_error_base + 7 )

/**
    The date is not valid.
*/
#define VENDORMANAGEMENT_invalid_date                                 ( EMH_VENDORMANAGEMENT_error_base + 8 )

/**
    The Partner Contract start date is not valid.
*/
#define VENDORMANAGEMENT_invalid_contract_start_date                  ( EMH_VENDORMANAGEMENT_error_base + 9 )

/**
    An object of type "Vendor" must be provided.
*/
#define VENDORMANAGEMENT_invalid_vendor                               ( EMH_VENDORMANAGEMENT_error_base + 10 )

/**
    An object of type "Company Contact" must be provided.
*/
#define VENDORMANAGEMENT_invalid_contact                              ( EMH_VENDORMANAGEMENT_error_base + 11 )

/**
    A valid Process must be provided.
*/
#define VENDORMANAGEMENT_invalid_process                              ( EMH_VENDORMANAGEMENT_error_base + 12 )

/** @} */

#endif
