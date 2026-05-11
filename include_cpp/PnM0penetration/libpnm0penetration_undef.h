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

#if !defined(LIBPNM0PENETRATION) && !defined(IPLIB)
#   error IPLIB or LIBPNM0PENETRATION is not defined
#endif

#undef PNM0PENETRATION_API
#undef PNM0PENETRATIONEXPORT
#undef PNM0PENETRATIONGLOBAL
#undef PNM0PENETRATIONPRIVATE
