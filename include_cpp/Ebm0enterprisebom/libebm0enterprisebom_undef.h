//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//e
//==================================================
//Copyright 2022 Siemens Digital Industries Software


#include <common/library_indicators.h>

#if !defined(EXPORTLIBRARY)
#   error EXPORTLIBRARY is not defined
#endif

#undef EXPORTLIBRARY

#if !defined(LIBEBM0ENTERPRISEBOM) && !defined(IPLIB)
#   error IPLIB or LIBEBM0ENTERPRISEBOM is not defined
#endif

#undef EBM0ENTERPRISEBOM_API
#undef EBM0ENTERPRISEBOMEXPORT
#undef EBM0ENTERPRISEBOMGLOBAL
#undef EBM0ENTERPRISEBOMPRIVATE
