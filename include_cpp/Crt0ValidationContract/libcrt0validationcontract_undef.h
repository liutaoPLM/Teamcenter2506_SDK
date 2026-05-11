//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software


#include <common/library_indicators.h>

#if !defined(EXPORTLIBRARY)
#   error EXPORTLIBRARY is not defined
#endif

#undef EXPORTLIBRARY

#if !defined(LIBCRT0VALIDATIONCONTRACT) && !defined(IPLIB)
#   error IPLIB or LIBCRT0VALIDATIONCONTRACT is not defined
#endif

#undef CRT0VALIDATIONCONTRACT_API
#undef CRT0VALIDATIONCONTRACTEXPORT
#undef CRT0VALIDATIONCONTRACTGLOBAL
#undef CRT0VALIDATIONCONTRACTPRIVATE
