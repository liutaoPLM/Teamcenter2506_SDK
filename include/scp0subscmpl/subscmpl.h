/*
   Copyright 2022 Siemens Digital Industries Software
   ==================================================
   Copyright 2014.
   Siemens Product Lifecycle Management Software Inc.
   All Rights Reserved.
   ==================================================
   Copyright 2022 Siemens Digital Industries Software
*/

/**
    @file

    This file contains the head details for collecting Compliance Information for Summary Dashboard
*/

/*  */

#ifndef SUBSCMPL__SUBSCMPLITK_HXX
#define SUBSCMPL__SUBSCMPLITK_HXX

#include <unidefs.h>
#include <scp0subscmpl/libscp0subscmpl_exports.h>

#ifdef __cplusplus
    extern "C"{
#endif

/**
    @defgroup SUBSCMPL Substance Compliance

    The Substance Compliance Module.
    <br>Enables Original Equipment Manufacturers (OEMs) to conform to environmental laws, regulations, standards and other requirements for their own part and for the parts manufactured or supplied from an external source. 

    @{
*/

/**
    Structure to hold the Material Substance Declaration (MSD) file import errors
*/
typedef struct MSD_import_errors_s
{
    char* input_msd_file;     /**< Name of the Material substance declaration data in XML file or excel file format that was imported to teamcenter. */
    int number_of_errors;     /**< Number of errors that occurred while import of the above file. */
    char** errors;            /**< An array of errors that occurred while import of the above file. */
} MSD_import_errors_t;


/**
   Output data structures for given set of files during import processing.
   It includes the final file fms ticket, verdict, list of warnings and errors if there are any,
   fms ticket of the log files per input document.
*/
typedef struct SUBSCMPL_import_out_s
{
    char* input_file_fmsticket;     /**< FMS file ticket of the Material substance declaration data in XML file or excel file format that was imported to teamcenter. 
                                    <br/>The memory needs to be freed through MEM_free or to be handled through scoped_smptr<>. */
    char* verdict;                  /**< Verdict text. Success or Failure. Needs to be freed through MEM_free or to be handled through scoped_smptr<>.*/
    int n_errors;                   /**< Number of errors that occurred while import of the above file. */
    char** errors;                  /**< An array of errors that occurred while import of the above file.
                                    <br/>The memory is to be freed by calling #MEM_free on the container only (because the array is packed). */
    int n_log_file_fmstickets;      /**< Number of log file fms tickets. */
    char** log_file_fmstickets;     /**< An array of log file fms tickets. The memory needs to be freed through MEM_free or to be handled through scoped_smptr<>.*/
}SUBSCMPL_import_out_t;


/**
    Retrieves the latest Result objects for each regulation for an item revision or a vendor part
    @returns
    <ul>
    <li>#ITK_ok on success
    <li>#CXPOM_invalid_tag if the input tag is invalid
    <li>Possibly other errors
    </ul>
*/
extern SCP0SUBSCMPL_API int SUBSCMPL_ask_result(
                                                   tag_t item,         /**< (I) The item for which compliance results are required */
                                                   int *n_results,          /**< (O) Number of results found */
                                                   tag_t **results          /**< (OF) n_results Array of results */
                                                );


/**
    Retrieves the relations and exemptions associated with one result object
    Relation objects are returned only for those results which have atleast one exemption with them
    @returns
    <ul>
    <li>#ITK_ok on success
    <li>#CXPOM_invalid_tag if the input tag is invalid
    <li>Possibly other errors
    </ul>
*/
extern SCP0SUBSCMPL_API int SUBSCMPL_ask_exemption(
                                                      tag_t result,                         /**< (I) The result object */
                                                      int *n_relations,                     /**< (O) Number of relations found with exemptions */
                                                      tag_t **p_relations,                  /**< (OF) n_relations Array of relations */
                                                      int *n_exemptions,                    /**< (O) Number of exemptions */
                                                      tag_t **p_exemptions                  /**< (OF) n_exemptions Array of exemptions */
                                                   );

/**
    Retrieves the number of parts and status description for a particular status for any item
    @returns
    <ul>
    <li>#ITK_ok on success
    <li>#CXPOM_invalid_tag if the input tag is invalid
    <li>Possibly other errors
    </ul>
*/
extern SCP0SUBSCMPL_API int SUBSCMPL_ask_status(
                                                   tag_t item,                          /**< (I) The item for which status is asked */                                    
                                                   int status,                          /**< (I) The Compliance Result status.
                                                                                           <br/>Valid values are: 
                                                                                           <ul> 
                                                                                           <li> 0="PASS" 
                                                                                           <li> 1="FAIL" 
                                                                                           <li> 2="Unapproved PASS" 
                                                                                           <li> 3="Unapproved FAIL" 
                                                                                           <li> 4="Approved PASS" 
                                                                                           <li> 5="Approved FAIL" 
                                                                                           <li> 6="Invalid" 
                                                                                           <li> 7="No Data" 
                                                                                           <li> 8="Supplier Pass" 
                                                                                          <li> 9="Supplier Fail" 
                                                                                          <li>10="Supplier Unknown" 
                                                                                          <li> 11="Error Zero Mass Provided" 
                                                                                          <li> 12="Worst Case Fail" 
                                                                                          <li> 13="Declarable" 
                                                                                          </ul> */ 
                                                   tag_t regulation,                    /**< (I) The Regulation for which status is asked */
                                                   int *n_parts,                        /**< (O) Number of Parts with the provided status for the Regulation */
                                                   char **status_desc                   /**< (OF) Description of the requested status.  */
                                                );


/**
    Retrieves the latest result for any item for a particular regulation
    @returns
    <ul>
    <li>#ITK_ok on success
    <li>#CXPOM_invalid_tag f @p item or @p regulation is invalid.
    <li>Possibly other errors
    </ul>
*/
extern SCP0SUBSCMPL_API int SUBSCMPL_ask_latest_result(
                                                          tag_t item,                     /**< (I) The item for which status is asked */
                                                          tag_t regulation,               /**< (I) The Regulation for which latest result is asked */
                                                          tag_t* latest_result            /**< (O) The latest Result for the Item and Regulation */
                                                       );


/**
    Collects all the latest Result objects with an item revision or a vendor part.
    <br/>In case of BOM, this ITK will return latest result objects for every item in a BOM. In such a case, the results would look like this:
    <table>
      <tr>
        <td>Item1</td>
        <td>Regulation1</td>
        <td>Result1</td>
      </tr>
      <tr>
        <td>Item1</td>
        <td>Regulation2</td>
        <td>Result2</td>
      </tr>
      <tr>
        <td>Item2</td>
        <td>Regulation1</td>
        <td>Result3</td>
      </tr>
      <tr>
        <td>Item1</td>
        <td>Regulation3</td>
        <td>Result4</td>
      </tr>
      <tr>
        <td>Item3</td>
        <td>Regulation2</td>
        <td>Result5</td>
      </tr>
      <tr>
        <td>Item3</td>
        <td>Regulation3</td>
        <td>Result6</td>
      </tr>
    </table>
    @returns
    <ul>
    <li>#ITK_ok on success
    <li>#CXPOM_invalid_tag if the input tag is invalid
    <li>Possibly other errors
    </ul>
*/
extern SCP0SUBSCMPL_API int SUBSCMPL_ask_all_results(
                                                        tag_t item,                 /**< (I) The item for all results are asked */
                                                        int *n_items,               /**< (O) Number of items */
                                                        tag_t **items,              /**< (OF) n_items Array of items */
                                                        int *n_regulations,         /**< (O) Number of regulations */
                                                        tag_t **regulations,        /**< (OF) n_regulations Array of regulations */
                                                        int *n_results,             /**< (O) Number of results */
                                                        tag_t **results             /**< (OF) n_results Array of results */
                                                     );


/**
    Retrieves the failed Item and failure reason for any compliance result object
    @returns
    <ul>
    <li>#ITK_ok on success
    <li>#CXPOM_invalid_tag if the input tag is invalid
    <li>Possibly other errors
    </ul>
*/
extern SCP0SUBSCMPL_API int SUBSCMPL_ask_failed_data(
                                                        tag_t result,                       /**< (I) The Result for which failed data is asked */
                                                        tag_t *failed_item,                 /**< (O) The failed Item */
                                                        char** failure_reason               /**< (OF)Failure reason for the failed Item */
                                                     );

/**
    Retrieves all the active Regulations.
    @returns
    <ul>
    <li>#ITK_ok on success
    <li>Possibly other errors
    </ul>
*/
extern SCP0SUBSCMPL_API int SUBSCMPL_ask_regulations(
                                    int* n_regulations, /**< (O) Number of Regulations */
                                    tag_t** regulations /**< (OF) n_regulations Array of Regulations */
                                    );

/**
    Imports the material and substance information defined in Material Substance Declaration (MSD) file in XML format into Teamcenter.
    <br>This operation reads a set of MSD files and their supporting documents, imports the files and creates the dataset called MSD to which the input MSD and supporting files are attached. Function will return only the generic errors. Errors encountered while processing individual files will be returned through error data structure described.
    @returns
    <ul>
    <li>#ITK_ok on success
    <li>#CXPOM_invalid_tag if the input tag is invalid
    <li>#SS_NOSUCHFILE if the input file does not exist
    <li>#SS_NOOPEN if unable to open input file
    <li>#SUBSCMPL_import_no_supplier_acceptance if the supplier has not marked the input file as accepted
    <li>#SUBSCMPL_import_no_mat_mass if no mass is provided for the declared material in the declaration file
    <li>Possibly other errors
    </ul>
    @deprecated This ITK will be removed in Tc13. Use #SUBSCMPL_import_declarations instead.
*/
extern SCP0SUBSCMPL_API int SUBSCMPL_msd_import(
                                    const char* ipc_file_name,                         /**< (I) Absolute file name of IPC xml or NULL*/
                                    const char* xsl_file_name,                         /**< (I) Absolute file name of xsl file */
                                    const char* transfer_mode,                         /**< (I) Name of TransferMode or NULL. Any Tie Import Transfer mode is allowed.*/
                                    const char* option_set_name,                       /**< (I) Name of TransferOptionSet or NULL. Any TransferOptionSet derived from MSDImportOptionSetDefault is allowed. */
                                    int master_site,                                   /**< (I) The master site ID or NULL */
                                    const char* directory_path,                        /**< (I) Directory path of ipc xml file and the supporting files or NULL */
                                    const char* mode,                                  /**< (I) Mode specifies if the import is managed or managed. Valid values are "managed" and "unmanaged" */
                                    int* num_imported_files,                           /**< (O) Number of files imported */
                                    MSD_import_errors_t** output_data                  /**< (OF) num_imported_files Array of Structure MSD_import_errors_t which consists of input file name and the corresponding errors that may have arisen during import. Errors specific to the processing of input files will be reported through this structure only.*/
                                    );
/**
    Performs validation for substance compliance related declarations provided by suppliers.
    <br/>It processes the inputs in the form of declaration type, list of input file fms tickets,
    and input xsl file fms ticket.  The ITK will return a tag containing all the information
    for individual verdicts of the files as well as the log files generated.
    <br/>The corresponding log files will contain warnings and errors in detail.

    @returns
    <ul>
    <li>#ITK_ok on success.
    <li>#SUBSCMPL_null_validator If no validator could be created for the provided declaration type. Please register the validator creator function for the mentioned declaration type.
    <li>Possibly other errors.
    </ul>
*/
extern SCP0SUBSCMPL_API int SUBSCMPL_validate_declarations(
    const char*         declaration_type,               /**< (I) Type of the declaration, MSD(Conflict mineral declaration) or CMD(Material Substance declaration) */
    const char*         xsl_file_fmsticket,             /**< (I) XML stylesheet file FMS ticket that needs to be applied on the input declaration XML file */
    int                 num_input_file_fms_tickets,     /**< (I) Number of input file FMS tickets.
                                                        <br/>It is zero, the ITK will read the files from unprocessed Email Response Objects */
    const char**        input_file_fms_tickets,         /**< (I) List of input  file FMS tickets or NULL */
    const char*         mode,                           /**< (I) Mode for validation. Valid values are managed and unmanaged*/
    tag_t*              session_digest_object           /**< (O) Output tag of the session digest object Scp0DeclValidationDigest.
                                                        <br/>Please refer the BMIDE metamodel to know about how to retrieve the output
                                                        information from this object for individual files. */
);

/**
    Performs import of the declarations provided by suppliers.
    <br/>It processes the inputs in the form of declaration type, transfer mode, optionset,
    list of input file fms tickets, and input xsl file fms ticket.
    <br/>The ITK will return a structure containing import status for the given files.
    <br/>The corresponding log files will contain warnings and errors in detail.

    @returns
    <ul>
    <li>#ITK_ok on success.
    <li>#SUBSCMPL_import_no_part_mass if an invalid declaration is encountered: the mass of the part is not specified.
    <li>#SUBSCMPL_import_no_valid_vp if no valid vendor part can be found. Please check the value of the preference SUBSCMPL_msd_part_unique_attrib_maps_to.
    <li>LRD declaration type - #SUBSCMPL_LRD_manufacturer_unavailable if no valid manufacturer can be found. Please check the value of the preference SUBSCMPL_LRD_TARGET_MANUFACTURER.
    <li>LRD declaration type - #SUBSCMPL_LRD_laboratory_unavailable if no valid manufacturer can be found. Please check the value of the preference SUBSCMPL_LRD_TARGET_LABORATORY.
    <li>LRD declaration type - #SUBSCMPL_LRD_supplier_unavailable if no valid manufacturer can be found. Please check the value of the preference SUBSCMPL_LRD_TARGET_SUPPLIER.
    <li>LRD declaration type - #SUBSCMPL_LRD_import_no_valid_material if no valid manufacturer can be found. Please check the value of the preference SUBSCMPL_LRD_TARGET_QUERY_NAMES.
    <li>Possibly other errors.
    </ul>
*/
extern SCP0SUBSCMPL_API int SUBSCMPL_import_declarations(
    const char* decl_type,                      /**< (I) Type of the declaration, MSD (Conflict mineral declaration) or CMD(Material Substance declaration) or LRD(Laboratory Report Declaration) */
    const char* xsl_file_fmsticket,             /**< (I) XML stylesheet file fmsticket that needs to be applied on the input declaration XML file */
    const char* transfer_mode,                  /**< (I) Name of the transfer mode or NULL */
    const char* option_set_name,                /**< (I) Name of the transferOptionSet or NULL. The option set should be
                                                         either MSDImportOptionSetDefault or derived from it.
                                                         <br/>The flags forceUpdate,msdImport,uncondForceUpdate and opt_skip_infer_delete
                                                         are mandatory*/
    int num_input_file_fms_tickets,             /**< (I) Number of input file FMS tickets.
                                                         <br/>If it is zero, the ITK will read the files from unprocessed Email Response Objects */
    const char** input_file_fms_tickets,        /**< (I) List of input file FMS tickets or NULL */
    const char* mode,                           /**< (I) Mode specifies if the import is managed. Valid values are "managed" */
    int* num_output_data,                       /**< (O) Number of returned data structures. */
    SUBSCMPL_import_out_t** output_data         /**< (OF) num_output_data Data structures for given set of files during
                                                         import processing. It includes the final file fms ticket,
                                                         verdict, list of warnings and errors if there are any,
                                                         fms ticket of the log files per input document. */
);

/** @} */

#ifdef __cplusplus
}
#endif

#include <scp0subscmpl/libscp0subscmpl_undef.h>

#endif
