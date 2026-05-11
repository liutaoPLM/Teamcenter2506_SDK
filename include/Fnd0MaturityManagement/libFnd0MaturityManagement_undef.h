/*
    Copyright 2022 Siemens Digital Industries Software
    ==================================================
    Copyright 2021.
    Siemens Product Lifecycle Management Software Inc.
    All Rights Reserved.
    ==================================================
    Copyright 2022 Siemens Digital Industries Software
*/

/**

    @libFnd0MaturityManagement_undef.h
    undefines for the Maturity management library

**/

#include <common/library_indicators.h>


#if !defined(EXPORTLIBRARY)
#   error EXPORTLIBRARY is not defined
#endif

#undef EXPORTLIBRARY

#if !defined(IPLIB)
#   error IPLIB is not defined
#endif

#undef MATURITYMANAGEMENT_API
#undef MATURITYMANAGEMENTEXPORT
#undef MATURITYMANAGEMENTGLOBAL
#undef MATURITYMANAGEMENTPRIVATE

