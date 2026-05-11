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

#if !defined(LIBQFM0FMEAREALIZATION) && !defined(IPLIB)
#   error IPLIB or LIBQFM0FMEAREALIZATION is not defined
#endif

#undef QFM0FMEAREALIZATION_API
#undef QFM0FMEAREALIZATIONEXPORT
#undef QFM0FMEAREALIZATIONGLOBAL
#undef QFM0FMEAREALIZATIONPRIVATE
