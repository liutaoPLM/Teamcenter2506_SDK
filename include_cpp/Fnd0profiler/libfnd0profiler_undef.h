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

#if !defined(LIBFND0PROFILER) && !defined(IPLIB)
#   error IPLIB or LIBFND0PROFILER is not defined
#endif

#undef FND0PROFILER_API
#undef FND0PROFILEREXPORT
#undef FND0PROFILERGLOBAL
#undef FND0PROFILERPRIVATE
