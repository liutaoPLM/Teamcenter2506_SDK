/*Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright 2025.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
Copyright 2022 Siemens Digital Industries Software*/

/**
@file

This file contains declaration of ITK functions for Assignment and Removal of Partner Contract from Item Revision

*/

#ifndef PARTNER_CONNECT_HXX
#define PARTNER_CONNECT_HXX

#include <string>
#include <vector>
#include <unidefs.h>
#include <vm1vendormanagementaw/libvm1vendormanagementaw_exports.h>

#ifdef __cplusplus
    extern "C"{
#endif

/**
    Assigns partner to the selected objects passed as input. Partner Contract Revision to be assigned is passed as input.
    @returns
    <ul>
    <li>#ITK_ok on success.</li>
    <li>#VENDORMANAGEMENT_invalid_partner_contract_rev error if @p partnerContractRev is invalid.</li>
    <li>#VENDORMANAGEMENT_invalid_configuration_context error if @p configuration is invalid</li>
    <li>#VENDORMANAGEMENT_invalid_preferred_status error if @p preferredStatus is invalid</li>
    <li>#VENDORMANAGEMENT_not_item_rev_or_vendor_part error if @p selectedObjects are invalid</li>
    </ul>
*/
extern VM1VENDORMANAGEMENTAW_API int PARTNER_assign_partner_contract_to_object(
    tag_t partnerContractRev,                                                          /**< (I) Partner Contract Revision to be assigned */
    const std::string& preferredStatus,                                                /**< (I) Preferred status of assignment */
    tag_t configuration,                                                               /**< (I) Configuration context of configured structure where partner assignment happens */
    bool allRevisions,                                                                 /**< (I) Flag to assign partners to all revisions of selected objects */
    bool allLevels,                                                                    /**< (I) Flag to assign partners to all levels of the bomline*/
    bool notifyPartner,                                                                /**< (I) Flag to send notification mail to the partners assigned */
    const std::vector<tag_t>& selectedObjects                                          /**< (I) Objects to be passed to assign the partner */
);

/**
    Removes partner from the selected objects passed as input. The partner contract revision to be removed is passed in input.
    @returns
    <ul>
    <li>#ITK_ok on success.</li>
    <li>#VENDORMANAGEMENT_invalid_partner_contract_rev error if @p partnerContractRev is invalid.</li>
    <li>#VENDORMANAGEMENT_invalid_configuration_context error if @p configuration is invalid</li>
    </ul>
*/
extern VM1VENDORMANAGEMENTAW_API int PARTNER_remove_partner_contract_from_object(
    std::vector<tag_t>& partnerContractRev,                                              /**< (I) Partner Contract Revisions to be removed */
    tag_t configuration,                                                                   /**< (I) Configuration context of configured structure where partner assignment happens  */
    bool allRevisions,                                                                     /**< (I) Flag to assign partners to all revisions of selected objects */
    bool allLevels,                                                                        /**< (I) Flag to assign partners to all levels of the bomline*/
    bool notifyPartner,                                                                    /**< (I) Flag to send notification mail to the partners assigned */
    const std::vector<tag_t>& selectedObjects                                           /**< (I) Objects to be passed to remove the partner */
);

#ifdef __cplusplus
}
#endif

#include <vm1vendormanagementaw/libvm1vendormanagementaw_undef.h>

#endif
