/*
 Copyright 2022 Siemens Digital Industries Software
 ==================================================
 Copyright 2022.
 Siemens Digital Industries Software.
 All Rights Reserved.
 ==================================================
 Copyright 2022 Siemens Digital Industries Software
*/

#include <common/library_indicators.h>

#if !defined(EXPORTLIBRARY)
#   error EXPORTLIBRARY is not defined
#endif

#undef EXPORTLIBRARY

#if !defined(LIBCB0COLORBOM) && !defined(IPLIB)
#   error IPLIB or LIBCB0COLORBOM is not defined
#endif

#undef CB0COLORBOM_API
#undef CB0COLORBOMEXPORT
#undef CB0COLORBOMGLOBAL
#undef CB0COLORBOMPRIVATE
