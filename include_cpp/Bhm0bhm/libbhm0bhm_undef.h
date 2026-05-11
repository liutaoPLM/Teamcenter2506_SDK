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

#if !defined(LIBBHM0BHM) && !defined(IPLIB)
#   error IPLIB or LIBBHM0BHM is not defined
#endif

#undef BHM0BHM_API
#undef BHM0BHMEXPORT
#undef BHM0BHMGLOBAL
#undef BHM0BHMPRIVATE
