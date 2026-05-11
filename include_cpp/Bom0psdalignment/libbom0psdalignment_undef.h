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

#if !defined(LIBBOM0PSDALIGNMENT) && !defined(IPLIB)
#   error IPLIB or LIBBOM0PSDALIGNMENT is not defined
#endif

#undef BOM0PSDALIGNMENT_API
#undef BOM0PSDALIGNMENTEXPORT
#undef BOM0PSDALIGNMENTGLOBAL
#undef BOM0PSDALIGNMENTPRIVATE
