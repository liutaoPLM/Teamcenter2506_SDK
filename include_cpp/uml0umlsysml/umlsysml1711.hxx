/*
 @<COPYRIGHT>@
 ==================================================
 Copyright 2014
 Siemens Product Lifecycle Management Software Inc.
 All Rights Reserved.
 ==================================================
 @<COPYRIGHT>@

 ==================================================

   Auto-generated source from service interface.
                 DO NOT EDIT

 ==================================================
*/

#ifndef TEAMCENTER_SERVICES_UMLSYSML_2017_11_UMLSYSML_HXX 
#define TEAMCENTER_SERVICES_UMLSYSML_2017_11_UMLSYSML_HXX


#include <base_utils/DateTime.hxx>
#include <metaframework/BusinessObject.hxx>
#include <teamcenter/soa/server/ServiceData.hxx>



#include <teamcenter/soa/server/ServiceException.hxx>
#include <metaframework/BusinessObjectRef.hxx>

#include <UmlSysml_exports.h>

namespace Teamcenter { namespace Soa {  namespace Internal { namespace Server { class SdmStream; }}}}
namespace Teamcenter { namespace Soa {  namespace Internal { namespace Server { class SdmParser; }}}}
namespace Uml0 { namespace Services { namespace UmlSysml { namespace _2018_12 { class UmlSysmlIiopSkeleton; }}}}
namespace Uml0 { namespace Services { namespace UmlSysml { namespace _2017_11 { class UmlSysmlIiopSkeleton; }}}}


namespace Uml0
{
    namespace Soa
    {
        namespace UmlSysml
        {
            namespace _2017_11
            {
                class UmlSysml;
            }
        }
    }
}


class SOAUMLSYSML_API Uml0::Soa::UmlSysml::_2017_11::UmlSysml

{
public:

    static std::string getXsdNamespace();

    struct CreateUpdateDeleteRelateModelData;
    struct GetModelElementsResponse;
    struct GetRelatedModelsResponse;
    struct ModelElementInfo;
    struct ModelElementsInput;
    struct ModelElementsInput1;
    struct ModelElementsOutput;
    struct ModelRelationInfo;
    struct RelatedModelsInput;
    struct RelatedModelsOutput;
    struct RelatedObject;
    struct UpdateModelElementsInput2;
    struct UpdateModelElementsResponse2;

    /**
     * A map that contains the umlId of the model element and corresponding Business Object
     * UID.
     */
    typedef std::map< std::string, std::string > ElementsOutputMap;

    /**
     * A map that contains the property name and corresponding values of that property.
     */
    typedef std::map< std::string, std::vector< std::string > > PropertyMap;

    /**
     * The structure stores information about model elements (<b>Uml0Element</b> and <b>Uml0ElementLink</b>)
     * to be created, updated and deleted. It also stores information of relations to be
     * created between two Modeling Projects (<b>Uml0MLModelRevision</b>).
     */
    struct  CreateUpdateDeleteRelateModelData
    {
        /**
         * A unique string token sent by client used to identify return data.
         */
        std::string clientId;
        /**
         * A list of objects (<b>Uml0Element</b> and <b>Uml0ElementLink</b>) to be created,
         * updated and deleted.
         */
        std::vector< ModelElementInfo > modelElements;
        /**
         * A list of relations to be created between <b>Uml0MLModelRevision</b> objects.
         */
        std::vector< ModelRelationInfo > modelRelationInfo;

    private:
        friend class Teamcenter::Soa::Internal::Server::SdmParser;
        friend class Uml0::Services::UmlSysml::_2017_11::UmlSysmlIiopSkeleton;

        void parse    ( Teamcenter::Soa::Internal::Server::SdmParser* _sdmParser );
    };

    /**
     * Defines the response structure for getModelElements SOA operation.
     */
    struct  GetModelElementsResponse
    {
        /**
         * Populated with any partial errors occurred during the operation.
         */
        Teamcenter::Soa::Server::ServiceData serviceData;
        /**
         * A list of output structure of ModelElementsOutput.
         */
        std::vector< ModelElementsOutput > modelElements;

