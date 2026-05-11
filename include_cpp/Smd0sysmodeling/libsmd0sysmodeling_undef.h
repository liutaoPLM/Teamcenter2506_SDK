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

#if !defined(LIBSMD0SYSMODELING) && !defined(IPLIB)
#   error IPLIB or LIBSMD0SYSMODELING is not defined
#endif

#undef SMD0SYSMODELING_API
#undef SMD0SYSMODELINGEXPORT
#undef SMD0SYSMODELINGGLOBAL
#undef SMD0SYSMODELINGPRIVATE
