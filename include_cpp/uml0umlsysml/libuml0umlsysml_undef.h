//@<COPYRIGHT>@
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//@<COPYRIGHT>@


#include <common/library_indicators.h>

#if !defined(EXPORTLIBRARY)
#   error EXPORTLIBRARY is not defined
#endif

#undef EXPORTLIBRARY

#if !defined(LIBUML0UMLSYSML) && !defined(IPLIB)
#   error IPLIB or LIBUML0UMLSYSML is not defined
#endif

#undef UML0UMLSYSML_API
#undef UML0UMLSYSMLEXPORT
#undef UML0UMLSYSMLGLOBAL
#undef UML0UMLSYSMLPRIVATE
