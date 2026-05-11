/*
    Copyright 2022 Siemens Digital Industries Software
    ==================================================
    Copyright 2018.
    Siemens Product Lifecycle Management Software Inc.
    All Rights Reserved.
    ==================================================
    Copyright 2022 Siemens Digital Industries Software
*/


#ifndef TEAMCENTER_PARTICIPANT_ERRORS_H
#define TEAMCENTER_PARTICIPANT_ERRORS_H

#include <common/emh_const.h>

/**
    @defgroup PARTICIPANT_ERRORS Errors
    @ingroup PARTICIPANT
    @{
*/

/** Participant internal error.*/
#define PARTICIPANT_internal_error                              ( EMH_PARTICIPANT_error_base + 0 )

/** Only one participant is allowed for participant type "%1$".*/
#define PARTICIPANT_single_participant_allowed                  ( EMH_PARTICIPANT_error_base + 1 )

/** "%1$" is not a valid Participant type.*/
#define PARTICIPANT_invalid_participant_type                    ( EMH_PARTICIPANT_error_base + 2 )

/** "%1$" is not a valid assignee.*/
#define PARTICIPANT_invalid_assignee                            ( EMH_PARTICIPANT_error_base + 3 )

/** "%1$" is not a Workspace Object.*/
#define PARTICIPANT_invalid_wso                                 ( EMH_PARTICIPANT_error_base + 4 )

/** "%1$" is not a Participant.*/
#define PARTICIPANT_invalid_participant                         ( EMH_PARTICIPANT_error_base + 5 )

/** The Participant type "%1$" is not allowed for Workspace Objects of type "%2$".*/
#define PARTICIPANT_is_not_allowable                            ( EMH_PARTICIPANT_error_base + 6 )

/** The Participant type "%1$" is not assignable to Workspace Objects of type "%2$" for the current user.*/
#define PARTICIPANT_is_not_assignable                           ( EMH_PARTICIPANT_error_base + 7 )

/** Participants could not be reassigned. Please check the Teamcenter server syslog file for more information.*/
#define PARTICIPANT_failed_to_reassign_participants             ( EMH_PARTICIPANT_error_base + 8 )

/** The Participant of type "%1$" could not be reassigned to the object "%2$".*/
#define PARTICIPANT_failed_to_reassign_participant_for_type     ( EMH_PARTICIPANT_error_base + 9 )

/** Failed to update dynamic participants.*/
#define PARTICIPANT_failed_to_update_dynamic_participants       ( EMH_PARTICIPANT_error_base + 10 )

/** Missing toAssignee input for add participant operation.*/
#define PARTICIPANT_missing_toassignee_for_add_participant      ( EMH_PARTICIPANT_error_base + 11 )

/** Missing fromAssignee input for remove participant operation.*/
#define PARTICIPANT_missing_fromassignee_for_remove_participant ( EMH_PARTICIPANT_error_base + 12 )

/** Missing fromAssignee or toAssignee for replace participant operation.*/
#define PARTICIPANT_missing_fromassignee_or_toassignee_for_replace_participant ( EMH_PARTICIPANT_error_base + 13 )

/** Invalid object type of fromAssignee.*/
#define PARTICIPANT_invalid_object_type_of_fromassignee         ( EMH_PARTICIPANT_error_base + 14 )

/** Invalid object type of toAssignee.*/
#define PARTICIPANT_invalid_object_type_of_toassignee           ( EMH_PARTICIPANT_error_base + 15 )

/** Invalid object type of tasks to update.*/
#define PARTICIPANT_invalid_object_type_of_tasks_to_update      ( EMH_PARTICIPANT_error_base + 16 )

/** Invalid operation type.*/
#define PARTICIPANT_invalid_operation_type                      ( EMH_PARTICIPANT_error_base + 17 )

/** The input cannot contain different operation types.*/
#define PARTICIPANT_mixed_operation_type                        ( EMH_PARTICIPANT_error_base + 18 )

/** "%1$" participant is already added for participant type "%2$".*/
#define PARTICIPANT_already_present                             ( EMH_PARTICIPANT_error_base + 19 )
/** @} */
#endif
