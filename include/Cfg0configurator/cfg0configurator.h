/*
Copyright 2022 Siemens Digital Industries Software
==================================================
Copyright 2018.
Siemens Product Lifecycle Management Software Inc.
All Rights Reserved.
==================================================
Copyright 2022 Siemens Digital Industries Software
*/

/*  */

/**
    @file

    This file contains the constants, data structures and public C ITK function prototypes for working with configurator.
    The configurator module deals with variant data such as Families, values and rules.

   <br/>The following is an example code snippet creates the below mentioned data <br/>
   <br/>Car Context
   <br/> Families
   <br/> Color
   <ul>
     <li>Black
     <li>White
     <li>Red
   </ul>
   <br/>
   <br/> ModelFamily
   <ul>
    <li>M1
    <li>M2
    <li>M3
   </ul>
   <br/>
   <br/> Include Rule: [Applicability]Model=M1 -> [Subject]Color=Black

   @code
        #include <base_utils/IFail.hxx>
        #include <base_utils/TcResultStatus.hxx>

        ...

         try
        {
            ResultStatus ifail = ITK_ok;
            std::string typeOfProductItem = "Cfg0ProductItem";
            tag_t itemType;
            ifail = TCTYPE_ask_type( typeOfProductItem.c_str(), &itemType );
            tag_t itemCreateInputTag;
            ifail = TCTYPE_construct_create_input( itemType, &itemCreateInputTag );
            std::string name = "ProductItem0092991";
            AOM_set_value_string( itemCreateInputTag, "object_name", name.c_str() );
            AOM_set_value_string( itemCreateInputTag, "item_id", "" ); // Some unique id
            AOM_set_value_logical( itemCreateInputTag, "cfg0PosBiasedVariantAvail", false ); // Or true
            tag_t productItem;
            ifail = TCTYPE_create_object( itemCreateInputTag, &productItem );
            ifail = AOM_save_with_extensions( productItem );

            char * itemNamespaceP;
            ifail = AOM_ask_value_string( productItem, "fnd0VariantNamespace", &itemNamespaceP );
            const std::string itemNamespace( itemNamespaceP );

            // Create product model family
            const std::string typeOfModelFamily = "Cfg0ProductModelFamily";
            tag_t modelFamilyType;
            ifail = TCTYPE_ask_type( typeOfModelFamily.c_str(), &modelFamilyType );
            tag_t modelFamilyCreInputTag;
            ifail = TCTYPE_construct_create_input( modelFamilyType, &modelFamilyCreInputTag );

            const std::string modelFamily = "ModelFamily" + itemNamespace;
            ifail = AOM_set_value_string( modelFamilyCreInputTag, "object_name", modelFamily.c_str() );
            ifail = AOM_set_value_string( modelFamilyCreInputTag, "cfg0ObjectId", modelFamily.c_str() );
            ifail = AOM_set_value_logical( modelFamilyCreInputTag, "cfg0IsMultiselect", false );
            ifail = AOM_set_value_logical( modelFamilyCreInputTag, "cfg0HasFreeFormValues", false );
            ifail = AOM_set_value_logical( modelFamilyCreInputTag, "cfg0IsDiscretionary", false );
            ifail = AOM_set_value_string( modelFamilyCreInputTag, "cfg0ValueDataType", "String" );
            ifail = AOM_set_value_string( modelFamilyCreInputTag, "cfg0FamilyNamespace", "" );
            ifail = AOM_set_value_tag( modelFamilyCreInputTag, "cfg0OwningProductItem", productItem );
            tag_t modelFamilyTag;
            ifail = TCTYPE_create_object( modelFamilyCreInputTag, &modelFamilyTag );
            ifail = AOM_save_with_extensions( modelFamilyTag );

            // Create product models M1, M2 and M3
            const std::string m1Model = "M1_" + itemNamespace;
            tag_t modelType;
            ifail = TCTYPE_ask_type( "Cfg0ProductModel", &modelType );
            tag_t model1CreInputTag;
            ifail = TCTYPE_construct_create_input( modelType, &model1CreInputTag );
            ifail = AOM_set_value_string( model1CreInputTag, "object_name", m1Model.c_str() );
            ifail = AOM_set_value_string( model1CreInputTag, "cfg0ObjectId", m1Model.c_str() );
            ifail = AOM_set_value_tag( model1CreInputTag, "cfg0ModelFamily", modelFamilyTag );
            tag_t model1Tag;
            ifail = TCTYPE_create_object( model1CreInputTag, &model1Tag );
            ifail = AOM_save_with_extensions( model1Tag );

            // Model = M2
            const std::string m2Model = "M2_" + itemNamespace;
            tag_t model2CreInputTag;
            ifail = TCTYPE_construct_create_input( modelType, &model2CreInputTag );
            ifail = AOM_set_value_string( model2CreInputTag, "object_name", m2Model.c_str() );
            ifail = AOM_set_value_string( model2CreInputTag, "cfg0ObjectId", m2Model.c_str() );
            ifail = AOM_set_value_tag( model2CreInputTag, "cfg0ModelFamily", modelFamilyTag );
            tag_t model2Tag;
            ifail = TCTYPE_create_object( model2CreInputTag, &model2Tag );
            ifail = AOM_save_with_extensions( model2Tag );

            // Model = M3
            const std::string m3Model = "M3_" + itemNamespace;
            tag_t model3CreInputTag;
            ifail = TCTYPE_construct_create_input( modelType, &model3CreInputTag );
            ifail = AOM_set_value_string( model3CreInputTag, "object_name", m3Model.c_str() );
            ifail = AOM_set_value_string( model3CreInputTag, "cfg0ObjectId", m3Model.c_str() );
            ifail = AOM_set_value_tag( model3CreInputTag, "cfg0ModelFamily", modelFamilyTag );
            tag_t model3Tag;
            ifail = TCTYPE_create_object( model3CreInputTag, &model3Tag );
            ifail = AOM_save_with_extensions( model3Tag );

            // Family Color
            const std::string colorFamily = "Color_" + itemNamespace;
            tag_t familyType;
            ifail = TCTYPE_ask_type( "Cfg0LiteralValueFamily", &familyType );
            tag_t familyCreInputTag;
            ifail = TCTYPE_construct_create_input( familyType, &familyCreInputTag );

            ifail = AOM_set_value_string( familyCreInputTag, "object_name", "Color" );
            ifail = AOM_set_value_string( familyCreInputTag, "cfg0ObjectId", colorFamily.c_str() );
            ifail = AOM_set_value_logical( familyCreInputTag, "cfg0IsMultiselect", false );
            ifail = AOM_set_value_logical( familyCreInputTag, "cfg0HasFreeFormValues", false );
            ifail = AOM_set_value_logical( familyCreInputTag, "cfg0IsDiscretionary", false );
            ifail = AOM_set_value_string( familyCreInputTag, "cfg0ValueDataType", "String" );
            ifail = AOM_set_value_string( familyCreInputTag, "cfg0FamilyNamespace", itemNamespace.c_str() );

            tag_t productItems[] = { productItem };

            // Allocate Family to Product Item
            ifail = AOM_set_value_tags( familyCreInputTag, "cfg0ProductItems", 1, &productItems[0] );
            tag_t familyColorTag;
            ifail = TCTYPE_create_object( familyCreInputTag, &familyColorTag );
            ifail = AOM_save_with_extensions( familyColorTag );

            tag_t allocationType;
            ifail = TCTYPE_ask_type( "Cfg0Allocation", &allocationType );
            // Allocate Family to Product Item

            tag_t colorFamAllCreInputTag;
            ifail = TCTYPE_construct_create_input( allocationType, &colorFamAllCreInputTag );
            ifail = AOM_set_value_tag( colorFamAllCreInputTag, "cfg0ProductItem", productItem );
            ifail = AOM_set_value_tag( colorFamAllCreInputTag, "cfg0Target", familyColorTag );
            tag_t colorAllTag;
            ifail = TCTYPE_create_object( colorFamAllCreInputTag, &colorAllTag );
            ifail = AOM_save_with_extensions( colorAllTag );

            // Create family Group
            const std::string groupName = "GroupID" + itemNamespace;
            tag_t groupType;
            ifail = TCTYPE_ask_type( "Cfg0FamilyGroup", &groupType );
            tag_t groupCreInputTag;
            ifail = TCTYPE_construct_create_input( groupType, &groupCreInputTag );
            ifail = AOM_set_value_string( groupCreInputTag, "cfg0ObjectId", groupName.c_str() );
            ifail = AOM_set_value_string( groupCreInputTag, "object_name", groupName.c_str() );
            tag_t families[] = { familyColorTag };
            ifail = AOM_set_value_tags( groupCreInputTag, "cfg0Families", 1, &families[0] );
            ifail = AOM_set_value_tags( groupCreInputTag, "cfg0ProductItems", 1, &productItems[0] );
            tag_t groupTag;
            ifail = TCTYPE_create_object( groupCreInputTag, &groupTag );
            ifail = AOM_save_with_extensions( groupTag );

            //Allocate Group to product item
            tag_t groupAllCreInputTag;
            ifail = TCTYPE_construct_create_input( allocationType, &groupAllCreInputTag );
            ifail = AOM_set_value_tag( groupAllCreInputTag, "cfg0ProductItem", productItem );
            ifail = AOM_set_value_tag( groupAllCreInputTag, "cfg0Target", groupTag );
            tag_t groupAllTag;
            ifail = TCTYPE_create_object( groupAllCreInputTag, &groupAllTag );
            ifail = AOM_save_with_extensions( groupAllTag );

            // Create Features White, Black, Red
            const std::string whiteFeature = "White_" + itemNamespace;
            tag_t featureType;
            ifail = TCTYPE_ask_type( "Cfg0LiteralOptionValue", &featureType );
            tag_t whiteFeatureCreInputTag;
            ifail = TCTYPE_construct_create_input( featureType, &whiteFeatureCreInputTag );
            ifail = AOM_set_value_string( whiteFeatureCreInputTag, "cfg0ObjectId", whiteFeature.c_str() );
            ifail = AOM_set_value_string( whiteFeatureCreInputTag, "object_name", whiteFeature.c_str() );
            ifail = AOM_set_value_tag( whiteFeatureCreInputTag, "cfg0OptionFamily", familyColorTag );
            // Allocate White Feature to Product Item
            ifail = AOM_set_value_tags( whiteFeatureCreInputTag, "cfg0ProductItems", 1, &productItems[0] );
            tag_t whiteFeatureTag;
            ifail = TCTYPE_create_object( whiteFeatureCreInputTag, &whiteFeatureTag );
            ifail = AOM_save_with_extensions( whiteFeatureTag );

            //Allocate White Feature to product item
            tag_t whiteFeatureAllCreInputTag;
            ifail = TCTYPE_construct_create_input( allocationType, &whiteFeatureAllCreInputTag );
            ifail = AOM_set_value_tag( whiteFeatureAllCreInputTag, "cfg0ProductItem", productItem );
            ifail = AOM_set_value_tag( whiteFeatureAllCreInputTag, "cfg0Target", whiteFeatureTag );
            tag_t whiteFeatureAllTag;
            ifail = TCTYPE_create_object( whiteFeatureAllCreInputTag, &whiteFeatureAllTag );
            ifail = AOM_save_with_extensions( whiteFeatureAllTag );

            // Create Feature Black
            const std::string blackFeature = "Black_" + itemNamespace;
            tag_t blackFeatureCreInputTag;
            ifail = TCTYPE_construct_create_input( featureType, &blackFeatureCreInputTag );
            ifail = AOM_set_value_string( blackFeatureCreInputTag, "cfg0ObjectId", blackFeature.c_str() );
            ifail = AOM_set_value_string( blackFeatureCreInputTag, "object_name", blackFeature.c_str() );
            ifail = AOM_set_value_tag( blackFeatureCreInputTag, "cfg0OptionFamily", familyColorTag );
            // Allocate Black Feature to Product Item
            ifail = AOM_set_value_tags( blackFeatureCreInputTag, "cfg0ProductItems", 1, &productItems[0] );
            tag_t blackFeatureTag;
            ifail = TCTYPE_create_object( blackFeatureCreInputTag, &blackFeatureTag );
            ifail = AOM_save_with_extensions( blackFeatureTag );

            //Allocate Black Feature to product item
            tag_t blackFeatureAllCreInputTag;
            ifail = TCTYPE_construct_create_input( allocationType, &blackFeatureAllCreInputTag );
            ifail = AOM_set_value_tag( blackFeatureAllCreInputTag, "cfg0ProductItem", productItem );
            ifail = AOM_set_value_tag( blackFeatureAllCreInputTag, "cfg0Target", blackFeatureTag );
            tag_t blackFeatureAllTag;
            ifail = TCTYPE_create_object( blackFeatureAllCreInputTag, &blackFeatureAllTag );
            ifail = AOM_save_with_extensions( blackFeatureAllTag );

            // Create Feature Red
            const std::string redFeature = "Red_" + itemNamespace;
            tag_t redFeatureCreInputTag;
            ifail = TCTYPE_construct_create_input( featureType, &redFeatureCreInputTag );
            ifail = AOM_set_value_string( redFeatureCreInputTag, "cfg0ObjectId", redFeature.c_str() );
            ifail = AOM_set_value_string( redFeatureCreInputTag, "object_name", redFeature.c_str() );
            ifail = AOM_set_value_tag( redFeatureCreInputTag, "cfg0OptionFamily", familyColorTag );
            // Allocate Red Feature to Product Item
            ifail = AOM_set_value_tags( redFeatureCreInputTag, "cfg0ProductItems", 1, &productItems[0] );
            tag_t redFeatureTag;
            ifail = TCTYPE_create_object( redFeatureCreInputTag, &redFeatureTag );
            ifail = AOM_save_with_extensions( redFeatureTag );

            //Allocate Red Feature to product item
            tag_t redFeatureAllCreInputTag;
            ifail = TCTYPE_construct_create_input( allocationType, &redFeatureAllCreInputTag );
            ifail = AOM_set_value_tag( redFeatureAllCreInputTag, "cfg0ProductItem", productItem );
            ifail = AOM_set_value_tag( redFeatureAllCreInputTag, "cfg0Target", redFeatureTag );
            tag_t redFeatureAllTag;
            ifail = TCTYPE_create_object( redFeatureAllCreInputTag, &redFeatureAllTag );
            ifail = AOM_save_with_extensions( redFeatureAllTag );

            // Creating availability - since the product context is negatively biased, we need to create availability rule: Cfg0AvailabilityRule
            std::string availabilityID = "AvailabilityRuleM1Red_" + itemNamespace;
            tag_t availabilityRuleType, createAvailabilityRuleTagWso;
            ifail = TCTYPE_ask_type( "Cfg0AvailabilityRule", &availabilityRuleType );
            ifail = TCTYPE_construct_create_input( availabilityRuleType, &createAvailabilityRuleTagWso );
            // populate with values
            ifail = AOM_set_value_string( createAvailabilityRuleTagWso, "cfg0ObjectId", availabilityID.c_str() );
            ifail = AOM_set_value_string( createAvailabilityRuleTagWso, "object_name", availabilityID.c_str() );
            ifail = AOM_set_value_string( createAvailabilityRuleTagWso, "cfg0Message", "Availability Rule failed." );
            ifail = AOM_set_value_string( createAvailabilityRuleTagWso, "cfg0Severity", "Error" );
            ifail = AOM_set_value_tags( createAvailabilityRuleTagWso, "cfg0ProductItems", 1, &productItems[0] );

            // create object and save
            tag_t arRuleTag;
            ifail = TCTYPE_create_object( createAvailabilityRuleTagWso, &arRuleTag );
            ifail = AOM_save_with_extensions( arRuleTag );
            ifail= AOM_refresh( arRuleTag, 0 );

           // Now set the include rule expression, applicability and subject
            ifail = AOM_lock( arRuleTag );
            const std::string subjectFormula = "[" + itemNamespace + "]" + colorFamily + "=" + redFeature;
            ifail = AOM_set_value_string( arRuleTag, "cfg0SubjectCondition", subjectFormula.c_str() );
            ifail = AOM_save_with_extensions( arRuleTag );
            ifail = AOM_unlock( arRuleTag );
            ifail = AOM_lock( arRuleTag );
            ifail = AOM_refresh( arRuleTag, 0 );

            const std::string applicabilityFormula = "[" + itemNamespace + "]" + modelFamily + "=" + m1Model;
            ifail = AOM_set_value_string( arRuleTag, "cfg0ApplicabilityCondition", applicabilityFormula.c_str() );
            ifail = AOM_save_with_extensions( arRuleTag );
            ifail = AOM_unlock( arRuleTag );
            ifail = AOM_refresh( arRuleTag, 0 );

            // Create availability rule for M=M1 && Color=Black
            std::string availabilityM1BlackID = "AvailabilityRuleM1Black_" + itemNamespace;
            tag_t avblRuleM1BlackCreInputTag;
            ifail = TCTYPE_construct_create_input( availabilityRuleType, &avblRuleM1BlackCreInputTag );
            // populate with values
            ifail = AOM_set_value_string( avblRuleM1BlackCreInputTag, "cfg0ObjectId", availabilityM1BlackID.c_str() );
            ifail = AOM_set_value_string( avblRuleM1BlackCreInputTag, "object_name", availabilityM1BlackID.c_str() );
            ifail = AOM_set_value_string( avblRuleM1BlackCreInputTag, "cfg0Message", "Availability Rule failed." );
            ifail = AOM_set_value_string( avblRuleM1BlackCreInputTag, "cfg0Severity", "Error" );
            ifail = AOM_set_value_tags( avblRuleM1BlackCreInputTag, "cfg0ProductItems", 1, &productItems[0] );

            // create object and save
            tag_t avblRuleM1BlackTag;
            ifail = TCTYPE_create_object( avblRuleM1BlackCreInputTag, &avblRuleM1BlackTag );
            ifail = AOM_save_with_extensions( avblRuleM1BlackTag );
            ifail= AOM_refresh( avblRuleM1BlackTag, 0 );

            // Now set the include rule expression, applicability and subject
            ifail = AOM_lock( avblRuleM1BlackTag );
            const std::string subjectFormula = "[" + itemNamespace + "]" + colorFamily + "=" + blackFeature;
            ifail = AOM_set_value_string( avblRuleM1BlackTag, "cfg0SubjectCondition", subjectFormula.c_str() );
            ifail = AOM_save_with_extensions( avblRuleM1BlackTag );
            ifail = AOM_unlock( avblRuleM1BlackTag );
            ifail = AOM_refresh( avblRuleM1BlackTag, 0 );
            ifail = AOM_lock( avblRuleM1BlackTag );

            const std::string applicabilityFormula = "[" + itemNamespace + "]" + modelFamily + "=" + m1Model;
            ifail = AOM_set_value_string( avblRuleM1BlackTag, "cfg0ApplicabilityCondition", applicabilityFormula.c_str() );
            ifail = AOM_save_with_extensions( avblRuleM1BlackTag );
            ifail = AOM_unlock( avblRuleM1BlackTag );
            ifail = AOM_refresh( avblRuleM1BlackTag, 0 );

            //Similarly we can create availability rule for following
            // Model=M1 & Color=White
            // Model=M2 & Color=Red
            // Model=M2 & Color=Black
            // Model=M2 & Color=White
            // Model=M2 & Color=Red
            // Model=M2 & Color=Black
            // Model=M2 & Color=White
            //

            // Create include rule Model=M1 -> Color=Black. This is how all the other rules (Default and exclude) are created.
            tag_t includeRuleType;
            ifail = TCTYPE_ask_type( "Cfg0IncludeRule", &includeRuleType );
            tag_t includeRuleCreInputTag;
            const std::string incRuleName = "M1IncludesBlack_" + itemNamespace;
            ifail = TCTYPE_construct_create_input( includeRuleType, &includeRuleCreInputTag );
            ifail = AOM_set_value_string( includeRuleCreInputTag, "cfg0ObjectId", incRuleName.c_str() );
            ifail = AOM_set_value_string( includeRuleCreInputTag, "object_name", incRuleName.c_str() );
            ifail = AOM_set_value_string( includeRuleCreInputTag, "cfg0Severity", "Error" );
            ifail = AOM_set_value_string( includeRuleCreInputTag, "cfg0Message", "M1 includes Black" );
            ifail = AOM_set_value_tags( includeRuleCreInputTag, "cfg0ProductItems", 1, &productItems[0] );
            tag_t includeRuleTag;
            ifail = TCTYPE_create_object( includeRuleCreInputTag, &includeRuleTag );
            ifail = AOM_save_with_extensions( includeRuleTag );

            // Now set the include rule expression, applicability and subject
            ifail = AOM_lock( includeRuleTag );
            const std::string subjectFormula = "[" + itemNamespace + "]" + colorFamily + "=" + blackFeature;
            ifail = AOM_set_value_string( includeRuleTag, "cfg0SubjectCondition", subjectFormula.c_str() );
            ifail = AOM_save_with_extensions( includeRuleTag );
            ifail = AOM_unlock( includeRuleTag );
            ifail = AOM_lock( includeRuleTag );

            const std::string applicabilityFormula = "[" + itemNamespace + "]" + modelFamily + "=" + m1Model;
            ifail = AOM_set_value_string( includeRuleTag, "cfg0ApplicabilityCondition", applicabilityFormula.c_str() );
            ifail = AOM_save_with_extensions( includeRuleTag );
            ifail = AOM_unlock( includeRuleTag );
        }
        catch( IFail& )
        {
            //Catch error and report here
        }
   @endcode
*/

