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

#if !defined(LIBFND0BOOLEANSOLVE) && !defined(IPLIB)
#   error IPLIB or LIBFND0BOOLEANSOLVE is not defined
#endif

#undef FND0BOOLEANSOLVE_API
#undef FND0BOOLEANSOLVEEXPORT
#undef FND0BOOLEANSOLVEGLOBAL
#undef FND0BOOLEANSOLVEPRIVATE
