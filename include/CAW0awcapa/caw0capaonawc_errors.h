/*
  Copyright 2022 Siemens Digital Industries Software
  ==================================================
  Copyright $2019.
  Siemens Product Lifecycle Management Software Inc.
  All Rights Reserved.
  ==================================================
  Copyright 2022 Siemens Digital Industries Software
*/

/**
    @file

    Quality Issue Management and Problem Solving data model Error Codes Declaration

*/

#ifndef CAW0CAPAONAWC_ERRORS_H
#define CAW0CAPAONAWC_ERRORS_H

#include <common/emh_const.h>

/** "%1$" root cause object type is invalid. */
#define CAW0CAPAONAWC_invalid_root_cause_type                                   ( EMH_CAW0CAPAONAWC_error_base + 1 )

/** "%1$" relation name is invalid. */
#define CAW0CAPAONAWC_invalid_relation_name                                     ( EMH_CAW0CAPAONAWC_error_base + 2 )

/** "%1$" root cause parent object type is invalid. */
#define CAW0CAPAONAWC_invalid_root_cause_parent_type                            ( EMH_CAW0CAPAONAWC_error_base + 3 )

/** "%1$" operation input list is empty.*/
#define CAW0CAPAONAWC_empty_soa_input                                           ( EMH_CAW0CAPAONAWC_error_base + 4 )

/** "%1$" already marked as root cause. */
#define CAW0CAPAONAWC_object_already_marked_as_root_cause                       ( EMH_CAW0CAPAONAWC_error_base + 5 )

/** "%1$" number of level is invalid. */
#define CAW0CAPAONAWC_invalid_level                                             ( EMH_CAW0CAPAONAWC_error_base + 6 )

/** "%1$" parent object type is invalid. */
#define CAW0CAPAONAWC_invalid_parent_type                                       ( EMH_CAW0CAPAONAWC_error_base + 7 )

/** "%1$" operation input parent list is empty. */
#define CAW0CAPAONAWC_empty_parent_list                                         ( EMH_CAW0CAPAONAWC_error_base + 8 )

/** "%1$" was not deleted because there are Causes associated with it.*/
#define CAW0CAPAONAWC_not_deleted_has_causes_attached                           ( EMH_CAW0CAPAONAWC_error_base + 9 )

/** "%1$" was not removed because there are Causes associated with it.*/
#define CAW0CAPAONAWC_not_removed_has_cause_attached                            ( EMH_CAW0CAPAONAWC_error_base + 10 )

/** The value "%1$" is invalid for the "cause group" property.*/
#define CAW0CAPAONAWC_invalid_cause_group                                       ( EMH_CAW0CAPAONAWC_error_base + 11 )

/** "%1$" operation input context object is invalid. */
#define CAW0CAPAONAWC_invalid_context_object                                    ( EMH_CAW0CAPAONAWC_error_base + 12 )

/** "%1$" operation input relation name is invalid.*/
#define CAW0CAPAONAWC_invalid_input_relation_name                               ( EMH_CAW0CAPAONAWC_error_base + 13 )

/** "%1$" operation input dataset type to create is invalid.*/
#define CAW0CAPAONAWC_invalid_dataset_type_create                               ( EMH_CAW0CAPAONAWC_error_base + 14 )

/** "%1$" operation input named reference type is invalid.*/
#define CAW0CAPAONAWC_invalid_name_reference_type                               ( EMH_CAW0CAPAONAWC_error_base + 15 )

/** "%1$" operation input FMS read ticket is invalid.*/
#define CAW0CAPAONAWC_invalid_fms_read_ticket                                   ( EMH_CAW0CAPAONAWC_error_base + 16 )

/** "%1$" operation input dataset type to remove is invalid.*/
#define CAW0CAPAONAWC_invalid_dataset_type_remove                               ( EMH_CAW0CAPAONAWC_error_base + 17 )

/** "%1$" operation report file does not exist for input FMS file ticket*/
#define CAW0CAPAONAWC_report_file_not_exist_for_fms_ticket                      ( EMH_CAW0CAPAONAWC_error_base + 18 )

/** "%1$" was not deleted because there are Why objects associated with it.*/
#define CAW0CAPAONAWC_not_deleted_has_whys_attached                             ( EMH_CAW0CAPAONAWC_error_base + 19 )

/** "%1$" was not deleted because there are objects associated with it.*/
#define CAW0CAPAONAWC_not_deleted_has_defects_attached                          ( EMH_CAW0CAPAONAWC_error_base + 20 )

/** "%1$" was not derived because of the following reason(s) : "%2$"*/
#define CAW0CAPAONAWC_cannot_derive_change_items                                ( EMH_CAW0CAPAONAWC_error_base + 21 )

/** "%1$" operation input target object type is invalid. */
#define CAW0CAPAONAWC_invalid_target_object_type                                ( EMH_CAW0CAPAONAWC_error_base + 22 )