#ifndef TEAMCENTER_CFG0CONFIGURATOR_H
#define TEAMCENTER_CFG0CONFIGURATOR_H

#include <unidefs.h>
#include <common/tc_deprecation_macros.h>
#include <configurator/configurator.h>
#include <Cfg0configurator/libcfg0configurator_exports.h>


#ifdef __cplusplus
extern "C"{
#endif

/**
    @defgroup CFG0CONFIGURATOR Product Configurator (CFG0)
    @ingroup TC

    The Product Configurator (CFG0) module is intended to give a consistent interface to
    operate on Product Configurator data such as feature families, features, allocations and constraint rules.

    @{
*/

/**
   The key used in the request info input of SOA operation or ITK to get Variablity
   Represents a Boolean value.
   If true, then returns the Product model, Product Line, Summary Models in the GetVariablityResponse->productFamilies
   member of the Get Variability Response SOA operation / ITK.
*/
#define CFG0_REQUEST_FILTER_PRODUCTS                   "Cfg0::request:filter:Products"

/**
   The key used in the request info input of SOA operation to get Variablity
   Represents a Boolean value.
   If true, then returns the list of family group (Cfg0AbsFamilyGroup) objects as part
   of the Get Variability Response SOA operation.
*/
#define CFG0_REQUEST_FILTER_GROUPS                              "Cfg0::request:filter:Groups"

/**
   The key used in the request info input of SOA operation or ITK to get Variablity
   Represents a Boolean value.
   If true, then returns the the families that are part of one/more groups in the
   GetVariablityResponse->groupedFamilies member of the Get Variability Response SOA operation / ITK.
*/
#define CFG0_REQUEST_FILTER_GROUPED_FAMILIES                    "Cfg0::request:filter:GroupedFamilies"

/**
   The key used in the request info input of SOA operation or ITK to get Variablity
   Represents a Boolean value.
   If true, then returns the the families that are not part of any group in the
   GetVariablityResponse->ungroupedFamilies member of the Get Variability Response SOA operation / ITK.
*/
#define CFG0_REQUEST_FILTER_UNGROUPED_FAMILIES                  "Cfg0::request:filter:UngroupedFamilies"

/**
   The key used in the request info input of SOA operation or ITK to get Variablity
   Represents a Boolean value.
   If true, then returns the the features in the GetVariablityResponse->features member of the Get Variability Response SOA operation / ITK.
*/
#define CFG0_REQUEST_FILTER_FEATURES                            "Cfg0::request:filter:Features"

/**
   The key used in the request info input of SOA operation or ITK to get Variablity
   Represents a int value.
   Its value ranges from 2 to 4, which represent Module HierarchyDepth.
*/
#define CFG0_REQUEST_CONFIGURATIONMODULES_DEPTH                 "Cfg0::request:ConfigurationModules:Depth"

/**
   The key used in the request info input of SOA operation or ITK to get Variablity
   Represents an int value.
   These viewType values are used for filtering out the auxiliary features.
   Its valid value are [0, 1, 3, 4] which represent different views.
   0 -> Variant configuration view
   1 -> Variability explorer view (VE)
   3 -> Constraints Grid view
   4 -> VE is opened from Constraints Grid to add Variability
*/
#define CFG0_REQUEST_VIEWTYPE                                   "Cfg0::request:ViewType"

/**
   The key used in the response info output of SOA operation or ITK to get Variablity
   Represents a string value.
   Its value is modulejson for get Variablity for Module HierarchyDepth range from 2 to 4.
*/
#define CFG0_RESPONSE_CONFIGURATIONMODULES                      "Cfg0::response:ConfigurationModules"

/**
   The value in the request info input of SOA operation or ITK to represent buildable combinations output format.
   Represents a string value.
   A buildable combination is represented as a teamcenter formula.
*/
#define CFG0_TC_FORMULA                                         "TcFormula"

/**
   The value in the request info input of SOA operation or ITK to represent buildable combinations output format.
   Represents a string value.
   A buildable combination is represented as a list of valid feature combinations of the input families.
*/
#define CFG0_FEATURES                                           "Features"

/**
   The key used in the request info input of SOA operation or ITK to populate module expressions in response of
   validateAndExpandExpressions SOA
*/
#define CFG0_POPULATE_MODULE_EXPRESSIONS                        "PopulateModuleExpressions"

/**
   Holds an Family revision and its value revisions for given configurator perspective and set of family tags.
*/
typedef struct
{
    tag_t family_revision;                  /**< Family object. */
    int n_value_revisions;                  /**< The number of elements in @p value_revisions. */
    const tag_t * value_revisions;          /**< n_value_revisions Array of configured value revisions for @p family_revision. */
} CFG0_option_family_values_t;

/**
   Holds allocation revisions for given configurator perspective and set of family and value tags.
*/
typedef struct
{
    tag_t allocated_object;                  /**< Allocated object. */
    int n_allocation_revisions;              /**< Number of elements in @p allocation_revisions. */
    const tag_t * allocation_revisions;      /**< n_allocation_revisions Array of allocation revisions for @p allocated_object. */
} CFG0_allocation_t;

/**
   Holds information for a violated configurator constraint which is reported as part of a conflict.
*/
typedef struct
{
    tag_t violated_constraint;   /**< The object of violated constraint. */
    const char * message;        /**< The message that is associated with the violated constraint. <br/>It is populated only if @p violated_constraint is #NULLTAG. */
} CFG0_violation_info_t;

/**
   Holds information for a conflict found during evaluation of configuration against configurator constraints.
*/
typedef struct
{
    int n_violations;                        /**< The number of elements in @p violations. */
    const CFG0_violation_info_t* violations; /**< Array of violated configurator constraints. */
} CFG0_conflict_info_t;

/**
   Holds a variant Feature information.
*/
typedef struct
{
    tag_t family;           /**< The Family object for @p value_id. */
    const char * value_id;  /**< The ID of the Feature. */
    tag_t value;            /**< The object of the Feature. */
} CFG0_option_value_info_t;

/**
   Qualifies the Features associated with an expression. The expression could be obtained from evaluation of a configuration
   against a configuration. The expression will have a number of values which can be mapped to the contributing constraints or
   the input configuration which can be treated as a user constraint.
*/
typedef struct
{
    CFG_severity_t severity;                     /**< The severity of the contributing constraint. */
    const CFG0_option_value_info_t* value_info;  /**< The contributed Feature information. */
} CFG0_sample_expr_value_info_t;

/**
   Holds information of single configuration solver profile entry of string type as defined in @ref CFG_CONFIGURATION_PROFILE.
   <br/>For example, to evaluate configurator constraints having an active intent "Technical", the solver profile entry can be specified as:
   @code
   const char *key_text = CFG_active_intent_filter_key;
   const char *value_texts[1] = { "Technical" };
   CFG0_conf_solver_profile_str_entry_t str_profile_entry;
   str_profile_entry.key_text = keyText;
   str_profile_entry.n_values = 1;
   str_profile_entry.values = ( const char** ) &value_texts;
   @endcode
*/
typedef struct
{
    const char *key_text;   /**< key text for configuration solver profile string type entry. */
    int n_values;           /**< Number of values in array @p values. */
    const char **values;    /**< n_values Values corresponding to @p key_text. */
} CFG0_conf_solver_profile_str_entry_t;

/**
   Holds information of single configuration solver profile entry of integer type as defined in @ref CFG_CONFIGURATION_PROFILE.
   <br/>For example, to specify the minimum error severity as #CFG_severity_warning_level while evaluating the configurator constraints, the solver profile entry can be specified as:
   @code
   const char *key_text = CFG_min_error_severity_key;
   const int *value_ints[1] = { (int)CFG_severity_warning_level };
   CFG0_conf_solver_profile_int_entry_t int_profile_entry;
   int_profile_entry.key_text = key_text;
   int_profile_entry.n_values = 1;
   int_profile_entry.values = &value_ints;
   @endcode
*/
typedef struct
{
    const char *key_text; /**< key text for configuration solver profile integer type entry. */
    int n_values;         /**< Number of values in array @p values. */
    const int *values;    /**< n_values Values corresponding to @p key_text. */
} CFG0_conf_solver_profile_int_entry_t;

/**
   Holds information of single configuration solver profile entry of boolean type as defined in @ref CFG_CONFIGURATION_PROFILE.
   <br/>For example, to specify that the configurator constraint evaluation should not compute all the conflicts, the solver profile entry can be specified as:
   @code
   const char *key_text = CFG_compute_all_problems_key;
   const bool *value_bools[1] = { false };
   CFG0_conf_solver_profile_bool_entry_t bool_profile_entry;
   bool_profile_entry.key_text = key_text;
   bool_profile_entry.n_values = 1;
   bool_profile_entry.values = &value_bools;
   @endcode
*/
typedef struct
{
    const char *key_text;  /**< key text for configuration solver profile boolean type entry. */
    int n_values;          /**< Number of values in array @p values. */
    const bool *values;    /**< @p n_values Values corresponding to @p key_text. */
} CFG0_conf_solver_profile_bool_entry_t;

/**
   Holds information of single configuration solver profile entry of double type as defined in @ref CFG_CONFIGURATION_PROFILE.
*/
typedef struct
{
    const char *key_text;    /**< key text for configuration solver profile double type entry. */
    int n_values;            /**< Number of values in array @p values. */
    const double *values;    /**< @p n_values Values corresponding to @p key_text. */
} CFG0_conf_solver_profile_double_entry_t;

/**
   Holds information of single configuration solver profile entry of tag_t type as defined in @ref CFG_CONFIGURATION_PROFILE.
*/
typedef struct
{
    const char *key_text;   /**< key text for configuration solver profile tag_t type entry. */
    int n_values;           /**< Number of values in array @p values. */
    const tag_t *values;    /**< @p n_values Values corresponding to @p key_text. */
} CFG0_conf_solver_profile_tag_entry_t;

/**
   Holds information of single configuration solver profile entry of date type as defined in @ref CFG_CONFIGURATION_PROFILE.
*/
typedef struct
{
    const char *key_text;    /**< key text for configuration solver profile date_t type entry. */
    int n_values;            /**< Number of values in array @p values. */
    const date_t *values;    /**< @p n_values Values corresponding to @p key_text. */
} CFG0_conf_solver_profile_date_entry_t;

/**
    Holds information of configuration solver profile entries of various types.
    The configuration solver profile is used to control the behavior of configurator constraint evaluation.
    The solver profile entries hold various configuration tokens as keys and their values as defined in @ref CFG_CONFIGURATION_PROFILE.

    <br/>For example, to validate configurations against all configurator constraints without computing all conflicts, the configuration solver profile can be set as:
    @code
    // Define solver profile entry to consider constraints with minimum error severity as warning.
    const char *key_min_err = CFG_min_error_severity_key;
    const int *value_int_min_err[1] = { (int)CFG_severity_warning_level };
    CFG0_conf_solver_profile_int_entry_t err_profile_entry;
    err_profile_entry.key_text = key_min_err;
    err_profile_entry.n_values = 1;
    err_profile_entry.values = &value_int_min_err;

    // Define solver profile entry to consider constraints with minimum severity as warning while reporting the conflicts.
    const char *key_min_rep = CFG_min_report_severity_key;
    const int *value_int_min_rep[1] = { (int)CFG_severity_warning_level };
    CFG0_conf_solver_profile_int_entry_t rep_profile_entry;
    rep_profile_entry.key_text = key_min_rep;
    rep_profile_entry.n_values = 1;
    rep_profile_entry.values = &value_int_min_rep;

    // Define solver profile entry to define timeout in seconds for constraint evaluation and computing violations.
    const char *key_timeout = CFG_violation_computation_timeout_key;
    const int *value_timeout[1] = { 2 };
    CFG0_conf_solver_profile_int_entry_t timeout_profile_entry;
    timeout_profile_entry.key_text = key_timeout;
    timeout_profile_entry.n_values = 1;
    timeout_profile_entry.values = &value_timeout;

    CFG0_conf_solver_profile_int_entry_t int_profile_entries[3];
    int_profile_entries[0] = err_profile_entry;
    int_profile_entries[1] = rep_profile_entry;
    int_profile_entries[2] = timeout_profile_entry;

    // Define solver profile entry to avoid computing all conflicts.
    const char *key_compute_all = CFG_compute_all_problems_key;
    const bool *value_comp_all[1] = { false };
    CFG0_conf_solver_profile_bool_entry_t comp_all_profile_entry;
    comp_all_profile_entry.key_text = key_compute_all;
    comp_all_profile_entry.n_values = 1;
    comp_all_profile_entry.values = &value_comp_all;

    // Define solver profile entry to apply constraints.
    const char *key_appl_constr = CFG_apply_config_constraints_key;
    const bool *value_appl_constr[1] = { true };
    CFG0_conf_solver_profile_bool_entry_t appl_constr_profile_entry;
    appl_constr_profile_entry.key_text = key_appl_constr;
    appl_constr_profile_entry.n_values = 1;
    appl_constr_profile_entry.values = &value_appl_constr;

    CFG0_conf_solver_profile_bool_entry_t bool_profile_entries[2];
    bool_profile_entries[0] = comp_all_profile_entry;
    bool_profile_entries[1] = appl_constr_profile_entry;

    // Create configuration profile with solver profile entries.
    CFG0_conf_solver_profile_info_t solver_profile_info;
    solver_profile_info.n_int_type_profile_entries = 3;
    solver_profile_info.int_type_profile_entries = int_profile_entries;

    solver_profile_info.n_bool_type_profile_entries = 2;
    solver_profile_info.bool_type_profile_entries = bool_profile_entries;

    // It is absolutely essential to initialize all unused profile entry pointers to null to avoid unexpected exceptions.
    solver_profile_info.n_str_type_profile_entries = 0;
    solver_profile_info.str_type_profile_entries = 0;
    solver_profile_info.n_double_type_profile_entries = 0;
    solver_profile_info.double_type_profile_entries = 0;
    solver_profile_info.n_tag_type_profile_entries = 0;
    solver_profile_info.tag_type_profile_entries = 0;
    solver_profile_info.n_date_type_profile_entries = 0;
    solver_profile_info.date_type_profile_entries = 0;
    @endcode
*/
typedef struct
{
    int n_str_type_profile_entries;                                             /**< Number of profile entries having string datatype. */
    const CFG0_conf_solver_profile_str_entry_t *str_type_profile_entries;       /**< n_str_type_profile_entries array containing profile entries having string datatype. */

    int n_int_type_profile_entries;                                             /**< Number of profile entries having integer datatype. */
    const CFG0_conf_solver_profile_int_entry_t *int_type_profile_entries;       /**< n_int_type_profile_entries array containing profile entries having integer datatype. */

    int n_bool_type_profile_entries;                                            /**< Number of profile entries having boolean datatype. */
    const CFG0_conf_solver_profile_bool_entry_t *bool_type_profile_entries;     /**< n_bool_type_profile_entries array containing profile entries having boolean datatype. */

    int n_double_type_profile_entries;                                          /**< Number of profile entries having double datatype. */
    const CFG0_conf_solver_profile_double_entry_t *double_type_profile_entries; /**< n_double_type_profile_entries array containing profile entries having double datatype. */

    int n_tag_type_profile_entries;                                             /**< Number of profile entries having tag_t datatype. */
    const CFG0_conf_solver_profile_tag_entry_t *tag_type_profile_entries;       /**< n_tag_type_profile_entries array containing profile entries having tag_t datatype. */

    int n_date_type_profile_entries;                                            /**< Number of profile entries having date_t datatype. */
    const CFG0_conf_solver_profile_date_entry_t *date_type_profile_entries;     /**< n_date_type_profile_entries array containing profile entries having date_t datatype. */
} CFG0_conf_solver_profile_info_t;

/**
Represents a pair of conditions to compare.
<br/>E.g. @p left_condition is the expression @c "[NS]A=A1 & [NS]B=B1" and @p right_condition is the expression @c "[NS]B=B1 | [NS]B=B2".
<br/>The left and right may or may not be logically the same.
<br/>The expression string should be in the Teamcenter formula format.
*/
typedef struct
{
    const char* left_condition;        /**< The left hand side condition for comparison (i.e. applicability / variant expression / effectivity expression) */
    const char* right_condition;       /**< The right hand side condition for comparison (i.e. applicability / variant expression / effectivity expression) */
} CFG0_condition_to_compare_t;

/**
An enum defining current view/mode e.g. Variability Explorer, VCA or FSC view you are in.
This enum is used by SOA caller to know current view/mode based on which we tweak response in Pca0VariabilityDataManager
This enum is used in getVariability API to know the current view we are in.
For getVariability API only viewType [ 0, 1, 3, 4 ] are required.
*/
typedef enum Cfg0_PCA0_view_type_e
{
    Cfg0_PCA0_default = 0,                      /** Don't know, don't care. Probably can be removed once VCV,FSC add their own enum values here. */
    Cfg0_PCA0_ve = 1,                           /** Variability Explorer. */
    Cfg0_PCA0_grid = 2,                         /** VCV Grid view. */
    Cfg0_PCA0_constraints_grid = 3,             /** Constraints Grid view. */
    Cfg0_PCA0_ve_openedFrom_grid = 4,           /** VE is opened from Constraints Grid to add Variability. */
    Cfg0_PCA0_variantFormulaSuggester_view = 5, /** VCA Variant Formula Suggester View . */
    Cfg0_PCA0_vca = 6,                          /** Variant Condition Authoring view. */
    /* Add FSC here in as part of restructuring of code. */
} Cfg0_PCA0_view_type_t;

/**
Defines the possible values for overlap_state of a pair of conditions.
*/
typedef enum CFG0_overlap_state_e
{
    CFG0_overlap_state_none = 0,        /**< The two expressions have no overlap. There is no satisfying solution common to both expressions. A conjunction(AND combination) of the two is unsatisfiable. */
    CFG0_overlap_state_match = 1,       /**< Two expressions have overlap state "match" if they are logically equivalent. Every solution that satisfies one expression also satisfies the other, and vice versa. */
    CFG0_overlap_state_subset = 2,      /**< An expression e1 has overlap state "subset" with expression e2 if the solution set of e1 is a subset of the solution set of e2. The conjunction "e1 AND NOT e2" is unsatisfiable. */
    CFG0_overlap_state_superset = 3,    /**< An expression e1 has overlap state "superset" with expression e2 if the solution set of e1 is a superset of the solution set of e2. The conjunction "NOT e1 AND e2" is unsatisfiable. */
    CFG0_overlap_state_intersect = 4    /**< The two expressions overlap. The solution set of the expression has some overlap with the solution set of the reference expression. */
} CFG0_overlap_state_t;

typedef enum CFG_configuration_status_e
{
    CFG_unkown_config_status = 0,       /**< The configuration status was not yet assessed and is unknown at this point. */
    CFG_valid_and_complete = 1,         /**< Specifies that the status of the result obtained from validating and expanding the input VariantRule or expression is valid against the constraints evaluated and all mandatory families have valid selections after expansion and hence it is also complete. */
    CFG_valid_and_incomplete = 2,       /**< Specifies that the status of the result obtained from validating and expanding the input VariantRule or expression is valid against the constraints evaluated. However not all mandatory families have valid selections after expansion and hence it is also incomplete. */
    CFG_invalid = 3                     /**< Specifies that the status of the result obtained from validating and expanding the input VariantRule or expression is not valid against the constraints evaluated. */
} CFG_configuration_status_t;

/** @deprecated #CFG_configuration_status deprecated in Teamcenter 2406. */
TC_DEPRECATED_NO_REPLACEMENT( "2406", "CFG_configuration_status" )
typedef CFG_configuration_status_t CFG_configuration_status;

/**
Holds variant and effectivity expressions in string format or a variant and/or effectivity configurable object.
<br/>If @p configurable is #NULLTAG, only the variant and effectivity expressions are considered.
*/
typedef struct
{
    const char * variant;           /**< Variant expression in string format. */
    const char * effectivity;       /**< Effectivity expression in string format. */
    tag_t configurable;             /**< Variant and/or effectivity configurable object. */
}CFG0_configurable_expression_t;

/**
Holds a set of CFG0_configurable_expression_t.
*/
typedef struct
{
    int n_configurations;                                       /**< (I)  Number of configurations in @p configurations. */
    const CFG0_configurable_expression_t **configurations;      /**< (I)  n_configurations The configuration expressions to be validated. */
}CFG0_configuration_set_t;

/**
* Structure for holding configuration information for a Variant Rule or its subtype object.
*/
typedef struct
{
    int n_configuration_profiles;    /**< Number of configuration profile informations in @p perspectives and @p solve_profiles. */
    tag_t* perspectives;             /**< List of Configurator Perspective objects which holds configuration parameters such as configurator context, revision rule, rule date and effectivity.*/
    char** solve_profiles;           /**< List of configuration solve profiles as JSON strings that consists of attributes governing the behavior of configurator constraint evaluation.
                                     Each string adheres to the JSON schema for solve profile defined in SolveProfile_Schema.json; please refer to schema defined at %TC_DATA%/json/variabilityadaptor/schema for details. */
} CFG0_configuration_profile_output_t;

/**
* Structure for holding variant expression and associated variability information for a Variant configurable object.
*/
typedef struct
{
    int n_variant_expressions;          /**< Number of variant expression JSON strings in array @p variant_expressions. */
    char** variant_expressions;         /**< List of variant expressions present on Variant Configurable represented as a JSON strings.
                                        Each string adheres to the JSON schema for expression defined in VariantExpression_Schema.json; please refer to schema defined in %TC_DATA%/json/variabilityadaptor/schema for details. */
    char* variability_tree_data;        /**< Tree structure representing variant data which is referenced in variant_expressions.
                                        This string adheres to the JSON schema for expression defined in VariabilityTreeData_Schema.json; please refer to schema defined in %TC_DATA%/json/configurator/schema for details.*/
} CFG0_expression_information_output_t;

/**
    @name Search Functions
    @{
*/

/**
   Retrieves an array of Family revision and its value revisions for given configurator perspective and set of family tags.
   <br/>All configured value revisions will be retrieved if input family revision is not provided.

   @returns
   <ul>
   <li>#ITK_ok on success
   <li>#CFG0CONFIGURATOR_invalid_configuration_perspective  if @p perspective is invalid
   <li>#CFG0CONFIGURATOR_option_family_not_found if any member of @p family_revisions is invalid
   </ul>
*/
extern int CFG0CONFIGURATOR_API CFG0_get_option_values(
    const tag_t perspective,                       /**< (I)  The perspective of a Configurator Context which holds configuration parameters such as Revision Rule, Rule Date etc. */
    const int n_family_revisions,                  /**< (I)  Number of input family revisions. */
    const tag_t * family_revisions,                /**< (I)  List of family revisions. */
    int * n_values,                                /**< (O)  Number of structures retrieved. */
    CFG0_option_family_values_t** values           /**< (OF) n_values Array of family revision and its value revisions  <br/>The array is packed, which means that the memory is to be deallocated by calling #MEM_free on the container only. */
    );

/**
   Retrieves allocation objects for given configurator perspective and specified objects such as Family, value tags.
   <br/>For example, a Family color is allocated to a product context Car.
   <br/>For the @p perspective with the product context and a revision rule, @p objects with Family color, the @p allocations will contain the configured allocation revision.
   <br/>Retrieves all allocation objects if @p objects is passed as empty.
   <br/>If no allocation revision is found for an object in @p objects , the object is not returned in @p allocations.

   @returns
   <ul>
   <li>#ITK_ok on success
   <li>#CFG0CONFIGURATOR_invalid_configuration_perspective  if @p perspective is invalid
   </ul>

   @note
   <br/>If @p objects contains an invalid object, no error is returned and the object is not returned in @p allocations.
*/
extern int CFG0CONFIGURATOR_API CFG0_get_allocation_objects(
    const tag_t perspective,                       /**< (I)  The perspective of a Configurator Context which holds configuration parameters such as Revision Rule, Rule Date etc. */
    const int n_objects,                           /**< (I)  Number of elements in @p objects. */
    const tag_t * objects,                         /**< (I)  n_objects List of object tags for which allocation objects are requested. */
    int * n_allocations,                           /**< (O)  Number of elements in @p allocations. */
    CFG0_allocation_t ** allocations               /**< (OF) n_allocations Array of allocation revision.<br/>The array is packed, which means that the memory is to be deallocated by calling #MEM_free on the container only. */
    );

/** @} */

/**
    @name Constraint Solve Functions
    @{
*/

/**
   Analyzes an input configuration against configurator constraints. The configurator constraints are filtered based on input solve profile.
   Solve profile can be passed by two ways:
   <br/>1. Setting solve profile on @p perspective using #CFG0_set_configuration_information ITK.
   <br/>2. Setting argument @p solve_profile.
   <br/>If solve profile passed by both ways then solve profile from @p solve_profile will be consumed.The analysis is reported in @p satisfiable and @p complete.
   <br/>If the configuration is found #CFG_satisfiable, then a sample expression is returned in @p sample_configuration. The sample expression is an updated configuration
   with additional Feature selections which are contributed by constraints. The @p solve_profile also controls the constraints which can contribute to @p sample_configuration.
   <br/>If the configuration is found #CFG_unsatisfiable, then no sample expression is returned. However, the set of conflicting constraints which make the configuration
   #CFG_unsatisfiable are reported in @p conflicts.
   <br/>If the sample expression contains all required selections for a #CFG_satisfiable configuration, the @p complete is reported as true.
   <br/>If a configuration is #CFG_satisfiable but for the sample expression, @p complete is reported as false, then the missing required selections are reported in @p required_families.

   @returns
   <ul>
   <li>#ITK_ok on success
   <li>#CFG0CONFIGURATOR_invalid_configuration_perspective if @p perspective is invalid
   <li>#CFG_invalid_solve_profile if @p solve_profile is null or contains an invalid #CFG_severity_t.
   <li>#CFG_functionality_not_implemented if @p solve_profile specifies #CFG_constraint_filter_t or the min_report_severity and min_error_severity are not the same.
   <li>#CFG_invalid_expression if @p in_configuration is NULL or empty.
   </ul>

   @note
   <br/>For a given @p in_configuration and a set of configurator constraints, the @p sample_configuration is just one of the possible #CFG_satisfiable configurations.
*/
extern int CFG0CONFIGURATOR_API CFG0_analyze_configuration(
    const tag_t perspective,                                      /**< (I)  The perspective of a Configurator Context which holds configuration parameters such as Revision Rule, Rule Date etc. */
    const char * in_configuration,                                /**< (I)  The input variant configuration expression to be analyzed. */
    const CFG_solve_profile_t * solve_profile,                    /**< (I)  The #CFG_solve_profile_t to filter the configurator constraints. */
    CFG_satisfiability_t * satisfiable,                           /**< (O)  The result of analysis whether the @p in_configuration is satisfiable against the configurator constraints. */
    char ** sample_configuration,                                 /**< (OF) One of the (possibly many) configurations that satisfy the input criteria as well as all constraints. */
    int * n_sample_value_states,                                  /**< (O)  Number of elements in @p sample_value_states. */
    CFG0_sample_expr_value_info_t** sample_value_states,          /**< (OF) n_sample_value_states Array of sample configuration Feature states.<br/>The array is packed, which means that the memory is to be deallocated by calling #MEM_free on the container only. */
    int  *  n_conflicts,                                          /**< (O)  Number of elements in @p conflicts. */
    CFG0_conflict_info_t ** conflicts,                            /**< (OF) n_conflicts Array of conflicting constraints. Each conflict has a set of violated constraints.<br/>The array is packed, which means that the memory is to be deallocated by calling #MEM_free on the container only. */
    logical * complete,                                           /**< (O)  The result of analysis whether the @p sample_configuration is complete. */
    int * n_required_families,                                    /**< (O)  Number of elements in @p required_families. */
    tag_t ** required_families                                    /**< (OF) n_required_families Array of required families which have no selection in @p sample_configuration. */
    );

/**
   Sets the configuration information on a session configurable object. Configuration information is used for
   variant configuration which includes parameters such as Configurator Context, reporting severity,
   compute all violations and apply configurator constraints as defined in @ref CFG_CONFIGURATION_PROFILE.

   A session_configurable is an object which supports session configurable behavior. It is used for
   variant configuration e.g. a Variant Rule, a Configurator Perspective.

   @returns
   <ul>
   <li>#ITK_ok on success
   <li>#CFG0CONFIGURATOR_invalid_configuration_perspective if @p perspective is invalid.
   <li>#CFG0CONFIGURATOR_invalid_product_item_count if @p perspective has no or multiple product items associated with it.
   <li>#CFG0CONFIGURATOR_input_object_is_not_session_configurable if @p session_configurable does not support ConfigurationSession behavior.
   <li>#CFG0CONFIGURATOR_input_session_configurable_object_unavailable if @p session_configurable is NULLTAG.
   </ul>

   @note If @p solver_profile_info is provided then all unused profile entries must be initialized to NULL.
   <br/>
*/
extern int CFG0CONFIGURATOR_API CFG0_set_configuration_information(
    const tag_t perspective,                                       /**< (I) The perspective of a Configurator Context which holds configuration parameters such as Revision Rule, Rule Date etc. */
    const CFG0_conf_solver_profile_info_t *solver_profile_info,    /**< (I) Structure containing configuration information. If @p solver_profile_info is NULL, the preference @p TC_Default_Solve_Type and preference @p Cfg0DefaultValidationMode is used to initialized the solver profile.*/
    const tag_t session_configurable                               /**< (I) Session configurable object tag on which configuration information is to be set. */
    );

/**
   Gets the configuration information from session configurable objects. Configuration information is used for
   variant configuration which includes parameters such as Configurator Context, reporting severity,
   compute all violations and apply configurator constraints as defined in @ref CFG_CONFIGURATION_PROFILE.

   A session_configurable is an object which supports session configurable behavior. It is used for
   variant configuration e.g. a Variant Rule.

   @returns
   <ul>
   <li>#ITK_ok on success
   <li>#CFG0CONFIGURATOR_input_session_configurable_object_unavailable if any of the @p session_configurable_objs is a NULLTAG.
   <li>#CFG0CONFIGURATOR_input_object_is_not_session_configurable if any of the @p session_configurable_objs does not support ConfigurationSession behavior.
   </ul>
*/
extern int CFG0CONFIGURATOR_API CFG0_get_configuration_information(
    const int n_session_configurable_objects,               /**< (I) Number of session configurable objects in @p session_configurable_objs. */
    const tag_t *session_configurable_objs,                 /**< (I) n_session_configurable_ojects Array of session configurable object tags for which configuration information is needed. */
    tag_t **perspectives,                                   /**< (OF) n_session_configurable_ojects Array of the perspectives of a Configurator Contexts which hold configuration parameters such as Revision Rule, Rule Date etc. */
    CFG0_conf_solver_profile_info_t **solver_profile_infos  /**< (OF) n_session_configurable_ojects Array of structures containing configuration information.<br/>The array is packed, which means that the memory is to be deallocated by calling #MEM_free on the container only.*/
    );

/**
   Validates input configuration expressions against configurator constraints.
   <br/>The configurator constraints are filtered based on #CFG0_conf_solver_profile_info_t set on the @p perspective. The verdicts of validation are reported in @p verdicts.

   @returns
   <ul>
   <li>#ITK_ok on success
   <li>#CFG0CONFIGURATOR_invalid_configuration_perspective if @p perspective is invalid
   <li>#CFG0CONFIGURATOR_invalid_product_item_count if @p perspective contains multiple product items
   <li>#CFG_convert_expr_unknown_value if @p context_expression or any member of @p configurations is not a valid variant expression.
   </ul>

*/
extern int CFG0CONFIGURATOR_API CFG0_validate_configurations(
    const tag_t perspective,                                      /**< (I)  The perspective of a Configurator Context which holds configuration parameters such as Revision Rule, Rule Date, solve profile etc. */
    const char* context_expression,                               /**< (I)  The expression which acts as a constraint for validation. A NULL or empty expression is treated as a true expression. */
    const int n_configurations,                                   /**< (I)  Number of configurations in @p configurations. */
    const char ** configurations,                                 /**< (I)  n_configurations The variant configuration expressions to be validated. */
    CFG_satisfiability_t ** verdicts                              /**< (OF) n_configurations The results of validation whether the @p configurations are satisfiable against the configurator constraints and @p context_expression. */
    );

/**
Compares pairs of conditions and provides the verdict for each pair.
<br/>The diagram below shows the verdict resulting from a given left expression and different right expressions:

<pre>
left_condition:                |---------------|
right_condition 0:    |----|                                : CFG0_overlap_state_none
right_condition 1:        |------|                          : CFG0_overlap_state_intersect
right_condition 2:                    |----|                : CFG0_overlap_state_subset
right_condition 3:                       |-------|          : CFG0_overlap_state_intersect
right_condition 4: |-----------------------------|          : CFG0_overlap_state_superset
right_condition 5:             |---------------|            : CFG0_overlap_state_match
right_condition 6:            |--------------------|        : CFG0_overlap_state_superset
right_condition 7:        |--------------------|            : CFG0_overlap_state_superset
right_condition 8:             FALSE                        : CFG0_overlap_state_none
right_condition 9:             TRUE                         : CFG0_overlap_state_superset
</pre>

@returns
<ul>
<li>#ITK_ok on success.
<li>#CFG0CONFIGURATOR_invalid_configuration_perspective if @p perspective is null or not a perspective object.
<li>#CFG0CONFIGURATOR_invalid_product_item_count if @p perspective contains multiple product items.
<li>#CFG0CONFIGURATOR_invalid_condition_to_compare if @p condition is invalid is either null or empty.
</ul>
*/
extern CFG0CONFIGURATOR_API int CFG0_get_overlap_states(
    const tag_t perspective,                        /**< (I) The perspective of a configurator context which holds configuration parameters such as revision rule, rule date. It is used to convert the expression strings into boolean expressions. */
    const logical only_match,                       /**< (I) Indicates which overlap states are of interest. <br/>If set to @c true, the only retrieved states are #CFG0_overlap_state_match and #CFG0_overlap_state_none. */
    const int n_conditions,                         /**< (I) The number of elements in @p conditions. */
    const CFG0_condition_to_compare_t **conditions, /**< (I) n_conditions Array of conditions to compare. */
    CFG0_overlap_state_t** overlap_states           /**< (OF) The overlap statuses for each given pair of expressions. */
);

/**
Validates sets of configuration expressions against some configurator constraints.
<br/>Configurable object is not supported as input @p context_expression. It is a provision for future release.

@returns
<ul>
<li>#ITK_ok on success
<li>#CFG0CONFIGURATOR_invalid_configuration_perspective if @p perspective is null or not a perspective object.
<li>#CFG0CONFIGURATOR_invalid_product_item_count if @p perspective contains multiple product items.
<li>#CFG0CONFIGURATOR_invalid_configuration_set if any member of @p configurations is not a valid variant expression.
<li>#CFG_functionality_not_implemented if @p configurations is a configurable object.
<li>#CFG0CONFIGURATOR_unsupported_config_profile_info_provided if @p solver_profile_info structure contains incorrect information.
<li>#ITK_no_concurrent_module_license if no concurrent licenses are available.
</ul>
*/
extern int CFG0CONFIGURATOR_API CFG0_validate_configurations_set(
    const tag_t perspective,                                        /**< (I)  The perspective of a Configurator Context which holds configuration parameters such as Revision Rule, Rule Date, solve profile etc. */
    const CFG0_conf_solver_profile_info_t *solver_profile_info,     /**< (I)  Structure containing configuration information. <br/>If @p solver_profile_info is NULL, the preferences @c TC_Default_Solve_Type and @c Cfg0DefaultValidationMode are used to initialize the solver profile.*/
    const CFG0_configurable_expression_t * context_expression,      /**< (I)  The expression which acts as a constraint for validation. A NULL or empty expression is treated as a true expression. */
    const int n_configurations,                                     /**< (I)  Number of configurations. */
    const CFG0_configuration_set_t ** configurations,               /**< (I)  n_configurations The list of configurations to be validated. */
    CFG_satisfiability_t ** verdicts                                /**< (OF) n_configurations The validation results for each configuration, indicating whether they are satisfiable against the configurator constraints and @p context_expression. */
);

/**
Reports the conflicts between constraints for a given Variant Rule.
<br/>CFG0_report_constraint_conflicts.json defines the output JSON schema.
<br/>JSON schema is present in the kit.

@returns
<ul>
<li>#ITK_ok on success
<li>#CFG0CONFIGURATOR_invalid_configuration_perspective if @p variant_rule has no perspective object, or if no solve profile information is stored in @p variant_rule.
<li>#CFG0CONFIGURATOR_unsupported_config_profile_info_provided if @p v_rule contains incorrect config profile information.
<li>#ITK_parameter_invalid_value if @p revision_rule is not of type Revision Rule, or if @p variant_rule is not of type or sub-type of Variant Rule.
<li>#ITK_no_concurrent_module_license if no config_solve_level2 license not available.
</ul>
*/
extern int CFG0CONFIGURATOR_API CFG0_report_constraint_conflicts(
    tag_t revision_rule,                                     /**< (I) The Revision Rule to use for variability data filtering.
                                                                 <br/>This parameter is optional and can be #NULLTAG. In this case, the Revision Rule information will be extracted from @p variant_rule. */
    tag_t variant_rule,                                      /**< (I) Variant Rule to be validated. The solve profile information is extracted from this parameter. */
    int n_familes,                                           /**< (I) Number of families. */
    const tag_t* families,                                   /**< (I) n_families Families for which conflicts will be provided. */
    char** json_buffer                                       /**< (OF) The constraints conflicts in JSON format. */
);

/**
   Validates the configuration expressions from @p v_rule against configurator constraints.
   The configurator constraints are filtered based on the solve profile present on variant rule's session information.
   <br/>The valid and complete verdicts of validation are reported in @p is_valid and @p is_complete. Expanded expression is reported in @p expanded_expression for complete variant rules.
   <br/>@p expanded_expression supports NULL input. When input is null, expanded expression will not be computed and its tc_formula will not be provided as output.

   @returns
   <ul>
   <li>#ITK_ok on success
   <li>#CFG0CONFIGURATOR_unsupported_config_profile_info_provided if @p v_rule either does not have any session information or contains null or invalid config profile information.
   <li>#CFG_invalid_solve_profile if @p v_rule contains the solve_profile which is null or has any invalid information.
   <li>#ITK_parameter_invalid_value if @p v_rule is not a valid tag of VariantRule Object or its subclass.
   <li>#CFG0CONFIGURATOR_input_object_is_not_session_configurable if @p v_rule is not session configurable.
   </ul>
*/
extern int CFG0CONFIGURATOR_API CFG0_is_vrule_valid_and_complete(
    const tag_t v_rule,                             /**< (I) Variant Rule for which valid and complete check needs to be performed. */
    logical* is_valid,                              /**< (O) Indicates the valid verdict of the Variant Rule. */
    logical* is_complete,                           /**< (O) Indicates the complete verdict of the Variant Rule. */
    char** expanded_expression                      /**< (OF) Expanded Expression is evaluated only if @p is_complete is evaluated as true.
                                                        It can be passed as null if user doesn't not want to retreive expanded_expression. */
);

/**
   Validates the @p v_rule against given @p context.
   <br/> @p v_rule is expected to have session information on it. In the absence of it, false is returned.
   @p is_applicable is reported as true if @p v_rule is associated with the @p context, false otherwise.

   @returns
   <ul>
   <li>#ITK_ok on success
   <li>#ITK_parameter_invalid_value if @p v_rule or @p context are not valid tag of VariantRule and Cfg0ConfContext object or their subclasses respectively.
   <li>#CFG0CONFIGURATOR_input_object_is_not_session_configurable if @p v_rule is not session configurable.
   </ul>
*/
extern int CFG0CONFIGURATOR_API CFG0_is_vrule_applicable(
    const tag_t v_rule,                                 /**< (I) The Variant Rule which needs to be validated. */
    const tag_t context,                                /**< (I) The Configurator Context against which @p v_rule must be validated. */
    logical* is_applicable                              /**< (O) Indicates whether the @p v_rule is associated with @p context or not. */
);

/**
   Holds the solve results of CFG0_batch_solve_conditions.
*/
typedef struct
{
    CFG_satisfiability_t is_valid;                  /**< The result of analysis whether the given VariantRule is satisfiable against the configurator constraints. */
    logical is_complete;                            /**< The result of analysis whether the given VariantRule is complete. */
    int n_condition_status;                         /**< The number of elements in @p condition_status. */
    CFG_satisfiability_t* condition_status;         /**< n_condition_status Conditions solves status.
                                                    The list of condition_status and the list of input conditions in CFG0_batch_solve_conditions will be in the same sequence. */
} CFG0_conditions_status_t;

/**
   Holds the information about the partial errors.
*/
typedef struct
{
    int error_code;                 /**< the error code to determine the nature of an error */
    char* error_message;            /**< the error message to be presented to the user. */
    char* severity;                 /**< the severity of the error. */
} CFG0_error_info_t;

/**
   Holds the mapping of the affected object and associated partial errors.
*/
typedef struct
{
    char* clientId;             /**< the error code to determine the nature of an error */
    int n_errors;               /**< The number of elements in @p errors. */
    CFG0_error_info_t* errors;  /**< n_errors Errors for @p clientId. */
} CFG0_error_handler_info_t;


/**
BatchSolveConditions This operation solves each condition in a list with each VariantRule in a list.
Each variant condition in the conditions is validated against each v_rules.
Each VariantRule in the list can have different configurator context and different configurations like Revision Rule, Rule Date, and Effectivity.
If the configuration of the VariantRule is "CFG_unsatisfiable", content solve will continue without considering any constraints in the system.

In case of conditions parsing errors solve results will report "CFG_undetermined".
This operation requires tc_ipd_config_gtwy license.

@returns
<ul>
<li>#ITK_ok on success
<li>#CFG0CONFIGURATOR_unsupported_config_profile_info_provided if @p v_rule either does not have any session information or contains null or invalid config profile information.
<li>#CFG_invalid_solve_profile if @p v_rule contains the solve_profile which is null or has any invalid information.
<li>#ITK_parameter_invalid_value if @p v_rule is not a valid tag of VariantRule Object or its subclass.
<li>#CFG0CONFIGURATOR_input_object_is_not_session_configurable if @p v_rule is not session configurable.
<li>#ITK_no_concurrent_module_license if no concurrent licenses are available.
</ul>
*/
extern int CFG0CONFIGURATOR_API CFG0_batch_solve_conditions(
    const int n_v_rules                                     /**< (I) The number of elements in @p v_rules. */
    , const tag_t* v_rules                                  /**< (I) n_v_rules Variant Rules for which content solve needs to be performed. */
    , const CFG0_configuration_set_t conditions             /**< (I) This structure holds list of variant conditions to be validated against each @p v_rules */
    , int* n_solve_results                                  /**< (O) The number of elements in @p solve_results. */
    , CFG0_conditions_status_t** solve_results              /**< (OF) n_solve_results result structures, each instance holds the status of the conditions validated against the VariantRule.
                                                            The list of solve_results and the list of v_rules will be in the same sequence. */
    , int* n_partial_errors                                 /**< (O) The number of elements in @p partial_errors. */
    , CFG0_error_handler_info_t **partial_errors            /**< (OF) n_partial_errors partial errors, each instance holds partial errors.clientId in the structure will represent the index of the conditions. */
);


/**
Generates the configuration snapshot for the criteria carried by the input perspective

@returns
<ul>
<li>#ITK_ok on success
<li>#CFG0CONFIGURATOR_invalid_configuration_perspective  if @p perspective is invalid
</ul>
*/
extern int CFG0CONFIGURATOR_API CFG0_generate_snapshot(
    tag_t perspective                                       /**< (I)  The perspective of a Configurator Context which holds configuration parameters such as Revision Rule, Rule Date and effectivity. */
);

/**
This operation returns configuration information associated with the input Variant Rule objects.
Configuration information is returned as a combination of Configurator perspective which holds the product information and Solve Profile which holds parameters to govern the constraint evaluation behavior.
If a variant rule without any profile information is passed it adds to the partial error with error:
The VariantRule at index "%d" is missing a configurator perspective, a solve profile, or both.
@returns
<ul>
<li>#ITK_ok on success
<li>#ITK_parameter_invalid_value if input variant list is empty.
<li>#ITK_parameter_invalid_value if all elements in list are NULL.
</ul>
*/
extern CFG0CONFIGURATOR_API int CFG0_get_configuration_profile_information(
    const int n_v_rules,                                                 /**< (I) Number of elements in @p v_rules*/
    const tag_t* v_rules,                                                /**< (I) n_v_rules Variant Rule objects or subtype objects for which the configuration information is to be extracted*/
    CFG0_configuration_profile_output_t** configuration_profile_output,  /**< (OF) Output that contains configuration profile information for input Variant Rule objects.
                                                                         The structure consists configuration profile information in the same order as input variant rules.
                                                                         This response structure is packed, which means that the memory is to be deallocated by calling #MEM_free on it.*/
    int* n_partial_errors,                                               /**< (O) The number of elements in @p partial_errors. */
    CFG0_error_handler_info_t** partial_errors                           /**< (OF) n_partial_errors partial errors, each instance holds partial error. */
);

/**
This operation returns variant expression associated with the input Variant Configurable objects.
Expression of specified type is returned based on the expression type from @p expression_type.
If @p expression_type is zero, the primary expression_type for given variant_configurable_objects is used for the operation.
If @p expression_type is not supported for given object, empty expression is returned.
@returns
<ul>
<li>#ITK_ok on success
</ul>
*/
extern CFG0CONFIGURATOR_API int CFG0_get_expression_information(
    const int n_variant_configurable_objects,                             /**< (I) Number of elements in @p variant_configurable_objects. */
    const tag_t* variant_configurable_objects,                            /**< (I) n_configurable_objects Variant configurable objects for which the variant expression is to be extracted. */
    const int expression_type,                                            /**< (I) Type of expression on Variant configurable object to be returned in response.
                                                                          If equal to zero, the primary expression_type for the object is used. */
    const logical is_variability_tree_required,                           /**< (I) Parameter to specify whether variability tree data is to be returned or not.
                                                                          variability tree data is a tree structure representing variant data which is referenced in variant expressions. */
    CFG0_expression_information_output_t** expression_information_output, /**< (OF) Output that contains the variant expression and associated variability for input Variant configurable objects.
                                                                          The array of variant expressions is returned in the same order as input Variant configurable objects, whereas the variability tree data is common across all
                                                                          variant expressions and contains variability referenced in variant expressions for all input @p variant_configurable_objects.
                                                                          This response structure is packed, which means that the memory is to be deallocated by calling #MEM_free on it. */
    int* n_partial_errors,                                                /**< (O) The number of elements in @p partial_errors. */
    CFG0_error_handler_info_t** partial_errors                            /**< (OF) n_partial_errors partial errors, each instance holds partial error. */
);

/**
For the given an input @p vrule will validate and expand it against the constraints. The configurator constraints are filtered based on input solve profile.
<br/>Solve profile is expected to be set in the @p vrule input ( using #CFG0_set_configuration_information ITK )
<br/> If the @p vrule does is not modifiable for the user then access denied error is thrown.
<br/>If the @p vrule is found #CFG_valid_and_complete, then the @p vrule object is updated with expanded expression ( opcode #CFG_operator_rule_set ).
<br/>If the @p vrule is found #CFG_valid_and_incomplete, then @p vrule is updated with expanded expression ( opcode #CFG_operator_rule_set ) and the missing required selections are reported in @p required_families.
<br/>If the @p vrule is found #CFG_invalid, then the set of conflicting constraints which make the @p vrule #CFG_invalid are reported in @p conflicts.
<br/> In case @p vrule_status is either #CFG_valid_and_complete or #CFG_valid_and_incomplete, the @p vrule will have the expanded expression.
<br/> If the @p vrule object is locked then the caller should save the object to persist else the system will save the object.
<br/> This API requires the 'tc_ipd_config_gtwy' license.

@returns
<ul>
<li>#ITK_ok on success
<li>#CFG0CONFIGURATOR_invalid_configuration_perspective if @p vrule has no perspective object, or if no solve profile information is stored in @p vrule.
<li>#CFG0CONFIGURATOR_unsupported_config_profile_info_provided if @p vrule contains incorrect config profile information.
<li>#POM_access_denied if @p vrule does not have WRITE access for the current user.
<li>#ITK_parameter_invalid_value if @p vrule is not of type or sub-type of Variant Rule.
<li>#ITK_no_concurrent_module_license if no concurrent licenses are available.
</ul>
*/
extern int CFG0CONFIGURATOR_API CFG0_expand_and_update_vrule(
    tag_t vrule,                                                          /**< (I)  The Variant Rule ( or Variant Criteria) to be updated. Should have valid profile. */
    CFG_configuration_status_t* vrule_status,                             /**< (O)  The result of analysis whether the @p in_configuration is valid and incomplete, valid and complete, invalid against the configurator constraints. */
    int* n_conflicts,                                                     /**< (O)  Number of elements in @p conflicts. */
    CFG0_conflict_info_t** conflicts,                                     /**< (OF) n_conflicts Array of conflicting constraints. Each conflict has a set of violated constraints.
                                                                          <br/>The array is packed, which means that the memory is to be deallocated by calling #MEM_free on the container only. */
    int* n_required_families,                                             /**< (O)  Number of elements in @p required_families. */
    tag_t** required_families                                             /**< (OF) n_required_families Array of required families which have no selection in input expression of @p vrule */
);

/**
Generates a list of valid buildable combination for a given list of input families which satisfies a limiting expression.
<br/>The operation retrieves the limiting expression's validation status and buildable combinations.
<br/>If the limiting expression is invalid, buildable combinations will be empty.

@note This operation requires a @c tc_ipd_config_gtwy license.

@returns
<ul>
<li>#ITK_ok on success
<li>#CFG0CONFIGURATOR_invalid_configuration_perspective if @p perspective is invalid.
<li>#CFG_invalid_solve_profile if @p the solve_profile_json is null or has any invalid information.
<li>#CFG_invalid_solve_profile_duplicate_keys if @p the solve_profile_json consists of duplicate key "CFG_PROFILE_applyConfigConstraints".
<li>#CFG0CONFIGURATOR_JSON_schema_validation_failed if @p the solve_profile_json fails schema validation.
<li>#CFG_convert_expr_invalid_input if @p the limitting_expression has syntax errors.
<li>#CFG0CONFIGURATOR_invalid_family_count if @p families is empty.
<li>#ITK_parameter_invalid_value if @p output_format is not CFG0_TC_FORMULA or CFG0_FEATURES.
<li>#ITK_parameter_invalid_value if @p max_size is not in between 1 to 10000.
</ul>
*/
extern CFG0CONFIGURATOR_API int CFG0_generate_buildable_combinations(
    tag_t perspective,                                                      /**< (I) The perspective of a Configurator Context which holds configuration parameters
                                                                            such as Revision Rule, Rule Date etc. */
    const char* solve_profile_json,                                         /**< (I) A solve operation profile as JSON strings that consists of attributes governing
                                                                            the behavior of configurator constraint evaluation. The string adheres to a JSON schema for
                                                                            solve operation profile defined in SolveProfile_Schema.json;
                                                                            Following three keys must be set to false while calling this ITK else IFail is thrown
                                                                            CFG_PROFILE_consider_low_severity_rules_for_expansion_key
                                                                            CFG_PROFILE_apply_defaults_key
                                                                            CFG_PROFILE_prefer_empty_value_for_discretionary_family_key
                                                                            please refer to the schema defined at %TC_DATA%/json/variabilityadaptor/schema for details. */
    const CFG0_configurable_expression_t* limitting_expression,             /**< (I) A limiting expression which is used to compute a buildable combination.
                                                                            The limiting expression can be empty and it is an optional parameter. */
    int n_families,                                                         /**< (I) Number of families. */
    const tag_t* families,                                                  /**< (I) n_families Families for which buildable combinations will be computed. */
    const char* output_format,                                              /**< (I) It is a buildable combination's output representation's format. Supported values are CFG0_TC_FORMULA and CFG0_FEATURES */
    int max_size,                                                           /**< (I) It is a maximum number of the buildable combinations to generate.
                                                                            The default value is 10000. A value for maxSize should be less than or equal to 10000. */
    logical* is_valid,                                                      /**< (O) If true, the limiting expression is valid. */
    int* n_buildable_combinations,                                          /**< (O) The number of buildable combinations in @p buildable_combinations_json. */
    char** buildable_combinations_json,                                     /**< (OF) A JSON string representing a list of buildable combinations. A buildable combination is
                                                                            represented as teamcenter expression formula if you specify the output format as a CFG0_TC_FORMULA
                                                                            It is the default output format when you do not specify the output format.
                                                                            If you specify the output format as a CFG0_FEATURES, it will contain a list of features of the buildable
                                                                            combination. This string adheres to a JSON schema for buildable combinations defined in
                                                                            getBuildableCombinationsResponse_Schema.json; please refer to the schema and sample defined at
                                                                            %TC_DATA%/json/variabilityadaptor/schema for details. The list of buildable combination will be empty
                                                                            if the limiting expression's validation status is invalid.*/
    logical* do_more_buildable_combinations_exist                         /**< (O) If true, more buildable combinations exist than max_size. */
);


/** @} */

/** @} */
#ifdef __cplusplus
}
#endif
#include <Cfg0configurator/libcfg0configurator_undef.h>
#endif
