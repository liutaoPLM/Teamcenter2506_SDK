//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//e
//==================================================
//Copyright 2022 Siemens Digital Industries Software


#include <common/library_indicators.h>

#if !defined(EXPORTLIBRARY)
#   error EXPORTLIBRARY is not defined
#endif

#undef EXPORTLIBRARY

#if !defined(LIBAP0ADVANCEPLANNER) && !defined(IPLIB)
#   error IPLIB or LIBAP0ADVANCEPLANNER is not defined
#endif

#undef AP0ADVANCEPLANNER_API
#undef AP0ADVANCEPLANNEREXPORT
#undef AP0ADVANCEPLANNERGLOBAL
#undef AP0ADVANCEPLANNERPRIVATE
