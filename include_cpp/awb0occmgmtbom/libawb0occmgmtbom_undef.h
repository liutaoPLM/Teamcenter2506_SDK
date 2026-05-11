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

#if !defined(LIBAWB0OCCMGMTBOM) && !defined(IPLIB)
#   error IPLIB or LIBAWB0OCCMGMTBOM is not defined
#endif

#undef AWB0OCCMGMTBOM_API
#undef AWB0OCCMGMTBOMEXPORT
#undef AWB0OCCMGMTBOMGLOBAL
#undef AWB0OCCMGMTBOMPRIVATE
