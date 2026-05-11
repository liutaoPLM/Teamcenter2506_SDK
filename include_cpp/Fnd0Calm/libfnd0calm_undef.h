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

#if !defined(LIBFND0CALM) && !defined(IPLIB)
#   error IPLIB or LIBFND0CALM is not defined
#endif

#undef FND0CALM_API
#undef FND0CALMEXPORT
#undef FND0CALMGLOBAL
#undef FND0CALMPRIVATE
