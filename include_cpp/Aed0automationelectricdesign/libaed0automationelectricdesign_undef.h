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

#if !defined(LIBAED0AUTOMATIONELECTRICDESIGN) && !defined(IPLIB)
#   error IPLIB or LIBAED0AUTOMATIONELECTRICDESIGN is not defined
#endif

#undef AED0AUTOMATIONELECTRICDESIGN_API
#undef AED0AUTOMATIONELECTRICDESIGNEXPORT
#undef AED0AUTOMATIONELECTRICDESIGNGLOBAL
#undef AED0AUTOMATIONELECTRICDESIGNPRIVATE
