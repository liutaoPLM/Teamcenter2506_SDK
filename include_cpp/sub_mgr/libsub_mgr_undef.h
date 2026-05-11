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

#if !defined(LIBSUB_MGR) && !defined(IPLIB)
#   error IPLIB or LIBSUB_MGR is not defined
#endif

#undef SUB_MGR_API
#undef SUB_MGREXPORT
#undef SUB_MGRGLOBAL
#undef SUB_MGRPRIVATE
