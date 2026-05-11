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

#if !defined(LIBCFG1CONFIGURATOR) && !defined(IPLIB)
#   error IPLIB or LIBCFG1CONFIGURATOR is not defined
#endif

#undef CFG1CONFIGURATOR_API
#undef CFG1CONFIGURATOREXPORT
#undef CFG1CONFIGURATORGLOBAL
#undef CFG1CONFIGURATORPRIVATE
