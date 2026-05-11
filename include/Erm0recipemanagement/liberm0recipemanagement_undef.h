/*
    Copyright 2022 Siemens Digital Industries Software
    ==================================================
    Copyright 2024.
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

#if !defined(LIBMBC0MFGBVRCORE) && !defined(IPLIB)
#   error IPLIB or LIBERM0RECIPEMANAGEMENT is not defined
#endif

#undef ERM0RECIPEMANAGEMENT_API
#undef ERM0RECIPEMANAGEMENTEXPORT
#undef ERM0RECIPEMANAGEMENTGLOBAL
#undef ERM0RECIPEMANAGEMENTPRIVATE