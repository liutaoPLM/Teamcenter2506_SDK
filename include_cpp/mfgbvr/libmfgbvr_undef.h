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

#if !defined(LIBMFGBVR) && !defined(IPLIB)
#   error IPLIB or LIBMFGBVR is not defined
#endif

#undef MFGBVR_API
#undef MFGBVREXPORT
#undef MFGBVRGLOBAL
#undef MFGBVRPRIVATE
