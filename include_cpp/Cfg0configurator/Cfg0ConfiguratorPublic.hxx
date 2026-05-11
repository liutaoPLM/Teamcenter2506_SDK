// Copyright 2022 Siemens Digital Industries Software
// ==================================================
// Copyright 2024.
// Siemens Digital Industries Software.
// All Rights Reserved.
// ==================================================
// Copyright 2022 Siemens Digital Industries Software

/**
    @file
    This file contains the structures and declaration of APIs for Cfg0Configurator module.
*/

#ifndef CFG0CONFIGURATOR_CFG0CONFIGURATORPUBLIC_HXX
#define CFG0CONFIGURATOR_CFG0CONFIGURATORPUBLIC_HXX

#include <map>
#include <string>
#include <vector>

#include <unidefs.h>

#include <constraintsolver/constraintsolver.h> // For CFG_severity_t.

#include <Cfg0configurator/libcfg0configurator_exports.h>

namespace Teamcenter
{
namespace Cfg0configurator
{
namespace Public
{
    /**
    Defines the family information for family in expressionTerm.
    */
    typedef struct
    {
        tag_t family;                   /**< The family object instance to be used in a family expression term, or a feature range expression. */
        std::string familyId;           /**< The ID of family in the term. It will have a value only if the family is present in an expression and family is #NULLTAG. */
        std::string familyNamespace;    /**< The family namespace by which the family object is uniquely identified. It will have value only if the family is #NULLTAG. */
    } Family;

    /**
    Defines the information for a value of range expression. <br/>
    It is part of the variant expression in the grid form, and stored in a #CFG0_config_expression_term object. It is used for free form range expression. <br/>
    Example : (CFG0_range_expression_t : (operator_code = CFG_operator_lt, value_text = 3 ), (CFG0_range_expression : (operator_code = CFG_operator_gt, value_text = 1 ))) "1 < L < 3"
    */
    typedef struct
    {
        int operatorCode;           /**< Operator code attached to value in expression e.g CFG_operator_is_equal in expression L = 1. <br/>
                                    #CFG_operator_is_equal is an example of a C-style macro defined in src/foundation/booleanmath/cfg_tokens.h. <br/>
                                    Valid values are CFG_variant_operator_not_equal, CFG_variant_operator_gt, CFG_variant_operator_lt,
                                    CFG_variant_operator_gt_eq, and CFG_variant_operator_lt_eq. */
        std::string featureText;    /**< The object ID of the Cfg0AbsValue that is referenced in this expression. <br/>
                                    The compound property Cfg0AbsValue::cfg0ObjectId returns this ID. <br/>
                                    For a free form family value, the parameter can be used to specify the value to use. */
        tag_t feature;              /**< The value object this range expression compares to. <br/>
                                    It is mostly used when for non free form integer type range is supported. */
    } RangeExpression;

    /**
    Defines available features or ranges for a given configuration family satisfying the input criteria.
    */
    typedef struct
    {
        Family family;                                  /**< Family struct used in the family expression term. */
        int operatorCode;                               /**< The operator code to be used for this expression literal. <br/>
                                                        For more information related to supported operator codes, refer to cfg_tokens.h. */
        std::vector<RangeExpression> rangeExpressions;  /**< A list of elemental expression literals describing a feature range for a given family. */
        tag_t feature;                                  /**< The feature object to be used in an elemental expression literal. */
        std::string featureText;                        /**< The ID of @p feature or the feature to use for a free form family. */
        CFG_severity_t selectionSeverity;               /**< This parameter specifies whether the feature object has been selected by user or by constraint evaluation. */
    } ExpressionTerm;

    /**
    Defines variant and effectivity expressions in string format or a variant and/or effectivity configurable object.
    */
    typedef struct
    {
        std::string variant;        /**< Variant expression in string format. */
        std::string effectivity;    /**< Effectivity expression in string format. */
        tag_t configurable;         /**< Variant and/or effectivity configurable object. */
    } ConfigurableExpression;

    /**
    Defines available features or ranges for a given configuration family satisfying the input criteria.
    */
    typedef struct
    {
        std::vector<ExpressionTerm> availability;   /**< A list of configuration expressions referencing available values only from the requested families. This is a list of discrete values or ranges. <br/>
                                                    Each value has a selection severity associated with it denoting whether the feature has been selected by user or by constraint evaluation. */
    } AvailableVariability;

