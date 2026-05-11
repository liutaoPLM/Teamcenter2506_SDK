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

#if !defined(LIBCCDM) && !defined(IPLIB)
#   error IPLIB or LIBCCDM is not defined
#endif

#undef CCDM_API
#undef CCDMEXPORT
#undef CCDMGLOBAL
#undef CCDMPRIVATE
