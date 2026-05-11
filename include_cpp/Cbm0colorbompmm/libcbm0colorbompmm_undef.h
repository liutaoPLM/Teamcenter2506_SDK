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

#if !defined(LIBCBM0COLORBOMPMM) && !defined(IPLIB)
#   error IPLIB or LIBCBM0COLORBOMPMM is not defined
#endif

#undef CBM0COLORBOMPMM_API
#undef CBM0COLORBOMPMMEXPORT
#undef CBM0COLORBOMPMMGLOBAL
#undef CBM0COLORBOMPMMPRIVATE
