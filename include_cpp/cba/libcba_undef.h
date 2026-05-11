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

#if !defined(LIBCBA) && !defined(IPLIB)
#   error IPLIB or LIBCBA is not defined
#endif

#undef CBA_API
#undef CBAEXPORT
#undef CBAGLOBAL
#undef CBAPRIVATE
