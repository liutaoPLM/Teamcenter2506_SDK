/*
Copyright 2022 Siemens Digital Industries Software
==================================================
Copyright 2020.
Siemens Product Lifecycle Management Software Inc.
All Rights Reserved.
==================================================
Copyright 2022 Siemens Digital Industries Software
*/

/**
@file

Contains declarations of the publish APIs of Product Master Automation.
*/

#ifndef PMA0_AUTOMATION_H
#define PMA0_AUTOMATION_H

#include <unidefs.h>

#include <Pma0automation/libpma0automation_exports.h>

/**
@defgroup PMA0AUTOMATION Product Master Automation
<br/>This module contains the declaration of APIs used during generation/updation of Engineering BOM from Design BOM and vice-versa.
<br/>The term "Source" refers to the input structure and "Target" refers to the output structure.
<br/>ex. For generating Engineerig BOM from a Design BOM, Design BOM is the source structure and Engineering BOM is the target structure.

<br/>This process involves creating target items and target structure.
<br/>While generating a target Item corresponding to a source Item, Find or Create of target item is performed.
<ul>
<li>If the target item is found, the same is used n the target structure
<li>If the target item is NOT found, a new target item is created.
</ul>
<br/>The OOTB find logic is based on Part Design alignment
<br/>The OOTB create logic uses the prefix/suffix specified in the preferences @c Pma0_EBOM_Prefix_Suffix
<br/>and @c Pma0_DBOM_Prefix_Suffix to set @c item_id, @c object_name properties on target Item CreateInput.
<br/>In addition, @c object_desc property is copied on the target Item CreateInput.
<br/>
<br/>The above OOTB Find or create logic is customizable using following 2 User Exits.
<ul>
<li>@c BMF_Pma0_find_target_items_for_sources -
<br/>User Exit for customizing the target Item Find behavior.
<li>@c BMF_Pma0_populate_target_item_creI_for_sources -
<br/>User Exit for customizing the target Item Create behavior.
</ul>
<br/>These User Exits are invoked from both the ITKs - #PMA0_generate_engineering_bom, #PMA0_generate_design_bom.
<br/>
<br/>For more details about Find or Create customization follow the below documentation.

<br/><b>Find:</b>
<ul>
<li>When this User Exit is not overridden, system finds the target ITEMs based on Part-Design alignment.
<li>This User Exit should be overridden for custom ITEM types when an existing ITEM need to be re-used using business logic other than Part-Design alignment.

@note To override the User Exit, attach the extension to BO operation BMF_Pma0_find_target_items_for_sources on source Item.
        The arguments of the extension should exactly match the arguments of this User Exit.

<li>The output map should contain only the valid target ITEMs found against sources. Sources for which target is NOT found should NOT be returned in output map.
</ul>

@code
int CustomPartType::Custom_find_parts( METHOD_message_t *, va_list args )
{
    int iFail = ITK_ok;
    try
    {
        va_list  largs;
        va_copy(largs, args);

        const tag_t pSrcDesignType = static_cast<const tag_t>(va_arg(largs, void *));

        //In this example, we want the custom find logic to be executed for Designs of type "CustomDesign"
        scoped_smptr<char> srcDesignTypeName;
        rs = TCTYPE_ask_name2(pSrcDesignType, &srcDesignTypeName);
        if (std::string(srcDesignTypeName.getString()) != "CustomDesign")
        {
            //Following error must be added to error stack and returned,
            //when we do not want to proceed with the custom logic.
            int ifail = PMA0AUTOMATION_user_exit_skip_execution;
            ERROR_store(ERROR_severity_error, ifail);
            return ifail;
        }

        const std::vector<tag_t> * pSrcDesignLines = static_cast<const std::vector<tag_t>*>( va_arg( largs, void * ) );
        std::map<tag_t, tag_t > * pSrcDsgnLineToFoundPart = static_cast<std::map<tag_t, tag_t> *>( va_arg( largs, void * ) );
        va_end( largs );
        for( auto srcLine : *pSrcDesignLines )
        {
            tag_t foundPart = NULLTAG;
            //Custom find logic based on srcLine
            if( found )
            {
                ( *pSrcDsgnLineToFoundPart ).insert( { srcLine,foundPart } );
            }
        }
    }
}
@endcode








<br/><b>Create:</b>
<ul>
<li>When the User Exit is not overridden, system creates the target ITEMs using default createInput.
<li>This User Exit should be overridden for custom ITEM types when the custom ITEM type has mandatory properties to be populated from @p source_lines.

@note To override the User Exit, attach the extension to BO operation BMF_Pma0_find_target_items_for_sources on source Item.
        The arguments of the extension should exactly match the arguments of this User Exit.

<li>The output map contains the target item createInputs against sources. All the input sources should have a corresponding target createInput.
</ul>
@code
int CustomPartType::Custom_populate_creI_for_parts( METHOD_message_t *, va_list args )
{
    int iFail = ITK_ok;
    try
    {
        va_list  largs;
        va_copy( largs, args );

        const tag_t pSrcDesignType = static_cast<const tag_t>(va_arg(largs, void *));

        //In this example, we want the custom find logic to be executed for Designs of type "CustomDesign"
        scoped_smptr<char> srcDesignTypeName;
        rs = TCTYPE_ask_name2(pSrcDesignType, &srcDesignTypeName);
        if (std::string(srcDesignTypeName.getString()) != "CustomDesign")
        {
            //Following error must be added to error stack and returned,
            //when we do not want to proceed with the custom logic.
            int ifail = PMA0AUTOMATION_user_exit_skip_execution;
            ERROR_store(ERROR_severity_error, ifail);
            return ifail;
        }
        const std::vector<tag_t> * pSrcDesignLines = static_cast<const std::vector<tag_t>*>( va_arg( largs, void * ) );
        std::map<tag_t, tag_t > * pSrcDsgnLineToPartCreI = static_cast<std::map<tag_t, tag_t> *>( va_arg( largs, void * ) );
        va_end( largs );

        for( auto srcLine : *pSrcDesignLines )
        {
            tag_t partCreInput = NULLTAG;
            //populate createInput of the target type for mandatory properties to be derived from srcLine
            //To set the Assembly Indicator property on the Part, populate the createInput for the Pma0PartAttrs form BO and
            //set the pma0AssemblyIndicator property to the desired value.
            //Include the Pma0PartAttrs form createInput in the target Part's createInput.
            ( *pSrcDsgnLineToPartCreI ).insert( { srcLine,partCreInput } );
        }

        //Once the Assembly indicator property is set, the preference Pma0_Is_AssemblyIndicator_Set_In_UE should be set to "true"
        //The "true" value of the preference indicates the system to not set the Assembly Indicator property.
        //If the User Exit is not modifying the Assembly indicator property, do not modify the pereference value.
        //The preference does not exist OOTB. It has to be created before setting the value.
        if (NOT_OK == Preferences::checkPreferenceExistence("Pma0_Is_AssemblyIndicator_Set_In_UE"))
        {
            PREF_preference_object_t prefObj;
            prefObj.numberOfContexts = 0;
            prefObj.contextValues = 0;
            prefObj.preferenceDefinition.preferenceName = const_cast <char*> ("Pma0_Is_AssemblyIndicator_Set_In_UE");
            prefObj.preferenceDefinition.preferenceCategory = "General";
            prefObj.preferenceDefinition.preferenceDescription = "Indicates to the system if the Assembly Incicator property on the Part has been set by an User Exit.";
            prefObj.preferenceDefinition.preferenceScope = TC_preference_user;
            prefObj.preferenceDefinition.preferenceType = PREF_preference_logical;
            prefObj.preferenceDefinition.isArray = false;
            prefObj.preferenceDefinition.isDisabled = false;
            Preferences::createPreference(TC_preference_user, prefObj);
        }
        logical prefValue = true;
        Preferences::setValueOf("Pma0_Is_AssemblyIndicator_Set_In_UE", &prefValue);
    }
}
@endcode
@{
*/

