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

    Quality Issue Management and Problem Solving base Error Codes Declaration

*/

#ifndef CPA0CAPADATAMODEL_ERRORS_H
#define CPA0CAPADATAMODEL_ERRORS_H

#include <common/emh_const.h>

/** "%1$". Use "%2$" as replacement. */
#define CPA0CAPADATAMODEL_object_deprecated                                   ( EMH_CPA0CAPADATAMODEL_error_base + 2 )

/** Invalid relation name. */
#define CPA0CAPADATAMODEL_invalid_relation_name                               ( EMH_CPA0CAPADATAMODEL_error_base + 3 )

/** Invalid Due Date. The Due Date for the following Quality Action is later than new proposed Due Date.\n"%1$". */
#define CPA0CAPADATAMODEL_invalid_due_date                                    ( EMH_CPA0CAPADATAMODEL_error_base + 4 )

/** Invalid Due Date. The Due Date for one of the Quality Checklist is later than the new proposed Problem Solving Due Date. */
#define CPA0CAPADATAMODEL_invalid_proposed_due_date                           ( EMH_CPA0CAPADATAMODEL_error_base + 5 )

/** Invalid Due Date. PSP with "%1$" priority should have a Due Date of "%2$" days from the date of creation. */
#define CPA0CAPADATAMODEL_PSP_invalid_proposed_due_date_based_on_priority     ( EMH_CPA0CAPADATAMODEL_error_base + 6 )

/** Invalid Due Date. Quality Issue with "%1$" priority should have a Due Date of "%2$" days from the date of creation. */
#define CPA0CAPADATAMODEL_QI_invalid_proposed_due_date_based_on_priority      ( EMH_CPA0CAPADATAMODEL_error_base + 7 )

/** Invalid Due Date. Due date should not be less than Creation Date. */
#define CPA0CAPADATAMODEL_invalid_due_date_less_than_creation_date            ( EMH_CPA0CAPADATAMODEL_error_base + 8 )

/** Missing Duration limit for Priority: %1$ in site preference. Please contact your Administrator. */
#define CPA0CAPADATAMODEL_missing_duration_limit_for_priority                 ( EMH_CPA0CAPADATAMODEL_error_base + 9 )


#endif 
