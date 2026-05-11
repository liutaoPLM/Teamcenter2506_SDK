/*
    Copyright 2022 Siemens Digital Industries Software
    ==================================================
    Copyright 2019.
    Siemens Product Lifecycle Management Software Inc.
    All Rights Reserved.
    ==================================================
    Copyright 2022 Siemens Digital Industries Software
*/

/**
    @file

    Cfg token declarations
*/

#ifndef CFG_TOKENS_H
#define CFG_TOKENS_H

#include <common/tc_deprecation_macros.h>


/**
    @defgroup CFG_TOKENS Configurator Interface Tokens
    @ingroup CFG

    Defines token values for the attribute "fnd0operator" for the
    Business Objects "Fnd0EffectivityExpression" and "Fnd0VariantExpression".
    @{
*/

/**
    Indicates dynamic comprasion of values which is determined at runtime based on the values that exist in the family
    "2" < "10" but "2E0" > "1E1"
*/
#define CFG_mode_dynamic_comparison         (1 << 0)

/**
    Indicates that the variant option will be considered as lexicographic value
    "2" > "10" and "2E0" > "1E1"
*/
#define CFG_mode_lexicographic_comparison   (1 << 1)

/**
    Indicates that the variant option  will be considered as numeric value
    "2" < "10" and "2E0" < "1E1"
*/
#define CFG_mode_numeric_comparison         (1 << 2)

/**
    Indicates that the variant option will be considered as integer value
*/
#define CFG_mode_integer_comparison         (1 << 3)

/**
    Indicates that the variant option will be considered as Date value
    convert values to UTC dates using DATE_convert_iso_date_to_date_t() (tc_date.h) before comparing
*/
#define CFG_mode_date_comparison            (1 << 4)

/**
    Indicates that the variant option will be considered as discretionary value
    UNSET means "none of" else it means "any of"
*/
#define CFG_mode_discretionary              (1 << 5)

/**
    Indicates that the variant option will be considered as designator value
*/
#define CFG_mode_model_designator_option    (1 << 6)

/**
    Indicates that the option will be considered as logical value with only two states
    e.g. On/Off, True/False, or present/absent
*/
#define CFG_mode_logical_comparison         (1 << 7)

/**
    Indicates the option will support free form values.
    i.e. the option is not limited to a fixed discrete value list.
*/
#define CFG_mode_free_form                  (1 << 8)

/**
    Indicates the option will support multiple selection
*/
#define CFG_mode_multi_select               (1 << 9)

/**
    Indicates the option will be considered a Product Line
*/
#define CFG_mode_product_line               (1 << 10)

/**
    Indicates the option will be considered an Effectivity family
*/
#define CFG_mode_effectivity_family         (1 << 11)

/**
    Indicates the option will be considered a Feature family/Option family
*/
#define CFG_mode_feature_family             (1 << 12)

/**
    Indicates the option will be considered a Dynamic family
*/
#define CFG_mode_dynamic_family             (1 << 13)

/**
    Indicates the option will be considered a Feature set
*/
#define CFG_mode_feature_set_family         (1 << 14)

/**
    Indicates the option will be considered a family with static list of features
 */
#define CFG_mode_static_feature_family      (1 << 15)

/**
    Indicates the features of this option family will be considered as a auxiliary features
*/
#define CFG_mode_auxiliary_feature          ( 1 << 16 )

/*
    Indicates that it is an pseudo option family created for sequence group property on Include Constraints
*/
#define CFG_mode_sequence_group_family      ( 1 << 17 )

/**
    Indicates mode has not been set i.e it is a default mode
*/
#define CFG_mode_unknown                           0

/**
    "Declare" operator is used to select one VariantRevision from all those that reference the same parent
    Variant (VariantRevision.parent_variant).
    The expression may optionally restrict the domain of values for this Variant.
*/
#define CFG_operator_declare                       1

/**
    It records the use of a specific value index for the Variant specified.
*/
#define CFG_operator_assy_uses                     2

/**
    Indicates the assignment of one value to another using "Assign" operator.
*/
#define CFG_operator_assign                        3

/**
    Indicates a fixed default value index for the Variant specified.
*/
#define CFG_operator_default                       4

/**
    Indicates the comparison of two values using "Equal" operator.
*/
#define CFG_operator_is_equal                      5

/**
    Indicates the comparison of two values using "Not Equal" operator.
*/
#define CFG_operator_not_equal                     6

/**
    Indicates the condition of a Rule Check under which the error message given
    should be displayed.
*/
#define CFG_operator_error_if                      7

/** Specifies a comment that does not impact Boolean evaluation. */
#define CFG_operator_comment                       8

/**
    Indicates the condition expression that are used in configuration filters.
*/
#define CFG_operator_load_if                       9

/**
    Combines the two values with the "And" operator.
*/
#define CFG_operator_and                           10

/**
    Combines the two values with the "Or" operator.
*/
#define CFG_operator_or                            11

/**
    Defines the default assignment to be applied in a Derived Default if the
    value condition is met.
*/
#define CFG_operator_if                            12

/**
    Indicates the comparison of two values using "Greater Than" operator.
*/
#define CFG_operator_gt                            13

/**
    Indicates the comparison of two values using "Less Than" operator.
*/
#define CFG_operator_lt                            14

/**
    Indicates the comparison of two values using "Greater Than Equal To" operator.
*/
#define CFG_operator_gt_eq                         15

/**
    Indicates the comparison of two values using "Less Than Equal To" operator.
*/
#define CFG_operator_lt_eq                         16

/**
    Encloses the value in brackets using "Brackets" operator.
*/
#define CFG_operator_brackets                      17

/**
    This opertaor used by the VariantRules to store their criteria in expressions.
*/
#define CFG_operator_rule_set                      18

/**
    Indicates the condition enclosed in a Named Variant Expression.
*/
#define CFG_operator_named_expr                    19

/**
    Indicates the logical tree of an expression that forms a Named Variant
    Expression Meta-expression.
*/
#define CFG_operator_meta_expr                     20

/**
    references the Named Variant Expression identified by the text given.
*/
#define CFG_operator_nve_ref                       21

