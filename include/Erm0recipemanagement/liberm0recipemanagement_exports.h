/* 
 Copyright 2022 Siemens Digital Industries Software
 ==================================================
 Copyright 2024
 Siemens Product Lifecycle Management Software Inc.
 All Rights Reserved.
 ==================================================
 Copyright 2022 Siemens Digital Industries Software

 */

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Erm0recipemanagement

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libErm0recipemanagement

#if !defined(LIBERM0RECIPEMANAGEMENT) && !defined(IPLIB)
#   error IPLIB or LIBERM0RECIPEMANAGEMENT is not defined
#endif

/* Handwritten code should use ERM0RECIPEMANAGEMENT_API, not ERM0RECIPEMANAGEMENTEXPORT */

#define ERM0RECIPEMANAGEMENT_API ERM0RECIPEMANAGEMENTEXPORT

#if IPLIB==libErm0recipemanagement || defined(LIBERM0RECIPEMANAGEMENT)
#   if defined(__lint)
#       define ERM0RECIPEMANAGEMENTEXPORT       __export(Erm0recipemanagement)
#       define ERM0RECIPEMANAGEMENTGLOBAL       extern __global(Erm0recipemanagement)
#       define ERM0RECIPEMANAGEMENTPRIVATE      extern __private(Erm0recipemanagement)
#   elif defined(_WIN32)
#       define ERM0RECIPEMANAGEMENTEXPORT       __declspec(dllexport)
#       define ERM0RECIPEMANAGEMENTGLOBAL       extern __declspec(dllexport)
#       define ERM0RECIPEMANAGEMENTPRIVATE      extern
#   else
#       define ERM0RECIPEMANAGEMENTEXPORT
#       define ERM0RECIPEMANAGEMENTGLOBAL       extern
#       define ERM0RECIPEMANAGEMENTPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define ERM0RECIPEMANAGEMENTEXPORT       __export(Erm0recipemanagement)
#       define ERM0RECIPEMANAGEMENTGLOBAL       extern __global(Erm0recipemanagement)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define ERM0RECIPEMANAGEMENTEXPORT      __declspec(dllimport)
#       define ERM0RECIPEMANAGEMENTGLOBAL       extern __declspec(dllimport)
#   else
#       define ERM0RECIPEMANAGEMENTEXPORT
#       define ERM0RECIPEMANAGEMENTGLOBAL       extern
#   endif
#endif
