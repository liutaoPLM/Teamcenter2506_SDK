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

#if !defined(LIBCDM0CONTRACTMANAGEMENT) && !defined(IPLIB)
#   error IPLIB or LIBCDM0CONTRACTMANAGEMENT is not defined
#endif

#undef CDM0CONTRACTMANAGEMENT_API
#undef CDM0CONTRACTMANAGEMENTEXPORT
#undef CDM0CONTRACTMANAGEMENTGLOBAL
#undef CDM0CONTRACTMANAGEMENTPRIVATE