/**
    Negates the value - ONLY SUPPORTED IN META-EXPRESSIONS.
*/
#define CFG_operator_not                           22

/**
    Defines the maximum range of validity up to which a CFG_operator_load_if condition can be
    expanded.
*/
#define CFG_operator_applicability                 23

/**
    Defines how a dependent variant variable maps to its a master variable when substituting
    dependent variables, e.g. how "Risk" maps to "Size".
*/
#define CFG_operator_use_dependent                 24

/**
    A Variant Expression with this operator code defines the applicability condition used in a filter
    expression that qualifies the parent expression.
*/
#define CFG_operator_condition                     25

/**
    Defines configuration criteria which may become active under certain conditions.
*/
#define CFG_operator_criteria_set                  26

/**
    Defines configuration criteria for a transient variant rule.
    The operand references the POM user tag for which the transient criteria was created.
    The string attribute specifies the POM session that created this expression.
*/
#define CFG_operator_transient_criteria_set        27

/**
    A Variant Expression with this operator code represents a configuration validation criterion
    which must evaluate to true in order for a configuration rule to be considered valid.
*/
#define CFG_operator_inclusive_constraint          28

/**
    A Variant Expression with this operator code represents a configuration validation criterion
    which must evaluate to false in order for a configuration rule to be considered valid.
*/
#define CFG_operator_exclusive_constraint          29

/**
    Defines a filter expression that qualifies a configuration validation criterion
    with ERROR severity specified.
*/
#define CFG_operator_constraint_error              30

/**
    Defines a filter expression that qualifies a configuration validation criterion
    with INFORM severity specified.
*/
#define CFG_operator_constraint_inform             31

/**
    Defines a filter expression that qualifies a configuration validation criterion
    with WARN severity specified.
*/
#define CFG_operator_constraint_warn               32

/**
    Variant Expressions with this operator code define criteria that all products of a given "model"
    or "product family" have in common.
*/
#define CFG_operator_product_family_condition      33

/**
    A Variant Expression with this operator code records the use of a value range for the Variant
    specified.
*/
#define CFG_operator_value_range                   34

/**
    Defines a "persistentID" operator
*/
#define CFG_operator_persistent_id                 35

/**
    Combines the value defining a "product family" condition with the value defining
    an applicability condition using the operator "AND".
*/
#define CFG_operator_filter_condition              36

/**
    It defines a filter expression that qualifies a Default Assignment
*/
#define CFG_operator_derived_default_rule          37

/**
    This operator specifies an unconditional Default Assignment
*/
#define CFG_operator_fixed_default_rule            38

/**
    Defines a "tautology" (TT) expression that always evaluates to true. No operands.
*/
#define CFG_operator_tt                            39

/**
    Defines a "contradiction" (CT) expression that always evaluates to false. No operands.
*/
#define CFG_operator_ct                            40

/**
    A Variant Expression with this operator code represents a configuration validation criterion
    which must evaluate to true in order for a configuration rule to be considered valid.
*/
#define CFG_operator_availability_constraint       41

/**
    Defines an enforced condition for a rule.
    <br/>E.g. Exclude Rule : ~model | ~applicability | model & applicability & ~restriction
    <br/>Include Rule : ~model | ~applicability | model & applicability & restriction
*/
#define CFG_operator_enforced_condition            42

/**
    Defines a variant expression which is a combined representation of package.
    <br/>E.g. If the Package P1 has members A1, B1 and C1, its expression will be "A1 & B1 & C1".
*/
#define CFG_product_line_variant_expression        43

/**
    A Variant Expression with this operator code records the use of a subject section for
    all constraints
*/
#define CFG_operator_constraint_subject            44

/**
    A Variant Expression with this operator code represents a configuration criterion with a package rule
    which must evaluate to true in order for a configuration rule to be considered valid.
    E.g. If the Package P1 has members (A|B|C) & (Q1|Q2) & D & E with applicability as Model=M1,
    its expression will be ( ( (A|B|C) & (Q1|Q2) & D & E ) & ( M1) )
*/
#define CFG_operator_package_rule_constraint       45

/**
    A Variant Expression with this operator code represents a default configuration criterion with
    a package rule Which act as tie breaker for alternatives in a Package line.
    E.g. If the Package P1 has members (A|B*|C) & (Q1*|Q2) & D & E with applicability as Model=M1,
    where    indicates defaults among alternatives.
    Its default expression will be (( B & Q1 ))
*/
#define CFG_operator_package_default_constraint    46

/**
    A Variant Expression with this operator code represents mutually exclusiveness of Features within a Family.
    E.g. If the Feature Family has members (A|B|C),
    Then mutually exclusive constraint could be ^(A, B, C).
*/
#define CFG_feature_family_expression              47

/**
    This operator specifies a configurator criteria expression based on user selected features.
*/
#define CFG_operator_user_criteria                 48

/**
    This operator specifies a configurator criteria expression based on expanded feature list.
    @deprecated #CFG_operator_expanded_criteria deprecated in Teamcenter 11.6. Use #CFG_operator_rule_set instead.
*/
#define CFG_operator_expanded_criteria             49
TC_DEPRECATED_PREPROCESSOR( "11.6", CFG_operator_expanded_criteria, "CFG_operator_rule_set" )

/**
    A Variant Expression with this operator code represents a exception criterion with a feature in a Feature Family.
    This expression act as exception to a mutually exclusiveness of Features within a Family.
    E.g. If the Feature Family has members (A|B|C) and Feature B has exception for Model=M1,
    Then mutually exclusive constraint could be ^(A, B & !M1, C) instead of ^(A, B, C).
*/
#define CFG_feature_family_exception_expression    50

/**
    A Variant Expression with this operator code represents a Package Feature Expression with
    a Package Rule which is derived from "Cfg0AbsPackageRule.cfg0PackageFeature" property.
    E.g. If the Package Pkg1 from PKG_Fam family has members (A|B|C) & (Q1|Q2) & D & E with
    applicability as Model=M1, its Package Feature Expression will be "PKG_Fam = Pkg1".
    This expression will be saved on Package Rule which will save the complication and
    cost of creating expression from "Cfg0AbsPackageRuleThrd.cfg0PackageFeatureThread"
    property during solve operation.
*/
#define CFG_operator_package_variant               51

