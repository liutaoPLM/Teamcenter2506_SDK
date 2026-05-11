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

#if !defined(LIBCFM) && !defined(IPLIB)
#   error IPLIB or LIBCFM is not defined
#endif

#undef CFM_API
#undef CFMEXPORT
#undef CFMGLOBAL
#undef CFMPRIVATE
