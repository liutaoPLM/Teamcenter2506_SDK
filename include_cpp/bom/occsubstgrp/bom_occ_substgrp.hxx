/* Copyright 2022 Siemens Digital Industries Software
 ==================================================
 Copyright 2024.
 Siemens Digital Industries Software.
 All Rights Reserved.
 ==================================================
 Copyright 2022 Siemens Digital Industries Software
*/

#ifndef TEAMCENTER__BOMSUBSTGRP_HXX
#define TEAMCENTER__BOMSUBSTGRP_HXX

#include <unidefs.h>
#include <string>
#include <vector>

#include <common/tcdefs.h>

#include <bom/libbom_exports.h>

namespace Teamcenter
{
    struct SubstituteSetMappingInfo;
    struct SubstGrpUpdateInfo;
    struct SubstGrpErrorInfo;
}

/**
Represents the mapping information between primary BOM lines and substitute BOM lines within a specific substitute set.
*/
struct BOM_API Teamcenter::SubstituteSetMappingInfo
{
    tag_t substSet{ NULLTAG };
    std::vector<tag_t> primaryBomLines;    /**< Parallel vector of tags representing the primary BOM lines in the substitute set. */
    std::vector<tag_t> substituteBomLines; /**< Parallel vector of tags representing the substitute BOM lines corresponding to the primary lines. */
};

/**
Represents error information for a failed object, including its index, associated error codes, and error messages.
*/
struct BOM_API Teamcenter::SubstGrpErrorInfo
{
    int objectIndex{ 0 };                /**< index of failed object starting from 0 */
    std::vector<int> allErrCodes;        /**< Error codes */
    std::vector<std::string> allErrMsgs; /**< Error messages */
};

/**
Represents information for updating a Substitute Group. The sizes of substSets and setIds must match.
*/
struct BOM_API Teamcenter::SubstGrpUpdateInfo
{
    tag_t subGrp{ NULLTAG };         /**< Substitute Group. Mandatory field. */
    tag_t parentBOMLine{ NULLTAG };  /**< Parent BOMLine. Mandatory field. */
    std::string grpId;
    std::string grpName;
    std::vector<tag_t> substSets;    /**< Size of this should be eqaul to setIds */
    std::vector<std::string> setIds; /**< Size of this should be eqaul to substSets */
};

