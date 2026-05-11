/*
   Copyright 2022 Siemens Digital Industries Software
   ==================================================
   Copyright 2008.
   Siemens Product Lifecycle Management Software Inc.
   All Rights Reserved.
   ==================================================
   Copyright 2022 Siemens Digital Industries Software
*/

#ifndef SERVICEEVENTMANAGEMENT_ERRORS_H
#define SERVICEEVENTMANAGEMENT_ERRORS_H

#include <common/emh_const.h>
#include <serviceeventmanagement/libserviceeventmanagement_exports.h>

/**
    @defgroup SERVICEEVENTMANAGEMENT_ERRORS Errors
    @ingroup SERVICEEVENTMANAGEMENT
    @{
*/

#define SERVICEEVENTMANAGEMENT_error_base                                  EMH_SERVICEEVENTMANAGEMENT_error_base

/**
    The Service Event cannot be created without an In Progress relation to a Physical Part.
*/
#define SERVICEEVENTMANAGEMENT_service_event_not_related_to_physical_part  (SERVICEEVENTMANAGEMENT_error_base + 1)

/**
    The physical part can not be found.
*/
#define SERVICEEVENTMANAGEMENT_physical_part_not_found  (SERVICEEVENTMANAGEMENT_error_base + 2)

/**
    The physical part revision can not be found.
*/
#define SERVICEEVENTMANAGEMENT_physical_part_revision_not_found  (SERVICEEVENTMANAGEMENT_error_base + 3)

/**
    The Service Event cannot be created because Physical Part not found.
*/
#define SERVICEEVENTMANAGEMENT_se_plmxml_physical_part_revision_not_found  (SERVICEEVENTMANAGEMENT_error_base + 4)

/**
    Physical Part Revision URI not found.
*/
#define SERVICEEVENTMANAGEMENT_se_plmxml_physical_part_revision_uri_not_found  (SERVICEEVENTMANAGEMENT_error_base + 5)

/**
    The Service Group cannot be created.
*/
#define SERVICEEVENTMANAGEMENT_se_plmxml_service_group_cannot_be_created  (SERVICEEVENTMANAGEMENT_error_base + 6)

/**
    The Service Event cannot be created.
*/
#define SERVICEEVENTMANAGEMENT_se_plmxml_service_event_cannot_be_created  (SERVICEEVENTMANAGEMENT_error_base + 7)

/**
    Unable to resolve Contains URI.
*/
#define SERVICEEVENTMANAGEMENT_se_plmxml_unable_to_resolve_contains_URI  (SERVICEEVENTMANAGEMENT_error_base + 8)

/**
    Unable to resolve Part Movement URI.
*/
#define SERVICEEVENTMANAGEMENT_se_plmxml_unable_to_resolve_part_movement_URI  (SERVICEEVENTMANAGEMENT_error_base + 9)

/**
    Unable to resolve Activity Entry Value URI.
*/
#define SERVICEEVENTMANAGEMENT_se_plmxml_unable_to_resolve_activitye_entry_value_URI  (SERVICEEVENTMANAGEMENT_error_base + 10)

/**
    Unable to find Physical Part Revision relate to.
*/
#define SERVICEEVENTMANAGEMENT_se_plmxml_unable_to_find_physical_part_revision  (SERVICEEVENTMANAGEMENT_error_base + 11)

/**
    Service Event already exist.
*/
#define SERVICEEVENTMANAGEMENT_se_plmxml_service_event_already_exist (SERVICEEVENTMANAGEMENT_error_base + 12)

/**
    Service Group '%1$' already exist.
*/
#define SERVICEEVENTMANAGEMENT_se_plmxml_service_group_already_exist (SERVICEEVENTMANAGEMENT_error_base + 13)

/**
    Activity Cost URI not found.
*/
#define SERVICEEVENTMANAGEMENT_se_plmxml_activity_cost_iri_not_found  (SERVICEEVENTMANAGEMENT_error_base + 14)

/**
   Actual Labor Cost URI not found.
*/
#define SERVICEEVENTMANAGEMENT_se_plmxml_actual_labor_cost_not_found  (SERVICEEVENTMANAGEMENT_error_base + 15)

