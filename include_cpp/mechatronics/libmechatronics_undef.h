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

#if !defined(LIBMECHATRONICS) && !defined(IPLIB)
#   error IPLIB or LIBMECHATRONICS is not defined
#endif

#undef MECHATRONICS_API
#undef MECHATRONICSEXPORT
#undef MECHATRONICSGLOBAL
#undef MECHATRONICSPRIVATE
