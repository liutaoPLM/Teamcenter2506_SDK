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

#if !defined(LIBCFP0FEATUREPLANNING) && !defined(IPLIB)
#   error IPLIB or LIBCFP0FEATUREPLANNING is not defined
#endif

#undef CFP0FEATUREPLANNING_API
#undef CFP0FEATUREPLANNINGEXPORT
#undef CFP0FEATUREPLANNINGGLOBAL
#undef CFP0FEATUREPLANNINGPRIVATE
