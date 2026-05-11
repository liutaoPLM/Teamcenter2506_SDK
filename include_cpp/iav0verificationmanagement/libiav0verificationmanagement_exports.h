//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//e
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  iav0verificationmanagement

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libiav0verificationmanagement

#if !defined(LIBIAV0VERIFICATIONMANAGEMENT) && !defined(IPLIB)
#   error IPLIB or LIBIAV0VERIFICATIONMANAGEMENT is not defined
#endif

/* Handwritten code should use IAV0VERIFICATIONMANAGEMENT_API, not IAV0VERIFICATIONMANAGEMENTEXPORT */

#define IAV0VERIFICATIONMANAGEMENT_API IAV0VERIFICATIONMANAGEMENTEXPORT

#if IPLIB==libiav0verificationmanagement || defined(DEFINE_LIBIAV0VERIFICATIONMANAGEMENT_EXPORTS)
#   if defined(__lint)
#       define IAV0VERIFICATIONMANAGEMENTEXPORT       __export(iav0verificationmanagement)
#       define IAV0VERIFICATIONMANAGEMENTGLOBAL       extern __global(iav0verificationmanagement)
#       define IAV0VERIFICATIONMANAGEMENTPRIVATE      extern __private(iav0verificationmanagement)
#   elif defined(_WIN32)
#       define IAV0VERIFICATIONMANAGEMENTEXPORT       __declspec(dllexport)
#       define IAV0VERIFICATIONMANAGEMENTGLOBAL       extern __declspec(dllexport)
#       define IAV0VERIFICATIONMANAGEMENTPRIVATE      extern
#   else
#       define IAV0VERIFICATIONMANAGEMENTEXPORT
#       define IAV0VERIFICATIONMANAGEMENTGLOBAL       extern
#       define IAV0VERIFICATIONMANAGEMENTPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define IAV0VERIFICATIONMANAGEMENTEXPORT       __export(iav0verificationmanagement)
#       define IAV0VERIFICATIONMANAGEMENTGLOBAL       extern __global(iav0verificationmanagement)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define IAV0VERIFICATIONMANAGEMENTEXPORT      __declspec(dllimport)
#       define IAV0VERIFICATIONMANAGEMENTGLOBAL       extern __declspec(dllimport)
#   else
#       define IAV0VERIFICATIONMANAGEMENTEXPORT
#       define IAV0VERIFICATIONMANAGEMENTGLOBAL       extern
#   endif
#endif
