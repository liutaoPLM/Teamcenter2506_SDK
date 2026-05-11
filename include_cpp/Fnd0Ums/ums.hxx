// Copyright 2022 Siemens Digital Industries Software
// ==================================================
// Copyright 2023.
// Siemens Product Lifecycle Management Software Inc.
// All Rights Reserved.
// ==================================================
// Copyright 2022 Siemens Digital Industries Software

/**
    @file
    Unit Manengement ITKs

*/

#ifndef UMS_HXX
#define UMS_HXX

#include <unidefs.h>
#include <map>
#include <tc/tc_startup.h>
#include <string>
#include <vector>
#include <cmath>

#include <Fnd0Ums/libfnd0ums_exports.h>

namespace Teamcenter
{
    namespace UMS
    {
        /*
        * Class to represent a Unit Definition. It holds the properties of Unit Definition.
        * Getter/Setter are also implemented to get/set of properties of Unit Definition.
        */
        class UMS_unit_definition;

        /*
        * Class to represent a Unit Definition to update its properties.
        */
        class UMS_unit_definition_update;

        /*
        * Output return by the Create/Update/Delete API
        */
        class UMS_unit_definition_output;

        /*
        * Class to represent the attributes on a unit definition
        */
        class UMS_unit_definition_property_descriptor;

        /**
            Fetch all the unit definitions present in database
            @returns
            <ul>
            <li> #ITK_ok on success.
            <li> Possibly other errors
            </ul>
        */
        extern FND0UMS_API int UMS_find_all_unit_definitions(
            std::vector<UMS_unit_definition>& allUnitDefn /* <O> The list of all unit definitions */
        );

        /**
            Fetch the unit definitions that matches with the given List of unit definition Ids
            @returns
            <ul>
            <li> #ITK_ok on success.
            <li> Possibly other errors
            </ul>
        */
        extern FND0UMS_API int UMS_find_unit_definitions(
            const std::vector<std::string>& unitDefinitionIds, /* <I> The list of unit definition Ids to fetch */
            std::map<std::string, UMS_unit_definition>& unitDefinitionsMap /* <O> The map of matching unit definitions */
        );

        /**
            Fetch the unit definitions that matches with the given Quantity
            @returns
            <ul>
            <li> #ITK_ok on success.
            <li> Possibly other errors
            </ul>
        */
        extern FND0UMS_API int UMS_find_units_of_quantity(
            const std::string& quantity, /* <I> The quantity for which all unit definitions needs to be fetched */
            std::vector<UMS_unit_definition>& searchResults /* <O> The list of all mathcingunit definitions */
        );

        /**
            Fetch the unit definitions that matches with the given application.
            @returns
            <ul>
            <li> #ITK_ok on success.
            <li> Possibly other errors
            </ul>
        */
        extern FND0UMS_API int UMS_find_units_by_application(
            const std::string& application,                                                     /* <I> The application for which all unit definitions needs to be fetched */
            std::vector<UMS_unit_definition>& searchResults                                     /* <O> The list of all matched unit definitions */
        );

        /**
            Fetch the unit definitions that matches with the property values provided in inut structure
            @returns
            <ul>
            <li> #ITK_ok on success.
            <li> Possibly other errors
            </ul>
        */
        extern FND0UMS_API int UMS_find_unit_definitions(
            const std::map<std::string, std::vector<std::string>>& properties, /* <I> The search criteria to be used to search unit defintions */
            std::vector<UMS_unit_definition>& searchResults /* <O> The list of all mathcing unit definitions */
        );

        /**
            Fetch the quantuties from the database
            @returns
            <ul>
            <li> #ITK_ok on success.
            <li> Possibly other errors
            </ul>
        */
        extern FND0UMS_API int UMS_find_all_quantities(
            std::vector<std::string>& quantities /* <O> The list of all quantities */
        );

        /**
            Creates the unit definitions.
            @returns
            <ul>
            <li>#ITK_ok on success.
            <li>#possible Errors :
                    � No proper privileged.
                    � Unit Def Id is duplicated. 
                    � Unit Def Id is empty.
            </ul>
        */
        extern FND0UMS_API int UMS_create_unit_definitions(
            std::vector<UMS_unit_definition>& inputs, /* <I> List of unit definitions to create.*/
            std::vector<UMS_unit_definition_output>& outputs /* <O> List of unit definitions failed to create with detailed error code and message.*/
        );

