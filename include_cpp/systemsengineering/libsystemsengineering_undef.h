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

#if !defined(LIBSYSTEMSENGINEERING) && !defined(IPLIB)
#   error IPLIB or LIBSYSTEMSENGINEERING is not defined
#endif

#undef SYSTEMSENGINEERING_API
#undef SYSTEMSENGINEERINGEXPORT
#undef SYSTEMSENGINEERINGGLOBAL
#undef SYSTEMSENGINEERINGPRIVATE
