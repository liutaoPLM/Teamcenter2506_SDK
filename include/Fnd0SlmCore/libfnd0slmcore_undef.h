/*
   Copyright 2022 Siemens Digital Industries Software
   ==================================================
   Copyright 2025.
   Siemens Product Lifecycle Management Software Inc.
   All Rights Reserved.
   ==================================================
   Copyright 2022 Siemens Digital Industries Software
*/


#include <common/library_indicators.h>

#if !defined(EXPORTLIBRARY)
#   error EXPORTLIBRARY is not defined
#endif

#undef EXPORTLIBRARY

#if !defined(LIBFND0SLMCORE) && !defined(IPLIB)
#   error IPLIB orLIBFND0SLMCORE is not defined
#endif

#undef FND0SLMCORE_API
#undef FND0SLMCOREEXPORT
#undef FND0SLMCOREGLOBAL
#undef FND0SLMCOREPRIVATE
