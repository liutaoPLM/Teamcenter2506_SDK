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

#if !defined(LIBSCHMGT) && !defined(IPLIB)
#   error IPLIB or LIBSCHMGT is not defined
#endif

#undef SCHMGT_API
#undef SCHMGTEXPORT
#undef SCHMGTGLOBAL
#undef SCHMGTPRIVATE
