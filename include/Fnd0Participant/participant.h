/*
    Copyright 2022 Siemens Digital Industries Software
    ==================================================
    Copyright 2018.
    Siemens Product Lifecycle Management Software Inc.
    All Rights Reserved.
    ==================================================
    Copyright 2022 Siemens Digital Industries Software
*/
/**
   @file
    Teamcenter has implemented Participant functionality to allow addition/removal of participants (users) in different category
    to the Workspace object which can be later be helpful while assigning different tasks to the participants through action-handlers.
    */


#ifndef TEAMCENTER_PARTICIPANT_H
#define TEAMCENTER_PARTICIPANT_H

#include <unidefs.h>
#include <Fnd0Participant/libFnd0Participant_exports.h>

/**
    @defgroup PARTICIPANT Participant
    @ingroup TC
    @{
*/

#ifdef __cplusplus
extern "C"
{
#endif

/**
   Adds a single participant to a Workspace object.

   @returns
   <ul>
   <li>#ITK_ok on success.
   <li>#PARTICIPANT_invalid_wso                 if @p wso is not a valid object and/or not of type of WorkspaceObject.
   <li>#PARTICIPANT_invalid_participant         if @p participant is not a valid object and/or not of type of Participant.
   <li>#PARTICIPANT_is_not_allowable            if @p participant is of participant type not supported for @p wso.
   <li>#PARTICIPANT_is_not_assignable           if @p bypass_assignable_check is false and current logged in user doesn't have access to assign @p participant of participant type to @p wso.
   <li>#PARTICIPANT_single_participant_allowed  if @p wso already has one participant as @p participant is of single user participant type.
   </ul>
*/
extern PARTICIPANT_API int PARTICIPANT_add_participant(
    const tag_t wso,                          /**< (I)  The Workspace Object for which the participant needs to be added. */
    const logical bypass_assignable_check,    /**< (I)  Flag to decide whether bypass assignable type check. */
    const tag_t participant                   /**< (I)  The participant to add. */
);

/**
   Adds multiple participants to a Workspace object.

   @returns
   <ul>
   <li>#ITK_ok on success.
   <li>#PARTICIPANT_invalid_wso                 if @p wso is not a valid object and/or not a type of WorkspaceObject.
   <li>#PARTICIPANT_invalid_assignee            if @p assignee_list contains invalid objects and/or are not a valid assignees (i.e. not of type GroupMember nor ResourcePool).
   <li>#PARTICIPANT_invalid_participant_type    if @p participant_types_list contains NULLTAG.
   <li>#PARTICIPANT_is_not_allowable            if @p participant_types_list contains object of type not supported for @p wso.
   <li>#PARTICIPANT_is_not_assignable           if @p bypass_assignable_check is false and current logged in user doesn't have access to assign @p participant_types_list to @p wso.
   </ul>
*/
extern PARTICIPANT_API int PARTICIPANT_add_participants(
    const tag_t  wso,                               /**< (I)  The Workspace Object for which the participants needs to be added. */
    const logical bypass_assignable_check,          /**< (I)  Flag to decide whether bypass assignable type check. */
    const int    n_assignees,                       /**< (I)  Number of assignees (Group member). */
    const tag_t* assignee_list,                     /**< (I)  n_assignees List of assignees (Group member). */
    const tag_t* participant_types_list,            /**< (I)  n_assignees List of participant type. */
    tag_t** participant_list                        /**< (OF) n_assignees List of added participants to a WorkspaceObject. */
);

/**
   Removes a single participant from a Workspace object.

   @returns
   <ul>
   <li>#ITK_ok on success, or if @p participant is not a valid object or is not present in @p wso.
   <li>#PARTICIPANT_invalid_wso if @p wso is not a valid object and/or not of type of WorkspaceObject.
   </ul>
*/
extern PARTICIPANT_API int PARTICIPANT_remove_participant(
    const tag_t wso,                          /**< (I)  The Workspace Object for which the participant needs to be removed. */
    const tag_t participant                   /**< (I)  The participant to remove. */
);

/**
   Removes multiple participants from a Workspace object.

   @returns
   <ul>
   <li>#ITK_ok on success, or if @p participant_list are not valid objects or are not present in @p wso.
   <li>#PARTICIPANT_invalid_wso if @p wso is not a valid object and/or not of type of WorkspaceObject.
   </ul>
*/
extern PARTICIPANT_API int PARTICIPANT_remove_participants(
    const tag_t  wso,                         /**< (I)  The Workspace Object for which the participants needs to be removed. */
    const int    n_participants,              /**< (I)  Number of participants to remove. */
    const tag_t* participant_list             /**< (I)  n_participants List of participants to remove. */
);

/**
   Updates multiple participants to a Workspace object.
   <br/>It removes the exisiting participants from the WorkspaceObject and adds new participants.

   @returns
   <ul>
   <li>#ITK_ok on success.
   <li>#PARTICIPANT_invalid_wso                 if @p wso is not a valid object and/or not a type of WorkspaceObject.
   <li>#PARTICIPANT_invalid_assignee            if @p assignee_list contains invalid objects and/or are not a valid assignees (i.e. not of type GroupMember nor ResourcePool).
   <li>#PARTICIPANT_invalid_participant_type    if @p participant_types_list contains NULLTAG.
   <li>#PARTICIPANT_is_not_allowable            if @p participant_types_list contains object of type not supported for @p wso.
   <li>#PARTICIPANT_is_not_assignable           if @p bypass_assignable_check is false and current logged in user doesn't have access to assign @p participant_types_list to @p wso.
   </ul>
*/
extern PARTICIPANT_API int PARTICIPANT_update_participants(
    const tag_t   wso,                        /**< (I)  The Workspace Object for which the participants needs to be updated. */
    const logical bypass_assignable_check,    /**< (I)  Flag to decide whether bypass assignable type check. */
    const int     n_assignees,                /**< (I)  Number of assignees (Group member). */
    const tag_t*  assignee_list,              /**< (I)  n_assignees List of assignees (Group member). */
    const tag_t*  participant_types_list,     /**< (I)  n_assignees List of participant types. */
    tag_t** participant_list                  /**< (OF) n_assignees List of updated participants to a WorkspaceObject. */
);

/**
   Sets multiple participants to a Workspace object.
   <br/>It removes the exisiting participants from the WorkspaceObject and adds new participants.

   @returns
   <ul>
   <li>#ITK_ok on success.
   <li>#TYPE_unknown_type if @p wso is not a valid object and/or not of type of WorkspaceObject.
   <li>#TYPE_unknown_type if @p participant_list contains invalid objects and/or are not of type of Participant.
   </ul>
   @returns
   <ul>
   <li>#ITK_ok on success.
   <li>#PARTICIPANT_invalid_wso                 if @p wso is not a valid object and/or not of type of WorkspaceObject.
   <li>#PARTICIPANT_invalid_participant         if @p participant_list contains invalid object and/or not of type of Participant.
   <li>#PARTICIPANT_is_not_allowable            if @p participant_list contains object of participant type not supported for @p wso.
   <li>#PARTICIPANT_is_not_assignable           if @p bypass_assignable_check is false and current logged in user doesn't have access to assign @p participant_list contains object of participant type to @p wso.
   </ul>
*/
extern PARTICIPANT_API int PARTICIPANT_set_participants(
    const tag_t  wso,                        /**< (I)  The Workspace Object for which the participants needs to be set. */
    const logical bypass_assignable_check,   /**< (I)  Flag to decide whether bypass assignable type check. */
    const int    n_participants,             /**< (I)  Number of participants to set. */
    const tag_t* participant_list            /**< (I)  n_participants List of participants to set. */
);

/**
   Asks participants of a Workspace object.

   @returns
   <ul>
   <li>#ITK_ok on success.
   <li>#PARTICIPANT_invalid_wso if @p wso is not a valid object and/or not of type of WorkspaceObject.
   <li>#TYPE_unknown_type       if @p participant_type contains invalid objects and/or are not of type of Participant.
   </ul>
*/
extern PARTICIPANT_API int PARTICIPANT_ask_participants(
    const tag_t wso,                        /**< (I)  The Workspace Object for which the participants needs to be asked. */
    const tag_t participant_type,           /**< (I)  Type of participant to retrieve.<br/>It should be a subtype of the Participant class
                                                      (e.g. "ProposedResponsibleParty", "ProposedReviewer"). */
    int*    n_participants,                 /**< (O)  Number of participants. */
    tag_t** participant_list                /**< (OF) n_participants List of participants of a WorkspaceObject. */
);


typedef struct PARTICIPANT_update_info_s {
    tag_t wso;              /**< The tag of workspace object on which dynamic participant update is performed */
    int n_tasks_to_update;  /**< Number of impacted tasks to be updated.*/
    tag_t* tasks_to_update; /**< A list of impacted tasks to be updated.*/
    tag_t from_assignee;    /**< The tag of the User, GroupMember or ResourcePool to be replaced with the to_assignee. In case of Add participant operation this parameter should be null.*/
    tag_t to_assignee;      /**< The tag of the User, GroupMember or ResourcePool to be replaced. In case of Remove participant operation this parameter should be null.*/
    char* participant_type; /**< The type of the participant being updated. */
    char* operation_type;    /**< The type of operation to be performed. Valid values are AddParticipant, RemoveParticipant, ReplaceParticipant */
} PARTICIPANT_update_info_t;


typedef struct PARTICIPANT_update_output_s {
    tag_t wso;                       /**< The tag of workspace object on which dynamic participant update is performed */
    tag_t from_assignee;             /**< The tag of the User, GroupMember or ResourcePool replaced with the to_assignee */
    tag_t to_assignee;               /**< The tag of the User, GroupMember or ResourcePool replaced */
    char* operation_type;            /**< The type of operation performed. Valid values are AddParticipant, RemoveParticipant, ReplaceParticipant */ 
    tag_t has_participant_rel;       /**< A Has Participant relation */
    tag_t participant_type;          /**< The type of the participant updated. */
    int participant_update_ifail;    /**< Failure code in case of failure while updating the participant. On success returns zero */
    tag_t log_dataset;               /**< A html dataset tag containing tasks update information. */
} PARTICIPANT_update_output_t;

/**
   Updates dynamic participants of a Workspace object.

   @returns
   <ul>
   <li>#ITK_ok on success.
   <li>#PARTICIPANT_invalid_wso                                                     if @p wso is not a valid object and/or not of type of WorkspaceObject.
   <li>#PARTICIPANT_invalid_object_type_of_toassignee                               if @p to_assignee contains objects other than resource poo/ group member or user 
   <li>#PARTICIPANT_invalid_object_type_of_fromassignee                             if @p from_assignee contains objects other than resource poo/ group member or user 
   <li>#PARTICIPANT_missing_toassignee_for_add_participant                          if @p to_assignee is NULL for add operation
   <li>#PARTICIPANT_missing_fromassignee_for_remove_participant                     if @p from_assignee is NULL for remove operation
   <li>#PARTICIPANT_missing_fromassignee_or_toassignee_for_replace_participant      if @p to_assignee or from_assignee is NULL for replace operation
   <li>#PARTICIPANT_invalid_object_type_of_tasks_to_update                          if @p updateTaskAssignment has objects other than EPMTask and SignOff  
   <li>#PARTICIPANT_invalid_operation_type                                          if @p operation_type is not valid 
   </ul>
*/
extern PARTICIPANT_API int PARTICIPANT_update_participants2(
    int n_participant_update_info,                                      /**< (I)  Number of objects to be updated */
    const PARTICIPANT_update_info_t* participant_update_info,           /**< (I)  Array of PARTICIPANT_update_info_t of the participant objects whose participants to be updated*/
    logical send_notifications,                                         /**< (I)  A flag to indicate whether to send notifications or not */
    logical update_tasks_and_notify_in_background,                      /**< (I)  A flag to indicate whether to update tasks and send notifications in the background */
    int* n_participant_update_output,                                   /**< (O)  Number of objects updated */
    PARTICIPANT_update_output_t** output                                /**< (O)  The output data structure */
);

#ifdef __cplusplus
}
#endif

/**
@}
*/
#include <Fnd0Participant/libFnd0Participant_undef.h>
#endif
