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

#if !defined(LIBMBC0MFGBVRCORE) && !defined(IPLIB)
#   error IPLIB or LIBMBC0MFGBVRCORE is not defined
#endif

#undef MBC0MFGBVRCORE_API
#undef MBC0MFGBVRCOREEXPORT
#undef MBC0MFGBVRCOREGLOBAL
#undef MBC0MFGBVRCOREPRIVATE
