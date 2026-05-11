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

#if !defined(LIBFORM) && !defined(IPLIB)
#   error IPLIB or LIBFORM is not defined
#endif

#undef FORM_API
#undef FORMEXPORT
#undef FORMGLOBAL
#undef FORMPRIVATE
