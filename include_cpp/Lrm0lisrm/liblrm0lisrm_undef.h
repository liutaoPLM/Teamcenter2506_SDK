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

#if !defined(LIBLRM0LISRM) && !defined(IPLIB)
#   error IPLIB or LIBLRM0LISRM is not defined
#endif

#undef LRM0LISRM_API
#undef LRM0LISRMEXPORT
#undef LRM0LISRMGLOBAL
#undef LRM0LISRMPRIVATE
