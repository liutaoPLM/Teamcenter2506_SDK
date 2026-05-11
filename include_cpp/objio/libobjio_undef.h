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

#if !defined(LIBOBJIO) && !defined(IPLIB)
#   error IPLIB or LIBOBJIO is not defined
#endif

#undef OBJIO_API
#undef OBJIOEXPORT
#undef OBJIOGLOBAL
#undef OBJIOPRIVATE
