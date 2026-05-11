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

#if !defined(LIBBHV0BRANCHFOUNDATION) && !defined(IPLIB)
#   error IPLIB or LIBBHV0BRANCHFOUNDATION is not defined
#endif

#undef BHV0BRANCHFOUNDATION_API
#undef BHV0BRANCHFOUNDATIONEXPORT
#undef BHV0BRANCHFOUNDATIONGLOBAL
#undef BHV0BRANCHFOUNDATIONPRIVATE
