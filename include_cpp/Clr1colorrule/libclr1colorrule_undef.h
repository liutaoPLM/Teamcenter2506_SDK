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

#if !defined(LIBCLR1COLORRULE) && !defined(IPLIB)
#   error IPLIB or LIBCLR1COLORRULE is not defined
#endif

#undef CLR1COLORRULE_API
#undef CLR1COLORRULEEXPORT
#undef CLR1COLORRULEGLOBAL
#undef CLR1COLORRULEPRIVATE
