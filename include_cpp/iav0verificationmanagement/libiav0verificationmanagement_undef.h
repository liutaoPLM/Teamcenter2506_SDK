//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//e
//==================================================
//Copyright 2022 Siemens Digital Industries Software


#include <common/library_indicators.h>

#if !defined(EXPORTLIBRARY)
#   error EXPORTLIBRARY is not defined
#endif

#undef EXPORTLIBRARY

#if !defined(LIBIAV0VERIFICATIONMANAGEMENT) && !defined(IPLIB)
#   error IPLIB or LIBIAV0VERIFICATIONMANAGEMENT is not defined
#endif

#undef IAV0VERIFICATIONMANAGEMENT_API
#undef IAV0VERIFICATIONMANAGEMENTEXPORT
#undef IAV0VERIFICATIONMANAGEMENTGLOBAL
#undef IAV0VERIFICATIONMANAGEMENTPRIVATE
