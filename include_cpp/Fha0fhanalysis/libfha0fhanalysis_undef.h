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

#if !defined(LIBFHA0FHANALYSIS) && !defined(IPLIB)
#   error IPLIB or LIBFHA0FHANALYSIS is not defined
#endif

#undef FHA0FHANALYSIS_API
#undef FHA0FHANALYSISEXPORT
#undef FHA0FHANALYSISGLOBAL
#undef FHA0FHANALYSISPRIVATE