        /**
            Updates the given unit definitions.
            @returns
            <ul>
            <li>#ITK_ok on success.
            <li>#possible Errors :
                    � No proper privileged.
                    � Unit Def id is empty.
            </ul>
        */
        extern FND0UMS_API int UMS_update_unit_definitions(
            const std::vector<UMS_unit_definition_update>& inputs, /* <I> List of unit definitions to update.*/
            std::vector<UMS_unit_definition_output>& outputs /* <O> List of unit definitions failed to update with detailed error code and message.*/
        );

        /**
            Deletes the given unit definitions.
            @returns
            <ul>
            <li>#ITK_ok on success.
            <li>#possible Errors :
                    � No proper privileged.
                    � Unit Def id is empty.
            </ul>
        */
        extern FND0UMS_API int UMS_delete_unit_definitions(
            const std::vector<std::string>& unitDefinitionIds, /* <I> List of unit definitions to delete.*/
            std::vector<UMS_unit_definition_output>& outputs /* <O> List of unit definitions failed to delete with detailed error code and message.*/
        );

        /**
            Get all attributes property descriptor of unit definition class(TcCls_UDC).
            This API returns list of Attribute Name, Attribute ID and Additional Attribute Information such as User data if it an Alias or a Display Set.
            @returns
            <ul>
            <li>#ITK_ok on success.
            </ul>
        */
        extern FND0UMS_API int UMS_describe_unit_definitions(
            std::vector<UMS_unit_definition_property_descriptor>& unitDefPropDescList /* <O> List of unit definition attributes descriptor.*/
        );

        /**
        Converts input double value from input unit Def to output unit.Def

        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#SML_ERR_FORMAT_NO_NUMBER if @theInputUnitDefinition @theOutputUnitDefinition not found.
        </ul>
       */
        extern FND0UMS_API int UMS_convert_values(
            const std::string& inputUnitDefinition, /**< (I) The input Unit Definition ID*/
            const std::vector<double>& inputValue, /**< (I) The input value */
            const std::string& outputUnitDefinition, /**< (I) The output Unit Definition ID*/
            std::vector<double>& outputValue /**< (OF)The output value */
        );

        /**
        Converts input double value from input unit Def to output unit Def without loss of any precision.

        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#SML_ERR_FORMAT_NO_NUMBER if @theInputUnitDefinition @theOutputUnitDefinition not found.
        </ul>
       */
        extern FND0UMS_API int UMS_convert_values_with_precision(
            const std::string& inputUnitDefinition, /**< (I) The input Unit Definition ID*/
            const std::vector<double>& inputValue, /**< (I) The input value */
            const std::string& outputUnitDefinition, /**< (I) The output Unit Definition ID*/
            std::vector<double>& outputValue /**< (OF)The output value */
        );

        /**
       Returns the Unit Definition ID with the given symbol and Domain Name(Alias which is defined as Unit Definition attribute value).
       @returns
       <ul>
       <li>#ITK_ok on success
       <li>#ITK_internal_error if @p unit_definition_id is NULL
       */
        extern FND0UMS_API int UMS_find_unit_definition_by_domain_symbol(
            const std::string& domainName, /**< (I) Domain Name(Tool) where the UoM symbol is coming from */
            const std::string& symbol, /**< (I) Symbol of the UOM [the UoM symbol is coming from tool(Domain) (this is not the Tc database UoM symbol )]*/
            std::string& unitDefinitionID /**< (O) Returns the ID of Unit Definition
                                        If no such UMS exists in the database, Blank string is returned. */
        );

        /**
        Convert values from input unit to output unit
        @returns
        <ul>
            <li>#ITK_ok on success
            <li>Possibly other errors
        </ul>
        */
        extern FND0UMS_API int UMS_convert_values(
            tag_t sourceUom, /**< (I) The source UOM */
            tag_t targetUom, /**< (I) The target UOM*/
            const std::vector<double>& inputValues, /**< (I) The input value */
            std::vector<double>& outputValues       /**< (O)The output value */
        );

        /**
        find display uom from current display set and storage uom
        @returns
        <ul>
            <li>#ITK_ok on success
            <li>Possibly other errors
        </ul>
        */
        extern FND0UMS_API int UMS_find_display_uom(
            const std::vector<tag_t>& storageUoms, /**< (I) The storage UOM */
            const std::string& displaySet,         /**< (I) The preferred display set.*/
            std::map<tag_t, tag_t>& storageUomToDisplayUom /**< (O)The output Uom tag for input Uom and current display set*/
        );

        /**
        return list of all display set from the system
        @returns
        <ul>
            <li>#ITK_ok on success
            <li>Possibly other errors
        </ul>
        */
        extern FND0UMS_API int UMS_find_all_display_set(
            std::vector<std::string>& displaySets /**< (O) List of All display sets from system.*/
        );

    } //end namespace UMS

} // end namespace Teamcenter