    private:
        friend class Teamcenter::Soa::Internal::Server::SdmStream;
        friend class Uml0::Services::UmlSysml::_2017_11::UmlSysmlIiopSkeleton;
        friend class Uml0::Services::UmlSysml::_2018_12::UmlSysmlIiopSkeleton;

        void serialize( Teamcenter::Soa::Internal::Server::SdmStream* _sdmStream, const std::string& elementName="GetModelElementsResponse" );
    };

    /**
     * It contains a list of output structure <i>RelatedModelsOutput</i> corresponding to
     * a list of <i>RelatedModelsInput</i> and partial errors if any in <i>ServiceData</i>.
     */
    struct  GetRelatedModelsResponse
    {
        /**
         * A list of output structure <i>RelatedModelsOutput</i> corresponding to a list of
         * <i>RelatedModelsInput</i>.
         */
        std::vector< RelatedModelsOutput > modelData;
        /**
         * The service response data with partial data if any.
         */
        Teamcenter::Soa::Server::ServiceData serviceData;

    private:
        friend class Teamcenter::Soa::Internal::Server::SdmStream;
        friend class Uml0::Services::UmlSysml::_2017_11::UmlSysmlIiopSkeleton;

        void serialize( Teamcenter::Soa::Internal::Server::SdmStream* _sdmStream, const std::string& elementName="GetRelatedModelsResponse" );
    };

    /**
     * This is a model element information structure. Each model element represents an object
     * (<b>Uml0Element</b> or <b>Uml0ElementLink</b>) created in Teamcenter to represent
     * an entity in Systems Modeling Workbench Project (<b>Uml0MLModelRevision</b>).
     */
    struct  ModelElementInfo
    {
        /**
         * The name of the Business Object type to be created.
         * <br>
         * Valid object types names are: <b>Uml0Element</b> and <b>Uml0ElementLink</b>.
         */
        std::string businessObjectType;
        /**
         * UID of object <b>Uml0Element</b> or <b>Uml0ElementLink</b> to update or delete. This
         * field is empty when action is CREATE. For the UPDATE case either user can send tcuid
         * populated or keep it null only. If it is null, we retrieve the unique tcuid after
         * querying the <b>Uml0Element</b> or <b>Uml0ElementLink</b> table based on umlId and
         * parentModel.
         */
        std::string tcuid;
        /**
         * A name of the action to be carried out on the model element. Valid values are:
         * <br>
         * <ul>
         * <li type="disc">CREATE or add
         * </li>
         * <li type="disc">UPDATE or update
         * </li>
         * <li type="disc">DELETE
         * </li>
         * </ul>
         */
        std::string action;
        /**
         * A copy stable identifier for a model element. This is <i>uml0Id</i> property on <b>Uml0Element</b>
         * and <b>Uml0ElementLink</b>. Required parameter.
         */
        std::string umlId;
        /**
         * A map (string, list of strings) of property name as a key and its corresponding list
         * of values.
         */
        PropertyMap propertyMap;
        /**
         * A System Modeling Workbench project (<b>Uml0MLModelRevision</b>). Required parameter.
         */
        BusinessObjectRef<Teamcenter::BusinessObject> parentModel;

    private:
        friend class Teamcenter::Soa::Internal::Server::SdmParser;
        friend class Uml0::Services::UmlSysml::_2017_11::UmlSysmlIiopSkeleton;

        void parse    ( Teamcenter::Soa::Internal::Server::SdmParser* _sdmParser );
    };

    /**
     * Defines the input structure for getModelElements operation.
     */
    struct  ModelElementsInput
    {
        /**
         * A unique string token sent by the client to identify return data.
         */
        std::string clientId;
        /**
         * Teamcenter UID for the root business object such as <b>Uml0MLModel</b>, <b>RequirementRevision</b>
         * for which child members need to be fetched. Supported types are: <b>Item</b> and
         * <b>ItemRevision</b> subtypes.
         */
        std::string rootObjectUID;
        /**
         * If true, return navigable objects such as children or related objects from root object.
         */
        bool expandMembers;
        /**
         * If the value is NULL and expandMembers is true, then all child members will be returned.
         * If the value is set, then the server will only return objects that were modified
         * after the time specified.
         */
        Teamcenter::DateTime lastSyncDate;