/**
    Defines Feature Family in the constraint is an Optional/Discretionary family in nature.
    i.e. Having presence of the operator in FeatureFamilyConstraint says Feature Family is Optional.
    For Eg: If the Feature Family has members (A|B|C) and opcode CFG_discretionary_feature_family is present in constraint,
    Then mutually exclusive constraint could be ^(A, B, C, )
    An empty value be mutually exclusive to other members of family.
*/
#define CFG_discretionary_feature_family           52

/**
    A Variant Expression with this operator code represents exception of Feature within a Feature Family.
    For e.g: If the Feature Family has Features A, B, C then we can define an exception between Feature Family and Feature "A"
    by creating an exception rule using CFG_operator_exception_rule_constraint constant.
*/
#define CFG_operator_exception_rule_constraint     53

/**
    A Variant Expression with this operator code represents a expanded expression which includes runtime expansion of standalone features.
    This expression will be set on SVR only when it is marked as Complete SVR using Profile Key CFG_PROFILE_isCriteriaComplete set to True.
*/
#define CFG_content_solve_expression_for_complete_criteria     54

/**
    A Variant Expression with this operator code represents a Matrix Rule condition.
    Matrix rule represents the applicability condition which is common to all its feature dispositions.
*/
#define CFG_operator_matrix_rule_condition_constraint        55

/**
    A Variant Expression with this operator code represents a dispositions of the features in Matrix Rule.
*/
#define CFG_operator_matrix_rule_feature_dispositions_constraint         56

/**
    A Variant Expression with this operator code represents Arithmetic constraint.
*/
#define CFG_operator_arithmetic_constraint          57

/**
    This is an additional opcode for default rule. The expression stored against this opcode represents entailed
    OR branch from condition expression for the given input expression. Value part stored against integer key
    is a map. This map has BooleanExpression as key and vector of BooleanExpression as Value. The key BooleanExpression
    is the input expression for which entailment is computed and vector of BooleanExpression contains the entailed expression.
*/
#define CFG_enforced_default_constraint_condition           58

/**
    Offset indicating that this operator is effectivty related
*/
#define CFG_effectivity_operator_offset            500

/**
    Selects one VariantRevision for effectivity options from all that reference the same parent Variant (VariantRevision.parent_variant).
    The expression may optionally restrict the domain of values for this Variant.
*/
#define CFG_effectivity_operator_declare                   (CFG_effectivity_operator_offset + CFG_operator_declare)

/**
    Records the use of a specific value index for the Variant specified
*/
#define CFG_effectivity_operator_used_value                (CFG_effectivity_operator_offset + CFG_operator_assy_uses)

/**
    Expressions with this operator code record the use of an effectivity value range for the Variant specified
*/
#define CFG_effectivity_operator_value_range               (CFG_effectivity_operator_offset + CFG_operator_value_range)

/**
    Defines a fixed value index for the Variant specified
*/
#define CFG_effectivity_operator_fixed_default_rule        (CFG_effectivity_operator_offset + CFG_operator_fixed_default_rule)

/**
    Specifies the condition of a Rule Check under which the error message given should be displayed
*/
#define CFG_effectivity_operator_error_if                  (CFG_effectivity_operator_offset + CFG_operator_error_if)

/**
    Defines the effectivity scope for an EffectivityConfigurable object
*/
#define CFG_effectivity_operator_load_if                   (CFG_effectivity_operator_offset + CFG_operator_load_if)

/**
    Defines how a dependent effectivity variable maps to its a master variable when substituting dependent variables
    e.g. how "Vacation" maps to "Date"
*/
#define CFG_effectivity_operator_use_dependent             (CFG_effectivity_operator_offset + CFG_operator_use_dependent)

/**
    Defines configuration criteria which may become active under certain conditions
*/
#define CFG_effectivity_operator_criteria_set              (CFG_effectivity_operator_offset + CFG_operator_criteria_set)

/**
    Defines the maximum range of validity up to which a PS_effectivity_operator_load_if condition can be expanded
*/
#define CFG_effectivity_operator_applicability             (CFG_effectivity_operator_offset + CFG_operator_applicability)

/**
    Combines the value defining a "product family" effectivity condition with the value defining an effectivity applicability condition using the operator AND
*/
#define CFG_effectivity_operator_filter_condition          (CFG_effectivity_operator_offset + CFG_operator_filter_condition)

/**
    Expressions with this operator code define effectivity criteria all products of a given "model" or "product family" have in common
*/
#define CFG_effectivity_operator_product_family_condition  (CFG_effectivity_operator_offset + CFG_operator_product_family_condition)

/**
    Expressions with this operator code define the applicability condition used in a filter expression that that qualifies the parent effectivity expression
*/
#define CFG_effectivity_operator_condition                 (CFG_effectivity_operator_offset + CFG_operator_condition)

/**
    Expressions with this operator code represent configuration validation criteria which all configuration rules should pass in order to be considered valid
*/
#define CFG_effectivity_operator_inclusive_constraint      (CFG_effectivity_operator_offset + CFG_operator_inclusive_constraint)

/**
    Expressions with this operator code represent effectivity configuration validation criteria which all configuration rules should not meet in order to be considered valid
*/
#define CFG_effectivity_operator_exclusive_constraint      (CFG_effectivity_operator_offset + CFG_operator_exclusive_constraint)

/**
    Defines a filter expression that qualifies a configuration validation criteria ERROR severity specified
*/
#define CFG_effectivity_operator_constraint_error          (CFG_effectivity_operator_offset + CFG_operator_constraint_error)

/**
    Defines a filter expression that qualifies a configuration validation criteria INFORM severity specified
*/
#define CFG_effectivity_operator_constraint_inform         (CFG_effectivity_operator_offset + CFG_operator_constraint_inform)

