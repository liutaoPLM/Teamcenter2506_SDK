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

#if !defined(LIBSSE0SLMSERVICEEXECUTIONINTEGRATION) && !defined(IPLIB)
#   error IPLIB or LIBSSE0SLMSERVICEEXECUTIONINTEGRATION is not defined
#endif

#undef SSE0SLMSERVICEEXECUTIONINTEGRATION_API
#undef SSE0SLMSERVICEEXECUTIONINTEGRATIONEXPORT
#undef SSE0SLMSERVICEEXECUTIONINTEGRATIONGLOBAL
#undef SSE0SLMSERVICEEXECUTIONINTEGRATIONPRIVATE