    private:
        friend class Teamcenter::Soa::Internal::Server::SdmParser;
        friend class Uml0::Services::UmlSysml::_2017_11::UmlSysmlIiopSkeleton;

        void parse    ( Teamcenter::Soa::Internal::Server::SdmParser* _sdmParser );
    };

    /**
     * Defines the input structure for getModelElements1 operation.
     */
    struct  ModelElementsInput1
    {
        /**
         * A unique string token sent by the client to identify return data.
         */
        std::string clientId;
        /**
         * Teamcenter UID for the root business object such as <b>Uml0MLModel</b>, <b>RequirementRevision</b>
         * for which child members need to be fetched. Supported types are: <b>Item</b> and
         * <b>ItemRevision</b> subtypes.
         */
        std::string rootObjectUID;
        /**
         * Teamcenter UID for parent model business object such as <b>Uml0MLModelRevision</b>
         * of which given rootObject is child member. Supported type is <b>Uml0MLModelRevision</b>
         * and its subtypes.
         */
        std::string parentModelUID;
        /**
         * If true, return navigable objects such as children or related objects from root object.
         */
        bool expandMembers;
        /**
         * If the value is NULL and expandMembers is true, then all child members will be returned.
         * If the value is set, then the server will only return objects that were modified
         * after the time specified.
         */
        Teamcenter::DateTime lastSyncDate;

    private:
        friend class Teamcenter::Soa::Internal::Server::SdmParser;
        friend class Uml0::Services::UmlSysml::_2017_11::UmlSysmlIiopSkeleton;

        void parse    ( Teamcenter::Soa::Internal::Server::SdmParser* _sdmParser );
    };

    /**
     * Defines the response structure for getModelElements SOA operation.
     */
    struct  ModelElementsOutput
    {
        /**
         * This unique ID is used to identify return data elements and partial errors associated
         * with this input structure.
         */
        std::string clientId;
        /**
         * Client identifier to the business object such as umlId. This is applicable only when
         * the rootObject is a project model.
         */
        std::string elementId;
        /**
         * The date value when the Teamcenter object was last modified. The client can use this
         * time stamp to determine if the property values should be synced.
         */
        Teamcenter::DateTime lastModifiedDate;
        /**
         * Teamcenter business object for this element.
         */
        BusinessObjectRef<Teamcenter::BusinessObject> businessObject;
        /**
         * A map (string, list of strings) of property name as a key and its corresponding list
         * of values. This is based on mapping defined for the tool integration.
         */
        PropertyMap mappedProperties;

    private:
        friend class Teamcenter::Soa::Internal::Server::SdmStream;
        friend class Uml0::Services::UmlSysml::_2017_11::UmlSysmlIiopSkeleton;
        friend class Uml0::Services::UmlSysml::_2018_12::UmlSysmlIiopSkeleton;

        void serialize( Teamcenter::Soa::Internal::Server::SdmStream* _sdmStream, const std::string& elementName="ModelElementsOutput" );
    };

    /**
     * This structures stores information of a link betwwen two model elements.
     */
    struct  ModelRelationInfo
    {
        /**
         * The primary object (<b>Uml0MLModelRevision</b> or its sub-types) to create the relation
         * from.
         */
        BusinessObjectRef<Teamcenter::BusinessObject> primaryModel;
        /**
         * The secondary object (<b>Uml0MLModelRevision</b> or its sub-types) to create the
         * relation to.
         */
        BusinessObjectRef<Teamcenter::BusinessObject> secondaryModel;
        /**
         * A name of a relation with which <i>primaryModel</i> and <i>secondaryModel</i> are
         * related.
         */
        std::string relationType;
        /**
         * Valid values are:
         * <br>
         * <ul>
         * <li type="disc">CREATE - A relation is created between primaryModel and secondaryModel
         * </li>
         * <li type="disc">DELETE. - A relation is deleted between primaryModel and secondaryModel
         * </li>
         * </ul>
         */
        std::string action;
        /**
         * A map (string, list of strings) of property name as a key and its corresponding list
         * of values.
         */
        PropertyMap propertyMap;