    /**
    Computes the available variability for a set of requested families which satisfies the input expression against the constraint(s) present in the system. <br/>
    The operation allows only precise expression to be passed as input in order to retrieve the available variability for the requested families.

    @returns
    <ul>
    <li>#ITK_ok on success
    <li>#CFG0CONFIGURATOR_invalid_configuration_perspective if @p perspective is invalid.
    <li>#CFG_invalid_solve_profile if @p solveProfileJson is an empty or invalid string.
    <li>#CFG_invalid_solve_profile_duplicate_keys if @p solveProfileJson contains duplicate keys.
    <li>#CFG0CONFIGURATOR_JSON_schema_validation_failed if @p solveProfileJson fails schema validation.
    <li>#CFG_convert_expr_invalid_input if @p inputExpression contains syntax errors.
    <li>#CFG0CONFIGURATOR_invalid_family_count if @p families is empty.
    </ul>
    */
    CFG0CONFIGURATOR_API extern int getAvailableVariability(
        tag_t perspective,                                          /**< (I) The perspective of a Configurator Context which holds configuration parameters such as Revision Rule, Rule Date, Product Hierarchy Depth etc. */
        const std::string& solveProfileJson,                        /**< (I) A solve operation profile as JSON strings that consists of attributes governing the behavior of configurator constraint evaluation. <br/>
                                                                    The string adheres to a JSON schema for solve operation profile defined in SolveProfile_Schema.json. <br/>
                                                                    Refer to the schema defined at @c TC_DATA/json/variabilityadaptor/schema for details. */
        const ConfigurableExpression& inputExpression,              /**< (I) The input configuration expression to be analyzed. */
        const std::vector<tag_t>& families,                         /**< (I) Families for which availability expressions will be provided. */
        std::vector<AvailableVariability>& availableVariability,    /**< (O) A list of available variability for the families of interest. <br/>
                                                                    An entry in the list contains a requested family along with its available features or range expressions. <br/>
                                                                    The size of the list is same as number of input families and the sequence of families in list is same as the sequence of input @p families sequence. <br/>
                                                                    An input family with no valid values will contain an element of available variability with zero expression terms. <br/>
                                                                    The list will be empty in case of invalid configuration. */
        std::string& expandedExpression,                            /**< (O) The expanded expression which is a formula string satisfying the given input expression and set of constraint(s) for the given configurator context. <br/>
                                                                    It will consist of input expression along with system suggested features only for the requested @p families. <br/>
                                                                    The expanded expression will be present in the response only for a valid configuration. */
        bool& isValid,                                              /**< (O) The result of analysis whether the @p inputExpression is valid. */
        bool& isComplete                                            /**< (O) The result of analysis whether the @p inputExpression is complete. */
    );

    /**
    Retrieves an array of Configurator rules for given configurator perspective and matches below all set of criteria.

    Users can input abstract or concrete classes for filtering, all of which must be subtypes of Cfg0AbsRule.

    List of Features/families in a condition expression.
    Features/families might have referred in the expression using "AND/OR/NOT".
    All the Features/families in this list must be in the condition expression to qualify the constraint as output list.
    If one or more Features/families of this list is not referred in a condition expression, then constraint will not qualify as output.
    The condition expression may refer additional Features/families compared to the input list.

    List of Features/families in a subject expression.
    Features/families might have referred in the expression using "AND/OR/NOT".
    All the Features/families in this list must be in the subject expression to qualify the constraint as output list.
    If one or more Features/families of this list is not referred in a subject expression, then constraint will not qualify as output.
    The subject expression may refer additional Features/families compared to the input list.

    For rules of the type Cfg0AbsFreeFormRule, their features and families are considered as the subject.

    List of persistent attributes and its values as saved query.Here attribute can be custom attributes or OOTB attributes.

    @returns
    <ul>
    <li>#ITK_ok on success
    <li>#CFG0CONFIGURATOR_invalid_configuration_perspective if @p perspective is invalid
    <li>#CFG0CONFIGURATOR_Invalid_Object_Type if any member of @p condition, subject is invalid
    </ul>
    */
    CFG0CONFIGURATOR_API extern int searchConstraints( tag_t perspective,                                  /**< (I) The perspective of a Configurator Context which holds configuration parameters such as Revision Rule, Rule Date, effectivity etc. This is optional parameter. If NULLTAG then keys are values might have Revision rule and Rule date criteria. Else will consider default values. If NULLTAG then consider the query criteria entries to filter rule objects based on given product items or all rules in the system are considered. */
                                                const std::vector< tag_t >& ruleTypes,                     /**< (I) List of rule object types (subclass of Cfg0AbsRule) to be filtered on. The empty vector is valid input. If input is empty and saved query has the object_type criteria entry, then filtering happens based on the saved query. If saved query is also NULL then returns all rule object types */
                                                const std::vector< tag_t >& conditions,                    /**< (I) List of condition features or families.  Empty is valid input */
                                                const std::vector< tag_t >& subjects,                      /**< (I) List of subject features or families. Empty is valid input */
                                                const tag_t query,                                         /**< (I) Tag of the saved query. NULL is valid input */
                                                const std::map< std::string, std::string >& inputEntryMap, /**< (I) Entries map where key is property name and value is property value of the given input query */
                                                std::vector< tag_t >& results                              /**< (O) Vector of constraint objects. */
    );

