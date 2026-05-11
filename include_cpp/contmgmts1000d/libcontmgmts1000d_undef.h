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

#if !defined(LIBCONTMGMTS1000D) && !defined(IPLIB)
#   error IPLIB or LIBCONTMGMTS1000D is not defined
#endif

#undef CONTMGMTS1000D_API
#undef CONTMGMTS1000DEXPORT
#undef CONTMGMTS1000DGLOBAL
#undef CONTMGMTS1000DPRIVATE
