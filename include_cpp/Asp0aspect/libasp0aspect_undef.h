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

#if !defined(LIBASP0ASPECT) && !defined(IPLIB)
#   error IPLIB or LIBASP0ASPECT is not defined
#endif

#undef ASP0ASPECT_API
#undef ASP0ASPECTEXPORT
#undef ASP0ASPECTGLOBAL
#undef ASP0ASPECTPRIVATE
