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

#if !defined(LIBLIS0LISFMWRK) && !defined(IPLIB)
#   error IPLIB or LIBLIS0LISFMWRK is not defined
#endif

#undef LIS0LISFMWRK_API
#undef LIS0LISFMWRKEXPORT
#undef LIS0LISFMWRKGLOBAL
#undef LIS0LISFMWRKPRIVATE
