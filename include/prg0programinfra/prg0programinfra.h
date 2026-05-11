/* Copyright 2022 Siemens Digital Industries Software
// ==================================================
// Copyright 2022.
// Siemens Product Lifecycle Management Software Inc.
// All Rights Reserved.
// ==================================================
// Copyright 2022 Siemens Digital Industries Software
=========================================================================================
File description:

    Filename: prg0programinfra.h
    Module  : Prg0ProgramInfra
    Description:

       This file contains declaration of ITK functions corresponding to Program Planning, Prg0ProgramInfra Module.
=========================================================================================
   Date           Name                Description of Change
   19-Nov-2021    Subodh Chaubal      Added ITK PRG0_reparent_plan

$HISTORY$
=======================================================================================*/

#ifndef TEAMCENTER_PROGRAMINFRA_H
#define TEAMCENTER_PROGRAMINFRA_H

#include <unidefs.h>
#include <fclasses/tc_time.h>
#include <prg0programinfra/libprg0programinfra_exports.h>


/**
 * Structure contains an Owning Plan and associated Events.
 */
typedef struct PlanEventsData
{
    /**
     * The owning plan tag
     */
    tag_t owning_plan;

    /**
     * The number of plan events
     */
    int num_events;

    /**
     * The list of events associated with the owning plan.
     * It will be empty if the owning plan does not have any associated events.
     */
    tag_t* events;
}PlanEventsData_t;


/**
 * Structure contains the owning Plan along with its children.
 */
typedef struct PlanChildrenData
{
    /**
     * The owning plan tag.
     */
    tag_t owning_plan;

    /**
    * The number of Plan children.
    */
    int num_children;

    /**
     * The children for the owning plan.
     * It will be empty if the owning plan does not have any child plan objects.
     */
    tag_t* children;
}PlanChildrenData_t;


