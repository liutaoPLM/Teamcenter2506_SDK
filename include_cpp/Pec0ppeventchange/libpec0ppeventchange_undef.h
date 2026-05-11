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

#if !defined(LIBPEC0PPEVENTCHANGE) && !defined(IPLIB)
#   error IPLIB or LIBPEC0PPEVENTCHANGE is not defined
#endif

#undef PEC0PPEVENTCHANGE_API
#undef PEC0PPEVENTCHANGEEXPORT
#undef PEC0PPEVENTCHANGEGLOBAL
#undef PEC0PPEVENTCHANGEPRIVATE
