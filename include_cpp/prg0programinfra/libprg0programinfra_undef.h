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

#if !defined(LIBPRG0PROGRAMINFRA) && !defined(IPLIB)
#   error IPLIB or LIBPRG0PROGRAMINFRA is not defined
#endif

#undef PRG0PROGRAMINFRA_API
#undef PRG0PROGRAMINFRAEXPORT
#undef PRG0PROGRAMINFRAGLOBAL
#undef PRG0PROGRAMINFRAPRIVATE
