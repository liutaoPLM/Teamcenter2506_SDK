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

#if !defined(LIBCM1CMAWS) && !defined(IPLIB)
#   error IPLIB or LIBCM1CMAWS is not defined
#endif

#undef CM1CMAWS_API
#undef CM1CMAWSEXPORT
#undef CM1CMAWSGLOBAL
#undef CM1CMAWSPRIVATE
