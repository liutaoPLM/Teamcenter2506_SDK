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

#if !defined(LIBBMF) && !defined(IPLIB)
#   error IPLIB or LIBBMF is not defined
#endif

#undef BMF_API
#undef BMFEXPORT
#undef BMFGLOBAL
#undef BMFPRIVATE
