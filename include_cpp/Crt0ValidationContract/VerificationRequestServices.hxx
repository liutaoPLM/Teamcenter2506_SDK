//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2020.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/**
    @file

    This header file declares all functions and data types to be used by clients of Verification Request module.

*/

#ifndef TEAMCENTER_CRT0_VERIFICATION_REQUEST_MANAGEMENT_HXX
#define TEAMCENTER_CRT0_VERIFICATION_REQUEST_MANAGEMENT_HXX

#include <string>
#include <vector>
#include <map>
#include <unordered_map>

#include <unidefs.h>
#include <pom/pom/pom.h>

#include <Crt0ValidationContract/libcrt0validationcontract_exports.h>

namespace Teamcenter
{
    class CRT0VALIDATIONCONTRACT_API VerificationRequestServices
    {
    public:
        /**
        * This structure contains information related to input parameter.
        */
        struct ParameterInfoS
        {
            tag_t   parameter;  /* Parameter object to be added to Verification Request as Input or Output. */

            std::string  direction;    /* The direction to be set for Parameter. Valid values are: “Input”, “Output”  */

            /**
            * Constructor to auto-initialize internal state.
            */
            ParameterInfoS()
            {
                parameter = NULLTAG;
                direction = "";
            }
        };

        /**
        * This structure contains information related to input recipe data.
        */
        struct RecipeDataS
        {
            std::string            recipeName; /* Name of the Fnd0Recipe object to be executed for the given content. */

            std::string            recipeUid;  /* The Fnd0Recipe object UID to be executed for the given content. */

            std::vector<tag_t>     bomWindows; /* A list of BOMWindow objects to which qualified business objects are resolved. */

            /**
            * Constructor to auto-initialize internal state.
            */
            RecipeDataS() : recipeName(""), recipeUid("")
            {}
        };

        /**
        * This structure contains information related to add objects to Verification Request.
        */
        struct AddObjectInputS
        {
            tag_t                       objectTobeAdded;            /* Object (BOMLine or Workspace) to be added */

            std::string                      childPathObjectTobeAdded;   /* PS Occurrence Thread child path of object to be added */

            tag_t                       objectTobeAddedCtx;         /* The context (BOMLine) of object to added */

            std::string                      childPathCtx;              /* PS Occurrence Thread child path of context */

            std::map<std::string, std::vector<std::string> > additionalProps; /* Additional properties for objectToBeAdded */

            std::vector<ParameterInfoS>      parameters;        /* List of parameter and its direction to be set */

            RecipeDataS                 recipeData;               /* The recipe to be executed on given content */

            /**
            * Constructor to auto-initialize internal state.
            */
            AddObjectInputS()
            {
                objectTobeAdded = NULLTAG;
                childPathObjectTobeAdded = "";
                objectTobeAddedCtx = NULLTAG;
                childPathCtx = "";
            }
        };

        /**
        * This structure contains information related to Participant to add to Verification Request.
        */
        struct ParticipantInfoS
        {
            tag_t   user;    /* The User object to be added as Participant to Verification Request */

            std::string  role;    /* Role of user as participant to be added to Verification Request.
                                Valid values for role are “Systems Designer” and “Simulation Engineer”. */

                                /**
                                * Constructor to auto-initialize internal state.
                                */
            ParticipantInfoS()
            {
                user = NULLTAG;
                role = "";
            }
        };

        /**
        * This structure contains information related to Worflow to be initiated to Verification Request.
        */
        struct InitiateWorkflowInfoS
        {
            std::string   worflowTemplateToInitiate;    /* Workflow template to initiate */

            std::string   name;                         /* Name of created process */

            std::string   description;                  /* description of created process */

                                /**
                                * Constructor to auto-initialize internal state.
                                */
            InitiateWorkflowInfoS()
            {}
        };

        /**
        * This structure contains all information related to Create Verification Request.
        */
        struct CreateVRInputDataS
        {
            std::string                      clientId;                          /* Unique client id */

            std::string                      verificationRequestName;           /* Verification Request object name */

            std::string                      verificationRequestType;           /* Verification Request type */

            tag_t                       verificationRequestDefinition;     /* Crt0VCDefnRevision object */

            tag_t                       reviseVerificationRequestRevision; /* Existing Crt0VldnContractRevision Verification Request Object. */

