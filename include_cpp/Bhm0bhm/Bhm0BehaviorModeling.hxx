//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright 2015.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/**
    @file

    This file contains the exposed common methods and structures for Behavior Modeling

*/

#ifndef BEHAVIORMODELING__BHM0EXTERNAL_HXX
#define BEHAVIORMODELING__BHM0EXTERNAL_HXX


#include <map>
#include <string>
#include <vector>

#include <metaframework/BusinessObjectRef.hxx>

typedef std::map<std::string, std::vector<std::string> > BhmAttributeMap;

typedef std::map<std::string, std::pair<std::string, tag_t> > InstanceNamePortBOMLineMap;

typedef struct BhmOperationResultInfo {
    //the uids of the deleted objects
    std::vector<std::string> deletedObjects;
    //the updated business objects
    std::vector<BusinessObjectRef<Teamcenter::BusinessObject> > updatedObjects;
    //the created business objects
    std::vector<BusinessObjectRef<Teamcenter::BusinessObject> > createdObjects;
    //the plain business objects
    std::vector< BusinessObjectRef<Teamcenter::BusinessObject> > plainObjects;
} BhmOperationResultInfoS;

typedef struct Bhm0TraceLinkData {
    std::string type;
    std::string objUID;
    BhmAttributeMap attributes;
} Bhm0TraceLinkDataS;

typedef struct Bhm0TraceabilityDefnData {
    std::string clientId;
    std::string tcObjUID;
    bool isMdlCompPri;
    std::string traceabilityAction;
    Bhm0TraceLinkDataS traceLinkData;
} Bhm0TraceabilityDefnDataS;

typedef struct BhmPortInfo {
    std::string portUid;
    std::string instanceUid;
    std::string portName;
    std::string portId;
    std::string portType;
    std::string instanceType;
    std::string action;
    BhmAttributeMap attributes;
    std::vector<Bhm0TraceabilityDefnDataS> traceabilityDefnData;
} BhmPortInfoS;

typedef struct BhmDatasetFileInfo2 {
    std::string fileName;
    std::string namedReferenceName;
    std::string clientId;
    bool allowReplace;
    bool isText;
    std::string writeTicket;
    std::string readTicket;
} BhmDatasetFileInfo2S;

typedef struct BhmDatasetInfo2 {
    std::string datasetUid;
    std::string type;
    bool reservation; //set to false if not checked out
    std::vector<BhmDatasetFileInfo2S> datasetFileInfos;
    std::string action;
} BhmDatasetInfo2S;

typedef struct BhmDatasetFileInfo3 {
    std::string fileName;
    std::string filePath;
    std::string namedReferenceName;
    std::string clientId;
    bool allowReplace;
    bool isText;
    std::string writeTicket;
    std::string readTicket;
} BhmDatasetFileInfo3S;

typedef struct BhmDatasetInfo3 {
    std::string datasetUid;
    std::string type;
    bool reservation; //set to false if not checked out
    std::vector<BhmDatasetFileInfo3S> datasetFileInfos;
    std::string action;
    std::string datasetIdentitier;
    BhmAttributeMap attributes;
} BhmDatasetInfo3S;

typedef struct BhmAdditionalDataInfo {
    std::string toolName;
    BhmDatasetInfo3S datasetInfo;
    std::string action;
    std::string relationtypeName;
    std::string desc;
} BhmAdditionalDataInfoS;

typedef struct BhmConfigurationDataInfo {
    std::string toolName;
    BhmDatasetInfo3S datasetInfo;
    std::string action;
    std::string relationtypeName;
    std::string desc;
} BhmConfigurationDataInfoS;

typedef struct BhmAssociatedDataInfo {
    std::string toolName;
    BhmDatasetInfo3S datasetInfo;
    std::string action;
    std::string relationtypeName;
    std::string desc;
} BhmAssociatedDataInfoS;

typedef struct BhmModelElementInfo {
    std::string uid;
    std::string modelName;
    std::string tctype;
    std::string instanceName;
    std::string instanceType;
    std::string instanceUid;
    std::string parentName;
    std::string action;
    BhmAttributeMap attributes;
    std::vector<Bhm0TraceabilityDefnDataS> traceabilityDefnData;
    std::string modelElementIdentifier;
} BhmModelElementInfoS;

typedef struct BhmConnectionPointInfo {
    std::string modelInstanceName;
    std::string portName;
    std::string portId;
    std::string action;
} BhmConnectionPointInfoS;

typedef struct BhmConnectionInfo {
    std::string instanceUid;
    std::string type;
    std::string applicationInfo;
    std::string itemUid;
    BhmAttributeMap attributes;
    BhmAttributeMap revAttributes;
    std::vector<BhmConnectionPointInfoS> connPoints;
    std::string action;
    std::string instanceName;
} BhmConnectionInfoS;