    private:
        friend class Teamcenter::Soa::Internal::Server::SdmParser;
        friend class Uml0::Services::UmlSysml::_2017_11::UmlSysmlIiopSkeleton;
        friend class Uml0::Services::UmlSysml::_2018_12::UmlSysmlIiopSkeleton;

        void parse    ( Teamcenter::Soa::Internal::Server::SdmParser* _sdmParser );
    };

    /**
     * This input structure describes the criteria based on which related System Models
     * (<b>Uml0MLModelRevision</b>) are queried.
     */
    struct  RelatedModelsInput
    {
        /**
         * A unique string token sent by client used to identify return data.
         */
        std::string clientId;
        /**
         * A unique identifier of input object (<b>Uml0MLModelRevision</b>) for which all types
         * of related objects (<b>Uml0MLModelRevision</b>) are to be queried.
         */
        std::string inputObjectUID;
        /**
         * A name of the relation with which objects to be fetched are associated with the input
         * object <b>Uml0MLModelRevision</b>. Required parameter.
         */
        std::string relationName;
        /**
         * If value of this parameter is &lsquo;PRIMARY&rsquo; then primary objects associated
         * with the relationName are fetched. If value of this parameter is &lsquo;SECONDARY&rsquo;
         * then secondary objects associated with the relationName are fetched. Required parameter.
         */
        std::string expandPrimaryOrSecondary;
        /**
         * A name of the object type on the other side of the source object (<b>Uml0MLModelRevision</b>).
         */
        std::string relatedObjectType;
        /**
         * A name of the revision rule for querying related object revisions.
         */
        std::string revisionRule;

    private:
        friend class Teamcenter::Soa::Internal::Server::SdmParser;
        friend class Uml0::Services::UmlSysml::_2017_11::UmlSysmlIiopSkeleton;

        void parse    ( Teamcenter::Soa::Internal::Server::SdmParser* _sdmParser );
    };

    /**
     * The structure stores a list of <i>RelatedObject</i>  based on the criteria in <i>RelatedModelsInput</i>.
     */
    struct  RelatedModelsOutput
    {
        /**
         * The clientId from RelatedModelsInput.
         */
        std::string clientId;
        /**
         * A list of all the related objects (<b>Uml0MLModelRevision</b>) fetched based on the
         * criteria in <i>RelatedModelsInput</i>.
         */
        std::vector< RelatedObject > relatedObjects;

    private:
        friend class Teamcenter::Soa::Internal::Server::SdmStream;
        friend class Uml0::Services::UmlSysml::_2017_11::UmlSysmlIiopSkeleton;

        void serialize( Teamcenter::Soa::Internal::Server::SdmStream* _sdmStream, const std::string& elementName="RelatedModelsOutput" );
    };

    /**
     * This structure stores a collection of all the related objects based on the input
     * relation type.
     */
    struct  RelatedObject
    {
        /**
         * A Teamcenter unique identifier of an object (<b>Uml0MLModelRevision</b>) of which
         * related objects (<b>Uml0MLModelRevision</b>) are queried based on criteria in <i>RelatedModelsInput</i>.
         */
        std::string uid;
        /**
         * A list of <i>RelatedObject</i> which in turn stores a related object&rsquo;s (<b>Uml0MLModelRevision</b>)
         * unique identifier and a list of <i>RelatedObject</i>. This structure is used to get
         * all the related objects recursively.
         */
        std::vector< RelatedObject > relatedObjects;

    private:
        friend class Teamcenter::Soa::Internal::Server::SdmStream;
        friend class Uml0::Services::UmlSysml::_2017_11::UmlSysmlIiopSkeleton;

        void serialize( Teamcenter::Soa::Internal::Server::SdmStream* _sdmStream, const std::string& elementName="RelatedObject" );
    };

