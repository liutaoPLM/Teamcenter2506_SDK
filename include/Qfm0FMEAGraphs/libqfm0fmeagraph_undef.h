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

#if !defined(LIBQFM0FMEAGRAPHS) && !defined(IPLIB)
#   error IPLIB or LIBQFM0FMEAGRAPHS is not defined
#endif

#undef QFM0FMEAGRAPHS_API
#undef QFM0FMEAGRAPHSEXPORT
#undef QFM0FMEAGRAPHSGLOBAL
#undef QFM0FMEAGRAPHSPRIVATE
