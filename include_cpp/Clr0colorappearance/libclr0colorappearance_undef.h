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

#if !defined(LIBCLR0COLORAPPEARANCE) && !defined(IPLIB)
#   error IPLIB or LIBCLR0COLORAPPEARANCE is not defined
#endif

#undef CLR0COLORAPPEARANCE_API
#undef CLR0COLORAPPEARANCEEXPORT
#undef CLR0COLORAPPEARANCEGLOBAL
#undef CLR0COLORAPPEARANCEPRIVATE