class Teamcenter::UMS::UMS_unit_definition_output
{
    public:
    std::string unitDefinitionId;
    int errorCode;
    std::string errorMessage;

    UMS_unit_definition_output()
        : unitDefinitionId( "" ), errorCode( 0 ), errorMessage( "" ) { }
};

class Teamcenter::UMS::UMS_unit_definition_update
{
    public:
    std::string m_unitDefId;

    /* property Name and property value. List of name/value pairs to be updated on the unit definition.
       The list of supported names is returned by UMS_describe_unit_definitions().*/
    std::map<std::string, std::string> m_properties;

    UMS_unit_definition_update()
        : m_unitDefId( "" ) { }
    UMS_unit_definition_update( const std::string& unitDefId )
        : m_unitDefId( unitDefId ) { }
};

class Teamcenter::UMS::UMS_unit_definition_property_descriptor
{
    public:
    std::string m_attributeName;
    int m_attributeId;
    std::string m_userData1;
    std::string m_userData2;
    bool m_isAlias;
    bool m_isDisplaySet;
    // it can hold the Alias, can hold the DisplaySet
    std::map<std::string, std::string> m_userDataMap;

    UMS_unit_definition_property_descriptor()
        : m_attributeName( "" ), m_attributeId( 0 ), m_userData1( "" ), m_userData2( "" ), m_isAlias( false ), m_isDisplaySet( false ) { }
};

class Teamcenter::UMS::UMS_unit_definition
{
    public:
    UMS_unit_definition()
    {
        init();
    }

    //constructor
    UMS_unit_definition( const std::string& unitDefId )
    {
        m_unitDefId = unitDefId;
        init();
    }

    // Getter for unit def id
    const std::string getUnitDefId() const
    {
        return m_unitDefId;
    }

    // Getter and Setter for quantity
    void setUnitQuantity( const std::string& quantity )
    {
        m_quantity = quantity;
    }

    // Getter and Setter for quantity
    void setUnitQuantityDisplayable( const std::string& quantity )
    {
        m_quantity = quantity;
    }

    const std::string getUnitQuantity( bool& isNull ) const
    {
        isNull = m_quantity.empty() ? true : false;
        return m_quantity;
    }

    const std::string getUnitQuantityDisplayable( bool& isNull ) const
    {
        isNull = m_quantity.empty() ? true : false;
        return m_quantity;
    }

    // Getter and Setter for unit name
    void setUnitName( const std::string& name )
    {
        m_name = name;
    }

    // Getter and Setter for unit name
    void setUnitNameDisplayable( const std::string& name )
    {
        m_name = name;
    }

    const std::string getUnitName( bool& isNull ) const
    {
        isNull = m_name.empty() ? true : false;
        return m_name;
    }

    const std::string getUnitNameDisplayable( bool& isNull ) const
    {
        isNull = m_name.empty() ? true : false;
        return m_name;
    }

    // Getter and Setter for unit display name
    void setUnitDisplayName( const std::string& displayName )
    {
        m_symbol = displayName;
    }

    // Getter and Setter for unit display name
    void setUnitDisplayNameDisplayable( const std::string& displayName )
    {
        m_symbol = displayName;
    }

    const std::string getUnitDisplayName( bool& isNull ) const
    {
        isNull = m_symbol.empty() ? true : false;
        return m_symbol;
    }

    const std::string getUnitDisplayNameDisplayable( bool& isNull ) const
    {
        isNull = m_symbol.empty() ? true : false;
        return m_symbol;
    }

    // Getter and Setter for unit system of measure
    void setUnitSystemOfMeasurement( std::string systemOfMeasure )
    {
        m_systemOfMeasure = systemOfMeasure;
    }

    const std::string getUnitSystemOfMeasurement( bool& isNull ) const
    {
        isNull = m_systemOfMeasure.empty() ? true : false;
        return m_systemOfMeasure;
    }

    // Getter and Setter for Base Unit
    void setBaseUnit( bool isBaseUnit )
    {
        m_isBaseUnit = isBaseUnit;
    }

    const bool isBaseUnit() const
    {
        return m_isBaseUnit;
    }

    // Getter and Setter for TC Display
    void setTcDisplay( bool isTcDisplay )
    {
        m_isTcDisplay = isTcDisplay;
    }

    const bool isTcDisplay() const
    {
        return m_isTcDisplay;
    }

    // Getter and Setter for NX Display
    void setNxDisplay( bool isNxDisplay )
    {
        m_isNxDisplay = isNxDisplay;
    }

    const bool isNxDisplay() const
    {
        return m_isNxDisplay;
    }

