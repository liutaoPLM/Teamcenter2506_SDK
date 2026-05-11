/*
   Copyright 2022 Siemens Digital Industries Software
   ==================================================
   Copyright 2023.
   Siemens Digital Industries Software.
   All Rights Reserved.
   ==================================================
   Copyright 2022 Siemens Digital Industries Software
*/


/**
    @file

    The BOM module attempts to present a higher level interface to product structure than the PS module,
    at a level that is useful to the programmer writing a user interface to product structure manipulation.

    This interface might be a Product Structure Editor on a workstation, or on a VT100 or PC,
    equally it might be a report --
    eg a bill of materials on a printer or a file to be exported to some other system.

    Basically the BOM module has the concept of windows onto bills of material,
    which consist of lines containing attributes such as item name, structure revision,
    sequence number or user-defined attributes attached to items, item revisions, BOMViews,
    BOMView revisions and occurrences.

    These windows may have different associated configuration rules, so the bills they display may overlap;
    it is the responsibility of the BOM module to ensure that changes made in one window are
    notified to users of other windows which happen to be displaying the same data.
    (Note that this refers to multiple windows within one session,
    this is not attempting to synchronise two separate sessions even if
    they happen to be displaying windows on the same X server display.)

    The simple user of the BOM module, for example someone who wants to print an exploded bill,
    can write a program along the lines of:
    @code
        create BOM Window,  set a configuration rule on it
        open that window on some assemblGG
        print_bill
    @endcode
    where print_bill is a recursive routine that resembles:
    @code
        print data for current line of bill
        if current line has any child lines
            expand child lines
            for each child line, print_bill.
    @endcode
    The programmer writing a Product Structure Editor can create many BOM windows,
    can register callbacks for notification of changes to BOM lines within those windows and
    can do all the obvious operations on given BOM lines (create, delete, modify, enquire attributes).

    <b>Packing</b>

    There is a flag (which defaults to off) to say whether to pack all lines where possible.
    The user can call pack for any particular line,
    in which case it is collapsed with any matching lines in the same assembly.
    Matching is defined by a user-registered callback function,
    which is defaulted to one that compares IRFs and BVRs and if they match deem the lines to match.
    All lines have a pack count attribute, which will be zero for unpacked lines,
    and non-zero for the pack master line.
    Pack master lines may not be modified. Apart from the pack master line packed lines are not reported.
    If a line is packed it will become the master, and all others in the pack will disappear.
*/

#ifndef BOMLINES_H_INCLUDED
#define BOMLINES_H_INCLUDED

#include <unidefs.h>

#include <bom/libbom_exports.h>

#ifdef __cplusplus
extern "C"
{
#endif

/**
    @ingroup BOM
    @{
*/

/**
    Retrieves the aligned design lines for a set of input lines.<br/>
    For each input BOM Line, the output is a set of aligned lines for that BOM Line.
    When no aligned line is found, @p n_aligned_lines for that index is 0.
    When @p include_all_designs_under_pieceparts is set to @c true, and if the input Bom Line is a Piece Part,
    the structure below the aligned line is returned.
    @returns
    <ul>
    <li>#ITK_ok on success
    <li>#BOM_invalid_tag if any entry in @p bom_lines is not a valid BOM Line.
    </ul>
*/
extern BOM_API int BOM_lines_get_aligned_design_lines(
    int n_bom_lines,                               /**< (I) Number of BOM Lines. */
    const tag_t* bom_lines,                        /**< (I) n_bom_lines The input BOM Lines. */
    logical include_all_designs_under_pieceparts,  /**< (I) Expands the structure of design in case of Piece Part, and adds it to the list of aligned lines for that Piece Part BOM Line. */
    int** n_aligned_lines,                         /**< (OF) n_bom_lines Array of values of the number of aligned lines for each input BOM Line. */
    tag_t*** aligned_lines                         /**< (OF) n_bom_lines Aligned lines for each input bom Line.<br/>This array is not packed, which means that both, the elements and the container need to be freed through a call to #MEM_free. */
);

/** @} */

/**
    Retrieves the aligned part lines for a set of input design lines.<br/>
    For each input BOM Line, the output is a set of aligned lines for that BOM Line.
    When no aligned line is found, @p n_aligned_lines for that index is 0.
    @returns
    <ul>
    <li>#ITK_ok on success
    <li>#BOM_input_is_nulltag if @p target_context is NULLTAG.
    <li>#BOM_invalid_input_target_context_line if Item revision of @p target_context BOM line is not qualified as a Part or Product.
    <li>#BOM_invalid_tag if any entry in @p bom_lines is not a valid BOM Line.
    <li>#BOM_invalid_input_design_line if Item revision of one of the BOM Line in input @p bom_lines is not qualified as a Design.
    </ul>
*/
extern BOM_API int BOM_lines_get_aligned_part_lines(
    int n_bom_lines,              /**< (I) Number of BOM Lines. */
    const tag_t* bom_lines,       /**< (I) n_bom_lines The input BOM Lines. */
    const tag_t target_context,   /**< (I)  Product Top of structure against which alignment needs to be found */
    int** n_aligned_lines,        /**< (OF) n_bom_lines Array of values of the number of aligned lines for each input BOM Line. */
    tag_t*** aligned_lines        /**< (OF) n_bom_lines Aligned lines for each input bom Line.<br/>This array is not packed, which means that both, the elements and the container need to be freed through a call to #MEM_free. */
);

/** @} */


#ifdef __cplusplus
}
#endif
#include <bom/libbom_undef.h>
#endif
