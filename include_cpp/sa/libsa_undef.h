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

#if !defined(LIBSA) && !defined(IPLIB)
#   error IPLIB or LIBSA is not defined
#endif

#undef SA_API
#undef SAEXPORT
#undef SAGLOBAL
#undef SAPRIVATE