            std::vector<AddObjectInputS>     verificationRequestContent;        /* A list of AddObjectInputInfo structure. Represents, contents to be added */

            std::map<std::string, std::vector<std::string> > verificationRequestProps;          /* Additional properties to set on Verification Request object */

            std::string                      createParamterCopyOptions;         /* To set given parameter directly or create copy */

            RecipeDataS                 recipeData;                        /* The recipe to be executed on given content */

            std::vector<ParticipantInfoS>    participants;                      /* List of Participant details to be set*/

            std::string                      workflowNameToInitiate;            /* Workflow to initiate */

            bool                        populateFromParent;                /* Flag to populate content from parent */

            tag_t                       parentVerificationRequest;         /* Parent Verification Request */

            /**
            * Constructor to auto-initialize internal state.
            */
            CreateVRInputDataS() :clientId(""), verificationRequestName(""), verificationRequestType(""), verificationRequestDefinition(NULLTAG),
                reviseVerificationRequestRevision(NULLTAG), createParamterCopyOptions(""), workflowNameToInitiate(""),
                populateFromParent(false), parentVerificationRequest(NULLTAG)

            {}
        };

        /**
        * This structure contains information related Parameter added to Verification Request.
        */
        struct ParameterDataS
        {
            tag_t   parameter; /* Parameter object associated with Verification Request. */

            std::string  direction; /* Direction of parameter. “Input” or “Output”. */

            /**
            * Constructor to auto-initialize internal state.
            */
            ParameterDataS()
            {}
        };

        /**
        * This structure contains information related Parameter to be added to Verification Request.
        */
        struct AddParameterInfoS
        {
            tag_t            owningObj;         /* Element */
            tag_t            owningVldnLinkObj;  /* Validation Link*/
            tag_t            parameter;      /* parameter */
            std::string           direction;      /* parameter directions. */

            /**
            * Constructor to auto-initialize internal state.
            */
            AddParameterInfoS()
            {}
        };

        /**
        * This structure contains information related Parameter added to Verification Request.
        */
        struct AddParameterOutputS
        {
            tag_t            attributeElement;      /* Attribute Element */
            tag_t            owningObj;              /* Owning Object */
            tag_t            owningVldnLinkObj;   /* Validation Link */
            tag_t            source_parameter;    /* List of parameter directions. */
            tag_t            target_parameter;    /* List of parameter directions. */
            std::string           direction;           /* List of parameter directions. */

            /**
            * Constructor to auto-initialize internal state.
            */
            AddParameterOutputS()
            {
                attributeElement = NULLTAG;
                owningObj = NULLTAG;
                owningVldnLinkObj = NULLTAG;
                source_parameter = NULLTAG;
                target_parameter = NULLTAG;
                direction = "";
            }
        };

        /**
        * This structure contains information related Object added to Verification Request.
        */
        struct AddObjectOutputS
        {
            tag_t    addedObject;                                                   /* Element of Verification Request  */

            tag_t    addedObjectVldnLink;                                           /* Element Validation Link   */

            std::vector<AddParameterOutputS>     parameters;      /* Parameters of Verification Request  */

            // Add any additional data required data of element

            /**
            * Constructor to auto-initialize internal state.
            */
            AddObjectOutputS()
            {
                addedObject = NULLTAG;
                addedObjectVldnLink = NULLTAG;
            }
        };

        /**
        * This structure contains information of created Verification Request.
        */
        struct CreateVRDataS
        {
            std::string                    clientId;            /* Unique client id */

            tag_t                     verificationRequest; /* Created Verification Request object */

            std::vector<AddObjectOutputS>  verificationRequestAddObjectData;     /* added obejcts and parameters details of Verification Request */

            /**
            * Constructor to auto-initialize internal state.
            */
            CreateVRDataS()
            {
                clientId = "";
                verificationRequest = NULLTAG;
            }
        };

        /**
        * This structure contains information related to added Participants of Verification Request.
        */
        struct AddParticipantOutputS
        {
            tag_t    addedParticipant = NULLTAG;

            tag_t    participantType = NULLTAG;

            // Add any other output data, if required.

            /**
            * Constructor to auto-initialize internal state.
            */
            AddParticipantOutputS()
            {}
        };

