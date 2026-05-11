/*
   Copyright 2022 Siemens Digital Industries Software
   ==================================================
   Copyright 2021.
   Siemens Digital Industries Software.
   All Rights Reserved.
   ==================================================
   Copyright 2022 Siemens Digital Industries Software
*/

/**
    @file

    The header file that defines export symbols for the configuratorjsonutil library.
 */

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libconfiguratorjsonutil

#if !defined(IPLIB)
#   error IPLIB is not defined
#endif

#define CONFIGURATORJSONUTIL_API CONFIGURATORJSONUTILEXPORT

#if IPLIB==libconfiguratorjsonutil
#   if defined(__lint)
#       define CONFIGURATORJSONUTILEXPORT       __export(libconfiguratorjsonutil)
#       define CONFIGURATORJSONUTILGLOBAL       extern __global(libconfiguratorjsonutil)
#       define CONFIGURATORJSONUTILPRIVATE      extern __private(libconfiguratorjsonutil)
#   elif defined(_WIN32)
#       define CONFIGURATORJSONUTILEXPORT       __declspec(dllexport)
#       define CONFIGURATORJSONUTILGLOBAL       extern __declspec(dllexport)
#       define CONFIGURATORJSONUTILPRIVATE      extern
#   else
#       define CONFIGURATORJSONUTILEXPORT
#       define CONFIGURATORJSONUTILGLOBAL       extern
#       define CONFIGURATORJSONUTILPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define CONFIGURATORJSONUTILEXPORT       __export(libconfiguratorjsonutil)
#       define CONFIGURATORJSONUTILGLOBAL       extern __global(libconfiguratorjsonutil)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define CONFIGURATORJSONUTILEXPORT      __declspec(dllimport)
#       define CONFIGURATORJSONUTILGLOBAL       extern __declspec(dllimport)
#   else
#       define CONFIGURATORJSONUTILEXPORT
#       define CONFIGURATORJSONUTILGLOBAL       extern
#   endif
#endif
