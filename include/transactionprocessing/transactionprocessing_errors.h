/*
   Copyright 2022 Siemens Digital Industries Software
   ==================================================
   Copyright 2008.
   Siemens Product Lifecycle Management Software Inc.
   All Rights Reserved.
   ==================================================
   Copyright 2022 Siemens Digital Industries Software
*/

#ifndef TRANSACTIONPROCESSING_ERRORS_H
#define TRANSACTIONPROCESSING_ERRORS_H

#include <common/emh_const.h>
#include <transactionprocessing/libtransactionprocessing_exports.h>

/**
    @defgroup TRANSACTIONPROCESSING_ERRORS TRANSACTIONPROCESSING Errors
    @ingroup TRANSACTIONPROCESSING
    @{
*/

#define TRANSACTIONPROCESSING_error_base EMH_TRANSACTIONPROCESSING_error_base

/**
      Error trying to find the class id of Transaction Element class.
*/

#define TRANSACTIONPROCESSING_finding_classid_of_transaction_element_class (TRANSACTIONPROCESSING_error_base + 1)

/**
      Can not APPROVE an object that is already approved.
*/

#define TRANSACTIONPROCESSING_can_not_approve_object_that_is_already_approved (TRANSACTIONPROCESSING_error_base + 2)

/**
      Can not APPROVE a child object directly. Please approve the parent.
*/

#define TRANSACTIONPROCESSING_can_not_approve_a_child (TRANSACTIONPROCESSING_error_base + 3)

/**
      Can not APPROVE a remote object.
*/

#define TRANSACTIONPROCESSING_object_is_remote (TRANSACTIONPROCESSING_error_base + 4)

/**
      Can not create this object because the transaction id is not unique.
*/

#define TRANSACTIONPROCESSING_duplicate_transactionid (TRANSACTIONPROCESSING_error_base + 5)

/**
      The user does not have an Author License to perform this action.
*/

#define TRANSACTIONPROCESSING_user_missing_author_license (TRANSACTIONPROCESSING_error_base + 6)

/**
      Can not UPDATE an object which is not approved.
*/

#define TRANSACTIONPROCESSING_can_not_update_object_which_is_not_approved ( TRANSACTIONPROCESSING_error_base + 7 )

/**
      Can not UPDATE an object without action date.
*/

#define TRANSACTIONPROCESSING_can_not_update_object_without_action_date ( TRANSACTIONPROCESSING_error_base + 8 )

/**
      Can not DELETE an object which is not approved.
*/

#define TRANSACTIONPROCESSING_can_not_delete_object_which_is_not_approved ( TRANSACTIONPROCESSING_error_base + 9 )

/**
      The user does not have an Sufficient Privileges to UPDATE or DELETE this object.
*/

#define TRANSACTIONPROCESSING_user_insufficient_privileges ( TRANSACTIONPROCESSING_error_base + 10 )

/**
      This object is invalid.
*/

#define TRANSACTIONPROCESSING_object_is_invalid ( TRANSACTIONPROCESSING_error_base + 11 )

/**
      This object doesn't exist.
*/

#define TRANSACTIONPROCESSING_object_does_not_exist ( TRANSACTIONPROCESSING_error_base + 12 )

/**
      The action date is invalid.
*/

#define TRANSACTIONPROCESSING_invalid_action_date ( TRANSACTIONPROCESSING_error_base + 13 )

/**
      The part is installed elsewhere.
*/

#define TRANSACTIONPROCESSING_part_is_installed_elsewhere ( TRANSACTIONPROCESSING_error_base + 14 )

/** @} */

#include <transactionprocessing/libtransactionprocessing_undef.h>

#endif
