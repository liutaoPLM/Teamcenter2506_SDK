/*
   Copyright 2022 Siemens Digital Industries Software
   ==================================================
   Copyright 2022.
   Siemens Digital Industries Software.
   All Rights Reserved.
   ==================================================
   Copyright 2022 Siemens Digital Industries Software
*/

/**
    @file

    Error code definitions for the Fnd0configbaselinemgmt module.

*/

#ifndef TEAMCENTER_FND0CONFIGBASELINEMGMT_ERRORS_H
#define TEAMCENTER_FND0CONFIGBASELINEMGMT_ERRORS_H

#include <common/emh_const.h>

/**
    @defgroup FND0CONFIGBASELINEMGMT_ERRORS Errors for the Baseline module
    @ingroup  FND0CONFIGBASELINEMGMT
    @{
*/

#define FND0CONFIGBASELINEMGMT_error_base                                                                           EMH_FND0CONFIGBASELINEMGMT_error_base

/** Internal error in FND0CONFIGBASELINEMGMT Module.*/
#define FND0CONFIGBASELINEMGMT_internal_error                                                                       ( FND0CONFIGBASELINEMGMT_error_base + 0 )

/** The provided tag is invalid.*/
#define FND0CONFIGBASELINEMGMT_invalid_tag                                                                          ( FND0CONFIGBASELINEMGMT_error_base + 1 )

/** "%1$" cannot be closed because one or more objects or aligned design revisions are not released.*/
#define FND0CONFIGBASELINEMGMT_cannot_close_config_baseline                                                         ( FND0CONFIGBASELINEMGMT_error_base + 2 )

/** Only Configuration Baseline in "Open" state are allowed to be "Closed".*/
#define FND0CONFIGBASELINEMGMT_invalid_state_for_close                                                              ( FND0CONFIGBASELINEMGMT_error_base + 3 )

/** A Configuration Baseline can only be updated if its state is "Open".*/
#define FND0CONFIGBASELINEMGMT_invalid_state_for_update                                                             ( FND0CONFIGBASELINEMGMT_error_base + 4 )

/** Invalid input for configuration baseline creation. It is mandatory to provide BOM Line as an input in fnd0InputBOMLine or fnd0InputObject.*/
#define FND0CONFIGBASELINEMGMT_invalid_input                                                                        ( FND0CONFIGBASELINEMGMT_error_base + 5 )

/** A Configuration Baseline cannot be created as the input BOM Line "%1$" BOM Window's Revision Rule contains configuration baseline clause.*/
#define FND0CONFIGBASELINEMGMT_invalid_revrule_for_creation                                                         ( FND0CONFIGBASELINEMGMT_error_base + 6 )

/** A closed aggregate configuration baseline cannot be created".*/
#define FND0CONFIGBASELINEMGMT_cannot_create_closed_aggregate_baseline                                              ( FND0CONFIGBASELINEMGMT_error_base + 7 )

/** Invalid Release process is provided to closed configuration baseline.*/
#define FND0CONFIGBASELINEMGMT_invalid_release_process_to_create_closed_config_baseline                             ( FND0CONFIGBASELINEMGMT_error_base + 8 )

/** There is no valid license available to author baseline object.*/
#define FND0CONFIGBASELINEMGMT_no_licence_for_baseline_authoring                                                    ( FND0CONFIGBASELINEMGMT_error_base + 9 )

/** Configuration Baseline cannot be created for baselined revision "%1$".*/
#define FND0CONFIGBASELINEMGMT_invalid_root_for_config_baseline                                                     ( FND0CONFIGBASELINEMGMT_error_base + 10 )

/** The Save As operation is not supported for Configuration Baseline object.*/
#define FND0CONFIGBASELINEMGMT_saveas_not_supported                                                                 ( FND0CONFIGBASELINEMGMT_error_base + 11 )

/** The input value of Closure Action on Working Revisions is invalid for baseline closure.*/
#define FND0CONFIGBASELINEMGMT_invalid_action_for_close                                                             ( FND0CONFIGBASELINEMGMT_error_base + 12 )

/** "%1$" cannot be closed because one or more remote objects are working.*/
#define FND0CONFIGBASELINEMGMT_cannot_close_config_baseline_working_remote_object_found                             ( FND0CONFIGBASELINEMGMT_error_base + 13 )

/** "%1$" cannot be closed because one or more aligned design objects are working.*/
#define FND0CONFIGBASELINEMGMT_cannot_close_config_baseline_working_aligned_design_found                            ( FND0CONFIGBASELINEMGMT_error_base + 14 )

/** "%1$" cannot be closed because one or more part objects are released and one or more aligned design objects are working.*/
#define FND0CONFIGBASELINEMGMT_cannot_close_config_baseline_released_part_found                                     ( FND0CONFIGBASELINEMGMT_error_base + 15 )

/** "%1$" cannot be closed because one or more captured objects are deleted and Configuration Baseline is out of sync. Please replay and save "%1$" before closure.*/
#define FND0CONFIGBASELINEMGMT_cannot_close_config_baseline_deleted_objects_found                                   ( FND0CONFIGBASELINEMGMT_error_base + 16 )

/** Input Item Revision "%1$" is not the source of input Configuration Baseline "%2$".*/
#define FND0CONFIGBASELINEMGMT_invalid_baseline_for_compare                                                         ( FND0CONFIGBASELINEMGMT_error_base + 17 )

#endif