    /**
    Enum representing the comparison mode.
    */
    typedef CFG0CONFIGURATOR_API enum MatchType
    {
        anyMatch = 0,  // Any of the input families or features are matched in the Variant expression to qualify Variant
        allMatch = 1,  // All of the input families or features are matched in the Variant expression to qualify Variant
        exactMatch = 2 // All of the input families or features are matched and no other families or features are referenced in the expression.
    }MatchType;

    /**
    Retrieves an array of Variants for a given configurator perspective, based on the criteria as specified below.

    List of families and features referenced in a variant expression.
    The families and features will be searched in both 'User' and 'System' expressions.
    The families or features may be referenced in the expression using the logical operators 'AND', 'OR', or 'NOT'.
    Depending on the requirement, all or any of or exact families and features in this list may need to be referenced
    in the expression for the variant to qualify for the output list. The expression may reference additional families or features
    beyond those in the input list.

    anyMatch - If you specify that any of the input families or features can be referenced in the variant expression,
    the variant will qualify if any of the input families or features are present in the variant expression.
    This option will be used for impact analysis of feature or family used in a Variant.

    allMatch - If you specify that all the input families or features need to be referenced in the variant expression
    and if one or more families or features from this list are not referenced, then the variant will not qualify for output.
    This option will be used for impact analysis of combinations of features or families used in a Variant.

    exactMatch - If you specify this option then all the input families or features need to be referenced in the variant expression.
    If the Variant has some other families or features in addition to the input list, then the variant will not qualify for output.
    This option will be used to know if the User needs to create a new Variant for the given input list or if there is already a Variant.
    Order of terms in formula does not matter. A & B & C = C & B & A

    Revision Filtering - This API will return all revisions of the same variant criteria object
    if it matches all other filtering criteria, except when using the input expression.

    Example:
    Families and Features: Family A - Features {A1, A2}
                           Family B - Features {B1, B2}
                           Family C - Features {C1, C2}

    Variant 1             : (A1 AND B1)
    Variant 2             : (A1 AND B1 AND C1)
    Variant 3             : (A1 AND B2 AND C2)
    Variant 4             : (B2 AND C2)

    Input  Features  |                                            Output Variants
    --------------------------------------------------------------------------------------------------------------
                     |     anyMatch                                 allMatch                        exactMatch
    --------------------------------------------------------------------------------------------------------------
    B1               |     Variant 1, Variant 2                 Variant 1, Variant 2                     -
                     |
    A1, B1           |     Variant 1, Variant 2                 Variant 1, Variant 2                 Variant 1
                     |     Variant 3
                     |
    A1, B2           |     Variant 1, Variant 2,                Variant 3                                -
                     |     Variant 3, Variant 4

    You can further filter variants types based on its subclasses of "VariantRule" using variantTypes parameter.

    Saved queries can work with OOTB attributes or custom attributes of a variant rule. Pass the attribute name and value through the inputEntryMap parameter along with the query parameter.

    The expression and familiesAndFeatures are mutually exclusive. Only one of them can have a value at a time.

    Example for expression-based search:

    Families and Features: Family A - Features {A1, A2, A3}
                           Family B - Features {B1, B2, B3}
                           Family C - Features {C1, C2, C3}
                           Family D - Features {D1, D2, D3}

    Rules:

    Input expression: "[Teamcenter]A = A1 & [Teamcenter]B = B1 & [Teamcenter]C = C1"

    -------------------------------------------------------------------------------------------------------------------------------------------
    SVR's                 |    Expression                    |    Qualified in output   |     Explanation
    -------------------------------------------------------------------------------------------------------------------------------------------
    Variant 1             | (A1 AND B1 AND D1)             |        No               |     C1 is not in expression
    Variant 2             | (A1 AND B2 AND C1 AND D1)      |        No               |     B2 conflicting with B1
    Variant 3             | (A1 AND B1 AND C1 AND D1)      |        Yes              |     Input expression matches with variant expression
    Variant 4             | (A1 AND B1 AND C1 AND D2)      |        Yes              |     Input expression matches with variant expression
    Variant 5             | (A1 AND B1 AND C1 AND D3)      |        Yes              |     Input expression matches with variant expression
    Variant 6             | (A1 AND B1 AND NOT D2)         |        No               |     C1 is not in expression
    Variant 7             | (A1 AND B1 AND NOT C2)         |        Yes              |     Not of C2 could be C1
    Variant 8             | (A1 AND B1 AND C1)             |        Yes              |     Input expression matches with variant expression
    Variant 9             | (A1 AND B1)                    |        No               |     C1 is not in expression
    Variant 10            | ""                             |        No               |     No expression authored on variant rule
    -------------------------------------------------------------------------------------------------------------------------------------------

    @returns
    <ul>
    <li>#ITK_ok on success
    <li>#CFG0CONFIGURATOR_invalid_configuration_perspective if @p perspective is invalid
    <li>#CFG0CONFIGURATOR_Invalid_Object_Type if any member of @p familiesAndFeatures is invalid
    </ul>
    */
    CFG0CONFIGURATOR_API extern int searchVariants( tag_t perspective,                                     /**< (I) The perspective of a Configurator Context which holds configuration parameters such as Revision Rule, Rule Date, effectivity etc. */
                                            const std::vector<tag_t>& products,                            /**< (I) List of products to which the variants are associated. */
                                            const std::vector< tag_t >& variantTypes,                      /**< (I) List of variant object types (subclass of VariantRule) to be filtered on. The empty vector is valid input. If input is empty and saved query has the object_type criteria entry, then filtering happens based on the saved query. If saved query is also NULL then returns all variant object types */
                                            tag_t query,                                                   /**< (I) Tag of the saved query. NULL is valid input */
                                            const std::map< std::string, std::string >& inputEntryMap,     /**< (I) Entries map where key is property name and value is property value of the given input query */
                                            const std::vector<tag_t>& familiesAndFeatures,                 /**< (I) List of features or families.The families and features will be searched in both 'User' and 'System' expression. Empty is valid input */
                                            Teamcenter::Cfg0configurator::Public::MatchType matchTypeEnum,                                   /**< (I) If allMatch, all the input families or features need to be referenced in the variant expression. If anyMatch, any of the input families or features can be referenced to in the variant expression. If exactMatch, all the input families or features need to be referenced in the variant expression. If any other families or features are referenced in the expression, the variant will not qualify for output. */
                                            const std::string& expression,                                    /**< (I) The input expression in Teamcenter formula string syntax. */
                                            std::vector< tag_t >& results                                  /**< (O) Vector of variant objects. */
    );