/**
    Actual Material Cost URI not found.
*/
#define SERVICEEVENTMANAGEMENT_se_plmxml_actual_material_cost_not_found  (SERVICEEVENTMANAGEMENT_error_base + 16)

/**
    Action Date for Departure/Arrival Event is earlier than installation date at current location.
*/
#define SERVICEEVENTMANAGEMENT_transfer_event_invalid_action_date ( SERVICEEVENTMANAGEMENT_error_base + 17 )

/**
    Action Date for Transfer event is null.
*/
#define SERVICEEVENTMANAGEMENT_trasnfer_event_null_action_date ( SERVICEEVENTMANAGEMENT_error_base + 18 )

/**
    Arrival event Action Date is earlier than departure event action date
*/
#define SERVICEEVENTMANAGEMENT_arrival_event_action_date_invalid ( SERVICEEVENTMANAGEMENT_error_base + 19 )

/**
Association event was not approved because effective date cannot be a future date.
*/
#define SERVICEEVENTMANAGEMENT_association_future_date  (SERVICEEVENTMANAGEMENT_error_base + 20)

/**
Disassociation event was not approved because effective date cannot be a future date.
*/
#define SERVICEEVENTMANAGEMENT_dissociation_future_date  (SERVICEEVENTMANAGEMENT_error_base + 21)

/**
Association event was not approved because selected Physical Parts are not in same location.
*/
#define SERVICEEVENTMANAGEMENT_association_not_same_location  (SERVICEEVENTMANAGEMENT_error_base + 22)

/**
Association event was not approved because selected Physical Parts are already associated.
*/
#define SERVICEEVENTMANAGEMENT_association_already_associated  (SERVICEEVENTMANAGEMENT_error_base + 23)

/**
Disassociation event was not approved because selected Physical Parts are not associated .
*/
#define SERVICEEVENTMANAGEMENT_dissociation_not_associated  (SERVICEEVENTMANAGEMENT_error_base + 24)

/**
Association event was not approved because effective date must be after %1$ and before current date and time.
*/
#define SERVICEEVENTMANAGEMENT_association_date_old  (SERVICEEVENTMANAGEMENT_error_base + 25)

/**
Disassociation event was not approved because effective date must be after %1$ and before current date and time.
*/
#define SERVICEEVENTMANAGEMENT_dissociation_date_old  (SERVICEEVENTMANAGEMENT_error_base + 26)

/**
Association event was not approved because Effective Date must be after Manufacturing Date.
*/
#define SERVICEEVENTMANAGEMENT_association_after_mfg_date ( SERVICEEVENTMANAGEMENT_error_base + 27 )

/**
"%1$" cannot be deleted because there are association events after it.
*/
#define SERVICEEVENTMANAGEMENT_association_event_after ( SERVICEEVENTMANAGEMENT_error_base + 28 )

/**
Events were not approved because Effective Date cannot be a future date.
*/
#define SERVICEEVENTMANAGEMENT_events_future_date ( SERVICEEVENTMANAGEMENT_error_base + 29 )

/**
Events were not approved because selected parts are already associated during selected dates.
*/
#define SERVICEEVENTMANAGEMENT_events_already_associated_selected_dates ( SERVICEEVENTMANAGEMENT_error_base + 30 )

/**
Events were not approved because the selected assets on both events are different.
*/
#define SERVICEEVENTMANAGEMENT_events_assets_different ( SERVICEEVENTMANAGEMENT_error_base + 31 )

/**
Events were not approved because the effective date and time on both events cannot be same.
*/
#define SERVICEEVENTMANAGEMENT_events_effective_datetime_same ( SERVICEEVENTMANAGEMENT_error_base + 32 )

/**
Disassociation event was not approved because the disassociation date cannot be the same as the association date.
*/
#define SERVICEEVENTMANAGEMENT_disassociation_date_same_as_association ( SERVICEEVENTMANAGEMENT_error_base + 33 )

/**
Disassociation event was not approved because Effective Date is before association date and time.
*/
#define SERVICEEVENTMANAGEMENT_disassociation_date_before_association ( SERVICEEVENTMANAGEMENT_error_base + 34 )

/** @} */

#include <serviceeventmanagement/libserviceeventmanagement_undef.h>

#endif