/**
Defines a filter expression that qualifies a configuration validation criteria WARN severity specified.
*/
#define CFG_effectivity_operator_constraint_warn           (CFG_effectivity_operator_offset + CFG_operator_constraint_warn)

/**
    Defines a filter expression that qualifies the effectivity default assignment
*/
#define CFG_effectivity_operator_derived_default_rule      (CFG_effectivity_operator_offset + CFG_operator_derived_default_rule)

/**
    @}
*/

/**
    @defgroup CFG_CONSTRAINT Configurator Constraint tokens
    @ingroup CFG

    Defines token values for the configurator constraint severity, type, data type.
    @{
*/

/**  The severity of a value assignment that was made based on the given input, e.g. user input.
     The constant maps to CFG_severity_t value CFG_severity_input_selected. */
#define CFG_CONFIGURATOR_user_severity                      "User"

/**  Error Constraint Severity.
     The constant maps to CFG_severity_t value CFG_severity_error_level.
     The constant maps to LOV "Cfg0SelectionClassification" value "Error".
     The constant maps to LOV "Cfg0ConstraintSeverity" value "Error". */
#define CFG_CONFIGURATOR_error_severity                     "Error"

/**  Information Constraint Severity.
     The constant maps to CFG_severity_t value CFG_severity_information_level.
     The constant maps to LOV "Cfg0SelectionClassification" value "Info".
     The constant maps to LOV "Cfg0ConstraintSeverity" value "Info" */
#define CFG_CONFIGURATOR_info_severity                      "Info"

/**  Warning Constraint Severity.
     The constant maps to CFG_severity_t value CFG_severity_warning_level.
     The constant maps to LOV "Cfg0SelectionClassification" value "Warning".
     The constant maps to LOV "Cfg0ConstraintSeverity" value "Warning" */
#define CFG_CONFIGURATOR_warning_severity                   "Warning"

/**  The severity of a constraint that suggest a default value for a family.
     The constant maps to CFG_severity_t value CFG_severity_default_selected.
     The constant maps to LOV "Cfg0SelectionClassification" value "Default". */
#define CFG_CONFIGURATOR_default_severity                   "Default"

/**  The severity of a constraint that suggest a default value among multiple alternatives in a package rule.
     The constant maps to CFG_severity_t value CFG_severity_package_default.
     The constant maps to LOV "Cfg0SelectionClassification" value "PackageDefault". */
#define CFG_CONFIGURATOR_package_default_severity           "PackageDefault"

/**  The severity of a system generated constraint that initializes discretionary families with the empty value.
     The constant maps to CFG_severity_t value CFG_severity_init_empty.
     The constant maps to LOV "Cfg0SelectionClassification" value "EmptyInitialized". */
#define CFG_CONFIGURATOR_Init_Empty_Severity            "EmptyInitialized"

/**  The severity of a constraint for which READ access is denied has assigned a value.
     If a feature selection is not known precisely, it will be represented as Unknown.
     The constant maps to CFG_severity_t value CFG_severity_unknown.
     The constant maps to LOV "Cfg0SelectionClassification" value "Unknown". */
#define CFG_CONFIGURATOR_Unknown_Severity               "Unknown"

#if MAJOR_VERSION < 13000
/** @deprecated #CFG_CONFIGURATOR_user_default_severity deprecated in Teamcenter 12.3. Use #CFG_CONFIGURATOR_default_severity instead. */
#define CFG_CONFIGURATOR_user_default_severity          "UserDefault"
TC_DEPRECATED_PREPROCESSOR( "12.3", CFG_CONFIGURATOR_user_default_severity, "CFG_CONFIGURATOR_default_severity" )

/** @deprecated #CFG_CONFIGURATOR_system_default_severity deprecated in Teamcenter 12.3. Use #CFG_CONFIGURATOR_Init_Empty_Severity instead. */
#define CFG_CONFIGURATOR_system_default_severity        "Mandatory"
TC_DEPRECATED_PREPROCESSOR( "12.3", CFG_CONFIGURATOR_system_default_severity, "CFG_CONFIGURATOR_Init_Empty_Severity" )
#endif     /* #if MAJOR_VERSION */

/**  Constant for floating point data type */
#define CFG_CONFIGURATOR_floating_point_type                "FloatingPoint"

/**  Constant for date data type */
#define CFG_CONFIGURATOR_date_type                          "Date"

/**  Constant for integer data type */
#define CFG_CONFIGURATOR_integer_type                       "Integer"

/**  Constant for boolean data type */
#define CFG_CONFIGURATOR_boolean_type                       "Boolean"

/**  Constant for Text data type */
#define CFG_CONFIGURATOR_text_type                          "Text"

/**  Constant for value effectivity constraint type */
#define CFG_CONFIGURATOR_constraint_value_effectivity       "valueEffectivityConstraint"

/**  Constant for availability constraint type */
#define CFG_CONFIGURATOR_constraint_availability            "availabilityConstraint"

/**  Constant for default constraint type */
#define CFG_CONFIGURATOR_constraint_default                 "defaultConstraint"

/**  Constant for exclude constraint type */
#define CFG_CONFIGURATOR_constraint_exclude                 "excludeConstraint"

/**  Constant for include constraint type */
#define CFG_CONFIGURATOR_constraint_include                 "includeConstraint"

/**  Constant for package constraint type */
#define CFG_CONFIGURATOR_constraint_package                 "packageConstraint"

/**  Constant for summary constraint type */
#define CFG_CONFIGURATOR_constraint_summary                 "summaryConstraint"

/**  Constant for availability rule constraint type */
#define CFG_CONFIGURATOR_constraint_availability_rule       "availabilityRuleConstraint"

/**  Constant for allocation constraint type */
#define CFG_CONFIGURATOR_constraint_allocation              "allocationConstraint"

/**  Constant for feature family constraint type */
#define CFG_CONFIGURATOR_constraint_feature_family          "featureFamilyConstraint"

/** Constant for module allocation constraint type */
#define CFG_CONFIGURATOR_constraint_module_allocation       "moduleAllocationConstraint"

