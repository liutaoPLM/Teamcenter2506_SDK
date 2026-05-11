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

#if !defined(LIBMPR0PROCESS) && !defined(IPLIB)
#   error IPLIB or LIBMPR0PROCESS is not defined
#endif

#undef MPR0PROCESS_API
#undef MPR0PROCESSEXPORT
#undef MPR0PROCESSGLOBAL
#undef MPR0PROCESSPRIVATE
