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

#if !defined(LIBSERVICEEVENTMANAGEMENT) && !defined(IPLIB)
#   error IPLIB or LIBSERVICEEVENTMANAGEMENT is not defined
#endif

#undef SERVICEEVENTMANAGEMENT_API
#undef SERVICEEVENTMANAGEMENTEXPORT
#undef SERVICEEVENTMANAGEMENTGLOBAL
#undef SERVICEEVENTMANAGEMENTPRIVATE
