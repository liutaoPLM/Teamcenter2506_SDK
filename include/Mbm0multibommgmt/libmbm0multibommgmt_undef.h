//@<COPYRIGHT>@
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//e
//==================================================
//@<COPYRIGHT>@


#include <common/library_indicators.h>

#if !defined(EXPORTLIBRARY)
#   error EXPORTLIBRARY is not defined
#endif

#undef EXPORTLIBRARY

#if !defined(LIBMBM0MULTIBOMMGMT) && !defined(IPLIB)
#   error IPLIB or LIBMBM0MULTIBOMMGMT is not defined
#endif

#undef MBM0MULTIBOMMGMT_API
#undef MBM0MULTIBOMMGMTEXPORT
#undef MBM0MULTIBOMMGMTGLOBAL
#undef MBM0MULTIBOMMGMTPRIVATE
