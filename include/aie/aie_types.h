/*==================================================================================================

                    Copyright (c) 2000 Unigraphics Solutions, Inc.
                             Unpublished - All rights reserved

====================================================================================================
File description:

    Filename: aie_types.h
    Module  : aie

    Types and definitions used in all AIE headers.

====================================================================================================
   Date      Name                    Description of Change
21-Sep-2000  scottb                  files for new project name, "aie"
04-Oct-2000  kimch                   Added connection configuration structure
04-Oct-2000  kimch                   Fixed symbolc link problem
04-Oct-2000  kimch                   Fix for connection config. structure
04-Oct-2000  kimch                   Fixed configuration config
09-Oct-2000  scottb                  add config_values_t
12-Oct-2000  scottb                  fix carriage return problem
16-Oct-2000  kimch                   Updated types
30-Oct-2000  scottb                  changes for schema updates
27-Nov-2000  kimch                   Update include file rearrangement
02-Dec-2000  scottb                  general clean up, bug fixes
23-Jan-2001  scobel                  Set Export Only property; Delete connection sub-objects
20-Feb-2001  bakerm                  modified to agree with changes to class names
20-Feb-2001  bakerm                  correct schema
21-Feb-2001  bakerm                  upgrade all aie obj to common version
16-Apr-2001  scottb                  remove hard tabs
16-May-2001  scobel                  Clean up class name constants
30-May-2001  scottb                  change dataset object names
02-Jul-2001  kimch                   Change POM schema
23-Aug-2001  scottb                  add message length param
28-Nov-2001  kimch                   Change schema
16-Aug-2002  Murali Chamarthy        Added AIE_CLASS_NAME_OF_ROOT_OBJECT
26-Jul-2002  Aaron Ruckman           libtc.dll split work.
03-Sep-2002  Aaron Ruckman           merge
22-Nov-2002  Tim Baverstock          Normalise inclusion
06-May-2003  scobel                  Initial stab at importing as supplier user
22-May-2003  scobel                  Merge from P9.0.0.0
01-Aug-2003  scobel                  Rename "AIESupplier1" to "AIESupplier"
14-Aug-2003  larson                  adding class names for batch import/export
$HISTORY$
==================================================================================================*/

#ifndef TEAMCENTER__AIE_TYPES_H
#define TEAMCENTER__AIE_TYPES_H

/**
    @ingroup AIE
    @{
*/

/**
   @name Variables used in aie_schema
   @{
*/
#define AIE_conn_name_size_c             80
#define AIE_conn_desc_size_c            240
#define AIE_export_dir_name_size_c      240
#define AIE_import_folder_name_size_c    32

#define AIE_naming_rule_size_c           32
#define AIE_named_ref_type_size_c        32
#define AIE_reference_name_size_c        80
#define AIE_connection_filename_size_c  240
#define AIE_MAX_FILESPEC_LENGTH         240
#define AIE_MAX_MESSAGE_LENGTH          256
#define AIE_MAX_LONG_STRING_LENGTH      240
#define AIE_MAX_SHORT_STRING_LENGTH      32

#define AIE_timestamp_size_c             40
#define AIE_max_message_length_c         EMH_MAXEMSG
/**
    @}
*/

/**
   @name BMIDE class names
   @{
*/
#define AIE_CLASS_NAME_OF_CONNECTION                "AIEConnection"
#define AIE_CLASS_NAME_OF_PERSISTENT_CONNECTION     "AIEPersistentConnection"
#define AIE_CLASS_NAME_OF_ENCAPSULATION             "AIEEncapsulation"
#define AIE_CLASS_NAME_OF_ASSOC_FILE                "AIEConnectionAssocFile"
#define AIE_CLASS_NAME_OF_FILE                      "AIEConnectionFile"
#define AIE_CLASS_NAME_OF_FILE_LIST                 "AIEConnectionFileList"
#define AIE_CLASS_NAME_OF_XFILE                     "AIEConnectionXdataFile"
#define AIE_CLASS_NAME_OF_ROOT_OBJECT               "AIERootObject"

#define AIE_CLASS_NAME_OF_BATCH_OPERATION           "AIEBatchOperation"
#define AIE_CLASS_NAME_OF_IMPORT_OPERATION          "AIEImportOperation"
#define AIE_CLASS_NAME_OF_EXPORT_OPERATION          "AIEExportOperation"
#define AIE_CLASS_NAME_OF_EXPORT_ASSEMBLY           "AIEExportAssembly"
#define AIE_CLASS_NAME_OF_EXPORT_NODE               "AIEExportNode"
#define AIE_CLASS_NAME_OF_COMPONENT_INFO            "AIEComponentInfo"
#define AIE_CLASS_NAME_OF_DATASET_INFO              "AIEDatasetInfo"

#define AIE_CLASS_NAME_OF_STD_FOLDER                "StdFolder"
#define AIE_APPLN_DATAMODEL_DEF                     "AppDataModelDefinition"

#define AIE_CLASS_NAME_OF_DATAMANAGER_GROUP         "AIEDataManager"
#define AIE_CLASS_NAME_OF_SUPPLIER_GROUP            "AIESupplier"
/**
   @}
*/

/**
    Import status of the files in connection
*/
typedef enum AIE_cm_import_status_e {
    AIE_IMPORT_NO,
    AIE_IMPORT_YES,
    AIE_IMPORT_DONE,
    AIE_IMPORT_ERROR
} AIE_cm_import_status_t;

/**
   @}
*/
#endif