    /**
     * Represents (Cfg0AbsOptionValue) and Standalone Feature (Cfg0AbsFeature)
     * business objects for the given configurator context.
     */
    typedef struct
    {
        /**
         * Feature and Standalone Feature (Cfg0AbsOptionValue and Cfg0AbsFeature)
         * which are attached to the current family. It is of type Cfg0AbsConfiguratorWSO
         * (common parent) as it may hold either Cfg0AbsOptionValue or Cfg0AbsFeature
         * type.
         *
         * If it is of type Standalone Feature (Cfg0AbsFeature) then it must be a member
         * of Feature Family (Cfg0AbsFeatureFamily->cfg0Features).
         *
         * The Revision Rule in the Configurator Perspective (Cfg0ConfiguratorPerspective->cfg0RevisionRule)
         * must select a valid feature revision.
         *
         * For a revision of a feature to be configured for the given revision rule, the following
         * objects must also be configured:
         *
         *
         *   * Feature revision (Cfg0AbsOptionValue and Cfg0AbsFeature)
         *
         *   * Feature allocation revision (Cfg0AbsAllocation)
         *
         *   * Family revision (Cfg0AbsOptionFamily and Cfg0AbsFeatureFamily)
         *
         *   * Family allocation revision (Cfg0AbsAllocation)
         *
         *
         */
        tag_t feature;

        /**
         * Family (Cfg0AbsOptionFamily) or Feature Family (Cfg0AbsFeatureFamily)
         * business object revision of the current feature.
         */
        tag_t family;

        /**
         * The Allocation (Cfg0AbsAllocation) for the current feature and input configurator
         * context. Since this object is specific to the allocated Configurator Context, it
         * allows users to specify context specific name, description properties for the feature.
         *
         *
         * The Revision Rule in the Configurator Perspective (Cfg0ConfiguratorPerspective->cfg0RevisionRule)
         * must select a valid feature allocation revision.  The "Configurator Contexts"
         * property of the Configurator Perspective (Cfg0ConfiguratorPerspective->cfg0ProductItems)
         * must match the "Configurator Context" property of the revision rule configured
         * feature allocation revision (Cfg0AbsAllocation->cfg0ProductItem).
         */
        tag_t allocation;

    } FeatureValue;

