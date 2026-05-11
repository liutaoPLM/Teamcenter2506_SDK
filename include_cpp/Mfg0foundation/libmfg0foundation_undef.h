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

#if !defined(LIBMFG0FOUNDATION) && !defined(IPLIB)
#   error IPLIB or LIBMFG0FOUNDATION is not defined
#endif

#undef MFG0FOUNDATION_API
#undef MFG0FOUNDATIONEXPORT
#undef MFG0FOUNDATIONGLOBAL
#undef MFG0FOUNDATIONPRIVATE
