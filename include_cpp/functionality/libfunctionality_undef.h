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

#if !defined(LIBFUNCTIONALITY) && !defined(IPLIB)
#   error IPLIB or LIBFUNCTIONALITY is not defined
#endif

#undef FUNCTIONALITY_API
#undef FUNCTIONALITYEXPORT
#undef FUNCTIONALITYGLOBAL
#undef FUNCTIONALITYPRIVATE
