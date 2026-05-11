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

#if !defined(LIBPRG1PROGRAMPLANNINGAPP) && !defined(IPLIB)
#   error IPLIB or LIBPRG1PROGRAMPLANNINGAPP is not defined
#endif

#undef PRG1PROGRAMPLANNINGAPP_API
#undef PRG1PROGRAMPLANNINGAPPEXPORT
#undef PRG1PROGRAMPLANNINGAPPGLOBAL
#undef PRG1PROGRAMPLANNINGAPPPRIVATE
