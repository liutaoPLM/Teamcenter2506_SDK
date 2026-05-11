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

#if !defined(LIBFND0EMAILPOLLING) && !defined(IPLIB)
#   error IPLIB or LIBFND0EMAILPOLLING is not defined
#endif

#undef FND0EMAILPOLLING_API
#undef FND0EMAILPOLLINGEXPORT
#undef FND0EMAILPOLLINGGLOBAL
#undef FND0EMAILPOLLINGPRIVATE
