//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/**
@file

This file contains the declaration of Xls import Data Extension
This class is responsible for reading/viewing the XlsExcel Data struct and give API s to modify the Revision ID or Action on the Primary Object of the row or add errors

*/

#ifndef __XLSIMPORTEXTENSION_HXX__
#define __XLSIMPORTEXTENSION_HXX__

#include <base_utils/IFail.hxx>
#include <Awp0XlsImport/XlsImportData.hxx>
#include <Awp0XlsImport/XlsImport.hxx>
#include <Awp0XlsImport/libAwp0XlsImport_exports.h>


namespace Teamcenter
{
    namespace XlsImport
    {
        class IXlsExcelView;
        class IXlsExcelEditor;
        class XlsExcelExtension;
    }
}


class Teamcenter::XlsImport::IXlsExcelView
{
    public:
    virtual ~IXlsExcelView() = default;
    virtual const std::vector<Teamcenter::XlsImport::XlsSheet>& getSheets() = 0;

    virtual const std::string& getFileName() = 0;
    virtual const bool isFilePreExported() = 0;
    virtual const std::string& getSheetName( const int sheetNumber ) = 0;
    virtual const int getColumnCount( const int sheetNumber ) = 0;
    virtual const void getColumnIDsAndTitle( const int sheetNumber, const int colNumber, std::string& columnId, std::string& columnTitle ) = 0;
    virtual const int getRowCount( const int sheetNumber ) = 0;
    virtual const void getRowColumnValue( const int sheetNumber, const int rowNumber, const std::string& columnId, std::string& value ) = 0;
    
};

class Teamcenter::XlsImport::IXlsExcelEditor
{
    public:
    virtual ~IXlsExcelEditor() = default;
    virtual void setAction( const int sheetNumber, const int rowNumber, const XlsAction action ) = 0;
    virtual void addRowError( const int sheetNumber, const int rowNumber, const XlsErrorSeverity severity, std::string& message ) = 0;
    virtual void addCellError( const int sheetNumber, const int rowNumber, const std::string& columnId, const XlsErrorSeverity severity, std::string& message ) = 0;
};


class AWP0XLSIMPORT_API Teamcenter::XlsImport::XlsExcelExtension : public Teamcenter::XlsImport::IXlsExcelView, public Teamcenter::XlsImport::IXlsExcelEditor
{
    public:
    // Constructor that takes a shared pointer to XlsExcel data
    XlsExcelExtension( std::shared_ptr<Teamcenter::XlsImport::XlsExcel> & xlsExcelData )
            : m_xlsExcelData( xlsExcelData )
    {
    }

    virtual ~XlsExcelExtension( ) { }

        // Excel Data View
    //get the sheets in Excel file
        const std::vector<Teamcenter::XlsImport::XlsSheet>& getSheets();

    //get the file name
    const std::string& getFileName();

    //is preexported file or a round trip export file
    const bool isFilePreExported();

    //get the sheet name based on sheet number staring from 1
    const std::string& getSheetName( const int sheetNumber );

    //get the column count based on the sheet number starting from 1
    const int getColumnCount( const int sheetNumber );

    //get the row count based on the sheet number starting from 1
    const int getRowCount( const int sheetNumber );

    //get column IDs and column Title for a given sheet number and column number.
    const void getColumnIDsAndTitle( const int sheetNumber, const int colNumber, std::string& columnId, std::string& columnTitle );

    //get the cell value based on the sheet number, row number and column ID
    const void getRowColumnValue( const int sheetNumber, const int rowNumber, const std::string& columnId, std::string& value );
        

    // Set the action for the primary object
    void setAction( const int sheetNumber, const int rowNumber, const XlsAction action );

    // Add an error on the row for the primary object
        void addRowError( const int sheetNumber, const int rowNumber, const XlsErrorSeverity severity, std::string& message );

    // Add an error on the cell for the primary object and column ID
    void addCellError( const int sheetNumber, const int rowNumber, const std::string& columnId, const XlsErrorSeverity severity, std::string& message );

    private:
    // Prevent copy construction and assignment
    std::shared_ptr<Teamcenter::XlsImport::XlsExcel> & m_xlsExcelData;
};


#include <Awp0XlsImport/libAwp0XlsImport_undef.h>
#endif //__XLSIMPORTEXTENSION_HXX__
