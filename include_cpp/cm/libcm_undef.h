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

#if !defined(LIBCM) && !defined(IPLIB)
#   error IPLIB or LIBCM is not defined
#endif

#undef CM_API
#undef CMEXPORT
#undef CMGLOBAL
#undef CMPRIVATE
