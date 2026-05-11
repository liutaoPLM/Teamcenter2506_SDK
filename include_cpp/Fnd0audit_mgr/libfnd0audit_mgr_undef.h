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

#if !defined(LIBFND0AUDIT_MGR) && !defined(IPLIB)
#   error IPLIB or LIBFND0AUDIT_MGR is not defined
#endif

#undef FND0AUDIT_MGR_API
#undef FND0AUDIT_MGREXPORT
#undef FND0AUDIT_MGRGLOBAL
#undef FND0AUDIT_MGRPRIVATE