#ifdef __cplusplus
    extern "C"{
#endif

    /**
    @defgroup PROGRAM_INFRA Program Planning
        @ingroup TC

        Help users retrieve, reparent and move PPM Objects.
        @{
    */


/**
    Reparents @c Plans to a new parent @c Plan.
    @note If any error is detected, no @c Plan is reparented.
    @note Reparented @c Plans will be appended to the new parent's child order.
    @returns
    <ul>
    <li>#ITK_ok on success.
    <li>#PRG0PROGRAMINFRA_parameter_out_of_bounds_min if @p n_plans is zero.
    <li>#PRG0PROGRAMINFRA_invalid_input if any of the @p plans or @p new_parent_plan is null.
    <li>#PRG0PROGRAMINFRA_invalid_input if any of the @p plans or @p new_parent_plan is not a valid plan.
    <li>#PRG0PROGRAMINFRA_child_plans_not_supported if @p new_parent_plan does not support child plans
    <li>#PRG0PROGRAMINFRA_invalid_child_type if @p new_parent_plan does not support the types of @p plans as its children.
    </ul>
*/
extern PRG0PROGRAMINFRA_API int PRG0_reparent_plans(
    unsigned int n_plans,   /**< (I) The number of plans to be reparented. */
    const tag_t* plans,     /**< (I) n_plans The plans to be reparented.   */
    tag_t new_parent_plan   /**< (I) The new parent plan.                  */
    );


/**
    Reparents @c Events to a new parent @c Plan.
    @note If any error is detected, no @c Event is reparented.
    @returns
    <ul>
    <li>#ITK_ok on success.
    <li>#PRG0PROGRAMINFRA_parameter_out_of_bounds_min if @p n_events is zero.
    <li>#PRG0PROGRAMINFRA_invalid_input if any of the @p events or @p new_parent_plan is null.
    <li>#PRG0PROGRAMINFRA_invalid_input if any of the @p events is not a valid event.
    <li>#PRG0PROGRAMINFRA_invalid_input if @p new_parent_plan is not a valid plan.
    </ul>
*/
extern PRG0PROGRAMINFRA_API int PRG0_reparent_events(
    unsigned int n_events,   /**< (I) The number of events to be reparented. */
    const tag_t* events,     /**< (I) n_events The events to be reparented.  */
    tag_t new_parent_plan    /**< (I) The new parent plan.                   */
    );


/**
    Moves the @c Plan next to the new sibling @c Plan, if provided.
    @note The order of the @c Plan is changed. The @c Plan stays under the same parent. 
    @note A null value for the sibling @c Plan will move the @c Plan to the first child of the parent.
    @returns
    <ul>
    <li>#ITK_ok on success.
    <li>#PRG0PROGRAMINFRA_invalid_input if @p plan is null.
    <li>#PRG0PROGRAMINFRA_invalid_input if @p plan or @p prev_sibling_plan is not a valid plan object.
    <li>#PRG0PROGRAMINFRA_plan_and_sibling_same if @p plan and @p prev_sibling_plan are same.
    </ul>
*/
extern PRG0PROGRAMINFRA_API int PRG0_move_plan(
    tag_t plan,                /**< (I) The plan to be moved.                                                */
    tag_t prev_sibling_plan    /**< (I) The plan, if provided, that would end up as a previous sibling.
                                        A null value will move the plan to be the first child of the parent. */
);

/**
    Moves the @c Events to a new date.
    @note The related secondary events will also be moved to the new date based on the input.
    @note The @c Events will stay under the same parent.
    @returns
    <ul>
    <li>#ITK_ok on success.
    <li>#PRG0PROGRAMINFRA_parameter_out_of_bounds_min if @p n_events or @p event_date is zero.
    <li>#PRG0PROGRAMINFRA_invalid_input if @p events is null.
    </ul>
*/
extern PRG0PROGRAMINFRA_API int PRG0_move_events(
    unsigned int n_events,           /**< (I) The number of events to be moved.      */
    const tag_t* events,             /**< (I) n_events The events to be moved.       */
    time_t  event_date,              /**< (I) The new event date.                    */
    logical update_secondary_events  /**< (I) If true, then update secondary events. */
);

/**
 Get @c Events associated with the given @c Plans.
 @returns
 <ul>
 <li>#ITK_ok on success.

 <li>#PRG0PROGRAMINFRA_parameter_out_of_bounds_min if @p n_plans is zero.
 <li>#PRG0PROGRAMINFRA_invalid_input if any of the @p plans is not a valid @c Plan.
 </ul>
*/
extern PRG0PROGRAMINFRA_API int PRG0_get_plan_events(
    unsigned int n_plans,                      /**< (I) The number of plan objects. */
    const tag_t* plans,                        /**< (I) n_plans The plan objects. */
    int* n_plan_event_data,                    /**< (O) The size of the plan event data list.*/
    PlanEventsData_t** plan_event_data_list    /**< (OF) n_plan_event_data The list of each plan and its events. */
    );

/**
 Get immediate @c Plan children for the given @c Plan.
 @note If any error is detected, no plan children are returned.
 @returns
 <ul>
 <li>#ITK_ok on success.

 <li>#PRG0PROGRAMINFRA_parameter_out_of_bounds_min if @p n_plans is zero.
 <li>#PRG0PROGRAMINFRA_invalid_input if any of the @p plans is not a valid @c Plan.
 </ul>
*/
extern PRG0PROGRAMINFRA_API int PRG0_get_plan_children(
    unsigned int n_plans,                              /**< (I) The plan object tags. */
    const tag_t* plans,                                /**< (I) The number of plan objects to be retrieved. */
    int* n_children,                                   /**< (O) The size of the plan hierarchy list relationship data */
    PlanChildrenData_t** plan_children_data_list       /**< (OF) The List of Plan Hierarchy Responses */
    );

    /** @} */

#ifdef __cplusplus
}
#endif


#include <prg0programinfra/libprg0programinfra_undef.h>
#endif