/** @deprecated #CFG_CONFIGURATOR_module_allocation deprecated in Teamcenter 2312. Use #CFG_CONFIGURATOR_constraint_module_allocation instead. */
#define CFG_CONFIGURATOR_module_allocation                 CFG_CONFIGURATOR_constraint_module_allocation
TC_DEPRECATED_PREPROCESSOR("2312", CFG_CONFIGURATOR_module_allocation, "CFG_CONFIGURATOR_constraint_module_allocation")

/**  Constant for conditional package constraint type */
#define CFG_CONFIGURATOR_constraint_conditional_package     "conditionalPackageConstraint"

/** Constant for reverse package constraint type */
#define CFG_CONFIGURATOR_constraint_reverse_package         "reversePackageConstraint"

/** Constant for package Default constraint type */
#define CFG_CONFIGURATOR_constraint_package_default         "conditionalPackageDefaultConstraint"

/**  Constant for ArithmeticConstraint type */
#define CFG_CONFIGURATOR_constraint_arithmetic              "ArithmeticConstraint"

/** Constant for system generated default type */
#define CFG_CONFIGURATOR_constraint_system_generated_default  "systemDefaultConstraint"

/**  Constant for constraint behavior implies type */
#define CFG_CONFIGURATOR_behavior_implies                   "implies"

/**  Constant for constraint behavior equivalence type */
#define CFG_CONFIGURATOR_behavior_equivalence               "equivalence"

/**  Constant for constraint behavior xor type */
#define CFG_CONFIGURATOR_behavior_xor                       "xor"

/**

    @}
*/

/**
    @defgroup CFG_CONFIGURATION_PROFILE Configurator configuration profile tokens
    @ingroup CFG

    Defines token values for the configurator solve behaviour.
    @{
*/

/**
    Value for this key is scalar of type boolean which enables configurator
    constraints evaluation.

    If this flag is set to true, various constraints of type other than
    Default Rule such as Include Rule, Exclude Rule will be exercised
    else they will be ignored.
*/
#define CFG_PROFILE_apply_config_constraints_key                             "CFG_PROFILE_applyConfigConstraints"

/**
    Value for this key is scalar of type boolean which enables configurator
    constraints evaluation of Default Rule type.

    If this flag is set to true, constraints of type Default Rule will be
    exercised else they will be ignored.
*/
#define CFG_PROFILE_apply_defaults_key                                       "CFG_PROFILE_applyDefaults"

/**
    Value for this key is scalar of type boolean which skips criteria
    update based on Validation Rule type ( e.g. Exclude Rule, Availability Rule ).

    If this flag is set to true, expansion of an expression will ignore rule of
    Validation Rule type else those will be considered.
*/
#define CFG_PROFILE_skip_criteria_updt_based_on_validation_rules_key         "CFG_PROFILE_skipCriteriaUpdatesBasedOnValidationRules"

/**
    Value for this key is scalar of type boolean which allows reporting of violations
    if expression contains multiple selections from mutually exclusive single select
    enumerated family.

    If this flag is set to true, violations will be reported for multiple selections
    from mutually exclusive single select enumerated family else those will not be reported.
*/
#define CFG_PROFILE_report_violtn_for_mutually_excl_constraint_key           "CFG_PROFILE_reportViolationForMutuallyExclusiveConstraint"

/**
    Value for this key is scalar of type boolean which performs validation only.
    It disables expression expansion.

    If this flag is set to true, expression expansion will be disabled else
    it will be expanded.
*/
#define CFG_PROFILE_validate_without_expand_key                              "CFG_PROFILE_validateWithoutExpand"

/**
    Value for this key is scalar of type integer. It is minimum #CFG_severity_t
    to be evaluated for validation failures.

    If error severity is not provided, #CFG_severity_error_level is used.
*/
#define CFG_PROFILE_min_error_severity_key                                   "CFG_PROFILE_minErrorSeverity"

/**
    Value for this key is scalar of type integer. It is minimum #CFG_severity_t
    to be reported back.

    If report severity is not provided, #CFG_severity_error_level is used.
*/
#define CFG_PROFILE_min_report_severity_key                                  "CFG_PROFILE_minReportSeverity"

/**
    Value for this key is scalar of type boolean which enables computation of
    all the problems of the unsat core while reporting violations.

    If this flag is set to true, all the problems of the unsat core are computed
    while reporting violations else only first problem is reported.
*/
#define CFG_PROFILE_compute_all_problems_key                                 "CFG_PROFILE_computeAllProblems"

/**
    Value for this key is scalar of type integer which provides the max time in seconds
    that should be spent for removing false positive violations.

    If value for this key is not provided, default time out value will be fetched
    from "Cfg0ViolationComputationTimeout" preference.
*/
#define CFG_PROFILE_violation_computation_timeout_key                        "CFG_PROFILE_violationComputationTimeout"

/**
    Value for this key is scalar of type boolean which converts negative selection into equivalent
    positive selection for enumerated family only.

    If this flag is set to true, negative selection for enumerated family will
    be converted to equivalent positive selections which is used for expression
    expansion else it will not be converted.
    e.g. If an enumerated family contains three option values (a1, a2, a3) and part
    of expression is (!a2), if this flag is set to true, this selection
    will be converted to positive equivalent selections i.e. ( a1 | a3 ).
    Otherwise, (!a2) will be used as is for expression expansion.
*/
#define CFG_PROFILE_resolve_to_positive_enumerations_key                     "CFG_PROFILE_resolveToPositiveEnumerations"

/**
    Value for this key is scalar of type boolean which enables computation of valid range(s) out of
    provided range in criteria expression.

    If this flag is set to true and validation verdict is true then valid range(s) computation of
    all valid subset ranges will be done. Verdict is expected to be valid for entire subset range.

    If this flag is set to false, valid range(s) computation will not be done.
*/
#define CFG_PROFILE_process_complete_validation_range_key                    "CFG_PROFILE_processCompleteValidationRange"

/**
    Value for this key is scalar of type boolean which enables computation of valid value range(s)
    of free form families.

    If this flag is set to true, valid range(s) computation of valid value range(s) of free form
    families will be done.

    If this flag is set to false, valid range(s) computation will not be done and existing range
    on a family without considering constraints will be returned.
*/
#define CFG_PROFILE_compute_range_for_freeform_family_key                    "CFG_PROFILE_computeRangeForFreeFormFamily"

