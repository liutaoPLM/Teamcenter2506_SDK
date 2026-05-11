/*
Copyright 2022 Siemens Digital Industries Software
==================================================
Copyright 2021.
Siemens Digital Industries Software.
All Rights Reserved.
==================================================
Copyright 2022 Siemens Digital Industries Software
*/

/**
@file

Part and Design Property behavior related errors
EMH_FND0PARTDESIGNPROPSBEHAVIOR_error_base  464000

*/

#ifndef FND0PARTDESIGNPROPSBEHAVIOR_ERRORS_H
#define FND0PARTDESIGNPROPSBEHAVIOR_ERRORS_H

#include <common/emh_const.h>
#include <Fnd0PartDesignPropsBehavior/libfnd0partdesignpropsbehavior_exports.h>

/**
@defgroup FND0PARTDESIGNPROPSBEHAVIOR_ERRORS FND0PARTDESIGNPROPSBEHAVIOR Errors
@ingroup FND0PARTDESIGNPROPSBEHAVIOR
@{
*/

#define FND0PARTDESIGNPROPSBEHAVIOR_ERROR_BASE EMH_FND0PARTDESIGNPROPSBEHAVIOR_error_base

/**
"%1$" "%1$" cannot be added under "%3$" "%4$".
*/
#define FND0PARTDESIGNPROPSBEHAVIOR_invalid_child_for_fixed_asm ( FND0PARTDESIGNPROPSBEHAVIOR_ERROR_BASE + 1 )

/**
Children cannot be added under "%1$" "%1$".
*/
#define FND0PARTDESIGNPROPSBEHAVIOR_cannot_add_child ( FND0PARTDESIGNPROPSBEHAVIOR_ERROR_BASE + 2 )

/**
 * An internal error has occurred in the Fnd0PartDesignPropsBehavior module. Please report this error to your system administrator.
 */
#define FND0PARTDESIGNPROPS_internal_error ( FND0PARTDESIGNPROPSBEHAVIOR_ERROR_BASE + 3 )

/**
* Assembly Indicator on "%1$" cannot be set to empty.
*/
#define FND0PARTDESIGNPROPSBEHAVIOR_asmind_cannot_set_to_empty ( FND0PARTDESIGNPROPSBEHAVIOR_ERROR_BASE + 4 )

/**
* Assembly Indicator for "%1$" could not be set as Solution Variants exist for it.
*/
#define FND0PARTDESIGNPROPSBEHAVIOR_asmind_has_sol_variant ( FND0PARTDESIGNPROPSBEHAVIOR_ERROR_BASE + 5 )

/**
* Assembly Indicator for "%1$" could not be set to "%2$" as it has a Variant Configurator Context.
*/
#define FND0PARTDESIGNPROPSBEHAVIOR_asmind_hasconfigctx ( FND0PARTDESIGNPROPSBEHAVIOR_ERROR_BASE + 6 )

/**
* Assembly Indicator for "%1$" could not be set to "%2$" as one of its children "%3$" is "%4$".
*/
#define FND0PARTDESIGNPROPSBEHAVIOR_asmind_invalidchild ( FND0PARTDESIGNPROPSBEHAVIOR_ERROR_BASE + 7 )

/**
* Assembly Indicator for "%1$" could not be set to "%2$" as one of its parents "%3$" is "%4$".
*/
#define FND0PARTDESIGNPROPSBEHAVIOR_asmind_invalidparent ( FND0PARTDESIGNPROPSBEHAVIOR_ERROR_BASE + 8 )

/**
* Assembly Indicator for "%1$" could not be set to "%2$" as Global Alternates exist for it.
*/
#define FND0PARTDESIGNPROPSBEHAVIOR_asmind_hasalternates ( FND0PARTDESIGNPROPSBEHAVIOR_ERROR_BASE + 9 )

/**
* Assembly Indicator for "%1$" could not be set to "%2$" as Substitutes exist for it.
*/
#define FND0PARTDESIGNPROPSBEHAVIOR_asmind_hassubstitutes ( FND0PARTDESIGNPROPSBEHAVIOR_ERROR_BASE + 10 )

/**
* Assembly Indicator for "%1$" could not be set to "%2$" as it has children.
*/
#define FND0PARTDESIGNPROPSBEHAVIOR_asmind_haschildren ( FND0PARTDESIGNPROPSBEHAVIOR_ERROR_BASE + 11 )

/**
* Assembly Indicator for "%1$" could not be set to "%2$" as one of its revisions is released.
*/
#define FND0PARTDESIGNPROPSBEHAVIOR_asmind_releasedrev ( FND0PARTDESIGNPROPSBEHAVIOR_ERROR_BASE + 12 )

/**
"%1$" with variant formula cannot be added under "%2$" "%3$".
*/
#define FND0PARTDESIGNPROPSBEHAVIOR_invalid_child_with_variant_rule_for_fixed_asm ( FND0PARTDESIGNPROPSBEHAVIOR_ERROR_BASE + 13 )

/**
"%1$" cannot be set on Solution Variant "%2$"
*/
#define FND0PARTDESIGNPROPSBEHAVIOR_partdesAttr_prop_setting_unsupported_for_SV ( FND0PARTDESIGNPROPSBEHAVIOR_ERROR_BASE + 14 )

/**
* Assembly Indicator on a part or design marked as "Supplier Part" cannot be changed if it is already aligned. Please unalign first, to change the Assembly Indicator.
*/
#define FND0PARTDESIGNPROPSBEHAVIOR_supplier_part_with_alignment ( FND0PARTDESIGNPROPSBEHAVIOR_ERROR_BASE + 15 )

/** @} */

#include <Fnd0PartDesignPropsBehavior/libfnd0partdesignpropsbehavior_undef.h>

#endif
