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

#if !defined(LIBFDP0FOURDPLANNING) && !defined(IPLIB)
#   error IPLIB or LIBFDP0FOURDPLANNING is not defined
#endif

#undef FDP0FOURDPLANNING_API
#undef FDP0FOURDPLANNINGEXPORT
#undef FDP0FOURDPLANNINGGLOBAL
#undef FDP0FOURDPLANNINGPRIVATE
