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

#if !defined(LIBQFM0QCFMEA) && !defined(IPLIB)
#   error IPLIB or LIBQFM0QCFMEA is not defined
#endif

#undef QFM0QCFMEA_API
#undef QFM0QCFMEAEXPORT
#undef QFM0QCFMEAGLOBAL
#undef QFM0QCFMEAPRIVATE
