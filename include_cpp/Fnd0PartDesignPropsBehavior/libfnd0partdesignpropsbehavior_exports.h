//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Fnd0PartDesignPropsBehavior

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libFnd0PartDesignPropsBehavior

#if !defined(LIBFND0PARTDESIGNPROPSBEHAVIOR) && !defined(IPLIB)
#   error IPLIB or LIBFND0PARTDESIGNPROPSBEHAVIOR is not defined
#endif

/* Handwritten code should use FND0PARTDESIGNPROPSBEHAVIOR_API, not FND0PARTDESIGNPROPSBEHAVIOREXPORT */

#define FND0PARTDESIGNPROPSBEHAVIOR_API FND0PARTDESIGNPROPSBEHAVIOREXPORT

#if IPLIB==libFnd0PartDesignPropsBehavior || defined(DEFINE_LIBFND0PARTDESIGNPROPSBEHAVIOR_EXPORTS)
#   if defined(__lint)
#       define FND0PARTDESIGNPROPSBEHAVIOREXPORT       __export(Fnd0PartDesignPropsBehavior)
#       define FND0PARTDESIGNPROPSBEHAVIORGLOBAL       extern __global(Fnd0PartDesignPropsBehavior)
#       define FND0PARTDESIGNPROPSBEHAVIORPRIVATE      extern __private(Fnd0PartDesignPropsBehavior)
#   elif defined(_WIN32)
#       define FND0PARTDESIGNPROPSBEHAVIOREXPORT       __declspec(dllexport)
#       define FND0PARTDESIGNPROPSBEHAVIORGLOBAL       extern __declspec(dllexport)
#       define FND0PARTDESIGNPROPSBEHAVIORPRIVATE      extern
#   else
#       define FND0PARTDESIGNPROPSBEHAVIOREXPORT
#       define FND0PARTDESIGNPROPSBEHAVIORGLOBAL       extern
#       define FND0PARTDESIGNPROPSBEHAVIORPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define FND0PARTDESIGNPROPSBEHAVIOREXPORT       __export(Fnd0PartDesignPropsBehavior)
#       define FND0PARTDESIGNPROPSBEHAVIORGLOBAL       extern __global(Fnd0PartDesignPropsBehavior)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define FND0PARTDESIGNPROPSBEHAVIOREXPORT      __declspec(dllimport)
#       define FND0PARTDESIGNPROPSBEHAVIORGLOBAL       extern __declspec(dllimport)
#   else
#       define FND0PARTDESIGNPROPSBEHAVIOREXPORT
#       define FND0PARTDESIGNPROPSBEHAVIORGLOBAL       extern
#   endif
#endif
