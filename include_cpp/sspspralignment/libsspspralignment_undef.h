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

#if !defined(LIBSSPSPRALIGNMENT) && !defined(IPLIB)
#   error IPLIB or LIBSSPSPRALIGNMENT is not defined
#endif

#undef SSPSPRALIGNMENT_API
#undef SSPSPRALIGNMENTEXPORT
#undef SSPSPRALIGNMENTGLOBAL
#undef SSPSPRALIGNMENTPRIVATE
