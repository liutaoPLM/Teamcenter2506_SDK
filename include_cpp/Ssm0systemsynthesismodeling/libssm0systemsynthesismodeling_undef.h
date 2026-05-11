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

#if !defined(LIBSSM0SYSTEMSYNTHESISMODELING) && !defined(IPLIB)
#   error IPLIB or LIBSSM0SYSTEMSYNTHESISMODELING is not defined
#endif

#undef SSM0SYSTEMSYNTHESISMODELING_API
#undef SSM0SYSTEMSYNTHESISMODELINGEXPORT
#undef SSM0SYSTEMSYNTHESISMODELINGGLOBAL
#undef SSM0SYSTEMSYNTHESISMODELINGPRIVATE
