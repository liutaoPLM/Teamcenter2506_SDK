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

#if !defined(LIBRDV) && !defined(IPLIB)
#   error IPLIB or LIBRDV is not defined
#endif

#undef RDV_API
#undef RDVEXPORT
#undef RDVGLOBAL
#undef RDVPRIVATE
