/* 
   Copyright 2022 Siemens Digital Industries Software
   ==================================================
   Copyright 2021.
   Siemens Product Lifecycle Management Software Inc.
   All Rights Reserved.
   ==================================================
   Copyright 2022 Siemens Digital Industries Software
*/

#include <common/library_indicators.h>

#if !defined(EXPORTLIBRARY)
#   error EXPORTLIBRARY is not defined
#endif

#undef EXPORTLIBRARY

#if !defined(LIBESS0ESMSOFTWARE) && !defined(IPLIB)
#   error IPLIB or LIBESS0ESMSOFTWARE is not defined
#endif

#undef ESS0ESMSOFTWARE_API
#undef ESS0ESMSOFTWAREEXPORT
#undef ESS0ESMSOFTWAREGLOBAL
#undef ESS0ESMSOFTWAREPRIVATE
