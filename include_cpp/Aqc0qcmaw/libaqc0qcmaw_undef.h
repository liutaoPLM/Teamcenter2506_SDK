//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//e
//==================================================
//Copyright 2022 Siemens Digital Industries Software


#include <common/library_indicators.h>

#if !defined(EXPORTLIBRARY)
#   error EXPORTLIBRARY is not defined
#endif

#undef EXPORTLIBRARY

#if !defined(LIBAQC0QCMAW) && !defined(IPLIB)
#   error IPLIB or LIBAQC0QCMAW is not defined
#endif

#undef AQC0QCMAW_API
#undef AQC0QCMAWEXPORT
#undef AQC0QCMAWGLOBAL
#undef AQC0QCMAWPRIVATE