typedef struct Bhm0ConfigurationInfo {
    std::string revisionRuleUID;
}Bhm0ConfigurationInfoS;

typedef struct Bhm0ModelStatusInfo
{
    std::string type;
    std::string message;
    int code;
}Bhm0ModelStatusInfoS;

namespace behaviormodeling
{
typedef struct BhmModelInfo {
    std::string uid;
    std::string modelName;
    std::string timestamp;
    std::string bvrTimeStamp;
    std::string action;
    std::string tcType;
    bool topModel;
    bool hasProcessed;
    std::string folderUid;
    std::string checkoutComment;
    BhmAttributeMap attributes;
    BhmAttributeMap revAttributes;
    std::vector<BhmPortInfoS> ports;
    std::vector<BhmDatasetInfo3S> primaryData;
    std::vector<BhmAdditionalDataInfoS> additionalData;
    std::vector<BhmConfigurationDataInfo> configurationData;
    //std::vector<BhmDependentDataInfo> dependentData;
    std::vector<BhmAssociatedDataInfo> associatedData;
    std::vector<BhmDatasetInfo3S> viewableData;
    std::vector<BhmModelElementInfoS> modelElements;
    std::vector<BhmConnectionInfoS> connections;
    std::vector<std::string> userSelections;
    Bhm0ConfigurationInfoS configurationInfo;
    std::vector<Bhm0TraceabilityDefnDataS> traceabilityDefnData;
    std::vector<Bhm0ModelStatusInfoS> statusInfo;
    bool isModelExisting;
    bool processStructure;
    bool carryForwardAdditionalData;
} BhmModelInfoS;

// response structures
typedef struct Bhm0SaveModelResponse {
    // key= model name, value= BhmModelInfoS
    std::map<std::string, BhmModelInfoS> models;
    BhmOperationResultInfoS responseObjects;
} Bhm0SaveModelResponseS;

} // End Of namespace behaviormodeling

typedef struct Bhm0ModelData{
    behaviormodeling::BhmModelInfoS rootModelInfo;
    std::vector<BhmDatasetInfo2S> subModelPrimaryData;
    std::vector<BhmAdditionalDataInfoS> subModelAdditionalData;
} Bhm0ModelDataS;


typedef struct Bhm0GetModelDataResponse {
    std::vector<Bhm0ModelDataS>     modelData;
    BhmOperationResultInfoS         responseObjects;
} Bhm0GetModelDataResponseS;

namespace behaviormodeling
{
typedef struct Bhm0ModelData2{
      // key= model name, value= BhmModelInfoS
      std::map<std::string, BhmModelInfoS> modelsInfo;
      BhmOperationResultInfoS responseObjects;
} Bhm0ModelData2S;

typedef struct Bhm0ModelData3{
      std::map<std::string, BhmModelInfoS> modelsInfo;
      BhmOperationResultInfoS responseObjects;
} Bhm0ModelData3S;

typedef struct Bhm0ModelOrgData
{
    // Name of the model
    std::string modelName;

    // Path of the model folder relative to the context folder
    std::string modelFolderPath;

    // Paths of the configuration data files relative to
    // the model including name of the file
    std::map<std::string, std::string > configFilesFolderPath;

    // Key as sub-model name and value as paths of the sub-models
    // relative to parent model excluding sub-model folder name
    std::map<std::string, std::string > mapSubModelFilesFolderPath;
    
    // Tag of the model
    tag_t modelTag;

    std::string initiator;

} Bhm0ModelOrgDataS;

} // End Of namespace behaviormodeling

typedef struct Bhm0GetModelDataResponse2 {
    std::vector<behaviormodeling::Bhm0ModelData2S> modelData;
} Bhm0GetModelDataResponse2S;

typedef struct Bhm0GetModelDataResponse3 {
    std::vector<behaviormodeling::Bhm0ModelData3S> modelData;
} Bhm0GetModelDataResponse3S;

typedef std::map<std::string, behaviormodeling::BhmModelInfoS>::iterator ModelNameModelInfoDataIter;

typedef struct Bhm0ErrorInfo
{
    std::string failedModelName;
    std::string failedModelUid;
    int ifail;      /**< Error code */
    int severity;   /**< Severity */

    char* s1;       /**< Additional strings required for error code */
    char* s2;       /**< Additional strings required for error code */
    char* s3;       /**< Additional strings required for error code */
    char* s4;       /**< Additional strings required for error code */
    char* s5;       /**< Additional strings required for error code */
    char* s6;       /**< Additional strings required for error code */
    char* s7;       /**< Additional strings required for error code */

} Bhm0ErrorInfoS;

#endif // BEHAVIORMODELING__BHM0EXTERNAL_HXX
