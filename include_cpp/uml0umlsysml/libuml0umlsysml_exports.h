//@<COPYRIGHT>@
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//@<COPYRIGHT>@

/** 
    @file 

    This file contains the declaration for the Dispatch Library  uml0umlsysml

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libuml0umlsysml

#if !defined(LIBUML0UMLSYSML) && !defined(IPLIB)
#   error IPLIB or LIBUML0UMLSYSML is not defined
#endif

/* Handwritten code should use UML0UMLSYSML_API, not UML0UMLSYSMLEXPORT */

#define UML0UMLSYSML_API UML0UMLSYSMLEXPORT

#if IPLIB==libuml0umlsysml || defined(DEFINE_LIBUML0UMLSYSML_EXPORTS)
#   if defined(__lint)
#       define UML0UMLSYSMLEXPORT       __export(uml0umlsysml)
#       define UML0UMLSYSMLGLOBAL       extern __global(uml0umlsysml)
#       define UML0UMLSYSMLPRIVATE      extern __private(uml0umlsysml)
#   elif defined(_WIN32)
#       define UML0UMLSYSMLEXPORT       __declspec(dllexport)
#       define UML0UMLSYSMLGLOBAL       extern __declspec(dllexport)
#       define UML0UMLSYSMLPRIVATE      extern
#   else
#       define UML0UMLSYSMLEXPORT
#       define UML0UMLSYSMLGLOBAL       extern
#       define UML0UMLSYSMLPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define UML0UMLSYSMLEXPORT       __export(uml0umlsysml)
#       define UML0UMLSYSMLGLOBAL       extern __global(uml0umlsysml)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define UML0UMLSYSMLEXPORT      __declspec(dllimport)
#       define UML0UMLSYSMLGLOBAL       extern __declspec(dllimport)
#   else
#       define UML0UMLSYSMLEXPORT
#       define UML0UMLSYSMLGLOBAL       extern
#   endif
#endif
