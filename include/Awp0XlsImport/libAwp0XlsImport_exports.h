/**
   Copyright 2022 Siemens Digital Industries Software
   ==================================================
   Copyright 2025.
   Siemens Product Lifecycle Management Software Inc.
   All Rights Reserved.
   ==================================================
   Copyright 2022 Siemens Digital Industries Software
*/
/**
    @file
    This file contains the declaration for the AWP0XLSIMPORT library.
*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libAwp0XlsImport

#if !defined(LIBAWP0XLSIMPORT) && !defined(IPLIB)
#   error IPLIB or LIBAWP0XLSIMPORT is not defined
#endif

#define AWP0XLSIMPORT_API AWP0XLSIMPORTEXPORT

#if IPLIB == libAwp0XlsImport || defined( LIBAWP0XLSIMPORT )
#   if defined(__lint)
#       define AWP0XLSIMPORTEXPORT       __export(Awp0XlsImport)
#       define AWP0XLSIMPORTGLOBAL       extern __global(Awp0XlsImport)
#       define AWP0XLSIMPORTPRIVATE      extern __private(Awp0XlsImport)
#   elif defined(_WIN32)
#       define AWP0XLSIMPORTEXPORT       __declspec(dllexport)
#       define AWP0XLSIMPORTGLOBAL       extern __declspec(dllexport)
#       define AWP0XLSIMPORTPRIVATE      extern
#   else
#       define AWP0XLSIMPORTEXPORT
#       define AWP0XLSIMPORTGLOBAL       extern
#       define AWP0XLSIMPORTPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define AWP0XLSIMPORTEXPORT       __export(Awp0XlsImport)
#       define AWP0XLSIMPORTGLOBAL       extern __global(Awp0XlsImport)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define AWP0XLSIMPORTEXPORT       __declspec(dllimport)
#       define AWP0XLSIMPORTGLOBAL       extern __declspec(dllimport)
#   else
#       define AWP0XLSIMPORTEXPORT
#       define AWP0XLSIMPORTGLOBAL       extern
#   endif
#endif