/**
    Value for this key an array of type string. This contains Business Object Type names as
    defined in BMIDE. These constraint types are used for getting constraints from
    Cfg0ConfiguratorPerspective which are used for modification of the input expression.

    If this value for this key is not set then default values are "Cfg0AbsDefaultRule" and
    "Cfg0AbsIncludeRule".
*/
#define CFG_PROFILE_active_constraint_type_filter_key                        "CFG_PROFILE_activeConstraintTypeFilter"

/**
    Value for this key an array of type string. This contains Business Object Type names as
    defined in BMIDE. These constraint types are used for getting constraints from
    Cfg0ConfiguratorPerspective which are used for validation of the input expression.

    If this value for this key is not set then default values are "Cfg0AbsDefaultRule",
    "Cfg0AbsIncludeRule" and "Cfg0AbsValidationRule".
*/
#define CFG_PROFILE_passive_constraint_type_filter_key                       "CFG_PROFILE_passiveConstraintTypeFilter"

/**
    Value for this key an array of type string. This contains Cfg0Intents as specified
    in the Cfg0ConfiguratorPerspective which are used for getting constraints.
    These constraints are used for modification of the input expression.

    If this value for this key is not set then default behavior is to use all
    Cfg0Intents specified in the Cfg0ConfiguratorPerspective.
*/
#define CFG_PROFILE_active_intent_filter_key                                 "CFG_PROFILE_activeIntentFilter"

/**
    Value for this key an array of type string. This contains Cfg0Intents as specified
    in the Cfg0ConfiguratorPerspective which are used for getting constraints.
    These constraints are used for validation of the input expression.

    If this value for this key is not set then default behavior is to use all
    Cfg0Intents specified in the Cfg0ConfiguratorPerspective.
*/
#define CFG_PROFILE_passive_intent_filter_key                                "CFG_PROFILE_passiveIntentFilter"

/**
    Value for this key is scalar of type boolean which enables empty value for discretionary and boolean
    families as system suggestion. Empty value is suggested only when it is not in conflict with any other
    constraints in the system ( user defined or derived constraints )

    If this flag is set to true and validation verdict is true then output expression for a configuration contains
    empty value for discretionary families if no other feature is enforced by any other constraints.
    In case of order mode, user should set this flag as true.

    If this flag is set to false, empty value will not be suggested by system. In case of overlay mode,
    user should set this flag as false.

*/
#define CFG_PROFILE_prefer_empty_value_for_discretionary_family_key          "CFG_PROFILE_preferEmptyValueForDiscretionary"

/**
    Value for this key is scalar of type boolean which enables use of non-conflicting low severity rules lower
    than severity defined in a key "CFG_min_error_severity_key". These low severity rules will be used for getting
    solution during Expand operation.

    If this flag is set to true and validation verdict is true then output expression is expanded using all rules even
    though they are lower than CFG_min_error_severity_key. In case of order mode, user should set this flag as true.

    If this flag is set to false, expansion will not consider rules lower than CFG_min_error_severity_keyseverity.
    In case of overlay mode, user should set this flag as false.
*/
#define CFG_PROFILE_consider_low_severity_rules_for_expansion_key            "CFG_PROFILE_considerLowSeverityRulesForExpansion"
/**
    Value for this key is scalar of type boolean which disables computation of severity for an expression literal of type #CFG0_sample_expr_value_info_t. This is performance intensive operation.
    If this flag is set to true, the system will not compute constraint severity for each expression term.
    If this flag is set to false, the system will compute constraint severity for each expression term. Default value is false, if this key is not set.
*/
#define CFG_PROFILE_skip_solution_severity_processing_key                    "CFG_PROFILE_skipSolutionSeverityProcessing"

/**
    Value for this key is scalar of type boolean which validates the input expression to give #CFG_satisfiability_t verdict and will not minimize the violation set specified in #CFG0_violation_info_t. This is performance intensive operation.
    If this flag is set to true, the system will not compute violation and no violation are reported, only verdict will be returned.
    If this flag is set to false, the system will compute violation and minimize violation( remove false positive ). Default value is false, if this key is not set.
*/
#define CFG_PROFILE_validate_and_skip_violation_minimization_key             "CFG_PROFILE_validateAndSkipViolationMinimization"

/**
    Value for this key is scalar of type boolean which get available values for each family individually after resetting the input expression for the inquired family. This is performance intensive operation.

    If this flag is set to true, the system will get available values for each family individually after resetting the input expression.

    If this flag is set to false, the system will not get available values for each family individually after resetting the input expression. Default value is false, if this key is not set.
*/

#define CFG_PROFILE_get_all_available_values_per_family_key                  "CFG_PROFILE_getAllAvailableValuesPerFamily"

/**
    Value for this key is scalar of type boolean which get package details. This is performance intensive operation.

    If this flag is set to true, the system will get package details.

    If this flag is set to false, the system will only get the status of the value is that value is a package. Default value is false, if this key is not set.
*/

#define CFG_PROFILE_get_package_deatils_key                                  "CFG_PROFILE_getPackageDetails"

/**
    A boolean variable which requests configurator to determine if the input criteria can translate to complete
    configuration considering the relevant set of rules/ constraints.

    Complete configuration has assingment for every family/variable. If the criteria can translate into a complete configuration,
    solution expression representing the configuration is also returned
*/
#define CFG_PROFILE_check_completeness                                       "CFG_PROFILE_check_completeness"

/**
    A boolean variable which represents information if criteria expression is already complete or not.
    true implies the criteria expression itself is complete without considering any other constraint.
    false implies the criteria expression is NOT complete by itself, however on applying constraints,
    it might turn into complete expression
*/
#define CFG_PROFILE_is_criteria_complete_key                                 "CFG_PROFILE_isCriteriaComplete"

