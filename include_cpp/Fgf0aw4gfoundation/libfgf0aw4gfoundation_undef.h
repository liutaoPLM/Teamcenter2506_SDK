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

#if !defined(LIBFGF0AW4GFOUNDATION) && !defined(IPLIB)
#   error IPLIB or LIBFGF0AW4GFOUNDATION is not defined
#endif

#undef FGF0AW4GFOUNDATION_API
#undef FGF0AW4GFOUNDATIONEXPORT
#undef FGF0AW4GFOUNDATIONGLOBAL
#undef FGF0AW4GFOUNDATIONPRIVATE