    /**
     * Representing the Model Family (Cfg0AbsModelFamily) including "Product Model
     * Family" (Cfg0AbsProductModelFamily), "Product Line Family" (Cfg0AbsProductLineFamily),
     * "Summary Line Family" (Cfg0AbsSummaryModelFamily) along with its members.
     */
    typedef struct
    {
        /**
         * Model Family (Cfg0AbsModelFamily), including "Product Model Family"
         * (Cfg0AbsProductModelFamily) BusinessObject represented by the structure.
         *
         * For a Model Family revision to be returned in the operation response it must satisfy
         * following requirements:
         *
         *
         *   * Configured Revision: The Revision Rule in the Configurator Perspective
         * (Cfg0ConfiguratorPerspective->cfg0RevisionRule) must select a valid Model
         * Family revision.
         *
         *   * Product Context: The Cfg0ConfiguratorPerspective->cfg0ProductItems
         * property of the Cfg0ConfiguratorPerspective must match the Cfg0AbsModelFamily->cfg0OwningProductItem
         * property of the current modelFamily.
         *
         *
         */
        tag_t modelFamily;

        /**
         * Model (Cfg0AbsModel),  including "Product Model" (Cfg0AbsProductModel),
         * "Product Line" (Cfg0AbsProductLine) and "Summary Model"
         * (Cfg0AbsSummaryModel) that are members of the current Model Family.
         *
         *
         * For a Model revision to be returned in the operation response it must satisfy following
         * requirements:
         *
         *
         *   * Model Family Context: The Cfg0AbsModel->cfg0Family property
         * must match a valid Model Family.
         *
         *   * Configured Revision: The Revision Rule in the Configurator Perspective
         * (Cfg0ConfiguratorPerspective->cfg0RevisionRule) must select valid Model
         * revisions.
         *
         *
         */
        std::vector<tag_t> members;

    } ProductFamily;

    /**
     * Represents a family (Cfg0AbsOptionFamily) or a Feature Familiy (Cfg0AbsFeatureFamily)
     * business object along with the Family Allocation (Cfg0AbsAllocation ) business
     * object for the input Configurator context.
     */
    typedef struct
    {
        /**
         * Family (Cfg0AbsOptionFamily) or Feature Family (Cfg0AbsFeatureFamily)
         * business object revision represented by the structure.
         *
         *
         * For a Family revision to be returned as part of the operation&rsquo;s response, it
         * must satisfy the following requirements:
         *
         *
         * &bull;    Configured Revision: The Revision Rule in the Configurator
         * Perspective (Cfg0ConfiguratorPerspective->cfg0RevisionRule) must select
         * a valid family revision (Cfg0AbsOptionFamily and Cfg0AbsFeatureFamily)
         * and family allocation revision (Cfg0AbsAllocation).
         *
         * &bull;    Product Allocation: The "Configurator Contexts"
         * property of the Configurator Perspective (Cfg0ConfiguratorPerspective->cfg0ProductItems)
         * must match the "Configurator Context" property of the revision rule configured
         * Family allocation revision (Cfg0AbsAllocation->cfg0ProductItem).
         */
        tag_t family;

        /**
         * The allocation object (Cfg0AbsAssociation) with respect to the current family
         * and input configurator context.
         */
        tag_t familyAllocation;

        /**
         * The list of Cfg0AbsConfiguratorWSO objects. This will contain the list of
         * features and standalone features which are attached to the current family. The "Family"
         * property of the features (Cfg0AbsValue->cfg0Family) must match the same
         * family . Standalone Features (Cfg0AbsFeature) must be a member of the current
         * Feature Family (Cfg0AbsFeatureFamily).
         */
        std::vector<tag_t> features;

        /**
         * The Family Group objects (CfgAbsFamilyGroup) that the current family is member
         * of. The subset of Family Group objects (CfgAbsFamilyGroup) that are attached
         * to the input perspective and contain the current family.
         */
        std::vector<tag_t> groups;

    } FamilyInfo;

    /**
     * Represents a Family Group (Cfg0AbsFamilyGroup) with its allocation business
     * object and its member families.
     */
    typedef struct
    {
        /**
         * The group (Cfg0AbsFamilyGroup ) business object represented by the structure.
         * This object identifies the navigation structure in in Guided Variant Configuration
         * (active validation). The following characteristics are important in this context:
         *
         * 1.    Family Groups (and Family Group allocations) cannot
         * be revised.
         *
         * 2.    The same Family Group may be allocated to multiple
         * Configurator Contexts.
         *
         * 3.    Family Groups may contain families across multiple
         * products.
         *
         * 4.    Allocating a Family Group does not automatically allocate
         * its families. Configurator Contexts may choose to only allocate a subset of the families
         * in each Family Group.
         */
        tag_t familyGroup;

        /**
         * The allocation object (Cfg0AbsAssociation) with respect to the current object
         * and input configurator context.
         *
         * The "Configurator Contexts" property of the Configurator Perspective
         * (Cfg0ConfiguratorPerspective->cfg0ProductItems) must match a Family Group
         * allocation revision with read access.
         *
         * The Family Group allocation revision is not subject to revision rule configuration.
         */
        tag_t groupAllocation;

        /**
         * List of Families (Cfg0AbsOptionFamily) and Feature Families (Cfg0AbsFeatureFamily)
         * business objects  in this group. The Revision Rule in the Configurator Perspective
         * (Cfg0ConfiguratorPerspective->cfg0ProductItems) must select a valid family
         * revision and family allocation revision.
         */
        std::vector<tag_t> families;
    } FamilyGroup;

