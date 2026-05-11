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

#if !defined(LIBODS0OBJECTDATASERVICES) && !defined(IPLIB)
#   error IPLIB or LIBODS0OBJECTDATASERVICES is not defined
#endif

#undef ODS0OBJECTDATASERVICES_API
#undef ODS0OBJECTDATASERVICESEXPORT
#undef ODS0OBJECTDATASERVICESGLOBAL
#undef ODS0OBJECTDATASERVICESPRIVATE
