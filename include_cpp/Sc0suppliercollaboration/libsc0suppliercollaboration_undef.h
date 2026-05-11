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

#if !defined(LIBSC0SUPPLIERCOLLABORATION) && !defined(IPLIB)
#   error IPLIB or LIBSC0SUPPLIERCOLLABORATION is not defined
#endif

#undef SC0SUPPLIERCOLLABORATION_API
#undef SC0SUPPLIERCOLLABORATIONEXPORT
#undef SC0SUPPLIERCOLLABORATIONGLOBAL
#undef SC0SUPPLIERCOLLABORATIONPRIVATE
