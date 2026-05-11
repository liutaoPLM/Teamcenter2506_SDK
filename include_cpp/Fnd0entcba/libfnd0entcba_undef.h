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

#if !defined(LIBFND0ENTCBA) && !defined(IPLIB)
#   error IPLIB or LIBFND0ENTCBA is not defined
#endif

#undef FND0ENTCBA_API
#undef FND0ENTCBAEXPORT
#undef FND0ENTCBAGLOBAL
#undef FND0ENTCBAPRIVATE