    /**
     * Represents VariablityData information used in ConfiguratorModuleData and GetVariabilityResponse.
     * It has below member
     * 1. List of ProductFamily in context.
     * 2. List of FamilyGroup structures that contain “Family Groups” (Cfg0AbsFamilyGroup) in context.
     * 3. List of Family structures assigned to any group in context.
     * 4. List of Family structures not assigned to any group in context.
     * 5. List of FeatureValue structs that represent (Cfg0AbsOptionValue) and Standalone Feature (Cfg0AbsFeature) business objects for the given configurator context.
     */
    typedef struct
    {
        /**
         * List of ProductFamily structures that contain the Model Families (Cfg0AbsModelFamily) including “Product Model Family”
         * (Cfg0AbsProductModelFamily), “Product Line Family” (Cfg0AbsProductLineFamily), “Summary Line Family”
         * (Cfg0AbsSummaryModelFamily) along with its members.
         */
        std::vector<ProductFamily> productFamilies;

        /**
         * List of FamilyGroup structures that contain “Family Groups” (Cfg0AbsFamilyGroup) in context.
         */
        std::vector<FamilyGroup> groups;

        /**
         * List of FamilyInfo structures assigned to any group in context.
         */
        std::vector<FamilyInfo> groupedFamilies;

        /**
         * List of FamilyInfo structures not assigned to any group in context.
         */
        std::vector<FamilyInfo> ungroupedFamilies;

        /**
         * List of FeatureValue structs that represent (Cfg0AbsOptionValue) and Standalone Feature (Cfg0AbsFeature) business
         * objects for the given configurator context.
         */
        std::vector<FeatureValue> features;
    } VariablityData;

    /**
     * Represents ConfiguratorModuleData (Cfg0AbsConfigurationModuleImpl) information for GetVariabilityResponse.
     */
    typedef struct
    {
        /**
         * Module Heirarchy Path for Module as Eg: CarSeatModule:Car
         */
        std::string moduleHeirarchyPath;

        /**
         * Cfg0AbsConfigurationModuleImpl Object Tag.
         */
        tag_t configModule;

        /**
         * Parent Context Tag of ConfiguratorModule.
         */
        tag_t parentContext;

        /**
         * Child Context Tag of ConfiguratorModule.
         */
        tag_t childContext;

        /**
         * Revision Rule Tag
         */
        tag_t revisionRule;

        /**
         * Revision Rule date
         */
        date_t date;

        /**
         * Variability Data for Child context
         */
        VariablityData childContextVariabilityData; // Variability Data for Child context
    } ConfiguratorModuleData;

    /**
     * GetVariabilityResponse information structure for getVariability output.
     * It provide below info:
     * 1. Variability data structure for the input Configurator Context.
     * 2. List of ConfiguratorModuleData structure.
     */
    typedef struct
    {
        /** The Variability data for the input Configurator Context. It contains the list of
         * product families with products, groups, ungrouped and grouped families and features
         * for the input configurator context.
         */
        VariablityData rootProductData;

        /**
         * List of ConfiguratorModuleData structure.
         */
        std::vector<ConfiguratorModuleData> configuratorModuleData;
    } GetVariabilityResponse;

    /**
     * It contains key and list of value strings.
     *
     * If a key is supposed to represent a Boolean value, then the valid values
     * are:
     *
     *   * "true" (case-sensitive) representing true.
     *   * "false" (case-sensitive) representing false.
     *   * The System will consider string at first position of values vector.
     *
     *
     */
    typedef struct
    {
        /**
         * The key string
         */
        std::string m_key;

        /**
         * A list of value strings associated with the key.
         */
        std::vector<std::string> m_values;
    } KeyValuePair;

