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

#if !defined(LIBSMC0PSMCFGSUPPORT) && !defined(IPLIB)
#   error IPLIB or LIBSMC0PSMCFGSUPPORT is not defined
#endif

#undef SMC0PSMCFGSUPPORT_API
#undef SMC0PSMCFGSUPPORTEXPORT
#undef SMC0PSMCFGSUPPORTGLOBAL
#undef SMC0PSMCFGSUPPORTPRIVATE
