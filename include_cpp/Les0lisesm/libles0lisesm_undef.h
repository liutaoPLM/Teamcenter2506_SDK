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

#if !defined(LIBLES0LISESM) && !defined(IPLIB)
#   error IPLIB or LIBLES0LISESM is not defined
#endif

#undef LES0LISESM_API
#undef LES0LISESMEXPORT
#undef LES0LISESMGLOBAL
#undef LES0LISESMPRIVATE
