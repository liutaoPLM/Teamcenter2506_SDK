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

#if !defined(LIBNFC0NONFUNCTIONALCHANGE) && !defined(IPLIB)
#   error IPLIB or LIBNFC0NONFUNCTIONALCHANGE is not defined
#endif

#undef NFC0NONFUNCTIONALCHANGE_API
#undef NFC0NONFUNCTIONALCHANGEEXPORT
#undef NFC0NONFUNCTIONALCHANGEGLOBAL
#undef NFC0NONFUNCTIONALCHANGEPRIVATE
