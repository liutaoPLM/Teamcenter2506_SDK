//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2012.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software


#include <common/library_indicators.h>

#if !defined(EXPORTLIBRARY)
#   error EXPORTLIBRARY is not defined
#endif

#undef EXPORTLIBRARY

#if !defined(LIBSCP0SUBSCMPL) && !defined(IPLIB)
#   error IPLIB orLIBSCP0SUBSCMPL is not defined
#endif

#undef SCP0SUBSCMPL_API
#undef SCP0SUBSCMPLEXPORT
#undef SCP0SUBSCMPLGLOBAL
#undef SCP0SUBSCMPLPRIVATE
