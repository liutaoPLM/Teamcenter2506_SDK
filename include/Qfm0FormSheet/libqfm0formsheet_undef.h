//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2020.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software


#include <common/library_indicators.h>

#if !defined(EXPORTLIBRARY)
#   error EXPORTLIBRARY is not defined
#endif

#undef EXPORTLIBRARY

#if !defined(LIBQFM0FORMSHEET) && !defined(IPLIB)
#   error IPLIB or LIBQFM0FORMSHEET is not defined
#endif

#undef QFM0FORMSHEET_API
#undef QFM0FORMSHEETEXPORT
#undef QFM0FORMSHEETGLOBAL
#undef QFM0FORMSHEETPRIVATE
