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

#if !defined(LIBNXP0PID) && !defined(IPLIB)
#   error IPLIB or LIBNXP0PID is not defined
#endif

#undef NXP0PID_API
#undef NXP0PIDEXPORT
#undef NXP0PIDGLOBAL
#undef NXP0PIDPRIVATE
