/**
  Copyright 2022 Siemens Digital Industries Software
  ==================================================
  Copyright 2022.
  Siemens Digital Industries Software.
  All Rights Reserved.
  ==================================================
  Copyright 2022 Siemens Digital Industries Software

  @file
  This file contains common definitions that are used across all modules of the Teamcenter code base.
  It should be manually included into every header or source file that requires these definitions.
  Best practice is \#include <tcdefs.h>, and not \#include <unidefs.h>
*/

#ifndef TEAMCENTER_TCDEFS_H
#define TEAMCENTER_TCDEFS_H

/**
  @defgroup BASICDEFS Teamcenter Basic Symbol Definitions
    Contains the definition of symbols used across Teamcenter.
    @{
*/

/* For basic definitions (including tag_t) from libsyss */
#include <unidefs.h>

/**
    @name Error message constants
    @{
*/
#if !defined( ITK_ok )
#define ITK_ok 0
#endif
/** @} */

/**
    @name Basic global definitions
    @{
*/
#if !defined( NULLTAG )
#if defined(__cplusplus)
#define NULLTAG static_cast<tag_t>(0)
#else
#define NULLTAG ((tag_t)0)
#endif
#endif
/** @} */

/** @} */

#endif
