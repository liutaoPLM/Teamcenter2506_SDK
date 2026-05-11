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

#if !defined(LIBWBS0WORKBREAKDOWNSTRUCTURE) && !defined(IPLIB)
#   error IPLIB or LIBWBS0WORKBREAKDOWNSTRUCTURE is not defined
#endif

#undef WBS0WORKBREAKDOWNSTRUCTURE_API
#undef WBS0WORKBREAKDOWNSTRUCTUREEXPORT
#undef WBS0WORKBREAKDOWNSTRUCTUREGLOBAL
#undef WBS0WORKBREAKDOWNSTRUCTUREPRIVATE
