/*==============================================================================
                Copyright (c) 2003-2005 UGS Corporation
                   Unpublished - All Rights Reserved
 ==============================================================================*/

/*  */

#ifndef TEAMCENTER__AIE_EXPORT_PATH_SERVICE
#define TEAMCENTER__AIE_EXPORT_PATH_SERVICE

#include <unidefs.h>

#include <aie/aie_types.h>
#include <aie/libaie_exports.h>

/**
    @defgroup AIE Application Integration Environment
    @ingroup TC
    In order to hide the implementation of Export Path Service from other components,
    the following ITK interface is provided.<br/>
    All software must use the following API to find relative export path.

    <b>AIE_eps</b>

    This module is called Export Path Service, which comes under Application Integration Environment.<br/>
    The module comprises of all the generic interfaces that can be utilized for any third party integration.<br/>
    The following are public interfaces.

    @{
*/

/**
    Retrieves the absolute file spec after concatenation of connection directory name,
    relative file path and file name.<br/>
    If the absolute file spec exceeds #AIE_connection_filename_size_c characters, the function will give error.
*/
extern int AIE_eps_ask_absolute_path(
    tag_t connection_id,                               /**< (I) The connection ID */
    tag_t file_tag,                                    /**< (I) The Teamcenter Engineering file */
    const char* file_name,                             /**< (I) Name of the file as to be exported
                                                                (this could be different from i-Man file name due to
                                                                the use of renaming service) */
    char file_spec[AIE_connection_filename_size_c+1]  /**< (O) Absolute file spec that includes connection export directory,
                                                                relative export path, and the name of the exported file. */
    );

/**
    Retrieves the directory path for writing the IXF file spec.<br/>
    If the preference AIE_IXF_DIRECTORY is set to "YES", this function concatenates the absolute file
    with ".iman" to output the IXF file spec.<br/>
    If the IFX file spec exceeds #AIE_connection_filename_size_c characters, the function will give error.
*/
extern int AIE_eps_ask_ixf_path(
    tag_t       connection_id,                                  /**< (I) Tag of connection ID */
    const char* absolute_file_spec,                             /**< (I) Absolute export path of file */
    char        ixf_file_spec[AIE_connection_filename_size_c+1] /**< (O) IXF export path of file */
    );

/** @} */

#include <aie/libaie_undef.h>
#endif
