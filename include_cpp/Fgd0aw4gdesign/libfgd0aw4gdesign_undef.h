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

#if !defined(LIBFGD0AW4GDESIGN) && !defined(IPLIB)
#   error IPLIB or LIBFGD0AW4GDESIGN is not defined
#endif

#undef FGD0AW4GDESIGN_API
#undef FGD0AW4GDESIGNEXPORT
#undef FGD0AW4GDESIGNGLOBAL
#undef FGD0AW4GDESIGNPRIVATE