    // Getter and Setter for number of decimal places
    void setUnitNumberOfDecimalPlaces( int numberDecimalPlaces )
    {
        m_numberDecimalPlaces = numberDecimalPlaces;
    }

    const int getUnitNumberOfDecimalPlaces() const
    {
        return m_numberDecimalPlaces;
    }

    // Getter and Setter for conversion multiplication factor
    void setConversionMultiplicationFactor( double convMultiplicationFactor )
    {
        m_convMultiplicationFactor = convMultiplicationFactor;
    }

    double getConversionMultiplicationFactor( bool& isNull ) const
    {
        isNull = std::isinf( m_convMultiplicationFactor ) ? true : false;
        return m_convMultiplicationFactor;
    }

    // Getter and Setter for conversion additional factor
    void setConversionAdditionalFactor( double convAdditionalFactor )
    {
        m_convAdditionalFactor = convAdditionalFactor;
    }

    double getConversionAdditionalFactor( bool& isNull ) const
    {
        isNull = std::isinf( m_convAdditionalFactor ) ? true : false;
        return m_convAdditionalFactor;
    }

    // Getter and Setter for multiplication factor string
    void setMultiplicationFactorString( const std::string& multiplicationFactorStr )
    {
        m_multiplicationFactorString = multiplicationFactorStr;

        setConversionMultiplicationFactor( atof( multiplicationFactorStr.c_str() ) );
    }

    const std::string getMultiplicationFactorString( bool& isNull ) const
    {
        isNull = m_multiplicationFactorString.empty() ? true : false;
        return m_multiplicationFactorString;
    }

    // Getter and Setter for ignore for optimization flag
    void setUnitIgnoreForOptimization( bool ignoreForOptimization )
    {
        m_ignoreForOptimization = ignoreForOptimization;
    }

    bool isUnitIgnoreForOptimization() const
    {
        return m_ignoreForOptimization;
    }

    // Setter for unit additional attributes map
    void setUnitAdditionalAttributes( const std::map<std::string, std::string>& additionalAttributes )
    {
        m_additionalAttributes.insert( additionalAttributes.begin(), additionalAttributes.end() );
    }

    // Set the additional attribute
    void setUnitAdditionalAttribute( const std::string& attributeName, const std::string& attributeValue )
    {
        m_additionalAttributes[attributeName] = attributeValue;
    }

    //Getter for unit additional attributes map
    const std::map<std::string, std::string> getUnitAdditionalAttributes() const
    {
        return m_additionalAttributes;
    }

    // Get the addtional attribute value.
    const std::string getUnitAdditionalAttribute( const std::string attributeName, bool& isNull ) const
    {
        std::map<std::string, std::string>::const_iterator it = m_additionalAttributes.find( attributeName );
        if ( it == m_additionalAttributes.end() )
        {
            //isNull= true means, the atttribute is not presnt in the map
            isNull = true;
            return "";
        }
        else
        {
            isNull = false;
            return it->second;
        }
    }

    private:
    // Unique unit definition id
    std::string m_unitDefId;

    // Unit management system quantity
    std::string m_quantity;

    // Name
    std::string m_name;

    // Display name
    std::string m_symbol;

    // System of measure: metric, nonmetric
    std::string m_systemOfMeasure;

    // Is base unit: true/false
    bool m_isBaseUnit;

    // Is TC display: true/false
    bool m_isTcDisplay;

    // Is NX display: true/false
    bool m_isNxDisplay;

    // Number of decimal places
    int m_numberDecimalPlaces;

    // Conversion mulitipliction factor
    double m_convMultiplicationFactor;

    // Conversion addtional factor
    double m_convAdditionalFactor;

    // Ignore for optimization true/ false
    bool m_ignoreForOptimization;

    // Additional attributes map ( The key is the  classification attribute name and value)
    std::map<std::string, std::string> m_additionalAttributes;

    // Conversion mulitipliction factor E notation
    std::string m_multiplicationFactorString;

    void init()
    {
        m_quantity = "";
        m_name = "";
        m_symbol = "";
        m_systemOfMeasure = "";
        m_isBaseUnit = false;
        m_numberDecimalPlaces = 3;
        m_convMultiplicationFactor = -std::numeric_limits<double>::infinity();
        m_convAdditionalFactor = -std::numeric_limits<double>::infinity();
        m_ignoreForOptimization = false;
        m_isTcDisplay = false;
        m_isNxDisplay = false;
        m_additionalAttributes.clear();
        m_multiplicationFactorString = "";
    };
};

#include <Fnd0Ums/libfnd0ums_undef.h>
#endif // UMS_HXX
