/*
   Copyright 2022 Siemens Digital Industries Software
   ==================================================
   Copyright 2023.
   Siemens Digital Industries Software.
   All Rights Reserved.
   ==================================================
   Copyright 2022 Siemens Digital Industries Software
*/

/**
     @file

     Function prototypes for the unit of measure (UOM) and Unit Management System (UMS) integration ITK.
 */

#ifndef UOM_UMS_H_INCLUDED
#define UOM_UMS_H_INCLUDED

#include <unidefs.h>
#include <tccore/libtccore_exports.h>
#include <string>
#include <map>
#include <vector>

/* END OF HEADER */

#ifdef __cplusplus
extern "C"
{
#endif

    /**
        Structure of Unit Definition Data.
    */
    typedef struct UOM_unit_def_data
    {
        std::string unitDefId;              /**< The given Unit definition ID */
        std::string unitName;               /**< The given Unit Name */
        std::string quantity;               /**< The given quantity */
        std::string unitDisplayName;        /**< The given unit display name */

        UOM_unit_def_data()
            : unitDefId( "" ), unitName( "" ), quantity( "" ), unitDisplayName( "" )
        {
        }
    } UOM_unit_def_data_t;

    /**  
        Sets Unit Management System's Unit Definition on a given UOM.
        @returns
        <ul>
        <li>#ITK_ok on success
        <li>#ITK_internal_error if @p uom is not a valid Unit Of Measure
        <li>#ITK_internal_error if @p unit_definition_id is not a valid Unit Definition Id.
    */
    extern TCCORE_API int UOM_set_ums_reference(
        tag_t uom,                      /**< (I) UOM for which the unit definition is to be set.*/
        const char* unit_definition_id  /**< (I) Unit Definition id assigned to provided UOM*/
    );

    /**  
        Retrieves the Unit Definition reference for a given UOM.
        @returns
        <ul>
        <li>#ITK_ok on success
        <li>#ITK_internal_error if @p uom is not a valid Unit Of Measure
    */
    extern TCCORE_API int UOM_ask_ums_reference(
        tag_t uom,                  /**< (I) UOM for which Unit Defintion asked*/
        char** unit_definition_id   /**< (OF) Unit Definition Id for given UOM*/
    );

    /**  
        Retrieves all the Unit of Measures for the given symbol.
        @returns
        <ul>
        <li>#ITK_ok on success
        <li>#ITK_internal_error if if @p uom is not a valid Unit Of Measure
    */
    extern TCCORE_API int UOM_extend_related(
        tag_t uom,    /**< (I) UOM for which associated symbols required */
        int* n_uoms,  /**< (O) Number of related Unit Of Measures */
        tag_t** uoms  /**< (OF) n_uoms List of related Unit Of Measures */
    );

    /**  
        Retrieves the quantity for a given UOM
        @returns
        <ul>
        <li>#ITK_ok on success
        <li>#ITK_internal_error if @p uom is not a valid Unit Of Measure
    */
    extern TCCORE_API int UOM_ask_quantity(
        tag_t uom,        /**< (I) UOM for which quantity is required */
        char** quantity   /**< (OF) quantity of given UOM*/
    );

    /**  
        Converts a given value from one UOM to another UOM.
        @returns
        <ul>
        <li>#ITK_ok on success
        <li>#ITK_internal_error if @p input_uom is not a valid Unit Of Measure
        <li>#ITK_internal_error if @p input_value is 0.0
        <li>#ITK_internal_error if @p output_uom is not a valid Unit Of Measure
    */
    extern TCCORE_API int UOM_convert_values(
        tag_t input_uom,            /**< (I) The input UOM */
        tag_t output_uom,           /**< (I) The output UOM */
        const int noOfValues,       /**< (I) Number of values to be converted */
        const double* input_values, /**< (I) The input values */
        double** output_values      /**< (I) The output values */
    );

    /**  
        Creates a UOM for given Unit Management System's Unit Definition.
        @returns
        <ul>
        <li>#ITK_ok on success
        <li>#ITK_internal_error if @p unit_definition_id is NULL
    */
    extern TCCORE_API int UOM_create_from_ums_unit_definition(
        const char* unit_definition_id,  /**< (I) The input Unit Definition ID */
        tag_t* uom                       /**< (O) The output UOM */
    );

    /**  
        Retrieves all Unit Of Measures with corresponding displayable UMS data
        @returns
        <ul>
        <li>#ITK_ok on success
        <li>#ITK_internal_error if @p uom is not a valid Unit Of Measure
    */
    extern TCCORE_API int UOM_ask_displayable_data(
        std::vector<tag_t>& uomTags,                            /**< (O) List of UOM */
        std::map<tag_t, UOM_unit_def_data>& uomUmsData   /**< (O) UOM to UMS displayable data */           
    );

    /**  
        Retrieves all Unit Of Measures with corresponding UOM data
        @returns
        <ul>
        <li>#ITK_ok on success
        <li>#ITK_internal_error if @p uom is not a valid Unit Of Measure
    */
    extern TCCORE_API int UOM_ask_uom_data(
        std::vector<tag_t>& uomTags,                          /**< (O) List of UOM */
        std::map<tag_t, UOM_unit_def_data>& uomData /**< (O) UOM to UOM data */
    );

    /**  
        Find UOMs by application.
        @returns
        <ul>
        <li>#ITK_ok on success
        <li>#ITK_internal_error if @p unit_definition_id is NULL
    */
    extern TCCORE_API int UOM_find_units_by_application(
        const std::string& application,                     /**< (I) The input application.*/
        std::vector<tag_t>& uomTags                         /**< (O) The list of matched UOMs. */
    );
    
    /**  
        Find UOMs by IDs.
        @returns
        <ul>
        <li>#ITK_ok on success
        <li>#ITK_internal_error if @p unit_definition_id is NULL
    */
    extern TCCORE_API int UOM_find_units_by_ids(
        const std::vector<std::string>& unitDefIds,         /**< (I) The list of Unit Definition IDs.*/
        std::map<std::string, tag_t>& idToUomMap            /**< (O) Map of <Unit Definition ID, UOM tag>. */
    );

    /**  
        Get all UOM for a where given list of unit definitions are referenceded.
        @returns
        <ul>
        <li>#ITK_ok on success
        <li>#ITK_parameter_invalid_value if @p unitDefinitionIds is empty.
    */
    extern TCCORE_API int UOM_get_unitdefinition_references(
        std::vector<std::string> unitDefinitionIds,                          /**< (I) The input list of Unit definitions*/
        std::map<std::string, std::vector<tag_t> >& unitDefinitionsVsUOM     /**< (O) The map of unit definition Vs list of UOM where this unit definition is used.*/
    );

    /**  
        set name and symbol on given unit of measure.
        @returns
        <ul>
        <li>#ITK_ok on success
        <li>#ITK_parameter_invalid_value if @p unitOfMeasures, nameList and symbolList is .
    */
    extern TCCORE_API int UOM_update_from_ums_unit_definition(
        const std::vector<tag_t>& unitOfMeasures,                                  /**< (I) The input list of Unit of Measure*/
        const std::vector<std::string>& nameList,                                  /**< (I) The input list of name*/
        const std::vector<std::string>& symbolList,                                /**< (I) The input list of symbol*/
        std::vector<int>& error_codes,                                      /**< (O) The error code*/
        std::vector<std::string>& error_messages                            /**< (O) The error message*/
    );


    /**

    Returns the tag of the UOM with the given symbol and Domain Name(Alias which is defined as Unit Definition attribute value).
    @returns
    <ul>
    <li>#ITK_ok on success
    <li>#ITK_internal_error if @p unit_definition_id is NULL
    */
    extern TCCORE_API int UOM_find_by_domain_symbol(
        const char* domainName,     /**< (I) Domain Name(Tool) where the UoM symbol is coming from */
        const char* symbol,         /**< (I) Symbol of the UOM [the UoM symbol is coming from tool(Domain) (this is not the Tc database UoM symbol )]*/
        tag_t* uom                  /**< (O) Returns the tag of the UOM.
                                        If no such UOM exists in the database, #NULLTAG is returned. */
    );

/**  
        Get Display UOM tag corresponding to the input Storage UOM tag based on preference UMS_Preferred_Display_Unit_Set.
        @returns
        <ul>
        <li>#ITK_ok on success
        <li>#ITK_parameter_invalid_value if @p input_uom tag is not a valid Unit Of Measure
    */
    extern TCCORE_API int UOM_get_display_unit(
        const tag_t input_uom, /**< (I) The input storage UOM tag*/
        tag_t* output_uom      /**< (O) The display UOM tag corresponding to the storage UOM tag.for current Display Set.*/
    );

    /**
        Get preferred Display set g based on preference UMS_Preferred_Display_Unit_Set.
        @returns
        <ul>
        <li>#ITK_ok on success
        <li>#ITK_parameter_invalid_value if @p input_uom tag is not a valid Unit Of Measure
    */
    extern TCCORE_API int UOM_get_preferred_display_set(
        std::string& displaySet /**< (O) The preferred display set.*/
    );

    /**
        Converts a given value from storage UOM using target display set
        @returns
        <ul>
        <li>#ITK_ok on success
        <li>#ITK_internal_error if @p input_uom is not a valid Unit Of Measure
        <li>#ITK_internal_error if @p input_value is 0.0
        <li>#ITK_internal_error if @p output_uom is not a valid Unit Of Measure
    */
    extern TCCORE_API int UOM_convert_values_using_display_set(
        tag_t storageUom, /**< (I) The storage UOM */
        const char* displaySet,/**< (I) The preferred display set.*/
        const int noOfValues, /**< (I) Number of values to be converted */
        const double* input_values, /**< (I) The input values */
        double** output_values /**< (O) The output values */
    );


    /** @} */
#ifdef __cplusplus
}
#endif

#include <tccore/libtccore_undef.h>

#endif
