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

#if !defined(LIBSERVICEREQUEST) && !defined(IPLIB)
#   error IPLIB or LIBSERVICEREQUEST is not defined
#endif

#undef SERVICEREQUEST_API
#undef SERVICEREQUESTEXPORT
#undef SERVICEREQUESTGLOBAL
#undef SERVICEREQUESTPRIVATE
