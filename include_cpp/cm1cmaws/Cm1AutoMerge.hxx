/*==================================================
//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2024.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software
==================================================*/

/**
    @file Cm1AutoMerge.hxx
    C++ API to support auto-merge feature of Change Management.
*/

#ifndef CMAWS_INTERNAL_H
#define CMAWS_INTERNAL_H

#include <map>
#include <set>
#include <string>
#include <tcdefs.h>
#include <unidefs.h>
#include <vector>
#include <cm1cmaws/libcm1cmaws_exports.h>

namespace Teamcenter
{
    namespace Cm1cmaws
    {
        class Cm1AutoMerge;
        
    }    
}

class CM1CMAWS_API Teamcenter::Cm1cmaws::Cm1AutoMerge
{    
public:

    /** 
         Enumeration for different modes of where to send a notification (dynamic participants of source/released change, target/work-in-progress change or both)
    */
    enum class NotifyTo
    {
        SOURCE_CHANGE,                                                     /**< Participant of source change*/
        TARGET_CHANGE,                                                     /**< Participant of target change*/
        BOTH                                                               /**< Participant of both souce and target change*/
    };

    /** 
         Enumeration for different modes of when to send a notification (on a successful merge, a failed merge, or both).
    */
    enum class NotifyOn
    {
        MERGE_SUCCESS,                                                     /**< Successful merge*/
        MERGE_FAILURE,                                                     /**< Failed merge*/
        BOTH                                                               /**< Both Successful and Failed merge*/
    };

    /**
        Structure holds the data required to perform a merge operation.
        <br/>If @p sourceRevisionToTargetChangeMap is empty, the API will internally determine all solution item(s) from the source change notice that need to be merged with the all concurrent changes.
    */
    struct CMMergeInput
    {
        tag_t sourceChangeNotice;                                           /**< Source change notice. */
        std::map<tag_t, std::set<tag_t>> sourceRevisionToTargetChangeMap;   /**< Map associating source revisions with sets of target change notices. */
        bool sendAlert;                                                     /**< Flag to indicate if an alert should be sent during the merge process. */
        bool sendMail;                                                      /**< Flag to indicate if an email notification should be sent during the merge process. */
        NotifyTo notifyTo;                                                  /**< Enum for where to send a notification (dynamic participants of source/released change, target/work-in-progress change or both) */
        NotifyOn notifyOn;                                                  /**< Enum for when to send a notification (on a successful merge, a failed merge, or both)*/
        std::vector<tag_t> sourceChangeRecipients;                          /**< List of recipients for the source change notice. */
        std::map<tag_t, std::vector<tag_t>> targetChangeToRecipientsMap;    /**< Map associating target change with set of recipients. */

        CMMergeInput()                                                      /**< Constructor */
            : sourceChangeNotice( NULLTAG ), sendAlert( false ), sendMail( false ), notifyTo( NotifyTo::SOURCE_CHANGE ), notifyOn( NotifyOn::BOTH ){};

         CMMergeInput( tag_t srcChangeNotice, bool alert, bool mail, NotifyTo mergeNotifyTo, NotifyOn mergeNotifyOn )
            : sourceChangeNotice( srcChangeNotice ), sendAlert( alert ), sendMail( mail ), notifyTo( mergeNotifyTo ), notifyOn( mergeNotifyOn ){};

        CMMergeInput( tag_t srcChangeNotice, const std::map<tag_t, std::set<tag_t>>& srcRevToTgtChangeMap, bool alert, bool mail, NotifyTo mergeNotifyTo, NotifyOn mergeNotifyOn, const std::vector<tag_t>& srcChangeRecipient, const std::map<tag_t, std::vector<tag_t>>& tgtChangeToRecipientsMap )
             : sourceChangeNotice( srcChangeNotice ), sourceRevisionToTargetChangeMap( srcRevToTgtChangeMap ), sendAlert( alert ), sendMail( mail ), notifyTo( mergeNotifyTo ), notifyOn( mergeNotifyOn ), sourceChangeRecipients( srcChangeRecipient ), targetChangeToRecipientsMap( tgtChangeToRecipientsMap ){};
    };

    /**
        Structure holds the tag of the object that failed to merge and an error code indicating the reason for the failure.

        <br/>List of error codes.
        <ul>
        <li>#PS_cant_modify_bvr if released BOMViewRevision of target revision is getting merged.
        </ul>
    */
    struct CMMergeFailedInfo
    {
        tag_t failedObject;                                                 /**< Object that failed to merge. */
        int errorCode;                                                      /**< Error code indicating the reason for the merge failure. */
        
        CMMergeFailedInfo()                                                 /**< Default Constructor */
            : failedObject( NULLTAG ), errorCode( ITK_ok ){};
        
        CMMergeFailedInfo( int errCode, tag_t failedObj )                   /**< Parameterized Constructor */
            : failedObject( failedObj ), errorCode( errCode ){};
    };

    /**
        Structure holds the target object in which merge was performed and a list of any failures that occurred during the merge.
    */
    struct CMMergeOutput
    {
        tag_t targetObject;                                                 /**< Target object in which merge was performed. */
        std::vector<CMMergeFailedInfo> failedData;                          /**< List of failed data struct. */

        CMMergeOutput()                                                     /**< Default Constructor */
            : targetObject( NULLTAG ){};

        CMMergeOutput( tag_t targetObj, const std::vector<CMMergeFailedInfo>& failedDta ) /**< Parameterized Constructor */
            : targetObject( targetObj ), failedData( failedDta ){};
    };
    
    /**
        Merges redline changes from the source item(s) associated with source change notice and target item(s) present in the target change notice(s).

        @returns
        <ul>
        <li>#ITK_ok on success.</li>
        <li>#CMAWS_object_not_ecn_type if @p mergeInput doesn't have valid change notice revision in @p mergeInput.sourceChangeNotice. </li>
        <li>#CMAWS_source_object_invalid_for_merge if @p mergeInput doesn't have valid source revision to merge in @p mergeInput.sourceRevisionToTargetChangeMap. </li>
        <li>#CMAWS_no_target_revision if @p mergeInput.sourceRevisionToTargetChangeMap key i.e. source revision value i.e. list of target changes doesn't have target revision to be merged. </li>
        </ul>
    */
    static int mergeChanges(
        const CMMergeInput& mergeInput,                                        /**< Data for merge input. */
        CMMergeOutput& mergeOutput                                             /**< Output of merge. */
    );
};
#include <cm1cmaws/libcm1cmaws_undef.h>
#endif