/**
    A Boolean variable affecting content solve behavior. Consumers of CFilter object can use this profile key and set it to true
    when all the input tags to OnFilter API have configurable behavior(Variant/effectivity). This will save some computation time
    in tcserver to determine if the inputs tags have configurable behavior and hence overall response time for OnFilter API will be improved
*/
#define CFG_PROFILE_all_expression_configurable_key                   "CFG_PROFILE_all_expression_configurable"

/**
    A Boolean variable affecting content solve behavior. Consumers of CFilter object can use this profile key and set it to false
    when all the input tags to OnFilter API have have their booleanExpression persistent in DB and no expression(Variant/Effectivity)
    has edits which are yet to be persisted in DB. This will save some computation time in tcserver to determine if the inputs conditions have
    pending edits and hence overall response time for OnFilter API will be improved
    When set to true. the system assumes all tags to filter to have saved their configurable data. If the runtime state is different from the DB
    with respect to their configurable data the caller must save these changes before calling this function. Otherwise the runtime edits are not considered in the CFilter
    Because of this bit pattern "NoCondition" in the SolveType (see preference "TC_Default_Solve_Type") collapses to mean the same thing as bit pattern "NoConfigBehavior" :
    "NoCondition" : 1 << 7; // select objects with Configurable behavior having no effectivity condition
    "NoConfigBehavior" : 1 << 8; // select objects without Configurable behavior
*/
#define CFG_PROFILE_no_expression_edited_key                   "CFG_PROFILE_no_expression_edited"

/**
    The CFG_PROFILE_solve_type_key represents the BooleanSolve::SolveType ( a bit pattern specifying the requested solve types ).
    Value for this key is of type BooleanSolve::SolveType and the list of valid values are available in fnd0booleansolve/BooleanSolve.hxx.
    This key is used to set the solve type on variant expression block of the variant rule through configuration session behavior.
    The key/value pair is persisted in varaint expression block's property "cfg0CriteriaEntries".
    Use the getSolveType() function of Variant Expression to get the value peristed in expression block.
*/
#define CFG_PROFILE_solve_type_key                                           "CFG_PROFILE_solve_type"

/**
    This key expects a scalar value of type boolean which decides how to interpret literal expressions about unallocated feature families in conditions and criteria.
        true: The system interprets literal expressions about an unallocated feature family in variant conditions and solve criteria the same as the expression constant "true".
        false: The system interprets literal expressions about an unallocated feature family in variant conditions and solve criteria the same as the expression constant "false".
*/
#define CFG_PROFILE_configure_out_unallocated_features_key                   "CFG_PROFILE_configureOutUnallocatedFeatures"


/**
    The CFG_PROFILE_ruleDateTranslation_key represents the rule date behaviour on the SVR.
    Possible values for CFG_PROFILE_ruleDateTranslation_key is listed below:
    <ul>
    <li> 1  Value "1" indicates that ignore rule_date on SVR and treat rule_date as System Default.
    <li> 2  Value "2" indicates that ignore rule_date on SVR and treat rule_date as Current Time on the clock.
    <li> 3  Value "3" indicates that do not Ignore rule_date on SVR and use whatever Rule Date is available on SVR.
    <li> 4  Value "4" indicates that ignore rule_date on SVR and treat rule_date as null.
    </ul>
    This key is used to treat the rule date on the SVR as per the given value of this key.
    The key/value pair is persisted in variant expression block's property "cfg0CriteriaEntries".
*/
#define CFG_PROFILE_ruleDateTranslation_key                                  "CFG_PROFILE_ruleDateTranslation"

/**
    Value for this key is scalar of type boolean which disables the use of optimized constraint rule sets.
    It only takes effect if an optimized rule set is available.
    Setting this key is useful in order to trace validation failures to the set of violated constraint rules.
    Note that using an optimized rule set typically leads to simplified constraint rule violations to be reported,
    which are usually easier to understand. However, since the underlying constraint expressions were simplified
    traceability to the original constraint rules is impaired.
    @see CFG_PROFILE_disable_rule_set_optimization_key
*/
#define CFG_PROFILE_disable_rule_set_optimization_key                        "CFG_PROFILE_disable_rule_set_optimization"

/**
    This key is a multi-value key of type String. When the system returns a constraint rule violation this key returns
    the Boolean expression formula string for which the rule set was optimized, if a suitable rule set optimization was available.
    If no optimized rule set was available the key will be cleared on return.
    If an optimized rule set was available but the use of optimized rule sets was explicitly disabled, an empty formula string will be reported.
    Using an optimized rule set typically leads to simplified constraint rule violations to be reported,
    which are usually easier to understand. However, since the underlying constraint expressions were simplified
    traceability to the original constraint rules is impaired.
    This key is an output-only key. It is ignored on input.
    @see CFG_PROFILE_rule_set_optimization_criteria_key
*/
#define CFG_PROFILE_rule_set_optimization_criteria_key                       "CFG_PROFILE_rule_set_optimization_criteria"

/**
    This key expects a boolean value which decides every constraints to be processed or not.
    User can set the preference variable Cfg0ProcessEveryConstraintWeight to true/false which is then assigned to CFG_PROFILE_process_every_constraint_weight_key.
        true: satisfiable low severity constraints are also processed
        false: satisfiable low severity constraints are not processed
*/
#define CFG_PROFILE_process_every_constraint_weight_key                      "CFG_PROFILE_process_every_constraint_weight"

/**
    This key expects a boolean value which decides the execution of removeInActiveRules API leading to performance impact.
    User can set the preference variable Cfg0EnableInactiveCheck to true/false which is then assigned to CFG_PROFILE_enable_inactive_check_key.
        If CFG_PROFILE_enable_inactive_check_key is false: removeInActiveRules API is skipped to gain performance improvement.
        If CFG_PROFILE_enable_inactive_check_key is true: removeInActiveRules API is executed.
    However, if optional default constraints are not unique sequenced, skipping inactive check might not give performance benefit.
*/
#define CFG_PROFILE_enable_inactive_check_key                                "CFG_PROFILE_enable_inactive_check"

