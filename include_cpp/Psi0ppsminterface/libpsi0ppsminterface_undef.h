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

#if !defined(LIBPSI0PPSMINTERFACE) && !defined(IPLIB)
#   error IPLIB or LIBPSI0PPSMINTERFACE is not defined
#endif

#undef PSI0PPSMINTERFACE_API
#undef PSI0PPSMINTERFACEEXPORT
#undef PSI0PPSMINTERFACEGLOBAL
#undef PSI0PPSMINTERFACEPRIVATE
