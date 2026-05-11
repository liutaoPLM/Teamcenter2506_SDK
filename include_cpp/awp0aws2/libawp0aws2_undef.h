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

#if !defined(LIBAWP0AWS2) && !defined(IPLIB)
#   error IPLIB or LIBAWP0AWS2 is not defined
#endif

#undef AWP0AWS2_API
#undef AWP0AWS2EXPORT
#undef AWP0AWS2GLOBAL
#undef AWP0AWS2PRIVATE
