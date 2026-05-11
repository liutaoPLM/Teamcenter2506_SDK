/**
//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2022.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software
*/

#include <common/library_indicators.h>

#if !defined(EXPORTLIBRARY)
#   error EXPORTLIBRARY is not defined
#endif

#undef EXPORTLIBRARY

#if !defined(LIBISI0IPMANAGEMENT) && !defined(IPLIB)
#   error IPLIB or LIBISI0IPMANAGEMENT is not defined
#endif

#undef ISI0IPMANAGEMENT_API
#undef ISI0IPMANAGEMENTEXPORT
#undef ISI0IPMANAGEMENTGLOBAL
#undef ISI0IPMANAGEMENTPRIVATE
