/*
Copyright 2022 Siemens Digital Industries Software
==================================================
Copyright 2024.
Siemens Digital Industries Software.
All Rights Reserved.
==================================================
Copyright 2022 Siemens Digital Industries Software
*/

#ifndef TEAMCENTER_CONTMGMT_CONTMGMTBASE_HXX
#define TEAMCENTER_CONTMGMT_CONTMGMTBASE_HXX

#include <map>
#include <string>
#include <unidefs.h>

#include <contmgmtbase/libcontmgmtbase_exports.h>

namespace Teamcenter
{
    namespace ContentManagement
    {
        class ContMgmtBase;
    }
}

/**
    @brief Content Management Publish API.
*/
class CONTMGMTBASE_API Teamcenter::ContentManagement::ContMgmtBase
{
public:

        /**
          @brief Prepares data for server-side publishing in a Content Management system.
 
          This function prepares data such as a publishing tool, style sheets, composed XML, schema, and graphics files for Content Management server side publishing.
 
          @throws An IFail exception for any errors.
 
          @param primaryObj (I) The publication or topic revision to be published. Cannot be NULLTAG.
          @param publishToolName (I) The publish tool name. Cannot be empty.
          @param keyValueArgs (I) The key value pairs (string/string) that contain the publishing parameters. Supported values are:  
          <br>
          <ul>
          <li type="disc">compVerSel: The compose version selection that is a valid revision rule
            (Any Status; No Working, Latest Working, Working; Any Status, etc)
          </li>
          <li type="disc">language: The name of the language (DCt_Language) to be published (English US, German,
            Japanese, etc).  Cannot be empty.
          </li>
          <li type="disc">styleType: The optional defined style type name that user chooses
          </li>
          <li type="disc">registerResult: saves the published output back to Teamcenter to
          either a Composed Document or Reviewer Document.  Can not be empty.
          </li>
          <li type="disc">transVerSel: The optional translation version of the topic (Latest Received,
            Match Topic, or Received).
          </li>
          <li type="disc">resultingFileFolder: The folder path that user chooses to store the
          published output (for client side publishing, must be a valid path).
          </li>
          <li type="disc">resultingFileName: The file name user chooses (for client side publishing,
            can be any string).
          </li>
          <li type="disc">publishToFileSystem: (optional) whether or not the published output will be
            saved to a file system (true or false).
          </li>
          <li type="disc">ditaFilterValues: The optional name(s) of DITA value filter(s).  Using equal (=) character as delimiter. Example "Admin Data Beginner=Advanced".
          </li>
          <li type="disc">includeXrefs: The optional flag to include cross reference (true or false).
          </li>
          <li type="disc">ditavalTopics: The optional Item ID(s) of ditaval topics. Using comma (,) character as delimiter.
          </li>
          <li type="disc">transformPolicy: The optional transform policy name.
          </li>
          <li type="disc">schemaValidation: The optional flag to validate publish content against XML schema. If it is not set, the schema validation will be decided by preference ctm0Schema_Validation. Supported values are "0", "1", and "2".
             0: Allow publishing and exporting documents where content is invalid against schema.
             1: Do not allow publishing and exporting documents where content is invalid against schema.
             2: Skip schema validation.
          </li>
          </ul>
 
          @return An integer indicating the result of the operation.
            <ul>
            <li>ITK_ok on success.
            <li>Possibly errors.
            </ul>
         */
        static int asyncPublish(
                tag_t primaryObj,
                const std::string& publishToolName,
                std::map< std::string, std::string >& keyValueArgs
            );

protected:

        /**
        * Constructor
        */
        ContMgmtBase();
            
        /**
        * Destructor
        */
        ~ContMgmtBase();
};

#include <contmgmtbase/libcontmgmtbase_undef.h>

#endif