        /**
        This function creates Verfication Request and Populates with given input information in bulk.
        Returns created Verification Request and its data.

        @returns
        <ul>
        <li>#ITK_ok on success
        </ul>
        */
        static int createVerificationRequest(
            const std::vector<CreateVRInputDataS>& input,
            std::vector<CreateVRDataS>& output
        );

        /**
        This function adds given input objects and object parameters to Verification Request in bulk.
        Returns added object and related data of Verification Request.

        @returns
        <ul>
        <li>#ITK_ok on success
        </ul>
        */
        static int addObjectsAndParametersToVerificationRequest(
            const tag_t verificationRequest,
            const RecipeDataS& recipeData,
            const std::vector<AddObjectInputS>& addObjectInputs,
            const std::string& createParamterCopyOptions,
            std::vector<AddObjectOutputS>& addObjectOutputDatas
        );

        /**
        This function adds given input Paticipants to Verification Request in bulk.
        Returns added Participant details of Verfication Request.

        @returns
        <ul>
        <li>#ITK_ok on success
        </ul>
        */
        static int addParticipantToVerficationRequest(
            const std::map < tag_t, std::vector<ParticipantInfoS> >& vrToPartcipantInfoMap,
            std::map < tag_t, std::vector<tag_t> >& outVrToParticipants
        );

        /**
        This function initiates given input workflow to Verification Request in bulk.
        Returns created process of verification request

        @returns
        <ul>
        <li>#ITK_ok on success
        </ul>
        */
        static int initiateWorflowToVerficationRequest(
            const std::map < tag_t, InitiateWorkflowInfoS >& vrToWorkSSflowInfoMap,
            std::map < tag_t, tag_t >& outVrToCreatedProcessMap
        );

        static int getAbsOccDatasBasedOnQualiferAndAbsOcc(const std::vector<tag_t> &listOfQualifier,
            const std::vector<tag_t> &listOfAbsOcc,
            std::vector<tag_t> &listOfQualiferOut,
            std::vector<tag_t> &listOfAbsOccOut,
            std::vector<tag_t> &listOfAbsOccDataOut);
    };
}

#ifdef __cplusplus
extern "C" {
#endif
    /**
     Returns the map of object added to Verification Request and its ValidationLink.
     @returns
     <ul>
     <li>#ITK_ok always.
     </ul>
     */
    extern CRT0VALIDATIONCONTRACT_API int CRT0_createValidationLinks(
        tag_t verificationRequestTag,                                                             /**< (I) Verification Request tag to add objects to. */
        const std::vector<tag_t>& wsoObjects,                                                     /**< (I) List of WSO objects to add to verificationRequestTag. */
        const std::map<tag_t, tag_t> &elementToContextMap,                                        /**< (I) Map of Awb0Element to its context to add to verificationRequestTag. */
        std::map<tag_t, tag_t>& assignedElementToValidationLinkMap /**< (O) Map of added object to VR and its validation link. */
    );


    /**
     This Method is to set the direction on the mapped analysis Parameter .
     before deleteing the Mapping.
     @returns
     <ul>
     <li>#ITK_ok always.
     </ul>
     */
    extern CRT0VALIDATIONCONTRACT_API int CRT0_deleteMappingPreAction(
        const tag_t attributeAlignmentTag, /**< (I) attribute alignment tag for Mapping of system Parameter to analysis Parameter*/
        const tag_t contextObjTag          /**< (I) validation link Object b/w VR and Sim analysis Object*/
        );

    /**
     This Method checks if access is available to the selected Objective of a VR Parameter
     before deleteing the Mapping.
     @returns
     <ul>
     <li>#ITK_ok always.
     </ul>
     */
    extern CRT0VALIDATIONCONTRACT_API int CRT0_IsObjectiveModifiable(
        tag_t affectedObj,            /**< (I) In case of VR this will be Crt0AttributeElement*/
        bool& isApplicable,           /**< (O) Set to true if Crt0AttributeElement*/
        int& errorCode,               /**< (O) Error codes related to no access*/
        std::string& errorMessage     /**< (O) Error messages related to no access*/
        );

#ifdef __cplusplus
}
#endif

#include <Crt0ValidationContract/libcrt0validationcontract_undef.h>
#endif