    /**
     * The structure stores information about model elements (<b>Uml0Element</b> and <b>Uml0ElementLink</b>)
     * to be created, updated and deleted. It also stores information of relations to be
     * created between two Modeling Projects (<b>Uml0MLModelRevision</b>). ). This takes
     * toolIdentifier as input. If a related tool integration definition file is not found
     * in the teamcenter database, the operation will return error.
     */
    struct  UpdateModelElementsInput2
    {
        /**
         * A unique string token sent by client used to identify return data.
         */
        std::string clientId;
        /**
         * A unique string to identify the modelling tool from which this operation gets called.
         * Example: &ldquo;MAGICDRAW&rdquo;, &ldquo;SYSML&rdquo;.
         */
        std::string toolIdentifier;
        /**
         * A list of objects (<b>Uml0Element</b> and <b>Uml0ElementLink</b>) to be created,
         * updated and deleted.
         */
        std::vector< ModelElementInfo > modelElements;
        /**
         * A list of relations to be created between <b>Uml0MLModelRevision</b> objects.
         */
        std::vector< ModelRelationInfo > modelRelationInfo;

    private:
        friend class Teamcenter::Soa::Internal::Server::SdmParser;
        friend class Uml0::Services::UmlSysml::_2017_11::UmlSysmlIiopSkeleton;

        void parse    ( Teamcenter::Soa::Internal::Server::SdmParser* _sdmParser );
    };

    /**
     * It contains a map of umlId of the model elements and the corresponding uid of the
     * generated Business Object and partial errors if any in ServiceData.
     */
    struct  UpdateModelElementsResponse2
    {
        /**
         * A map (string, string) of umlId as key and its corresponding Business Object uid
         * as value.
         */
        ElementsOutputMap elementsOutputMap;
        /**
         * The service response data with partial data if any.
         */
        Teamcenter::Soa::Server::ServiceData serviceData;

    private:
        friend class Teamcenter::Soa::Internal::Server::SdmStream;
        friend class Uml0::Services::UmlSysml::_2017_11::UmlSysmlIiopSkeleton;

        void serialize( Teamcenter::Soa::Internal::Server::SdmStream* _sdmStream, const std::string& elementName="UpdateModelElementsResponse2" );
    };



    UmlSysml();
    // rule of five
    virtual ~UmlSysml();
    UmlSysml(const UmlSysml&) = delete;            // do not allow
    UmlSysml& operator=(const UmlSysml&) = delete; // do not allow
    UmlSysml(UmlSysml&&) = delete;                 // do not allow
    UmlSysml& operator=(UmlSysml&&) = delete;      // do not allow


    /**
     * This operation fetches mapped Teamcenter business objects and properties for root
     * project model or requirement. This is used by client integrations to import or synchronize
     * data from Teamcenter. The response data will map the properties as defined in mapping
     * definition for the tool. If a related tool integration definition file is not found
     * in the Teamcenter database corresponding to the given toolIdentifier, the operation
     * returns error.
     * <br>
     * <br>
     * <b>Use Cases:</b>
     * <br>
     * To be written.
     * <br>
     * <br>
     * <b>Teamcenter Component:</b>
     * <br>
     * Systems Model Management - This component is used to manage data for UML or SysML
     * Systems Modeling tools Integration.
     *
     * @param rootObjects
     *        A list of ModelElementsInput structures to fetch model element data.
     *
     * @param toolIdentifier
     *        Identifier of the modelling tool. This is used to fetch the property mapping from
     *        Teamcenter business object property to model element property.
     *
     * @param confContext
     *        Reference to configuration context used to expand structure. The value can be null.
     *
     * @return
     *         List of mapped Teamcenter business object and its properties for input rootObjects.
     *         The integration definition file of the corresponding tool is used to get the child
     *         objects mapping for a given root object type and to get the property mapping from
     *         Teamcenter business object property to model element property. Any failure will be
     *         returned with clientId mapped to error message in the ServiceData list of partial
     *         errors. The following partial errors may be returned:
     *         <br>
     *         <br>
     *         <ul>
     *         <li type="disc">282124 Invalid toolIdentifier.
     *         </li>
     *         <li type="disc">28507   Invalid root object UID.
     *         </li>
     *         </ul>
     *
     *
     * @version Teamcenter 11.4
     * @deprecated #%class.name%::getModelElements deprecated in Teamcenter 13.2. This operation
     * has been deprecated and will not be supported anymore. Use getModelElements1 and
     * getModelElements2 which are replacements of this operation.
     *
     */
    virtual GetModelElementsResponse getModelElements ( const std::vector< ModelElementsInput >& rootObjects,
        const std::string& toolIdentifier,
        const BusinessObjectRef<Teamcenter::BusinessObject>& confContext ) = 0;

