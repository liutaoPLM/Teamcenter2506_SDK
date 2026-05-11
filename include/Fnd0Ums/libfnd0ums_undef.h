/* @<COPYRIGHT> @
// ==================================================
// Copyright 2023.
// Siemens Product Lifecycle Management Software Inc.
// All Rights Reserved.
// ==================================================
// Copyright 2022 Siemens Digital Industries Software

/*
    File Description:
    The header file that undefines the export symbols for the UMS library
 */

#include <common/library_indicators.h>


#if !defined(EXPORTLIBRARY)
#   error EXPORTLIBRARY is not defined
#endif

#undef EXPORTLIBRARY

#if !defined(IPLIB)
#   error IPLIB is not defined
#endif

#undef FND0UMS_API
#undef UMSEXPORT
#undef UMSGLOBAL
#undef UMSPRIVATE