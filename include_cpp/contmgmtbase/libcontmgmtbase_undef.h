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

#if !defined(LIBCONTMGMTBASE) && !defined(IPLIB)
#   error IPLIB or LIBCONTMGMTBASE is not defined
#endif

#undef CONTMGMTBASE_API
#undef CONTMGMTBASEEXPORT
#undef CONTMGMTBASEGLOBAL
#undef CONTMGMTBASEPRIVATE