#ifdef __cplusplus
extern "C"
{
#endif

    /**
        Generates an Engineering BOM structure corresponding to the input design sources.
        @note The following preferences must be appropriately set prior to calling this ITK:
        <ul>
        <li>@c Pma0_EBOM_Prefix_Suffix
        <li>@c Pma0_DBOM_skip_node_conditions
        <li>@c Pma0_DBOM_skip_occurrence_conditions
        <li>@c Pma0_Part_Design_Type
        <li>@c Pma0_EBOMRoot_DBOMRoot_Type
        <li>@c Pma0_ChildItemType_RevOccType
        </ul>

        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#PF_INVALID if value provided for the preference @c Pma0_EBOM_Prefix_Suffix, @c Pma0_EBOM_skip_node_conditions, @c Pma0_DBOM_skip_occurrence_conditions, @c Pma0_Part_Design_Type, @c Pma0_EBOMRoot_DBOMRoot_Type, @c Pma0_ChildItemType_RevOccType  is invalid.
        <li>#PMA0AUTOMATION_input_root_skipped if the Engineering BOM structure cannot be generated for the input @p dbom_source, because it is configured to be skipped (through preference @c Pma0_skip_node_conditions) and it does not contain any unskipped parent.
        <li>#PMA0AUTOMATION_invalid_part_or_design if the Part object for source object Design  @p dbom_sources was not created because it is not a valid type. The supported type is Design.
        <li>#PMA0AUTOMATION_no_item_rev if the Engineering BOM top line is unconfigured.
        <li>#AOM_inst_read_protected if there is no read access or revision not configured on topline
        <li>#AOM_inst_write_protected if current logged in user have no write access on target BOM Line in drag drop.
        <li>#PMA0AUTOMATION_nodes_not_processed if the engineering node creation fails or if the engineering node and design node linking/alignment fails.
        <li>#PMA0AUTOMATION_invalid_source_selection if the root design node is drag-dropped which is a representation of product.
        <li>#PMA0AUTOMATION_target_node_skipped if the root target node is configured to be skipped.
        </ul>
    */
    extern PMA0AUTOMATION_API int PMA0_generate_engineering_bom(
        tag_t          dbom_source,              /**< (I) Design BOM source BOMLine */
        logical        is_part_ebom,             /**< (I) Specifies whether to create a Engineering BOM root item as part or product. It is required when @p ebom_target is #NULLTAG. */
        tag_t*         ebom_target               /**< (O)Top line of the generated engineering BOM.*/
    );

    /**
        Generates a Design BOM structure corresponding to the input part sources.
        @note The following preferences must be appropriately set prior to calling this ITK:
        <ul>
        <li>@c Pma0_DBOM_Prefix_Suffix
        <li>@c Pma0_EBOM_skip_node_conditions
        <li>@c Pma0_EBOM_skip_occurrence_conditions
        <li>@c Pma0_Part_Design_Type
        <li>@c Pma0_EBOMRoot_DBOMRoot_Type
        </ul>

        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#PF_INVALID if value provided for the preference @c Pma0_DBOM_Prefix_Suffix, @c Pma0_DBOM_skip_node_conditions, @c Pma0_EBOM_skip_occurrence_conditions, @c Pma0_Part_Design_Type, @c Pma0_EBOMRoot_DBOMRoot_Type, @c Pma0_ChildItemType_RevOccType is invalid.
        <li>#PMA0AUTOMATION_input_root_skipped if the Design BOM structure cannot be generated for the input @p ebom_source, because it is configured to be skipped (through preference @c Pma0_skip_node_conditions) and it does not contain any unskipped parent.
        <li>#PMA0AUTOMATION_invalid_part_or_design if the Design object for source object Part was not created because it is not a valid type. The supported type is Part.
        <li>#PMA0AUTOMATION_no_item_rev if the Design BOM top line is unconfigured.
        <li>#AOM_inst_read_protected if there is no read access or revision not configured on topline
        <li>#AOM_inst_write_protected if current logged in user have no write access on target BOM Line in drag drop.
        <li>#PMA0AUTOMATION_nodes_not_processed if the design node creation fails or if the engineering node and design node linking/alignment fails.
        <li>#PMA0AUTOMATION_invalid_source_selection if the product is drag-dropped on a design node.
        <li>#PMA0AUTOMATION_target_node_skipped if the root target node is configured to be skipped.
        </ul>
    */
    extern PMA0AUTOMATION_API int PMA0_generate_design_bom(
        tag_t          ebom_source,             /**< (I) Engineering BOM source BOMLine */
        tag_t*         dbom_target              /**< (O)Top line of the generated design BOM.*/
    );

    /**
        Updates the engineering BOM structure linked to the design BOM structure starting from a given design top line.
        <br/>The engineering structure is updated as per the default action specified on the design BOMLine property @c pma0UpdateAction.
        @note The following preferences must be appropriately set prior to calling this ITK:
        <ul>
        <li>@c Pma0_EBOM_Prefix_Suffix
        <li>@c Pma0_DBOM_skip_node_conditions
        <li>@c Pma0_DBOM_skip_occurrence_conditions
        <li>@c Pma0_Part_Design_Type
        <li>@c Pma0_EBOMRoot_DBOMRoot_Type
        <li>@c Pma0_ChildItemType_RevOccType
        </ul>

        @returns
        <ul>
        <li>#ITK_ok on success
        <li>#PF_INVALID if value provided for the preference @c Pma0_DBOM_Prefix_Suffix, @c Pma0_DBOM_skip_node_conditions, @c Pma0_Part_Design_Type, @c Pma0_EBOMRoot_DBOMRoot_Type, @c Pma0_ChildItemType_RevOccType is invalid.
        <li>#PMA0AUTOMATION_input_root_skipped if the Engineering BOM structure cannot be updated for the input @p dbom_source, because it is configured to be skipped (through preference @c Pma0_skip_node_conditions) and it does not contain any unskipped parent.
        <li>#PMA0AUTOMATION_no_item_rev if the Design BOM top line is unconfigured.
        <li>#PMA0AUTOMATION_invalid_part_or_design if the Part object for source object Design  @p dbom_source was not created because it is not a valid type. The supported type is Design.
        <li>#AOM_inst_read_protected if there is no read access or revision not configured on topline
        <li>#AOM_inst_write_protected if current logged in user have no write access on Engineering BOM Line.
        <li>Possibly other errors.
        </ul>
    */
    extern PMA0AUTOMATION_API int PMA0_update_engineering_bom(
        tag_t             dbom_source,                    /**< (I) Top BOMLine of design BOM structure.*/
        tag_t*            ebom_updated_target             /**< (O) Top BOMLine in updated engineering BOM structure*/
    );


    /**
        Updates the design BOM structure linked to the engineering BOM structure starting from a given engineering top line.
        <br/>The design structure is updated as per the default action specified on the engineering BOMLine property @c pma0UpdateAction.
        @note The following preferences must be appropriately set prior to calling this ITK:
        <ul>
        <li>@c Pma0_DBOM_Prefix_Suffix
        <li>@c Pma0_EBOM_skip_node_conditions
        <li>@c Pma0_EBOM_skip_occurrence_conditions
        <li>@c Pma0_Part_Design_Type
        <li>@c Pma0_EBOMRoot_DBOMRoot_Type
        </ul>

        @returns
        <ul>
        <li>#ITK_ok on success
        <li>#PF_INVALID if value provided for the preference @c Pma0_DBOM_Prefix_Suffix, @c Pma0_DBOM_skip_node_conditions, @c Pma0_Part_Design_Type, @c Pma0_EBOMRoot_DBOMRoot_Type, @c Pma0_ChildItemType_RevOccType is invalid.
        <li>#PMA0AUTOMATION_input_root_skipped if the Design BOM structure cannot be updated for the input @p ebom_source, because it is configured to be skipped (through preference @c Pma0_skip_node_conditions) and it does not contain any unskipped parent.
        <li>#PMA0AUTOMATION_no_item_rev if the Engineering BOM top line is unconfigured.
        <li>#PMA0AUTOMATION_invalid_part_or_design if the Design object for source object Part @p dbom_source was not created because it is not a valid type. The supported type is Part.
        <li>#AOM_inst_read_protected if there is no read access or revision not configured on topline
        <li>#AOM_inst_write_protected if current logged in user have no write access on Design BOM Line.
        <li>Possibly other errors.
        </ul>
    */
    extern PMA0AUTOMATION_API int PMA0_update_design_bom(
        tag_t ebom_source, /**< (I) Top BOMLine of engineering BOM structure.*/
        tag_t* dbom_updated_target /**< (O) Top BOMLine in updated design BOM structure*/
    );

    /**
        Carries occurrence alignments in context of @p old_design_context_rev and @p part_context_rev to @p new_design_context_rev.
        @note If @p old_design_context_rev is #NULLTAG, the old design context revision is retrieved from TC_primary_representation relation of @p part_context_rev
        @returns
        <ul>
        <li>#ITK_ok on success
        <li>#PS_entcba_invalid_design if @p old_design_context_rev is not a #NULLTAG and invalid .
        <li>#PS_entcba_invalid_design if @p new_design_context_rev is invalid or #NULLTAG.
        <li>#PS_entcba_invalid_part if @p part_context_rev is invalid or #NULLTAG.
        <li>#PS_entcba_item_different_for_revs if @p old_design_context_rev and @p new_design_context_rev do not belong to same item.
        <li>Possibly other errors
        </ul>
    */
    extern PMA0AUTOMATION_API int PMA0_sync_occ_alignments_for_new_design_context_rev(
        int n_contexts,                             /**< (I) Number of contexts from which alignments to be synced. */
        const tag_t* old_design_context_revs,       /**< (I) n_contexts list of old design context item revisions from which alignments to be synced.
                                                             If #NULLTAG, old design context item revision is obtained from TC_primary_representation relation of @p part_context_rev */
        const tag_t* new_design_context_revs,       /**< (I) n_contexts list of new design context item revisions to which alignments to be synced. */
        const tag_t* part_context_revs              /**< (I) n_contexts list of part context item revisions for alignments */
    );


    struct PMA0_sync_occ_alignments_input_s
    {
        tag_t old_design_context_rev;               /**< (I) Old design context revision from which alignments to be synced.
                                                                 If #NULLTAG, old design context revision is obtained from TC_primary_representation relation of @p part_context_rev */
        tag_t new_design_context_rev;               /**< (I) New design context revision to which alignments to be synced. */
        tag_t part_context_rev;                     /**< (I) Part context revisions for alignments */
        unsigned int n_revised_skip_design_rev;     /**< (I) Number of design revisions under which the alignments needs to be updated, where Part Required property on design revision is set to FALSE. This can be 0 */
        tag_t* revised_skip_design_rev;             /**< (I) n_revised_skip_design_rev list of design revisions under which the alignments to be updated. This can be NULL. These will be used to update context path as well. */
    };
    /**
        Carries occurrence alignments in context of @p old_design_context_rev and @p part_context_rev to @p new_design_context_rev.
        This ITK will also creates TC_primary_representation between @part_context_rev and @new_design_context_rev.
        Skip design revisions in Source Context Path of publish link objects are updated using @revision_rule.
        @note If @p old_design_context_rev is #NULLTAG, the old design context revision is retrieved from TC_primary_representation relation of @p part_context_rev
        @note @old_design_context_rev can be same as @p new_design_context_rev. In this case, only skip design revisions in Source Context Path of publish link object are updated.
        @note If @revised_skip_design_rev is specified, only those Publish links will be updated where earlier revision of @revised_skip_design_rev is present in the Source Context Path of publish link.
        @returns
        <ul>
        <li>#ITK_ok on success
        <li>#PS_entcba_invalid_design if @p old_design_context_rev is not a #NULLTAG and invalid .
        <li>#PS_entcba_invalid_design if @p new_design_context_rev is invalid or #NULLTAG.
        <li>#PS_entcba_invalid_part if @p part_context_rev is invalid or #NULLTAG.
        <li>#PS_entcba_item_different_for_revs if @p old_design_context_rev and @p new_design_context_rev do not belong to same item.
        <li>#PMA0AUTOMATION_cannot_sync_alignment_on_released_part if @p part_context_rev is released and @p new_design_context_rev is not same as @p old_design_context_rev.
        <li>Possibly other BOM errors
        </ul>
    */
    extern PMA0AUTOMATION_API int PMA0_sync_occ_alignments(
        unsigned int n_sync_occ_alignments_inputs,                          /**< (I) Number of occurrence alignment sync inputs.*/
        const PMA0_sync_occ_alignments_input_s* sync_occ_alignments_inputs, /**< (I) n_sync_occ_alignments_inputs list of occurrence alignment sync inputs. */
        const tag_t revision_rule                                           /**< (I) Revision Rule to configure Design Revisions to be updated in publish link context path.
                                                                                     If #NULLTAG, existing context path design revisions will be carried to new context path. They will not be configured */
    );

    /**
        Carries occurrence alignments in context of @p sourceContextLine and @p targetContextLine.
        This ITK also creates TC_primary_design_representation between configured revisions of sourceContextLine and targetContextLine if there is not already.
        This ITK will bypass the released status on Design BOM and Engineering BOM to establish the alignments.
        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#Alignment Report for successful and failure along with comments
        <li>#PF_invalid for incorrect Pma0_Align_DBOM_EBOM_Criteria preference value.
        <li>#PMA0AUTOMTION_different_property_value_type if the properties mapped together in Pma0_Align_DBOM_EBOM_Criteria preference has different value types.
        <li>#Possible other BOM errors
    */
    extern PMA0AUTOMATION_API int PMA0_align_dbom_and_ebom( 
        const tag_t sourceContextLine, /**< (I) Design Context Line */
        const tag_t targetContextLine  /**< (I) Part Context Line */
    );

    /**
        Carries CAD-Part alignments between configured design revisions and part revisions which are in context of @p designContextLine and @p partContextLine.
        This ITK also creates TC_primary_design_representation between configured revisions of designContextLine and partContextLine if there is not already.
        This ITK will bypass the released status on Design BOM and Engineering BOM to establish the CAD-Part alignments.
        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#Alignment Report for successful and failure along with comments
        <li>#PF_invalid for incorrect Pma0_Align_DBOM_EBOM_Criteria preference value.
        <li>#PMA0AUTOMTION_different_property_value_type if the properties mapped together in Pma0_Align_DBOM_EBOM_Criteria preference has different value types.
        <li>#Possible other BOM errors
    */

    extern PMA0AUTOMATION_API int PMA0_align_design_revs_and_part_revs_in_context(
        const int n_designContextLines,                      /**< (I) Number of Design Context Lines. */
        const tag_t* designContextLines,                     /**< (I) Design Context Line. */
        const int n_partContextLines,                        /**< (I) Number of Part Context Lines. */
        const tag_t* partContextLine,                        /**< (I) Part Context Line.   */
        bool alignInContextOnly,                             /**< (I) "true" if alignments to be created at fist level children of design and part. */
        bool generateReport,                                 /**< (I) "true" if alignment report to be generated. */
        tag_t* alignmentReport                               /**< (O) Dataset tag of alignment report attached to Align BOM Reports in NewStuff folder.  
                                                                 <ul> can be "NULLTAG" if user has given option to not create report from Utility. */
    );

    /**
        Carries occurrence alignments in context of @p sourceContextLine and @p targetContextLine.
        This ITK also creates TC_primary_design_representation between configured revisions of sourceContextLine and targetContextLine if there is not already.
        This ITK will bypass the released status on Design BOM and Engineering BOM to establish the alignments.
        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#Alignment Report for successful and failure along with comments
        <li>#PF_invalid for incorrect Pma0_Align_DBOM_EBOM_Criteria preference value.
        <li>#PMA0AUTOMTION_different_property_value_type if the properties mapped together in Pma0_Align_DBOM_EBOM_Criteria preference has different value types.
        <li>#Possible other BOM errors
    */
    extern PMA0AUTOMATION_API int PMA0_align_design_occs_and_part_occs_in_context(
        const int n_designContextLines,                      /**< (I) Number of Design Context Lines. */
        const tag_t* designContextLines,                     /**< (I) Design Context Line. */
        const int n_partContextLines,                        /**< (I) Number of Part Context Lines. */
        const tag_t* partContextLine,                        /**< (I) Part Context Line.   */
        bool alignInContextOnly,                             /**< (I) "true" if alignments to be created at fist level children of design and part. */
        bool generateReport,                                 /**< (I) "true" if alignment report to be generated. */
        tag_t* alignmentReport                               /**< (O) Dataset tag of alignment report attached to Align BOM Reports in NewStuff folder.  
                                                                 <ul> can be "NULLTAG" if user has given option to not create report from Utility. */
    );

    /**
    Updates the publish links which are in context of provided part bvrs to current date.
    
    @returns
    <ul>
    <li>#ITK_ok on success
    <li>Possibly other errors.
    </ul>
    */
    extern PMA0AUTOMATION_API int PMA0_touch_publishlinks_in_context_part_bvr( 
        unsigned int n_part_context_bvr,        /**< (I) Number of context bvrs input.*/
        const tag_t  *part_context_bvr_list     /**< (I) n_part_context_bvr Array of part BVR*/, 
        int          *n_ret_updated_pb_links    /**< (O) Number of updated publish links as output*/, 
        tag_t       **ret_updated_pb_links      /**< (OF) n_ret_updated_pb_links Array of updated publish links as output*/ 
    );

#ifdef __cplusplus
}
#endif
/**
@}
*/

#include <Pma0automation/libpma0automation_undef.h>
#endif
#pragma once