    /**
     * This operation fetches mapped Teamcenter business objects and properties for root
     * project model,  or child elements of type requirement, system block or functionality.
     * This is used by client integrations to import or synchronize data from Teamcenter.
     * The response data will map the properties as defined in mapping definition for the
     * tool. If a related tool integration definition file is not found in the Teamcenter
     * database corresponding to the given toolIdentifier, the operation throws error.
     * <br>
     * <br>
     * <b>Use Cases:</b>
     * <br>
     * In a System Modeling Workbench or Cameo, a systems engineer does a drag and drop
     * of Requirement, System Block or Function object from hosted active workspace into
     * the tool. Then it should fetch all the related model elements of that object and
     * its properties mapped back into the tool property name from Teamcenter property name.
     * <br>
     * <br>
     * <b>Teamcenter Component:</b>
     * <br>
     * Systems Model Management - This component is used to manage data for UML or SysML
     * Systems Modeling tools Integration.
     *
     * @param rootObjects
     *        A list of ModelElementsInput structures to fetch model element data.
     *
     * @param toolIdentifier
     *        Identifier of the modelling tool. This is used to fetch the property mapping from
     *        Teamcenter business object property to model element property.
     *
     * @param confContext
     *        Reference to configuration context used to expand structure. The value can be null.
     *
     * @return
     *         List of mapped Teamcenter business object and its properties for input rootObjects.
     *         The integration definition file of the corresponding tool is used to get the child
     *         objects mapping for a given root object type and to get the property mapping from
     *         Teamcenter business object property to model element property. Any failure will be
     *         returned with clientId mapped to error message in the ServiceData list of partial
     *         errors. The following partial errors may be returned:
     *         <br>
     *         <br>
     *         <br>
     *         282124 Invalid toolIdentifier.
     *         <br>
     *         28507 Invalid root object UID.
     *
     *
     * @version Teamcenter 11.4
     * @deprecated #%class.name%::getModelElements1 deprecated in Teamcenter 2312. this
     * operation has been deprecated and will not be supported anymore. Use getModelElements2
     * which is replacement of this operation.
     *
     */
    virtual GetModelElementsResponse getModelElements1 ( const std::vector< ModelElementsInput1 >& rootObjects,
        const std::string& toolIdentifier,
        const BusinessObjectRef<Teamcenter::BusinessObject>& confContext ) = 0;

    /**
     * The operation gets all types of objects related to <b>Uml0MLModelRevision</b> based
     * on the criteria in RelatedModelsInput.
     * <br>
     * <br>
     * <b>Use Cases:</b>
     * <br>
     * <b>Import SMW project dependencies</b>
     * <br>
     * In System Modeling Workbench&rsquo;s Import dialog user selects a project to be imported
     * from Teamcenter. User also selects an option to import all the projects on which
     * the selected project has dependency or is associated with.
     * <br>
     * <br>
     * <b>Teamcenter Component:</b>
     * <br>
     * Systems Model Management - This component is used to manage data for UML or SysML
     * Systems Modeling tools Integration.
     *
     * @param relatedModelsInputData
     *        A list of <i>RelatedModelsInput</i> which contains criteria for querying all the
     *        related objects (<b>Uml0MLModelRevision</b>).
     *
     * @return
     *         The operation returns a list of all the related objects of an input object (<b>Uml0MLModelRevision</b>).
     *         The following partial errors may be returned:
     *         <br>
     *         <ul>
     *         <li type="disc">282501 Invalid relation name.
     *         </li>
     *         <li type="disc">282502 Invalid inputObjectUID.
     *         </li>
     *         </ul>
     *
     *
     * @version Teamcenter 11.4
     */
    virtual GetRelatedModelsResponse getRelatedModels ( const std::vector< RelatedModelsInput >& relatedModelsInputData ) = 0;

