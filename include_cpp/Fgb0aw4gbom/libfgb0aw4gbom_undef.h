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

#if !defined(LIBFGB0AW4GBOM) && !defined(IPLIB)
#   error IPLIB or LIBFGB0AW4GBOM is not defined
#endif

#undef FGB0AW4GBOM_API
#undef FGB0AW4GBOMEXPORT
#undef FGB0AW4GBOMGLOBAL
#undef FGB0AW4GBOMPRIVATE
