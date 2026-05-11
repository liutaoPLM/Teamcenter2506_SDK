
/*Copyright 2022 Siemens Digital Industries Software
==================================================
Copyright $2022.
Siemens Product Lifecycle Management Software Inc.
All Rights Reserved.
==================================================
Copyright 2022 Siemens Digital Industries Software*/


/*=============================================================================

===============================================================================
File Description:

    The header file that undefines the export symbols for the
    USER_EXITS library

===============================================================================
Date          Name                   Description

$HISTORY$
=============================================================================*/

#include <common/library_indicators.h>

#if !defined(EXPORTLIBRARY)
#   error EXPORTLIBRARY is not defined
#endif


#undef EXPORTLIBRARY

#if !defined(LIBMROCORE) && !defined(IPLIB)
#   error IPLIB or LIBMROCORE is not defined
#endif

#undef MROCORE_API
#undef MROCOREEXPORT
#undef MROCOREGLOBAL
#undef MROCOREPRIVATE
