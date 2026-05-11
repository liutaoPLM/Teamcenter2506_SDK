/*
   Copyright 2022 Siemens Digital Industries Software
   ==================================================
   Copyright 2024.
   Siemens Digital Industries Software.
   All Rights Reserved.
   ==================================================
   Copyright 2022 Siemens Digital Industries Software
*/

/**
    @file

    User Exits declaration for fnd0booleansolve template.
*/

#ifndef TEAMCENTER__BOOLEANSOLVE_USER_EXITS_H
#define TEAMCENTER__BOOLEANSOLVE_USER_EXITS_H

#include <unidefs.h>
#include <fnd0booleansolve/libfnd0booleansolve_exports.h>

/**
 @brief User Exit API that allows customers to plug the validation while setting the expression on a configurable object.

*/
#define USER_BSLV_validate_set_expression_msg            "USER_BSLV_validate_set_expression"


#ifdef __cplusplus
extern "C"
{
#endif

/**
An extension point for customers to plug the validation while setting the expression on a configurable object.
<br/>The operation will not set the expression on the configurable object if any of the expression is invalid as per this user exit.
<br/>When user exit is overridden or defined it will be called before any expression is being set.
<br/>The user exit will be provided with the input expression in the JSON string format of the expression along with the the configurable object.
<br/>The user exit is expected to return the ifail (ITK_ok or CFG0CONFIGURATOR_invalid_expression ) determining the result of validation.
<br/>If validation is successful, then set expression is proceeded, else will return the validation error to the caller.

@returns
<ul>
<li>#ITK_ok on success
<li>#CFG0CONFIGURATOR_invalid_expression if @p configuration_json expression is invalid according to custom behaviour.
</ul>

*/

extern FND0BOOLEANSOLVE_API int USER_BSLV_validate_set_expression(
    tag_t           variant_config_object, /**< (I) Variant Configurable object */
    const char  *   expression_string /**< (I) JSON input string holding configurator perspective, configurable object(s) and the variant expression(s) in JSON grid form. Input JSON should be compliant with JSON schema CFG0_set_variant_expressions_request.json (In %TC_DATA%/json/configurator/schema /CFG0_set_variant_expressions_request.json) which holds list of variantConfigurable object and its corresponding ApplicationConfigExpression expression. */
);


#ifdef __cplusplus
}
#endif
#include <fnd0booleansolve/libfnd0booleansolve_undef.h>
#endif
