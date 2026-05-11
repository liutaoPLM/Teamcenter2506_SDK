/*==================================================================================================

                     Copyright (c) 1999 Unigraphics Solutions
                       Unpublished - All rights reserved

====================================================================================================
File description:

====================================================================================================
   Date      Name                    Description of Change
22-Feb-1999  Mark Fawcett            Created
03-Mar-1999  Mark Fawcett            add some errors
10-Mar-1999  Mark Fawcett            more errors
12-Mar-1999  Mark Fawcett            more errors
02-Jul-1999  Mark Fawcett            add sa-only-test-mappings
05-Sep-2001  Charles Cheng           add illegal ICS attribute id
15-Nov-2001  chengc                  V8.0 Attribute Synchronization
09-Jan-2002  helmutl                 Merge from Charlie
09-Jan-2002  helmutl                 Merge fro P8.0.0.3 promote
06-Aug-2002  Aaron Ruckman           Split libtc.dll project
05-Sep-2002  Aaron Ruckman           Update headers as part of dll splitiman project
22-Nov-2002  Tim Baverstock          Normalise inclusion
$HISTORY$
==================================================================================================*/


#ifndef ATTRMAP_ERRORS_H
#define ATTRMAP_ERRORS_H


#include <common/emh_const.h>


/** Tag %1$ is not a mapping tag */
#define ATTRMAP_bad_tag                                     (EMH_ATTRMAP_error_base + 1)

/** Invalid mapping definition "%1$" */
#define ATTRMAP_bad_mapping_def_str                         (EMH_ATTRMAP_error_base + 2)

/** Unresolvable mapping definition "%1$" */
#define ATTRMAP_cannot_resolve_mapping                      (EMH_ATTRMAP_error_base + 3)

/** Internal ATTRMAP error */
#define ATTRMAP_internal_error                              (EMH_ATTRMAP_error_base + 4)

/** Cannot find related object "%1$" (in "%2$") on "%3$" of class "%4$" (tag %5$) */
#define ATTRMAP_cannot_find_related_object                  (EMH_ATTRMAP_error_base + 5)

/** Found more than one related object "%1$" (in "%2$") on "%3$" of class "%4$" (tag %5$) */
#define ATTRMAP_ambiguous_related_object                    (EMH_ATTRMAP_error_base + 6)

/** Cannot resolve property "%1$" on "%2$" of class "%3$" (tag %4$) */
#define ATTRMAP_cannot_resolve_property                     (EMH_ATTRMAP_error_base + 7)

/** Cannot resolve property descriptor "%1$" */
#define ATTRMAP_cannot_resolve_propdesc                     (EMH_ATTRMAP_error_base + 8)

/** Cannot resolve type "%1$" */
#define ATTRMAP_cannot_resolve_type                         (EMH_ATTRMAP_error_base + 9)

/** Wrong object type for mapping "%1$"; type "%2$" should be "%3$" */
#define ATTRMAP_wrong_object_type                           (EMH_ATTRMAP_error_base + 10)

/** Only SAs may use the test mappings */
#define ATTRMAP_non_sa_may_not_use_test_mappings            (EMH_ATTRMAP_error_base + 11)

/** Illegal ICS attribute id definition(id should be > 999 or &lt; -999) "%1$" */
#define ATTRMAP_illegal_ics_attr_id                         (EMH_ATTRMAP_error_base + 12)

/** Illegal ICS class id definition "%1$" */
#define ATTRMAP_illegal_ics_class_id                        (EMH_ATTRMAP_error_base + 13)

/** Cannot find valid dataset object to resolve "%1$" (in "%2$") */
#define ATTRMAP_cannot_find_valid_dataset                   (EMH_ATTRMAP_error_base + 14)

/** The mapping definition "%1$", meant for Advanced Classification, is invalid because it lacks the part with which to begin to resolve the Classified object. */
#define ATTRMAP_bad_adv_cls_mapping_def                     (EMH_ATTRMAP_error_base + 15)

/** The mapping definition "%1$", meant for Advanced Classification, cannot be created. Please ensure that the Teamcenter feature "Next generation Classification foundation" is installed. */
#define ATTRMAP_cannot_create_adv_cls_mapping_def           (EMH_ATTRMAP_error_base + 16)

/** The mapping definitions cannot be imported because the attribute "%1$" of type "%2$" participates in Attribute Level Security. */
#define ATTRMAP_cannot_import_als_attr_mapping_def         (EMH_ATTRMAP_error_base + 17)

#endif /* ATTRMAP_ERRORS_H */