#ifdef __cplusplus
extern "C"
{
#endif

    /**
    Creates a mapping between primaryLines and substituteLines for given substitute set
    For the operation to be successful:
        1. The subst_group object should be already locked.
        2. The substitute set must already exist in the substitute group.
    @returns
    <ul>
    <li>#ITK_ok on success
    <li>#PS_occ_substitute_group_not_locked if @p substitute group is not locked
    <li>#PS_occ_substitute_group_invalid_primary_occ_type if @p substitute bom lines are invalid
    </ul>
    */
    extern BOM_API int BOM_occ_substgrp_create_mappings(
        tag_t substGrp,                                                        /**< (I) Occurrence Substitute group */
        const std::vector<Teamcenter::SubstituteSetMappingInfo>& mappingInputs /**< (I) Mapping input */
    );

    /**
    Deletes all the mappings for input substitute set and substitute lines
    For the operation to be successful:
        1. The subst_group object should be already locked.
        2. Input lines should be substitute lines
        3. The substitute set must already exist in the substitute group.
    @returns
    <ul>
    <li>#ITK_ok on success
    <li>#PS_occ_substitute_group_not_locked if @p substitute group is not locked
    <li>#PS_occ_substitute_group_invalid_primary_occ_type if @p substitute bom lines are invalid
    </ul>
    */
    extern BOM_API int BOM_occ_substgrp_delete_mappings(
        tag_t substGrp,                                                        /**(I) Occurrence Substitute Group*/
        const std::vector<Teamcenter::SubstituteSetMappingInfo>& mappingInputs /**(I) Mapping input*/
    );

    /**
    Retrieves the mappings belonging to input substitue lines and substitute set
    Mapped primary lines are populated in the same order as the order of input substitute lines.
    @returns
    <ul>
    <li>#ITK_ok on success
    </ul>
    */
    extern BOM_API int BOM_occ_substgrp_get_mapping_info(
        tag_t parentBomLine,                                      /**(I) Parent BOM line of substitute lines whose mapped primary lines are wanted*/
        tag_t substSet,                                           /**(I) Substitute set since substitute line can be present in multiple sets*/
        const std::vector<tag_t>& substituteLines,                /**(I) substitute BOM lines */
        std::vector<std::vector<tag_t>>& primaryLines             /**(O) Primary lines parallel to input substitute BOM lines*/
    );

    /**
    Updates the group ID, Name for SubstituteGroup and the set ID for SubstituteGroupSet based on the provided information.
    It returns partial errors in the following scenarios:
        1. Invalid input tag - BOM_invalid_tag
        2. Non-unique Substitute Group ID across the site - POM_inst_violates_unique
        3. Non-unique Substitute Group Name within BVR - BOM_invalid_data
        4. Non-unique Substitute Set ID within the Substitute Group - BOM_invalid_data
        5. Substitute Set does not belong to the specified Substitute Group - BOM_invalid_data
    @returns
    <ul>
    <li>#ITK_ok on success
    </ul>
    */
    extern BOM_API int BOM_update_subgrp_subgrpset_id(
        const std::vector<Teamcenter::SubstGrpUpdateInfo>& subtGrpInfos, /**< (I) contains group ID, Name of SubstituteGroup and set ID of SubstituteGroupSet*/
        std::vector<Teamcenter::SubstGrpErrorInfo>& allSubstGrpErrorInfos /**<(0) Error information of Substitute group including index,error codes and mesages for failed object*/
    );

    /**
    Sets the substitute occurrence of the Occurrence Substitute Group as primary.
    To the operation to be successful
       1. The substituteBomLines should contains valid Substitute BOM lines.
       2. Each entry in substituteBomLines should contain list of Substitute BOM lines from same Substitute Set.
       3. Substitute BOM lines should not be referred in any other Substitute Set of same or different Occurrence Substitute Group.
    This ITK is taking care of locking and saving of the PSBOMViewRevision and Fnd0AbstractOccSubstGroup objects.
    @returns
    <ul>
    <li>#ITK_ok on success
    <li>#PS_occ_subst_group_set_as_primary_failed on partial failure
    <li>#PS_occ_substitute_group_invalid_substitute_occ_type if @p substituteBomLines contains invalid or non-Substitute BOM lines
    <li>#PS_occ_substitute_group_invalid_occ if @p substituteBomLines are BOM lines whose occurrences does not belong to the Occurrence Substitute Group.
    <li>#PS_primary_occ_referred_in_another_occ_subset_grp if primary occurrence is referred in another Occurrence Substitute Group
    <li>#PS_subst_occ_referred_in_another_subst_set_of_same_or_different_group if substitute occurrence is referred in another substitute set of same or different Occurrence Substitute Group
    </ul>
*/
    extern BOM_API int BOM_occ_substgrp_make_substitute_set_as_primary(
        const std::vector< std::vector<tag_t> >& substituteBomLines, /**< (I) Substitute BOM lines per Substitute Set. */
        std::vector<Teamcenter::SubstGrpErrorInfo>& errorInfos /**(0) Error information of Substitute group including index,error codes and mesages for failed object*/
    );

    /**
    API will either create or update a substitute group/sets given the primary and substitute lines.
    For the operation to be successful:
       1. Given primary line should not have Fnd0Substitute as occ_type.
       2. All given substitute lines should have Fnd0Substitute as occ_type and should not belong to a substitute group.
       3. BVR object shoud be locked for create or update usecases.
       4. For update usecases, the subst_group object should be already locked.
       5. [Optional Input]: SubstituteGroup cloneStableID can be passed in during substituteGroup creation and updation.
    The caller must save the BOM window to commit the change into the database.
    @returns
    <ul>
    <li>#ITK_ok on success
    <li>#PS_occ_subst_grp_many_to_many_mode_not_supported if @p  Substitute Group mode is not one-to-one.
    <li>#PS_occ_substitute_group_invalid_substitute_occ_type if @p  substituteLines is not type of Fnd0Substitute occ type.
    <li>#PS_occ_substitute_group_already_present_on_occurrence if @p  given substitute line is already a part of a substitute group.
    <li>#PS_occ_subst_grp_given_occ_is_not_primary if @p occurrence type of given primary line is substitute.
    <li>#BOM_invalid_tag if @p given primary line is invalid.
    <li>#PS_occ_subst_grp_invalid_stable_id if @p copy stable id invalid.
    </ul>
    */
    extern BOM_API int BOM_occ_substgrp_create_or_update_subgrp( tag_t primaryLine, const std::vector<tag_t>& substituteLines, const std::string& substGrpCSID = "" );

#ifdef __cplusplus
}
#endif

#include <bom/libbom_undef.h>

#endif // TEAMCENTER__BOMSUBSTGRP_HXX
