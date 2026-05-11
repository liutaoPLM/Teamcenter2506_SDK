//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software


#include <common/library_indicators.h>

#if !defined(EXPORTLIBRARY)
#   error EXPORTLIBRARY is not defined
#endif

#undef EXPORTLIBRARY

#if !defined(LIBSWP0SIMPARAMAW) && !defined(IPLIB)
#   error IPLIB or LIBSWP0SIMPARAMAW is not defined
#endif

#undef SWP0SIMPARAMAW_API
#undef SWP0SIMPARAMAWEXPORT
#undef SWP0SIMPARAMAWGLOBAL
#undef SWP0SIMPARAMAWPRIVATE