    /// @brief Description: This operation returns variability data for an input configurator perspective .
    /// This operation filters data based on input criteria.
    /// The returned variability is comprised of one or more of the following objects configured by an input Configurator Perspective.
    /// @param[in] perspective          Perspective is the Cfg0ConfiguratorPerspective runtime business object.
    /// @param[in] requestInfo          A list of request names and value pairs.
    /// Below are all the keys and its description, 1 to 5 are boolean key have value "true", "y", "yes" to include associated object in Variability or "false", "no", "n" to ignore.
    /// 1. Cfg0::request:filter:Products               boolean key for ProductFamily, with possible value {"true", "false", "yes", "no", "y", "n"}.
    /// 2. Cfg0::request:filter:Groups                 boolean key for Family Group(Cfg0AbsFamilyGroup), with possible value {"true", "false", "yes", "no", "y", "n"}.
    /// 3. Cfg0::request:filter:GroupedFamilies        boolean key for family (Cfg0AbsOptionFamily) or a Feature Familiy (Cfg0AbsFeatureFamily) assigned to any group, with possible value {"true", "false", "yes", "no", "y", "n"}.
    /// 4. Cfg0::request:filter:UngroupedFamilies      boolean key for family (Cfg0AbsOptionFamily) or a Feature Familiy (Cfg0AbsFeatureFamily) unassigned to any group, with possible value {"true", "false", "yes", "no", "y", "n"}.
    /// 5. Cfg0::request:filter:Features               boolean key for option value(Cfg0AbsOptionValue) and Standalone Feature (Cfg0AbsFeature), with possible value {"true", "false", "yes", "no", "y", "n"}.
    /// 6. Cfg0::request:ConfigurationModules:Depth    integer key with possible value  ranges from 2 to 4, represent moduleheirarchy depth.
    /// @param[out] variabilityResp     variability data response.
    CFG0CONFIGURATOR_API int getVariability( tag_t perspective, const std::vector<Teamcenter::Cfg0configurator::Public::KeyValuePair>& requestInfo,
        GetVariabilityResponse& variabilityResp );

    /// @brief Function to get optimized configuraations with optimized value for family contained in boundExpression.
    /// param[in]   perspective                             perspective tag containing product context and revision rule to search in -memory cache
    /// @param[in]  solveProfileJson                        A solve operation profile as JSON strings that consists of attributes governing
    ///                                                     the behavior of configurator constraint evaluation. The string adheres to a JSON schema for
    ///                                                     solve operation profile defined in SolveProfile_Schema.json;
    ///                                                     Following three keys must be set to false while calling this ITK else IFail is thrown
    ///                                                     CFG_PROFILE_consider_low_severity_rules_for_expansion_key
    ///                                                     CFG_PROFILE_apply_defaults_key
    ///                                                     CFG_PROFILE_prefer_empty_value_for_discretionary_family_key
    /// param[in]   limitingExpression                      A limiting expression specifies as teamcenter formula which is used to compute a optimized configuration.
    /// param[in]   boundExpression                         A bound expression defines the optimization scope for the Family, which can be optimized for either a minimum or maximum value based on the optimizeForMaxValue setting.
    ///                                                     eg:- If optimizeForMaxValue is true and the optimization family is weight, then setting Weight = 100 means the maximum allowed weight is 100.
    ///                                                     If any valid configuration exceeds this limit, the system returns error code CFG_solution_exists_outside_specified_bound_for_max.
    ///                                                     If optimizeForMaxValue is false and the optimization family is weight, then setting Weight = 10 means the minimum allowed weight is 10.
    ///                                                     If any valid configuration is below this limit, the system returns error code CFG_solution_exists_outside_specified_bound_for_min.
    ///                                                     This parameter also improves performance by setting bounds on the solution search, avoiding an unrestricted search.
    /// param[in]   optimizeForMaxValue                     Boolean value that specifies whether to optimize the given family to a minimum or maximum value.
    /// @param[in]  families                                Families for which valid configurations are to be computed.
    ///                                                     Family contained in boundExpression is automatically added to families while getting valid configurations internally.
    ///                                                     If it is empty, it will throw IFail CFG0CONFIGURATOR_invalid_family_count.
    /// @param[in]  outputFormat                            It is a buildable combination's output representation's format. Supported values are "TcFormula" and "Features"
    /// @param[in]  maxSize                                 It is a maximum number of the valid configurations to generate.
    /// @param[out] isValid                                 If true,then the limiting expression is valid.
    /// @param[out] optimizedConfigurationsJson             A JSON string representing a list of valid configurations.
    ///                                                     A valid configuration is represented as teamcenter expression formula if you specify the output format as a CFG0_TC_FORMULA
    ///                                                     It is the default output format when you do not specify the output format. If you specify the output format as a CFG0_FEATURES,
    ///                                                     it will contain a list of features of the buildable combination. This string adheres to a JSON schema for valid configurations
    ///                                                     defined in getBuildableCombinationsResponse_Schema.json; please refer to the schema and sample defined at %TC_DATA%/json/variabilityadaptor/schema for details.
    ///                                                     The list of valid configurations will be empty if the limiting expression's validation status is invalid.
    /// @param[out] doesMoreOptimizedConfigurationsExist    If true, more valid configurations exist than max_size.
    CFG0CONFIGURATOR_API extern int generateOptimizedConfigurations( const tag_t& perspective, const std::string& solveProfileJson,
        const std::string& limitingExpression,
        const std::string& boundExpression,
        const bool& optimizeForMaxValue,
        const std::vector<tag_t>& families,
        const std::string& outputFormat,
        const int& maxSize,
        bool& isValid,
        std::string& optimizedConfigurationsJson,
        bool& doesMoreOptimizedConfigurationsExist );

