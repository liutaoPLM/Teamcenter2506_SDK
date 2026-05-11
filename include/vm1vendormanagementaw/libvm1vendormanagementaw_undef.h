//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2018.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software


#include <common/library_indicators.h>

#if !defined(EXPORTLIBRARY)
#   error EXPORTLIBRARY is not defined
#endif

#undef EXPORTLIBRARY

#if !defined(LIBVM1VENDORMANAGEMENTAW) && !defined(IPLIB)
#   error IPLIB or LIBVM1VENDORMANAGEMENTAW is not defined
#endif

#undef VM1VENDORMANAGEMENTAW_API
#undef VM1VENDORMANAGEMENTAWEXPORT
#undef VM1VENDORMANAGEMENTAWGLOBAL
#undef VM1VENDORMANAGEMENTAWPRIVATE
