//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 

    This file contains the declaration for the Dispatch Library  Nfc0nonfunctionalchange

*/

#include <common/library_indicators.h>

#ifdef EXPORTLIBRARY
#define EXPORTLIBRARY something else
#error ExportLibrary was already defined
#endif

#define EXPORTLIBRARY            libNfc0nonfunctionalchange

#if !defined(LIBNFC0NONFUNCTIONALCHANGE) && !defined(IPLIB)
#   error IPLIB or LIBNFC0NONFUNCTIONALCHANGE is not defined
#endif

/* Handwritten code should use NFC0NONFUNCTIONALCHANGE_API, not NFC0NONFUNCTIONALCHANGEEXPORT */

#define NFC0NONFUNCTIONALCHANGE_API NFC0NONFUNCTIONALCHANGEEXPORT

#if IPLIB==libNfc0nonfunctionalchange || defined(DEFINE_LIBNFC0NONFUNCTIONALCHANGE_EXPORTS)
#   if defined(__lint)
#       define NFC0NONFUNCTIONALCHANGEEXPORT       __export(Nfc0nonfunctionalchange)
#       define NFC0NONFUNCTIONALCHANGEGLOBAL       extern __global(Nfc0nonfunctionalchange)
#       define NFC0NONFUNCTIONALCHANGEPRIVATE      extern __private(Nfc0nonfunctionalchange)
#   elif defined(_WIN32)
#       define NFC0NONFUNCTIONALCHANGEEXPORT       __declspec(dllexport)
#       define NFC0NONFUNCTIONALCHANGEGLOBAL       extern __declspec(dllexport)
#       define NFC0NONFUNCTIONALCHANGEPRIVATE      extern
#   else
#       define NFC0NONFUNCTIONALCHANGEEXPORT
#       define NFC0NONFUNCTIONALCHANGEGLOBAL       extern
#       define NFC0NONFUNCTIONALCHANGEPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define NFC0NONFUNCTIONALCHANGEEXPORT       __export(Nfc0nonfunctionalchange)
#       define NFC0NONFUNCTIONALCHANGEGLOBAL       extern __global(Nfc0nonfunctionalchange)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define NFC0NONFUNCTIONALCHANGEEXPORT      __declspec(dllimport)
#       define NFC0NONFUNCTIONALCHANGEGLOBAL       extern __declspec(dllimport)
#   else
#       define NFC0NONFUNCTIONALCHANGEEXPORT
#       define NFC0NONFUNCTIONALCHANGEGLOBAL       extern
#   endif
#endif
