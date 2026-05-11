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

#if !defined(LIBCAE0SIMULATIONPROCESSMANAGEMENT) && !defined(IPLIB)
#   error IPLIB or LIBCAE0SIMULATIONPROCESSMANAGEMENT is not defined
#endif

#undef CAE0SIMULATIONPROCESSMANAGEMENT_API
#undef CAE0SIMULATIONPROCESSMANAGEMENTEXPORT
#undef CAE0SIMULATIONPROCESSMANAGEMENTGLOBAL
#undef CAE0SIMULATIONPROCESSMANAGEMENTPRIVATE
