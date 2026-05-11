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

    The header file that undefines export symbols for the configuratorjsonutil library.
 */

#include <common/library_indicators.h>

#if !defined(EXPORTLIBRARY)
#   error EXPORTLIBRARY is not defined
#endif

#undef EXPORTLIBRARY

#if !defined(IPLIB)
#   error IPLIB is not defined
#endif

#undef CONFIGURATORJSONUTIL_API
#undef CONFIGURATORJSONUTILEXPORT
#undef CONFIGURATORJSONUTILGLOBAL
#undef CONFIGURATORJSONUTILPRIVATE
