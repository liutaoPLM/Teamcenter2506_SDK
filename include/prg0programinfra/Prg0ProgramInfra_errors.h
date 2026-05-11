/**
* Copyright 2022 Siemens Digital Industries Software
* ==================================================
* Copyright 2014.
* Siemens Product Lifecycle Management Software Inc.
* All Rights Reserved.
* ==================================================
* Copyright 2022 Siemens Digital Industries Software
*/


#ifndef PRG0PROGRAMINFRA_ERRORS_H
#define PRG0PROGRAMINFRA_ERRORS_H

#include <common/emh_const.h>

/**
    @defgroup PROGRAM_INFRA_ERRORS Errors for the ProgramInfra module
    @ingroup PROGRAM_INFRA
    @{
*/

#define PRG0PROGRAMINFRA_ERROR_BASE                                   EMH_PRG0PROGRAMINFRA_error_base
/**
  An internal error has occurred in the Program Planning module. Please report this error to your system administrator.
 */
#define PRG0PROGRAMINFRA_internal_error                               ( EMH_PRG0PROGRAMINFRA_error_base + 1 )

/**
  The operation could not be performed, because an invalid input object is supplied. Please check the Teamcenter server syslog file for more information.
*/
#define PRG0PROGRAMINFRA_invalid_input                                ( EMH_PRG0PROGRAMINFRA_error_base + 2 )

/**
  The operation could not be performed, because the needed "%1$" access privilege is denied on the object "%2$".
 */
#define PRG0PROGRAMINFRA_access_denied                                ( EMH_PRG0PROGRAMINFRA_error_base + 3 )

/**
  The operation could not be performed, because Sub-projects cannot be created under other Sub-projects.
 */
#define PRG0PROGRAMINFRA_project_depth_error                          ( EMH_PRG0PROGRAMINFRA_error_base + 4 )

/**
  The operation could not be performed, because the object "%1$" is referenced.
 */
#define PRG0PROGRAMINFRA_referenced_error                             ( EMH_PRG0PROGRAMINFRA_error_base + 5 )

/**
  The cloning operation could not be performed, because the Program "%1$" does not have any associated Events.
 */
#define PRG0PROGRAMINFRA_clone_failed_no_events                       ( EMH_PRG0PROGRAMINFRA_error_base + 6 )

/**
  The cloning operation is not supported for the objects of type "%1$".
 */
#define PRG0PROGRAMINFRA_clone_not_supported                          ( EMH_PRG0PROGRAMINFRA_error_base + 7 )

/**
  "%1$" cannot have child Plan objects.
 */
#define PRG0PROGRAMINFRA_child_plans_not_supported                    ( EMH_PRG0PROGRAMINFRA_error_base + 8 )

/**
  "%1$" is not allowed as a child plan for "%2$".
 */
#define PRG0PROGRAMINFRA_invalid_child_type                           ( EMH_PRG0PROGRAMINFRA_error_base + 9 )

/**
  The object "%1$" of type "%2$" cannot be deleted because it has Sub-projects and Events.
 */
#define PRG0PROGRAMINFRA_associated_plans_and_events                  ( EMH_PRG0PROGRAMINFRA_error_base + 10 )

/**
  The object "%1$" of type "%2$" cannot be deleted because it has Sub-projects.
 */
#define PRG0PROGRAMINFRA_associated_plans                             ( EMH_PRG0PROGRAMINFRA_error_base + 11 )

/**
  The object "%1$" of type "%2$" cannot be deleted because it has Events.
 */
#define PRG0PROGRAMINFRA_associated_events                            ( EMH_PRG0PROGRAMINFRA_error_base + 12 )

/**
  The object cannot be saved because no naming rule is attached to the property "%1$" for the type "%2$". Please attach a naming rule and try again.
 */
#define PRG0PROGRAMINFRA_naming_rule_not_attached                     ( EMH_PRG0PROGRAMINFRA_error_base + 13 )

/**
  The cloning operation could not be performed, because the Project "%1$" does not have any associated Events.
 */
#define PRG0PROGRAMINFRA_clone_failed_no_events_project               ( EMH_PRG0PROGRAMINFRA_error_base + 14 )

/**
  The plan "%1$" was not moved because you do not have write access.
 */
#define PRG0PROGRAMINFRA_write_access_on_plan                         ( EMH_PRG0PROGRAMINFRA_error_base + 15 )

/**
  The plan "%1$" was not moved down to the new parent because parent plan is different.
  */
#define PRG0PROGRAMINFRA_different_parent_plan                        ( EMH_PRG0PROGRAMINFRA_error_base + 16 )

/**
  Invalid pair values for moveOptions.
  */
#define PRG0PROGRAMINFRA_invalid_move_options                         ( EMH_PRG0PROGRAMINFRA_error_base + 17 )

/**
  "%1$" cannot be moved to %2$ because the secondary event(s) include a past date.
  */
#define PRG0PROGRAMINFRA_invalid_date_left_move_event                 ( EMH_PRG0PROGRAMINFRA_error_base + 18 )

/**
  "%1$" cannot be moved to %2$ because the primary event(s) include a past date.
  */
#define PRG0PROGRAMINFRA_invalid_date_right_move_event                ( EMH_PRG0PROGRAMINFRA_error_base + 19 )

/**
  The user does not have write access to move the event "%1$".
  */
#define PRG0PROGRAMINFRA_no_write_access_to_move_event                ( EMH_PRG0PROGRAMINFRA_error_base + 20 )

/**
  The operation could not be performed, because the parameter "%1$" must be greater than "%2$".
  */
#define PRG0PROGRAMINFRA_parameter_out_of_bounds_min                  ( EMH_PRG0PROGRAMINFRA_error_base + 21 )

/**
  The operation could not be performed, because the parameter "%1$" must be less than "%2$".
  */
#define PRG0PROGRAMINFRA_parameter_out_of_bounds_max                  ( EMH_PRG0PROGRAMINFRA_error_base + 22 )

/**
  The operation could not be performed, because the plan being moved can not be same as the sibling.
  */
#define PRG0PROGRAMINFRA_plan_and_sibling_same                        ( EMH_PRG0PROGRAMINFRA_error_base + 23 )

/**
  "%1$" cannot be moved to %2$ because "%3$" cannot start before its secondary objects.
  */
#define PRG0PROGRAMINFRA_invalid_date_left_move_object                ( EMH_PRG0PROGRAMINFRA_error_base + 24 )

/**
  "%1$" cannot be moved to %2$ because "%3$" cannot start after the primary objects.
  */
#define PRG0PROGRAMINFRA_invalid_date_right_move_object               ( EMH_PRG0PROGRAMINFRA_error_base + 25 )

/**
  "%1$" is owned by a remote site "%2$". Receive the object from the remote site with Transfer Site Ownership to create dependency.
  */
#define PRG0PROGRAMINFRA_cannot_create_dependency ( EMH_PRG0PROGRAMINFRA_error_base + 26 )

/**
   "%1$" is owned by a remote site "%2$" and "%3$" is owned by a remote site "%4$". Receive the objects from the remote site with Transfer Site Ownership to create dependency.
    */
#define PRG0PROGRAMINFRA_cannot_create_dependency_both_replica_diff_Site ( EMH_PRG0PROGRAMINFRA_error_base + 27 )

/**
   "%1$" and "%2$" are owned by a remote site "%3$". Receive the objects from the remote site with Transfer Site Ownership to create dependency.
    */
#define PRG0PROGRAMINFRA_cannot_create_dependency_both_replica_same_site ( EMH_PRG0PROGRAMINFRA_error_base + 28 )

/** @} */
#endif