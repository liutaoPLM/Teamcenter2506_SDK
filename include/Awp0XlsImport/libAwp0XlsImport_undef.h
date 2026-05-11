/* 
   Copyright 2022 Siemens Digital Industries Software
   ==================================================
   Copyright 2025.
   Siemens Product Lifecycle Management Software Inc.
   All Rights Reserved.
   ==================================================
   Copyright 2022 Siemens Digital Industries Software
*/

/** 
    libawp0xlsimport_undef.h 
    xlsbom definition file
*/

#include <common/library_indicators.h>

#if !defined(EXPORTLIBRARY)
#   error EXPORTLIBRARY is not defined
#endif

#undef EXPORTLIBRARY

#if !defined(LIBAWP0XLSIMPORT) && !defined(IPLIB)
#   error IPLIB or LIBAWP0XLSIMPORT is not defined
#endif

#undef AWP0XLSIMPORT_API
#undef AWP0XLSIMPORT
#undef AWP0XLSIMPORTGLOBAL
#undef AWP0XLSIMPORTPRIVATE
