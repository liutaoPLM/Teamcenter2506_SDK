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

#if !defined(LIBPLP0PRODLINEPLAN) && !defined(IPLIB)
#   error IPLIB or LIBPLP0PRODLINEPLAN is not defined
#endif

#undef PLP0PRODLINEPLAN_API
#undef PLP0PRODLINEPLANEXPORT
#undef PLP0PRODLINEPLANGLOBAL
#undef PLP0PRODLINEPLANPRIVATE
