//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2022.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/**
    @file

    This file provides APIs for Verification Management module.

*/

#ifndef TEAMCENTER_CRT0_VERIFICATION_MANAGEMENT_SERVICES_HXX
#define TEAMCENTER_CRT0_VERIFICATION_MANAGEMENT_SERVICES_HXX

#include <string>
#include <vector>
#include <unordered_map>

#include <unidefs.h>
#include <pom/pom/pom.h>
#include <Crt0ValidationContract/libcrt0validationcontract_exports.h>


#ifdef __cplusplus
extern "C" {
#endif

    /**
    * Specifies the type for a Measurable Attribute
    */
    enum ParameterType
    {
        SOURCE_ATTRIBUTE = 1,  /**<  Source Attribute for Input Attribute. */
        OVERRIDDEN_ATTRIBUTE = 2,  /**<  Overriden Attribute. */
        INPUT_ATTRIBUTE = 4,  /**<  Input Attribute. */
        OUTPUT_ATTRIBUTE = 8,  /**<  Output Attribute. */
        UNUSED_ATTRIBUTE = 16, /**<  Unused Attribute. */
        SYNC_CANDIDATE = 32, /**<  Attribute is candidate for Sync. */
        OUTPUTATTR_PUBLISHCANDIDATE = 64, /**<  Attribute is candidate for Publish. */
        OUTPUTATTR_PUBLISHED = 128,/**<  Attribute is Published. */
        NOTAPPLICABLE_ATTRIBUTE = 256 /**<  Attribute type not applicable. */
    };

    /**
     Structure of VR parameter information.
    */
    typedef struct ParameterInfo
    {
        tag_t attrElement;                          /**<  The Crt0AttributeElement object */
        tag_t sourceAttrElement;                    /**<  The Crt0AttributeElement Source Attribute Element. For example if attrElement is for Study then sourceAttrElement will be for Verification Request*/
        tag_t sourceObject;                         /**<  The Owning source object of Parameter for example, Requirement and Logical Block */
        tag_t validationLink;                       /**<  The validation Link which connects VR with the sourceObject */ 
        tag_t parameter;                            /**<  Parameter tag - it will be a local copy of VR if copy is created otherwise it will be the Parmeter from sourceObject */
        tag_t baseParameter;                        /**<  Source base parameter for Requirement or System */
        tag_t targetParameter;                      /**<  If local copy of Parameter is created then it will be the copied Parameter otherwise NULL*/
        tag_t studyContextAttribute;                /**<  If the attribute is assigned to the Study. The base attribute is under the AR. The study context attribute is under the occ or ItemRev */
        std::string srcCopyStableId;                /**<  Parameter copy Stable ID */
        std::string direction;                      /**<  The direction of Parameter valid values are Input, Output and ""*/
        ParameterType type;                         /**<  Source or Overridden*/
        std::string result;                         /**<  Result of Parameter - Pass or Fail*/
        std::vector<ParameterInfo> mappedParams;    /**<  All the Mapped parameter info */
        tag_t alignmentObject;                      /**<  AlignmentObject for the Mapped Parameter*/
        bool isHidden;                              /**<  True if the Mapped Parameter should be hidden */

        ParameterInfo()
            : attrElement(NULLTAG), sourceAttrElement(NULLTAG), validationLink(NULLTAG), parameter(NULLTAG), baseParameter(NULLTAG), studyContextAttribute(NULLTAG), targetParameter(NULLTAG), srcCopyStableId(""), direction(""), type(UNUSED_ATTRIBUTE), result(""), sourceObject(NULLTAG), isHidden(false), alignmentObject(NULLTAG)
        {
        }
    } ParameterInfo_t;
   
    /**
     Returns all the Parameters added to Verification Request.
     @returns
     <ul>
     <li>#ITK_ok if there are no error in processing.
     </ul>
     */
    extern CRT0VALIDATIONCONTRACT_API int getVRParameters(
        const tag_t verificationRequestTag,                                                       /**< (I) Verification Request tag to get Parameters from. */
        const std::vector<tag_t>& assignedObjects,                                                /**< (I) If empty then Parameters from all assigned objects will be returned.
                                                                                                           If not empty then Parameters from only given objects will be returned. The object type can be WSO or BOMLine*/
        const std::vector<std::string>& options,                                                  /**< (I) If "PopulateMappedParameters" is part of the options list then system will find the Mapped Parameters and will populate Mapped
                                                                                                           Mapped Parameter information in the parentObjectToInputOutputAttrsMap. If "HideMappedParameters" is part of the options
                                                                                                           list then seprate "MeasurableAttrData" object will not be returned for Mapped Parameters*/
        std::map<tag_t, std::vector<ParameterInfo_t>>& parentObjectToInputOutputParametersMap, /**< (O) Key is the object added to VR which can be WSO or BOMLine and value is information about all the Parameters for that perticular object*/
        std::vector<ParameterInfo_t>& vrParameterInfo);                                           /**< (O) List of all Parameters in the VR. Each entry in the vector has all the information about the Parameter like its result and the parent object*/

#ifdef __cplusplus
}
#endif

#include <Crt0ValidationContract/libcrt0validationcontract_undef.h>
#endif

