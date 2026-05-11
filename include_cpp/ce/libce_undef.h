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

#if !defined(LIBCE) && !defined(IPLIB)
#   error IPLIB or LIBCE is not defined
#endif

#undef CE_API
#undef CEEXPORT
#undef CEGLOBAL
#undef CEPRIVATE
