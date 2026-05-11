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

#if !defined(LIBFND0PROPERTYRENDERER) && !defined(IPLIB)
#   error IPLIB or LIBFND0PROPERTYRENDERER is not defined
#endif

#undef FND0PROPERTYRENDERER_API
#undef FND0PROPERTYRENDEREREXPORT
#undef FND0PROPERTYRENDERERGLOBAL
#undef FND0PROPERTYRENDERERPRIVATE
