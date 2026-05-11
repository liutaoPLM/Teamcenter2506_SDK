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

#if !defined(LIBSCM0SCMCC) && !defined(IPLIB)
#   error IPLIB or LIBSCM0SCMCC is not defined
#endif

#undef SCM0SCMCC_API
#undef SCM0SCMCCEXPORT
#undef SCM0SCMCCGLOBAL
#undef SCM0SCMCCPRIVATE
