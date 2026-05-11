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

#if !defined(LIBPCH0PCHINTERFACE) && !defined(IPLIB)
#   error IPLIB or LIBPCH0PCHINTERFACE is not defined
#endif

#undef PCH0PCHINTERFACE_API
#undef PCH0PCHINTERFACEEXPORT
#undef PCH0PCHINTERFACEGLOBAL
#undef PCH0PCHINTERFACEPRIVATE
