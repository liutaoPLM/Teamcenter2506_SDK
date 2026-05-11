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

#if !defined(LIBDOCMGT) && !defined(IPLIB)
#   error IPLIB or LIBDOCMGT is not defined
#endif

#undef DOCMGT_API
#undef DOCMGTEXPORT
#undef DOCMGTGLOBAL
#undef DOCMGTPRIVATE
