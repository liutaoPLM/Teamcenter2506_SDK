//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Mq0hara

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libMq0hara

#if !defined(LIBMQ0HARA) && !defined(IPLIB)
#   error IPLIB or LIBMQ0HARA is not defined
#endif

/* Handwritten code should use MQ0HARA_API, not MQ0HARAEXPORT */

#define MQ0HARA_API MQ0HARAEXPORT

#if IPLIB==libMq0hara || defined(DEFINE_LIBMQ0HARA_EXPORTS)
#   if defined(__lint)
#       define MQ0HARAEXPORT       __export(Mq0hara)
#       define MQ0HARAGLOBAL       extern __global(Mq0hara)
#       define MQ0HARAPRIVATE      extern __private(Mq0hara)
#   elif defined(_WIN32)
#       define MQ0HARAEXPORT       __declspec(dllexport)
#       define MQ0HARAGLOBAL       extern __declspec(dllexport)
#       define MQ0HARAPRIVATE      extern
#   else
#       define MQ0HARAEXPORT
#       define MQ0HARAGLOBAL       extern
#       define MQ0HARAPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define MQ0HARAEXPORT       __export(Mq0hara)
#       define MQ0HARAGLOBAL       extern __global(Mq0hara)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define MQ0HARAEXPORT      __declspec(dllimport)
#       define MQ0HARAGLOBAL       extern __declspec(dllimport)
#   else
#       define MQ0HARAEXPORT
#       define MQ0HARAGLOBAL       extern
#   endif
#endif