/**
    This key expects a boolean value which decides the execution of removeRedundantAndOverruledRules API leading to performance impact.
    User can set the preference variable Cfg0EnableRedundancyCheck to true/false which is then assigned to CFG_PROFILE_enable_inactive_check_key.
        If CFG_PROFILE_enable_redundancy_check_key is false: removeRedundantAndOverruledRules API is skipped to gain performance improvement.
        If CFG_PROFILE_enable_redundancy_check_key is true: removeRedundantAndOverruledRules API is executed.
    However, if optional default constraints are not unique sequenced, skipping redundancy/overruled check might not give performance benefit.
*/
#define CFG_PROFILE_enable_redundancy_check_key                              "CFG_PROFILE_enable_redundancy_check"

/**
    This key expects a scalar Boolean value. By default its value will be always false.
    The setting configures the way content applications hide or show content when applying variant configuration criteria to the associated content data.

    Assigning TRUE causes applications to hide content data if the variant configuration criteria is, or can be, in conflict with their variant condition.
    I.e. for any content data to be shown their variant condition must be entailed by the variant configuration criteria.
    At max this mode configures a 100% product. If the variant configuration criteria aren't valid and complete this mode usually configures less than a 100% product.
    It is therfore sometimes referred to as "80% configuration"

    If the key is absent, or has a value of FALSE, applications show content data if their variant condition satisfies the variant configuration criteria.
    I.e. for any content data to be shown their variant condition must not be in conflict with the variant configuration criteria.
    At a minimum this mode configures a 100% product. If the variant configuration criteria aren't valid and complete this mode usually configures more than a 100% product.
    It is therfore sometimes referred to as "120% configuration"
    Both modes converge for valid and complete variant configuration criteria, where both modes result in the same 100% product configuration.
*/
#define CFG_PROFILE_enable_explicit_content_configuration_key "CFG_PROFILE_enable_explicit_content_configuration"

/**
    @}
*/

/**
    @defgroup CFG_CONFIGURATION_CRITERIA Configurator configuration criteria tokens
    @ingroup CFG

    Defines token values for the configurator product context configuration.
    @{
*/

/**
    It is a date property which holds the date & time of the compiled rule set used to configure the perspective.
    The variability information (such as properties cfg0IncludeRules, cfg0OptionValues etc.) provided by the perspective are configured
    using the Revision Rule and cfg0RuleSetCompileDate. NULL values are allowed for the cfg0RuleSetCompileDate.
*/
#define CFG_CRITERIA_ruleset_compile_date_key                                "CFG_CRITERIA_cfg0RuleSetCompileDate"

/**
    It is a string property which holds the serialized recipe of a RevisionRule from which it could be reconstructed later.
*/
#define CFG_CRITERIA_revision_rule_recipe_key                                "CFG_CRITERIA_cfg0RevisionRuleRecipe"

/**
    It is a string property which holds name of the Productwhich anchors the variability. Its is used in conjunction with cfg0ProductNamespace parameter to resolve
    any ambiguity in variant variable names. For example, resolving Capacity into [Refrigerator]Capacity versus [WashingMachine]Capacity.
*/
#define CFG_CRITERIA_product_name_key                                        "CFG_CRITERIA_cfg0ProductName"

/**
    It is a string property which holds the namespace of the Product which anchors the variability. It is used in conjunction with cfg0ProductName parameter
    to resolve any ambiguity in variant variable names. For example, resolving Capacity into [Refrigerator]Capacity versus [WashingMachine]Capacity.
*/
#define CFG_CRITERIA_product_namespace_key                                   "CFG_CRITERIA_cfg0ProductNamespace"

/**
    Value for this key is scalar of type integer. Value of the key determines Product hierarchy depth for product info.
    The minimum value which can be set for product hierarchy depth is 1. A value of 1 considers only the root product context for product cache.
    For example, product hierarchy depth of 2 specifies the root configurator context, configuration modules associated with the root context and child contexts for the configuration modules.
    A value of 0 is treated as wild card and complete depth till MAX depth of the hierarchy is considered.
*/
#define CFG_CRITERIA_product_hierarchy_depth_key                            "CFG_CRITERIA_product_hierarchy_depth"

/**
    Value for this key is scalar of type integer. Value of the key determines the number of cfg0AbsConfiguratorWSO objects
    either owned or allocated to CFG_CRITERIA_product_name_key.
    Minimum value which can be set for object count key is 0. A value 0 indicates an empty product context without any
    allocated or owned variabilty.
    This key is for internal purpose and should not be modified or used by client.
*/
#define CFG_CRITERIA_object_count_key                                           "CFG_CRITERIA_object_count"

/**
    This key expects a scalar Boolean value. By default its value will be always false.
    The setting configures whether expansion was performed before saving a variant rule.

    AW/RAC client passes the information to the server that whether expansion was performed just before saving the variant rule.
    Depending on that information CFG_PROFILE_user_criteria_expanded_key value will be true/false.

    If CFG_PROFILE_user_criteria_expanded_key is true, it means user performed expansion just before saving the variant rule.
    In this case, we will try to compute completeness of the user criteria/exrpression. This complete/completeable expression will then be stored on opcode 54 of the SVR.

    If CFG_PROFILE_user_criteria_expanded_key is false, it means user did not perform expansion before saving the variant rule.
    In this case, we will check if CFG_PROFILE_apply_config_constraints_key is TRUE. If it is TRUE then we will compute completness of the user criteria else we will not.
    The resulting complete/completeable expression will be stored on opcode 54 of the SVR.

    In essence, we are depending on CFG_PROFILE_user_criteria_expanded_key and CFG_PROFILE_apply_config_constraints_key for checking completeness of the user criteria.
    Either of them should be true for completeness computation.
*/
#define CFG_PROFILE_user_criteria_expanded_key                                  "CFG_PROFILE_user_criteria_expanded"

/**
    This is a Boolean value that indicates if the criteria expression is valid with respect to product configurator constraints when saving a Variant object.
    If CFG_PROFILE_isCriteriaComplete is set to True and database value of isValid is NULL, then display value of isValid is True.
*/
#define CFG_PROFILE_is_criteria_valid_key                                       "CFG_PROFILE_isCriteriaValid"

/**
    @}
*/

#endif
