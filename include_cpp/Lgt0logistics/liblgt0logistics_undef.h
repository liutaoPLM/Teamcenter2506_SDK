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

#if !defined(LIBLGT0LOGISTICS) && !defined(IPLIB)
#   error IPLIB or LIBLGT0LOGISTICS is not defined
#endif

#undef LGT0LOGISTICS_API
#undef LGT0LOGISTICSEXPORT
#undef LGT0LOGISTICSGLOBAL
#undef LGT0LOGISTICSPRIVATE
