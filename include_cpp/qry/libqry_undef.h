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

#if !defined(LIBQRY) && !defined(IPLIB)
#   error IPLIB or LIBQRY is not defined
#endif

#undef QRY_API
#undef QRYEXPORT
#undef QRYGLOBAL
#undef QRYPRIVATE