    /**
    This struct represents the status of comparing a criteria Variant with set of target Variants.
    It includes the match status, missing features, new features, and any error messages.
    */
    typedef struct
    {
        /**
        Enum representing the possible statuses of the comparison.
        */
        typedef enum CFG0CONFIGURATOR_API Status
        {
            fullMatch, /**< Indicates a full match between the criteria Variant and the recipe Variant. */
            partialMatch, /**< Indicates a partial match between the criteria Variant and the recipe Variant. */
            noMatch, /**< Indicates no match between the criteria Variant and the recipe Variant. */
            undefined /**< Indicates an undefined status. */
        } Status;

        /**
        Enum representing the comparison mode.
        */
        typedef enum CFG0CONFIGURATOR_API ComparisonMode
        {
            firstExactMatch = 1, /**< Return with first exact match. */
            basic = 2, /**< Basic comparison. */
            advanced = 3 /**< Advanced comparison. Will return missing and new features. Note: This mode is not supported if the input Variants are multi-column or overlay Variants. */
        } ComparisonMode;

        Status status; /**< The status of the comparison. */
        std::vector<tag_t> missingFeatures; /**< Features present in the source but missing in the target. Only feasible if SVR is neither multi-column nor overlay Variants. */
        std::vector<tag_t> newFeatures; /**< Features present in the target but missing in the source. Only feasible if SVR is neither multi-column nor overlay Variants. */
        std::string errorMsgs; /**< Error messages if the input object is other than the Variant or PCA Variant (Classic Variant). */
    } VariantCompareStatus;

    /// @brief This function compares a criteria Variant with a list of recipe Variants and returns their matching status.
    /// @param[in]  criteriaVariant The Variant to be compared with other inputs.
    /// @param[in]  recipeVariants List of Variants to be compared with the criteria Variant.
    /// @param[in]  compareMode Comparison mode:
    ///                 1 = Return with first exact match: Stops the comparison as soon as an exact match is found.
    ///                     Example: If criteria Variant has features A, B, and C, and the first recipe Variant has features [A, B, C],
    ///                     the function will return immediately with this match.
    ///                 2 = Basic: Compares the criteria Variant with each recipe Variant and returns all matches.
    ///                     Example: If criteria Variant has features A, B, and C, and recipe Variants have features
    ///                     [A, B, C], [A, B], and [A, C], the function will return all three as matches with appropriate statuses.
    ///                 3 = Advanced: Performs a more detailed comparison, considering additional attributes and constraints.
    ///                     Example: If criteria Variant has features A, B, and C with specific constraints, and recipe Variants have features
    ///                     [A, B, C] with different constraints, the function will return matches based on both features and constraints.
    ///                     Note: This mode is not supported if the input Variants are multi-column or overlay Variants.
    /// @param[out] exactMatchVariant The first exact match for the input 'criteriaVariant' found in the input 'recipeVariants'.
    ///                 If this is not 'NULL', the 'compareStatuses' will be empty.
    ///                 This parameter is used to quickly identify if there is an exact match among the recipe variants,
    ///                 and the comparison process will stop as soon as an exact match is found.
    /// @param[out] compareStatuses List of comparison statuses for each input recipe Variant. This will be empty if `exactMatchVariant` is not `NULL`.
    ///                 If exact match is not found , this list will contain the comparison status for corresponding input recipe Variant.
    /// @return void
    CFG0CONFIGURATOR_API void getMatchingVariantStatus(
        tag_t criteriaVariant,
        const std::vector<tag_t>& recipeVariants,
        Teamcenter::Cfg0configurator::Public::VariantCompareStatus::ComparisonMode compareMode,
        tag_t& exactMatchVariant,
        std::vector<VariantCompareStatus>& compareStatuses );

}
}
}

#include <Cfg0configurator/libcfg0configurator_undef.h>
#endif
