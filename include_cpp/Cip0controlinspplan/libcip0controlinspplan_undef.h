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

#if !defined(LIBCIP0CONTROLINSPPLAN) && !defined(IPLIB)
#   error IPLIB or LIBCIP0CONTROLINSPPLAN is not defined
#endif

#undef CIP0CONTROLINSPPLAN_API
#undef CIP0CONTROLINSPPLANEXPORT
#undef CIP0CONTROLINSPPLANGLOBAL
#undef CIP0CONTROLINSPPLANPRIVATE
