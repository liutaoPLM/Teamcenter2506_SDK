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

#if !defined(LIBORD0ORDERMANAGEMENT) && !defined(IPLIB)
#   error IPLIB or LIBORD0ORDERMANAGEMENT is not defined
#endif

#undef ORD0ORDERMANAGEMENT_API
#undef ORD0ORDERMANAGEMENTEXPORT
#undef ORD0ORDERMANAGEMENTGLOBAL
#undef ORD0ORDERMANAGEMENTPRIVATE