    /**
     * The operation is used for creating, deleting and updating model elements in a Systems
     * Modeling project (<b>Uml0MLModelRevision</b>). It is also used for creating relations
     * between two Modeling Projects (<b>Uml0MLModelRevision</b>).
     * <br>
     * <br>
     * <b>Use Cases:</b>
     * <br>
     * <b>Manage Model Elements:</b>
     * <br>
     * In System Modeling Workbench Project systems engineer adds, updates and deletes few
     * model elements. Systems engineer saves the project to Teamcenter.
     * <br>
     * <b>Relate Modeling Projects:</b>
     * <br>
     * In a System Modeling Workbench, a systems engineer defines a relation between two
     * modeling projects or adds a dependency on a library project. Systems engineer then
     * saves the project to Teamcenter.
     * <br>
     * <br>
     * <b>Teamcenter Component:</b>
     * <br>
     * Systems Model Management - This component is used to manage data for UML or SysML
     * Systems Modeling tools Integration.
     *
     * @param createUpdateDeleteRelateModelData
     *        Input data for managing model elements and relating Models.
     *
     * @return
     *         The operation returns a list of all the created, updated and deleted objects through
     *         <i>ServiceData</i>. The following partial errors may be returned:
     *         <br>
     *         <ul>
     *         <li type="disc">28501 Invalid relation name.
     *         </li>
     *         <li type="disc">28503 Invalid business object type.
     *         </li>
     *         <li type="disc">28504 Invalid parentModel.
     *         </li>
     *         </ul>
     *
     *
     * @version Teamcenter 11.4
     * @deprecated #%class.name%::updateModelElements deprecated in Teamcenter 13.2. This
     * operation has been deprecated and will not be supported anymore. Use updateModelElements2
     * and updateModelElements3 which are replacements of this operation.
     *
     */
    virtual Teamcenter::Soa::Server::ServiceData updateModelElements ( const CreateUpdateDeleteRelateModelData& createUpdateDeleteRelateModelData ) = 0;

    /**
     * This operation creates, updates and deletes model elements in a Systems Modeling
     * project (<b>Uml0MLModelRevision</b>). It also creates relations between two Modeling
     * Projects (<b>Uml0MLModelRevision</b>).
     * <br>
     * <br>
     * <b>Use Cases:</b>
     * <br>
     * <b>Manage Model Elements:</b>
     * <br>
     * In System Modeling Workbench Project systems engineer adds, updates and deletes few
     * model elements. Systems engineer saves the project to Teamcenter.
     * <br>
     * <b>Relate Modeling Projects:</b>
     * <br>
     * In a System Modeling Workbench, a systems engineer defines a relation between two
     * modeling projects or adds a dependency on a library project. Systems engineer then
     * saves the project to Teamcenter.
     * <br>
     * <br>
     * <b>Teamcenter Component:</b>
     * <br>
     * Systems Model Management - This component is used to manage data for UML or SysML
     * Systems Modeling tools Integration.
     *
     * @param updateModelElementsInput
     *        Input data for managing model elements and relating Models.
     *
     * @return
     *         The operation returns a list of all the created, updated and deleted objects through
     *         ServiceData. The following partial errors may be returned:
     *         <br>
     *         <ul>
     *         <li type="disc">28501 Invalid relation name.
     *         </li>
     *         <li type="disc">28503 Invalid business object type.
     *         </li>
     *         <li type="disc">28504 Invalid parentModel.
     *         </li>
     *         <li type="disc">282124 Invalid toolIdentifier.
     *         </li>
     *         </ul>
     *
     *
     * @version Teamcenter 11.4
     * @deprecated #%class.name%::updateModelElements2 deprecated in Teamcenter 2312. this
     * operation has been deprecated and will not be supported anymore. Use updateModelElements3
     * which is replacements of this operation.
     *
     */
    virtual UpdateModelElementsResponse2 updateModelElements2 ( const UpdateModelElementsInput2& updateModelElementsInput ) = 0;


};


#endif

