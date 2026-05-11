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

#if !defined(LIBSCI0IMDSINTEGRATION) && !defined(IPLIB)
#   error IPLIB or LIBSCI0IMDSINTEGRATION is not defined
#endif

#undef SCI0IMDSINTEGRATION_API
#undef SCI0IMDSINTEGRATIONEXPORT
#undef SCI0IMDSINTEGRATIONGLOBAL
#undef SCI0IMDSINTEGRATIONPRIVATE
