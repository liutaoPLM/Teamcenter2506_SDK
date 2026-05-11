/* @<COPYRIGHT> @
==================================================
Copyright 2024.
Siemens Digital Industries Software.
All Rights Reserved.
==================================================
Copyright 2022 Siemens Digital Industries Software */

/**
    @file

    This file contains the declaration for the Dispatch Library  Fnd0attrgroups

*/

#ifndef LIBFND0ATTRGROUPS_EXPORTS_H_INCLUDED
#define LIBFND0ATTRGROUPS_EXPORTS_H_INCLUDED

#ifdef USE_PRAGMA_ONCE
#pragma once
#endif

/* Handwritten code should use FND0ATTRGROUPS_API, not FND0ATTRGROUPSEXPORT */

#define FND0ATTRGROUPS_API FND0ATTRGROUPSEXPORT

#if defined(DEFINE_LIBFND0ATTRGROUPS_EXPORTS)
#   if defined(__lint)
#       define FND0ATTRGROUPSEXPORT       __export(Fnd0attrgroups)
#       define FND0ATTRGROUPSGLOBAL       extern __global(Fnd0attrgroups)
#       define FND0ATTRGROUPSPRIVATE      extern __private(Fnd0attrgroups)
#   elif defined(_WIN32)
#       define FND0ATTRGROUPSEXPORT       __declspec(dllexport)
#       define FND0ATTRGROUPSGLOBAL       extern __declspec(dllexport)
#       define FND0ATTRGROUPSPRIVATE      extern
#   else
#       define FND0ATTRGROUPSEXPORT
#       define FND0ATTRGROUPSGLOBAL       extern
#       define FND0ATTRGROUPSPRIVATE      extern
#   endif
#else
#   if defined(__lint)
#       define FND0ATTRGROUPSEXPORT       __export(Fnd0attrgroups)
#       define FND0ATTRGROUPSGLOBAL       extern __global(Fnd0attrgroups)
#   elif defined(_WIN32) && !defined(WNT_STATIC_LINK)
#       define FND0ATTRGROUPSEXPORT      __declspec(dllimport)
#       define FND0ATTRGROUPSGLOBAL       extern __declspec(dllimport)
#   else
#       define FND0ATTRGROUPSEXPORT
#       define FND0ATTRGROUPSGLOBAL       extern
#   endif
#endif
#endif  /* LIBFND0ATTRGROUPS_EXPORTS_H_INCLUDED */