/** "%1$" diagram was not saved because "%2$"*/
#define CAW0CAPAONAWC_svgToPng_conversionFail                                   ( EMH_CAW0CAPAONAWC_error_base + 23 )

/** "%1$" diagram was not saved because invalid SVG Diagram operation input is given.*/
#define CAW0CAPAONAWC_invalid_svgstring                                         ( EMH_CAW0CAPAONAWC_error_base + 24 )

/** "%1$" was not deleted because there is corrective action associated to it.*/
#define CAW0CAPAONAWC_not_deleted_has_corr_action                               ( EMH_CAW0CAPAONAWC_error_base + 25 )

/** "%1$" was not deleted because there are corrective actiona associated to it.*/
#define CAW0CAPAONAWC_not_deleted_has_corr_actions                              ( EMH_CAW0CAPAONAWC_error_base + 26 )

/** This user is not allowed to perform this action.*/
#define CAW0CAPAONAWC_participants_not_equal                                    ( EMH_CAW0CAPAONAWC_error_base + 27 )

/** Quality Action "%1$" is/are not closed.*/
#define CAW0CAPAONAWC_quality_action_not_closed                                 ( EMH_CAW0CAPAONAWC_error_base + 28 )

/** Target object "%1$" type is invalid. Input valid types are "%2$".*/
#define CAW0CAPAONAWC_invalid_target_type                                       ( EMH_CAW0CAPAONAWC_error_base + 29 )

/** "%1$" operation primary object is Null.*/
#define CAW0CAPAONAWC_primary_object_null                                       ( EMH_CAW0CAPAONAWC_error_base + 30 )

/** "%1$" operation secondary object is Null.*/
#define CAW0CAPAONAWC_secondary_object_null                                     ( EMH_CAW0CAPAONAWC_error_base + 31 )

/** "%1$" operation input primary object type is invalid.*/
#define CAW0CAPAONAWC_invalid_primary_object_type                               ( EMH_CAW0CAPAONAWC_error_base + 32 )

/** "%1$" operation input secondary object type is invalid.*/
#define CAW0CAPAONAWC_invalid_secondary_object_type                             ( EMH_CAW0CAPAONAWC_error_base + 33 )

/** "%1$" operation relation name is invalid or missing in preference "%2$".*/
#define CAW0CAPAONAWC_invalid_relation_name_in_preference                       ( EMH_CAW0CAPAONAWC_error_base + 34 )

/** Input source primary object type is invalid. */
#define CAW0CAPAONAWC_invalid_source_primary_object                             ( EMH_CAW0CAPAONAWC_error_base + 35 )

/** Input source secondary object type is invalid. */
#define CAW0CAPAONAWC_invalid_source_secondary_object                           ( EMH_CAW0CAPAONAWC_error_base + 36 )

/** Input target primary object type is invalid. */
#define CAW0CAPAONAWC_invalid_target_primary_object                             ( EMH_CAW0CAPAONAWC_error_base + 37 )

/** "%1$" operation source relation type is invalid. */
#define CAW0CAPAONAWC_invalid_source_relation_type                              ( EMH_CAW0CAPAONAWC_error_base + 38 )

/** "%1$" operation target relation type is invalid. */
#define CAW0CAPAONAWC_invalid_target_relation_type                              ( EMH_CAW0CAPAONAWC_error_base + 39 )

/** Quality Action's due date should be no earlier than its context object Due Date.*/
#define CAW0CAPAONAWC_invalid_quality_due_date                                  ( EMH_CAW0CAPAONAWC_error_base + 40 )

/** Quality Action's due date should be no earlier than its context object Creation Date.*/
#define CAW0CAPAONAWC_invalid_quality_action_due_date                           ( EMH_CAW0CAPAONAWC_error_base + 41 )

/** Subcause under subcause cannot be created. */
#define CAW0CAPAONAWC_invalid_subcause                                          ( EMH_CAW0CAPAONAWC_error_base + 42 )

/** The Defect for Markup action cannot be completed on the Dataset with version number "%1$". It can only be done on the current version of the Dataset: %2$. */
#define CAW0CAPAONAWC_error_backup_version_dataset                              ( EMH_CAW0CAPAONAWC_error_base + 43 )

/** The "%1$" date format is invalid. */
#define CAW0CAPAONAWC_date_is_invalid                                           ( EMH_CAW0CAPAONAWC_error_base + 44 )

/** Quality Checklist's due date should be no later than its context object Due Date.*/
#define CAW0CAPAONAWC_invalid_checklist_due_date                                ( EMH_CAW0CAPAONAWC_error_base + 45 )

/** Quality Checklist's due date should be no earlier than its context object Creation Date.*/
#define CAW0CAPAONAWC_invalid_quality_checklist_due_date                        ( EMH_CAW0CAPAONAWC_error_base + 46 )

#endif 
