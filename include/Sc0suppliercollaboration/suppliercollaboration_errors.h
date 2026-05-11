/*Copyright 2022 Siemens Digital Industries Software
==================================================
Copyright $2018
Siemens Product Lifecycle Management Software Inc.
All Rights Reserved.
==================================================
Copyright 2022 Siemens Digital Industries Software
*/

/**
    @file

    Supplier Collaboration Error Codes Declaration

*/

#ifndef SC0SUPPLIERCOLLABORATION_ERRORS_H
#define SC0SUPPLIERCOLLABORATION_ERRORS_H


#include <common/emh_const.h>

/**
    @defgroup SUPPCOLL_ERRORS Supplier Collaboration Errors
    @ingroup SUPPCOLL
    @{
*/


/**
    Only Item Revisions can be added to an Exchange object.
*/
#define SUPPCOLL_invalid_sent_object_for_exchange_line                                        ( EMH_SUPPCOLL_error_base + 1 )

/**
    "%1$" was not added to Items because it is not a valid type.
*/
#define SUPPCOLL_invalid_object_type                                                          ( EMH_SUPPCOLL_error_base + 2 )

/**
    The query with name "%1$" cannot be found.
*/
#define SUPPCOLL_query_not_found                                                              ( EMH_SUPPCOLL_error_base + 3 )

/**
    The "Design Data Exchange Process" workflow cannot be invoked on objects of type "%1$". The supported type is "Design Exchange Revision" (Sc0DesignXChangeRevision).
*/
#define SUPPCOLL_invalid_attachments_to_send_to_srm                                           ( EMH_SUPPCOLL_error_base + 4 )

/**
    The Option set with name "%1$" provided for the Exchange object "%2$" cannot be found.
*/
#define SUPPCOLL_invalid_option_set_for_srm_exchange                                          ( EMH_SUPPCOLL_error_base + 5 )

/**
    "%1$" was not sent to the recipient because no recipient is assigned to the Item "%2$".
*/
#define SUPPCOLL_no_vendor_contacts_selected                                                  ( EMH_SUPPCOLL_error_base + 6 )

/**
    An error has occurred while placing a request to Teamcenter Global Services for the Exchange object "%1$". The GSOAP error code is "%2$" and its error string is: %3$
*/
#define SUPPCOLL_error_notifying_tcgs                                                         ( EMH_SUPPCOLL_error_base + 7 )

/**
    The "%1$" workflow cannot be invoked on the Exchange object "%2$", because it is already in progress.
*/
#define SUPPCOLL_invalid_status_while_sending                                                 ( EMH_SUPPCOLL_error_base + 8 )

/**
    The Template name provided for the Exchange object "%1$" cannot be empty.
*/
#define SUPPCOLL_empty_template_name                                                          ( EMH_SUPPCOLL_error_base + 9 )

/**
    The Partition name provided for the Exchange object "%1$" cannot be empty.
*/
#define SUPPCOLL_empty_partition_name                                                         ( EMH_SUPPCOLL_error_base + 10 )

/**
    "%1$" was not sent to the recipient because the sponsor email cannot be blank.
*/
#define SUPPCOLL_invalid_sponsor_email                                                        ( EMH_SUPPCOLL_error_base + 11 )

/**
    The Exchange object "%1$" does not contain any Line Items.
*/
#define SUPPCOLL_no_line_items                                                                ( EMH_SUPPCOLL_error_base + 12 )

/**
    "%1$" cannot be modified, because its status is "%2$".
*/
#define SUPPCOLL_object_modification_not_allowed                                              ( EMH_SUPPCOLL_error_base + 14 )

/**
    Line Items cannot be added, modified or deleted for the Exchange object "%1$", because its Exchange status is "Sending".
*/
#define SUPPCOLL_cannot_add_remove_line_items                                                 ( EMH_SUPPCOLL_error_base + 15 )

/**
    The "Review supplier response" workflow cannot be invoked on objects of type "%1$". The supported type is "Response Line" (Sc0ResponseLine).
*/
#define SUPPCOLL_invalid_attachments_to_publish_response                                      ( EMH_SUPPCOLL_error_base + 16 )

/**
    The target object and the attachment of the "Supplier Attachments" (Sc0SupAttachmentsRelation) relation should be of type Item Revision if the Relation name is BOM Line.
*/
#define SUPPCOLL_invalid_supplier_attachment                                                  ( EMH_SUPPCOLL_error_base + 17 )

/**
    Only Vendor Parts can participate in a Substance Compliance Exchange.
*/
#define SUPPCOLL_invalid_sent_object_for_subscmplexchange                                     ( EMH_SUPPCOLL_error_base + 18 )

/**
    No corresponding Vendor Parts are found for the Objects selected for Substance Compliance Data Exchange process.
*/
#define SUPPCOLL_no_verdor_parts_found                                                        ( EMH_SUPPCOLL_error_base + 19 )

/**
    "%1$" was not sent to the recipient because the Site ID set in the preference "SC_Tcgs_target_site_id" is not valid. Please set the preference value to a valid unmanaged and offline Site ID.
*/
#define SUPPCOLL_invalid_target_siteid                                                        ( EMH_SUPPCOLL_error_base + 20 )

/**
    The Teamcenter Global Services URL is not set for the target site. Please provide a valid Teamcenter Global Services URL.
*/
#define SUPPCOLL_Tcgs_url_not_found                                                           ( EMH_SUPPCOLL_error_base + 21 )

/**
    The value of the property Status (vm0Status) on the object "%2$" cannot be set to "%1$". Valid values are "Created", "Sending", "Send Failed", or "Sent".
*/
#define SUPPCOLL_invalid_status                                                               ( EMH_SUPPCOLL_error_base + 22 )

/**
    The provided search criterion "%1$" is invalid, because searches are only supported on "Category", "Status", "Role", "Contact" or "Company" names.
*/
#define SUPPCOLL_invalid_search_criterion                                                     ( EMH_SUPPCOLL_error_base + 23 )

/**
    The input line object is either invalid or not an Exchange Line object.
*/
#define SUPPCOLL_invalid_exchange_line                                                        ( EMH_SUPPCOLL_error_base + 24 )

/**
    The close date provided for the Exchange object "%1$" should be greater than the current date.
*/
#define SUPPCOLL_invalid_invalid_close_date                                                   ( EMH_SUPPCOLL_error_base + 25 )

/**
    There is no Site associated to the Vendor Contact "%1$".
*/
#define SUPPCOLL_no_site_related_to_contact                                                   ( EMH_SUPPCOLL_error_base + 26 )

/**
    An error has occurred while searching for Vendor Contacts. Please refer to the Teamcenter server syslog file for details.
*/
#define SUPPCOLL_error_searching_vendor_contacts                                              ( EMH_SUPPCOLL_error_base + 27 )

/**
    The object "%1$" cannot be added to the Items List, because it is not of a valid object type for Design Exchange. The supported types are "Item" and "Item Revision".
*/
#define SUPPCOLL_invalid_objects_selected                                                     ( EMH_SUPPCOLL_error_base + 28 )

/**
    Only one object of type "%1$" can be selected for the process "%2$".
*/
#define SUPPCOLL_select_single_exchange_object                                                ( EMH_SUPPCOLL_error_base + 29 )

/**
    The email address provided for the Vendor Contact "%1$" is invalid.
*/
#define SUPPCOLL_invalid_supplier_email                                                       ( EMH_SUPPCOLL_error_base + 30 )

/**
    The Import Option set with name "%1$" provided for the Exchange object "%2$" cannot be found.
*/
#define SUPPCOLL_invalid_import_option_set                                                    ( EMH_SUPPCOLL_error_base + 31 )

/**
    Teamcenter Global Services responded with the following error(s) while creating a request for the Exchange "%1$": %2$
*/
#define SUPPCOLL_error_from_tcgs                                                              ( EMH_SUPPCOLL_error_base + 32 )

/**
    The object "%1$" cannot be added to the Items List, because it is not of a valid object type for Substance Compliance Exchange. The supported types are "Item" and "Item Revision".
*/
#define SUPPCOLL_invalid_objects_selected_subscmpl                                            ( EMH_SUPPCOLL_error_base + 33 )

/**
    The following selected objects are not a valid input type for creating a Bid Package Line Item: %1$. Valid input types are Item and Item Revision.
*/
#define SUPPCOLL_invalid_line_item_input                                                      ( EMH_SUPPCOLL_error_base + 34 )

/**
    The Split Information objects cannot be created for the object "%1$", because its type is not valid. The supported type is "Item Revision".
*/
#define SUPPCOLL_invalid_object_for_split_information                                         ( EMH_SUPPCOLL_error_base + 35 )

/**
    No Revision Rule with name "%1$" could be found.
*/
#define SUPPCOLL_invalid_revision_rule_for_split_information                                  ( EMH_SUPPCOLL_error_base + 36 )

/**
    The Split Information objects creation has failed for the object "%1$". Please refer to the Teamcenter server syslog file for details.
*/
#define SUPPCOLL_split_information_object_creation_failed                                     ( EMH_SUPPCOLL_error_base + 37 )

/**
    The value provided for the mode is invalid. Valid values are 0 (retrieve) and 1 (update).
*/
#define SUPPCOLL_split_information_invalid_mode                                               ( EMH_SUPPCOLL_error_base + 38 )

/**
    The provided property name "%1$" is invalid. Please provide the name of single-valued string property.
*/
#define SUPPCOLL_split_information_invalid_property_name                                      ( EMH_SUPPCOLL_error_base + 39 )

/**
    The Split Information objects for the object "%1$" could not be retrieved. Please refer to the Teamcenter server syslog file for details.
*/
#define SUPPCOLL_split_information_object_retrieval_failed                                    ( EMH_SUPPCOLL_error_base + 40 )

/**
    A property name must be provided.
*/
#define SUPPCOLL_split_information_empty_property_names                                       ( EMH_SUPPCOLL_error_base + 41 )

/**
    The number of property values does not match the number of property names for the object "%1$".
*/
#define SUPPCOLL_split_information_property_names_values_mismatch                             ( EMH_SUPPCOLL_error_base + 42 )

/**
    At least one Bid Package Line Item should be provided to create a Sourcing Exchange.
*/
#define SUPPCOLL_no_bid_package_line_items_selected                                           ( EMH_SUPPCOLL_error_base + 43 )

/**
    The object "%1$" cannot be added to the Items List, because it is not of a valid object type for Sourcing Exchange. The supported type is "Bid Package Line Item".
*/
#define SUPPCOLL_invalid_objects_selected_sourcing_exchange                                   ( EMH_SUPPCOLL_error_base + 44 )

/**
    The object "%1$" cannot be added to the Items List, because it is already a part of another Sourcing Exchange "%2$".
*/
#define SUPPCOLL_bid_package_line_item_part_of_another_exchange                               ( EMH_SUPPCOLL_error_base + 45 )

/**
    "%1$" was not sent because Sourcing Manager is not assigned.
*/
#define SUPPCOLL_no_sourcing_manager_assigned                                                 ( EMH_SUPPCOLL_error_base + 46 )

/**
    At least one Bid Package Line Item should participate in a Sourcing Exchange.
*/
#define SUPPCOLL_no_bid_package_line_items_assigned                                           ( EMH_SUPPCOLL_error_base + 47 )

/**
    The property "Sourcing Program Name" cannot be empty for the Exchange "%1$".
*/
#define SUPPCOLL_sourcing_program_name_empty                                                  ( EMH_SUPPCOLL_error_base + 48 )

/**
    The property "Quantity" should be greater than 0 for the Bid Package Line Item "%1$".
*/
#define SUPPCOLL_sourcing_quantity_zero                                                       ( EMH_SUPPCOLL_error_base + 49 )

/**
    The Exchange object "%1$" does not contain any Bid Package Line Items.
*/
#define SUPPCOLL_empty_bid_package_line_items                                                 ( EMH_SUPPCOLL_error_base + 50 )

/**
    The object "%1$" cannot be added to the Line Item Collection, because it is not of a valid object type for Line Item Collection. The supported types are "Item" and "Item Revision".
*/
#define SUPPCOLL_invalid_objects_selected_line_item_collection                                ( EMH_SUPPCOLL_error_base + 51 )

/**
    The preference "ValidVendorStatuses" should not be empty for assigning recipients to Items in the exchange.
*/
#define SUPPCOLL_no_valid_vendor_statuses                                                     ( EMH_SUPPCOLL_error_base + 52 )

/**
    An error has occurred while creating the Design Exchange Data for the object "%1$". Please refer to the "srm_util" syslog file for details.
*/
#define SUPPCOLL_exchange_data_creation_failed                                                ( EMH_SUPPCOLL_error_base + 53 )

/**
    The Exchange object "%1$" does not contain any Scheduled Task.
*/
#define SUPPCOLL_no_task                                                                      ( EMH_SUPPCOLL_error_base + 54 )

/**
    Multiple Vendor Parts exist with ID "%1$" from the Vendor "%2$".
*/
#define SUPPCOLL_multiple_parts_with_same_id                                                  ( EMH_SUPPCOLL_error_base + 59 )

/**
    The Quoted Quantity of the Item "%1$" is greater than its Required Quantity.
*/
#define SUPPCOLL_quoted_quantity_exceeds_required_quantity                                    ( EMH_SUPPCOLL_error_base + 60 )

/**
    The Exchange object "%1$" cannot be sent to the suppliers, because its Exchange status is already "Sent".
*/
#define SUPPCOLL_exchange_object_already_sent                                                 ( EMH_SUPPCOLL_error_base + 61 )

/**
    No Vendor Parts can be found in the Items List of the Exchange object "%1$". Please add the needed Vendor Parts.
*/
#define SUPPCOLL_no_vendor_parts_subscmpl_exchange                                            ( EMH_SUPPCOLL_error_base + 62 )

/**
    The Exchange Line "%1$" cannot be modified, because the Exchange "%2$" is already in status "Progress" or it has been completed.
*/
#define SUPPCOLL_exchange_line_modification_not_allowed                                       ( EMH_SUPPCOLL_error_base + 63 )

/**
    The Exchange Line "%1$" cannot be deleted, because the Exchange "%2$" is already in status "Progress" or it has been completed.
*/
#define SUPPCOLL_exchange_line_delete_not_allowed                                             ( EMH_SUPPCOLL_error_base + 64 )

/**
    The Bid Package Line Item "%1$" cannot be modified, because the Exchange "%2$" is already in status "Progress" or it has been completed.
*/
#define SUPPCOLL_bid_package_line_modification_not_allowed                                    ( EMH_SUPPCOLL_error_base + 65 )

/**
    The Bid Package Line Item "%1$" cannot be deleted, because the Exchange "%2$" is already in status "Progress" or it has been completed.
*/
#define SUPPCOLL_bid_package_line_delete_not_allowed                                          ( EMH_SUPPCOLL_error_base + 66 )

/**
    The Bid Package Line Item "%1$" cannot be added, because the Exchange "%2$" is already in status "Progress" or it has been completed.
*/
#define SUPPCOLL_bid_package_line_add_not_allowed                                             ( EMH_SUPPCOLL_error_base + 67 )

/**
    The Bid Package Line Item "%1$" cannot be removed, because the Exchange "%2$" is already in status "Progress" or it has been completed.
*/
#define SUPPCOLL_bid_package_line_remove_not_allowed                                          ( EMH_SUPPCOLL_error_base + 68 )

/**
    The value for the preference "%2$" is invalid, because there is no class with the ID "%1$". Please set a valid class ID as a value for this preference.
*/
#define SUPPCOLL_invalid_root_class                                                           ( EMH_SUPPCOLL_error_base + 69 )

/**
    The recipient "%1$" is not related to any vendor. Please associate the recipient to a vendor.
*/
#define SUPPCOLL_contact_no_vendor                                                            ( EMH_SUPPCOLL_error_base + 70 )

/**
    A recipient can only be associated to one vendor. However, the recipient "%1$" is related to the following multiple vendors: %2$.
*/
#define SUPPCOLL_contact_multiple_vendors                                                     ( EMH_SUPPCOLL_error_base + 71 )

/**
    The operation could not complete, because the vendor "%1$" is restricted for any type of exchange.
*/
#define SUPPCOLL_restricted_vendor                                                            ( EMH_SUPPCOLL_error_base + 72 )

/**
    The vendor status and/or contact role is invalid for the recipient "%1$" on the Item "%2$".
*/
#define SUPPCOLL_invalid_status_role                                                          ( EMH_SUPPCOLL_error_base + 73 )

/**
    The vendor "%1$" has multiple status values for category "%2$". Only one status should be assigned to a vendor for a category.
*/
#define SUPPCOLL_mutiple_vendor_status_warning                                                ( EMH_SUPPCOLL_error_base + 74 )

/**
    The User ID set in the preference "PgmExResponseObjectCreatorUserID" is not valid. Please set the value to any Teamcenter User ID.
*/
#define SUPPCOLL_invalid_response_object_creator                                              ( EMH_SUPPCOLL_error_base + 75 )

/**
    The value of the preference "SC_close_date_offset_hours" should always be greater than 1.
*/
#define SUPPCOLL_invalid_close_date_offset                                                    ( EMH_SUPPCOLL_error_base + 76 )

/**
    The file type of the supplier attachment "%1$"(%2$) does not match with the file type of Task deliverable "%3$"(%4$).
*/
#define SUPPCOLL_error_updating_task_deliverable                                              ( EMH_SUPPCOLL_error_base + 77 )

/**
    Mails cannot be sent. Please contact your system administrator.
*/
#define SUPPCOLL_cannot_send_mail                                                             ( EMH_SUPPCOLL_error_base + 78)

/**
    A Company Contact with the user ID "%1$" already exists.
*/
#define SUPPCOLL_user_id_unique_attribute_duplicate                                           ( EMH_SUPPCOLL_error_base + 79 )

/**
    The input Structure Context object cannot be empty for proximity and box searches.
*/
#define SUPPCOLL_empty_sco                                                                    ( EMH_SUPPCOLL_error_base + 80 )

/**
    The search expression set cannot be empty.
*/
#define SUPPCOLL_empty_search_expression                                                      ( EMH_SUPPCOLL_error_base + 81 )

/**
    The input item ID value is invalid.
*/
#define SUPPCOLL_invalid_item_id                                                              ( EMH_SUPPCOLL_error_base + 82 )

/**
    The object "%1$" is not of a type supported for structure expansion. The supported types are "Item" and "Item Revision".
*/
#define SUPPCOLL_invalid_input_object_for_expansion                                           ( EMH_SUPPCOLL_error_base + 83 )

/**
    No Structure Context object can be found with the name "%1$".
*/
#define SUPPCOLL_invalid_sco                                                                  ( EMH_SUPPCOLL_error_base + 84 )

/**
    The supplier Company Contact "%1$" cannot be activated, because it has already been updated within the last 30 days. It will be an inactive participant.
*/
#define SUPPCOLL_unable_to_activate_supplier_contact                                          ( EMH_SUPPCOLL_error_base + 85 )

/**
  The supplier Company Contact "%1$" exceeds the allotted license seat limit. It will be an inactive participant.
*/
#define SUPPCOLL_company_contact_license_exceeded                                             ( EMH_SUPPCOLL_error_base + 86 )

/**
  The license for the supplier Company Contact "%1$" does not exist. The Company Contact will be an inactive participant.
*/
#define SUPPCOLL_company_contact_no_license                                                   ( EMH_SUPPCOLL_error_base + 87 )

/**
  "%1$" was not sent to the recipient because the assigned recipient "%2$" does not have a valid license.
*/
#define SUPPCOLL_company_contact_data_cannot_be_sent                                          ( EMH_SUPPCOLL_error_base + 88 )

/**
  The event "%2$" for the Exchange object "%1$" cannot be sent, because its status is "%3$".
*/
#define SUPPCOLL_event_cannot_be_sent                                                         ( EMH_SUPPCOLL_error_base + 89 )

/**
  The current user does not have any active license to obtain design data from the Original Equipment Manufacturer.
*/
#define SUPPCOLL_company_contact_no_license_pull_case                                         ( EMH_SUPPCOLL_error_base + 90 )

/**
    No Project can be found with the ID "%1$".
*/
#define SUPPCOLL_invalid_project                                                              ( EMH_SUPPCOLL_error_base + 91 )

/**
    The vendor contact object cannot be empty.
*/
#define SUPPCOLL_empty_vendor_contact                                                         ( EMH_SUPPCOLL_error_base + 92 )

/**
    The generation of the Site ID has failed, because the difference between the local time and the migration time offset is 0 second. Please create site manually from Organization and assign it to the Company Contact.
*/
#define SUPPCOLL_site_id_generation_failed                                                    ( EMH_SUPPCOLL_error_base + 93 )

/**
    The Item "%1$" cannot be modified, because it is not checked-out.
*/
#define SUPPCOLL_item_no_checkout                                                             ( EMH_SUPPCOLL_error_base + 94 )

/**
    The operation "%1$" cannot be invoked on objects of type "%2$". The supported type is "Design Exchange Revision" (Vm0DesignXChangeRevision).
*/
#define SUPPCOLL_invalid_type_to_operation                                                    ( EMH_SUPPCOLL_error_base + 95 )

/**
    The operation "%1$" cannot be invoked. The "Write" access is denied on the object "%2$".
*/
#define SUPPCOLL_write_access_denied                                                          ( EMH_SUPPCOLL_error_base + 96 )

/**
   Company Contact was not created because User ID must be same as Teamcenter User. Update User ID and try again.
*/
#define SUPPCOLL_tc_user_id_not_same_as_scf_user_id                                           ( EMH_SUPPCOLL_error_base + 97 )

/**
    Access permissions of the Teamcenter user "%1$" will be effective when sending design data to "%2$".
*/
#define SUPPCOLL_tc_access_permission_applied                                                 ( EMH_SUPPCOLL_error_base + 98 )

/**
    The user "%1$" is considered as a Self-Service Sponsor User, because the value set in the preference "SC_selfserviceSponsor" is not valid.
*/
#define SUPPCOLL_invalid_self_service_sponsor                                                 ( EMH_SUPPCOLL_error_base + 99 )

/**
    The Company Contact with the Teamcenter user "%1$" and the user ID "%2$" already exists.
*/
#define SUPPCOLL_teamcenter_user_with_user_id_already_exists                                  ( EMH_SUPPCOLL_error_base + 100 )

/**
  The Company Contact "%1$" will be an inactive Briefcase Browser participant because the allotted Briefcase Browser license seat limit is reached.
*/
#define SUPPCOLL_company_contact_briefcase_browser_license_exceeded                           ( EMH_SUPPCOLL_error_base + 102 )

/**
  The Company Contact "%1$" will be an inactive Briefcase Browser Plugin for CATIA participant because the allotted Briefcase Browser Plugin for CATIA License seat limit is reached.
*/
#define SUPPCOLL_company_contact_bb_catia_plugin_license_exceeded                             ( EMH_SUPPCOLL_error_base + 103 )

/**
    The Company Contact "%1$" cannot be activated for Briefcase Browser, because it has already been updated within the last 30 days.
*/
#define SUPPCOLL_briefcase_browser_unable_to_activate_supplier_contact                        ( EMH_SUPPCOLL_error_base + 104 )

/**
    The Company Contact "%1$" cannot be activated for Briefcase Browser Plugin for CATIA, because it has already been updated within the last 30 days.
*/
#define SUPPCOLL_briefcase_browser_catia_plugin_unable_to_activate_supplier_contact           ( EMH_SUPPCOLL_error_base + 105 )

/**
  The Company Contact will be an inactive Briefcase Browser participant because the Briefcase Browser license for the Company Contact "%1$" does not exist.
*/
#define SUPPCOLL_company_contact_no_briefcase_browser_license                                 ( EMH_SUPPCOLL_error_base + 106 )

/**
  The Company Contact will be an inactive Briefcase Browser Plugin for CATIA participant because Briefcase Browser Plugin for CATIA License for the Company Contact "%1$" does not exist.
*/
#define SUPPCOLL_company_contact_no_briefcase_browser_catia_plugin_license                    ( EMH_SUPPCOLL_error_base + 107 )

/**
  "%1$" was not sent to the recipient because the assigned recipient "%2$" does not have a Briefcase Browser license.
*/
#define SUPPCOLL_briefcase_browser_company_contact_data_cannot_be_sent                        ( EMH_SUPPCOLL_error_base + 108 )

/**
  "%1$" was not sent to the recipient because the assigned recipient "%2$" does not have a Briefcase Browser Plugin for CATIA License.
*/
#define SUPPCOLL_briefcase_browser_catia_plugin_company_contact_data_cannot_be_sent           ( EMH_SUPPCOLL_error_base + 109 )

/**
    The Company Contact "%1$" will be an inactive Briefcase Browser participant because its exchange participant "%2$" is inactive.
*/
#define SUPPCOLL_briefcase_browser_company_contact_inactive_exchange_participant              ( EMH_SUPPCOLL_error_base + 110 )

/**
    The Company Contact "%1$" will be an inactive participant of Briefcase Browser Plugin for CATIA because its Briefcase Browser participant "%2$" is inactive.
*/
#define SUPPCOLL_briefcase_browser_catia_plugin_company_contact_inactive_bb_participant       ( EMH_SUPPCOLL_error_base + 111 )

/**
  The Briefcase cannot be imported for the Recipient "%2$" for the Exchange Object "%1$", because the Recipient does not have a Briefcase Browser license.
*/
#define SUPPCOLL_briefcase_browser_company_contact_briefcase_cannot_be_imported               ( EMH_SUPPCOLL_error_base + 112 )

/**
  The Briefcase cannot be imported for the Recipient "%2$" for the Exchange Object "%1$", because the Recipient does not have a Briefcase Browser Plugin for CATIA License.
*/
#define SUPPCOLL_briefcase_browser_catia_plugin_company_contact_briefcase_cannot_be_imported  ( EMH_SUPPCOLL_error_base + 113 )

/**
   The association of the Site "%1$" with Company Contact "%2$" has failed because the Site is already associated with the Company Contact "%3$".
*/
#define SUPPCOLL_site_cannot_be_associated_to_more_than_one_company_contact                   ( EMH_SUPPCOLL_error_base + 114 )

/**
   The provided operation type "%1$" is not supported. The supported operation is "Close".
*/
#define SUPPCOLL_operation_type_not_supported                                                 ( EMH_SUPPCOLL_error_base + 115 )

/**
   The Briefcase "%1$" cannot be imported to Teamcenter
*/
#define SUPPCOLL_briefcase_cannot_be_imported                                                 ( EMH_SUPPCOLL_error_base + 116 )

/**
   The Design Exchange input for cliend id "%1$" does not contain any Item or Supplier references. Provide valid Item and Supplier references.
*/
#define SUPPCOLL_empty_item_supplier_map                                                      ( EMH_SUPPCOLL_error_base + 117 )

/**
   Invalid Design Exchange Input Data for Client Id "%1$". Design Exchange for this request is not created.
*/
#define SUPPCOLL_invalid_design_exchange_input                                                ( EMH_SUPPCOLL_error_base + 118 )

/**
   Invalid item "%1$"  provided for Design Exchange input.
*/
#define SUPPCOLL_invalid_item_for_design_exchange_input                                       ( EMH_SUPPCOLL_error_base + 119 )

/**
   Invalid vendor contact "%1$"  provided for Design Exchange input.
*/
#define SUPPCOLL_invalid_vendor_contact_for_design_exchange_input                             ( EMH_SUPPCOLL_error_base + 120 )

/**
   No exchange lines created for Design Data Exchange for client id "%1$". Design Data Exchange for this request is not created.
*/
#define SUPPCOLL_no_exchangelines_created                                                     ( EMH_SUPPCOLL_error_base + 121 )

/**
  The Exchange object "%1$" does not exist.
*/
#define SUPPCOLL_invalid_exchange                                                             ( EMH_SUPPCOLL_error_base + 122 )

/**
   The Design Data Exchange Input does not contain Design Data Exchange references.
*/
#define SUPPCOLL_empty_exchange_inputs                                                        ( EMH_SUPPCOLL_error_base + 123 )

/**
   The Design Data Exchange "%1$" is not posted.
*/
#define SUPPCOLL_exchange_not_posted                                                          ( EMH_SUPPCOLL_error_base + 124 )

/**
   The Design Data Exchange "%1$" cannot be posted because its status is "%2$".
*/
#define SUPPCOLL_invalid_status_for_post_exchange                                             ( EMH_SUPPCOLL_error_base + 125 )

/**
   Only objects of the following types are supported: %1$.
*/
#define SUPPCOLL_object_type_not_supported                                                    ( EMH_SUPPCOLL_error_base + 126 )

/**
   The input object is not a valid Company Contact.
*/
#define SUPPCOLL_invalid_company_contact_input                                                ( EMH_SUPPCOLL_error_base + 127 )

/**
   An object of type "Supplier Collaboration Exchange Revision" must be provided.
*/
#define SUPPCOLL_invalid_supplier_collaboration_exchange_revision_input                       ( EMH_SUPPCOLL_error_base + 128 )

/**
  "%1$" was not added because of error in creating site required for Design Data Exchange participants.
*/
#define SUPPCOLL_company_contact_create_failed                                                ( EMH_SUPPCOLL_error_base + 129 )

/**
   "%1$" was not saved because of error in creating site required for Design Data Exchange participants.
*/
#define SUPPCOLL_company_contact_save_failed                                                  ( EMH_SUPPCOLL_error_base + 130 )

/**
   "%1$" of "%2$" were sent to sourcing manager.
*/
#define SUPPCOLL_total_sent_to_sourcing_manager                                               ( EMH_SUPPCOLL_error_base + 131 )

/**
   "%1$" was not sent to sourcing manager because it is already Sent.
*/
#define SUPPCOLL_not_sent_to_sourcing_manager                                                 ( EMH_SUPPCOLL_error_base + 132 )

/**
   "%1$" was sent to the sourcing manager.
*/
#define SUPPCOLL_dms_sent_to_sourcing_manager                                                 ( EMH_SUPPCOLL_error_base + 133 )

/**
   All assigned Direct Materials Sourcing revisions are already sent to the sourcing manager.
*/
#define SUPPCOLL_dms_already_sent_to_sourcing_manager                                         ( EMH_SUPPCOLL_error_base + 134 )

/**
   "%1$" was not saved because negative quantity is not allowed.
*/
#define SUPPCOLL_bid_package_line_negative_quantity_not_allowed                               ( EMH_SUPPCOLL_error_base + 135 )

/**
   "%1$" was not removed because it was created by a supplier user and you do not have permission.
*/
#define SUPPCOLL_delete_prohibited_supplier_object                                            ( EMH_SUPPCOLL_error_base + 136 )

/**
    The Supplier Event was not created because the current user has no access to "%1$" is specified by the preference "TC_config_rule_name".
*/
#define SUPPCOLL_sc_revision_rule_no_access                                                   ( EMH_SUPPCOLL_error_base + 137 )

/**
   The Supplier Event was not created because an invalid revision rule "%1$" is specified by the preference "TC_config_rule_name".
*/
#define SUPPCOLL_sc_revision_rule_invalid                                                     ( EMH_SUPPCOLL_error_base + 138 )

/**
    "%1$" was not sent because the following Vendors are not related to a managed site: %2$.
*/
#define SUPPCOLL_vendors_are_not_having_managed_site                                          ( EMH_SUPPCOLL_error_base + 139 )

/**
    "%1$" was not sent because "%2$" is not valid Export Option Set for Managed Briefcase exchange.
*/
#define SUPPCOLL_invalid_option_set_for_managed_bcz                                           ( EMH_SUPPCOLL_error_base + 140 )

/**
   The ownership was not transferred because the object type is not valid.
*/
#define SUPPCOLL_exchange_line_object_is_invalid                                              ( EMH_SUPPCOLL_error_base + 141 )

/**
   The "%1$" operation was not successful because the Company Contact is not valid.
*/
#define SUPPCOLL_company_contact_object_is_invalid                                            ( EMH_SUPPCOLL_error_base + 142 )

/**
   The "%1$" operation was not successful because the Item Revision is not valid.
*/
#define SUPPCOLL_invalid_item_revision_object                                                 ( EMH_SUPPCOLL_error_base + 143 )

/**
   The input operation type is not supported. The supported operations are ownership transfer and cancel ownership transfer.
*/
#define SUPPCOLL_invalid_operation_type_for_OT                                                ( EMH_SUPPCOLL_error_base + 144 )

/**
   "%1$" was not sent because "%2$" is not a valid object for this Package Type.
*/
#define SUPPCOLL_invalid_object_for_unmanaged_exchange                                        ( EMH_SUPPCOLL_error_base + 145 )

/**
   "%1$" was not sent, because only one Item of type MECollaborationContext or Items of other types can be sent.
*/
#define SUPPCOLL_invalid_exchange_object_for_managed                                          ( EMH_SUPPCOLL_error_base + 146 )

/**
   "%1$" was not created or updated because "%2$" is not a valid package type for MECollaborationContext.
*/
#define SUPPCOLL_invalid_package_type                                                         ( EMH_SUPPCOLL_error_base + 147 )

/**
    Grant modification rights was successful, but related objects could not be granted modification rights because the value for preference "SC_Design_Exchange_Site_Checkout_Relation_List" is not valid. Value in preference is: %1$.
*/

#define SUPPCOLL_invalid_sco_relations_preference_value                                        ( EMH_SUPPCOLL_error_base + 148)

/**
    Transfer ownership of "%1$" was not successful because it has already been transfered to another Company Contact.
*/
#define SUPPCOLL_invalid_item_for_ownership_transferred                                        ( EMH_SUPPCOLL_error_base + 149 )

/**
   Grant modification rights of "%1$" was not successful because it is already site checked out.
*/
#define SUPPCOLL_invalid_item_for_site_checkout                                                ( EMH_SUPPCOLL_error_base + 150 )

/**
    Updates for "%1$" were not sent because supplier response(s) are not reviewed.
*/
#define SUPPCOLL_send_updates_failed                                                           ( EMH_SUPPCOLL_error_base + 151)

/**
    "%1$" was not sent because the low level transfer option set is not supported for "%2$" package type.
*/
#define SUPPCOLL_low_level_tos_not_supported                                                   ( EMH_SUPPCOLL_error_base + 153)

/**
    "%1$" does not have the required permission to transfer ownership.
*/
#define SUPPCOLL_insufficient_privilege_for_transfer_ownership                                 ( EMH_SUPPCOLL_error_base + 154)

/**
    A Design Data Exchange can be created with only one Change object.
*/
#define SUPPCOLL_design_exchange_can_have_only_one_change_object                               ( EMH_SUPPCOLL_error_base + 155)

/**
    "%1$" was not added because it is not an Impacted or Solution Item for "%2$".
*/
#define SUPPCOLL_change_design_exchange_can_not_have_other_objects                             ( EMH_SUPPCOLL_error_base + 156)

/**
    "%1$" was not sent because Non-Briefcase is not a valid package type for "%2$".
*/
#define SUPPCOLL_invalid_package_type_for_design_exchange_with_change_object                   ( EMH_SUPPCOLL_error_base + 157)

/**
    "%1$" was not requested because "%2$" is not a valid object type.
*/
#define SUPPCOLL_change_object_invalid_for_self_service_request                                ( EMH_SUPPCOLL_error_base + 158)

/**
    "%1$" was not saved because "%2$" is not a valid Supplier Action for "%3$" that is "%4$" and "%5$".
*/
#define SUPPCOLL_invalid_supplier_action_for_design_exchange_with_change_object                ( EMH_SUPPCOLL_error_base + 159)
/**
    "%1$" was not saved because "%2$" is not a valid Supplier Action for a non-change object.
*/
#define SUPPCOLL_invalid_supplier_action_for_design_exchange                                   ( EMH_SUPPCOLL_error_base + 160)

/**
    "%1$" was not submitted to workflow "Design Data Exchange Process" because there are no Impacted or Solution Items.
*/
#define SUPPCOLL_change_revision_has_no_items_associated                                       ( EMH_SUPPCOLL_error_base + 161)
/**
    "%1$" was not submitted to workflow "Design Data Exchange Process" because it is not "%2$" and "%3$".
*/
#define SUPPCOLL_change_revision_is_not_approved                                               ( EMH_SUPPCOLL_error_base + 162)
/** 
   Company Contact was not updated because User ID must be same as Teamcenter User. Update User ID and try again.
*/
#define SUPPCOLL_tc_user_id_not_same_as_scf_user_id_cannot_update                              ( EMH_SUPPCOLL_error_base + 163)
/**
    "%1$" was not sent to the suppliers because the sender does not have read access for "%2$".
*/
#define SUPPCOLL_read_access_denied_on_object_being_sent                                       ( EMH_SUPPCOLL_error_base + 164 )
/**
    Ownership was not transferred because Vendor "%1$" does not have a managed site.
*/
#define SUPPCOLL_invalid_vendor_for_managed_briefcase                                          ( EMH_SUPPCOLL_error_base + 165)

/**
    "%1$" was not added because it already exists.
*/
#define SUPPCOLL_design_exchange_duplicate_item_exist                                          ( EMH_SUPPCOLL_error_base + 166)

/**
    "%1$" was not saved because it is not related to a Supplier.
*/
#define SUPPCOLL_response_not_related_to_supplier                                               ( EMH_SUPPCOLL_error_base + 167)

/**
    "%1$" was not submitted to workflow because it is not related to a Design Data Exchange Revision.
*/
#define SUPPCOLL_response_not_related_to_SRMExchange                                           ( EMH_SUPPCOLL_error_base + 168)

/**
    "%1$" was not sent because you have assigned more than one company contact for the Teamcenter Briefcase package from the following vendors: %2$.
*/
#define SUPPCOLL_vendors_have_multiple_company_contacts                                        ( EMH_SUPPCOLL_error_base + 169 )

/**
    "%1$" was not sent to suppliers because supplier "%2$" is assigned to multiple partial BOM exchange lines.
*/
#define SUPPCOLL_supplier_assignment_to_multiple_partial_bom_exchange_lines                    ( EMH_SUPPCOLL_error_base + 170 )

/**
   User ID is required.
*/
#define SUPPCOLL_no_user_id_for_company_contact                                                ( EMH_SUPPCOLL_error_base + 171 )

/**
    User ID is required for %1$
*/
#define SUPPCOLL_no_user_id_send_validation                                                    ( EMH_SUPPCOLL_error_base + 172 )                 

/**
    Transfer ownership operation was aborted because following items are checked-out- "%1$"
*/
#define SUPPCOLL_transfer_ownership_abort_message_for_checkout                                 ( EMH_SUPPCOLL_error_base + 173)

/**
    Transfer ownership operation was aborted because following items are in workflow- "%1$"
*/
#define SUPPCOLL_transfer_ownership_abort_message_for_in_workflow                              ( EMH_SUPPCOLL_error_base + 174)

/**
    Ownership transfer for following items was skiped because they are replica- "%1$"
*/
#define SUPPCOLL_some_transfer_ownership_skipped_message_because_of_replica                    ( EMH_SUPPCOLL_error_base + 175)

/**
    The content of legacy exchange is invalid. The information for "%1$" is missing. Please refer the "application.log" file in the Supplier Collaboration Foundation installation for more details
*/
#define SUPPCOLL_invalid_legacy_exchange_content                                                ( EMH_SUPPCOLL_error_base + 176)

/**
    The data sent from the Supplier Collaboration Foundation application is in an invalid format. Please refer to the "application.log" file in the Supplier Collaboration Foundation installation for more details.
*/
#define SUPPCOLL_invalid_json                                                                   ( EMH_SUPPCOLL_error_base + 177)

/**
    "The object with Teamcenter identifier "%1$" is not found in the system".
*/
#define SUPPCOLL_invalid_object_in_tc                                                           ( EMH_SUPPCOLL_error_base + 178)

/**
    No Derived Exchange Line can be found for the Item Structure "%1$" and Supplier "%2$".
*/
#define SUPPCOLL_derived_exchange_line_not_found                                                ( EMH_SUPPCOLL_error_base + 179)

/**
    The object with Teamcenter identifier "%1$" is not of type "%2$".
*/
#define SUPPCOLL_not_required_type                                                              ( EMH_SUPPCOLL_error_base + 180)

/**
    The provided input file does not exist: %1$
*/
#define SUPPCOLL_invalid_file_path                                                              ( EMH_SUPPCOLL_error_base + 181 )

/**
    The questionnaire data cannot be found for the Exchange object "%1$" and Company Contact "%2$".
*/
#define SUPPCOLL_questionnaire_dataset_not_found                                                ( EMH_SUPPCOLL_error_base + 182 )

/**
    The preference "%1$" value is not set.
*/
#define SUPPCOLL_no_preference_set                                                              ( EMH_SUPPCOLL_error_base + 183 )

/**
    "%1$" is not a valid subtype of "%2$".
*/
#define SUPPCOLL_invalid_exchange_object_type                                                   ( EMH_SUPPCOLL_error_base + 184 )

/**
    No partner user is associated with the company contact "%1$". Please assign the correct partner user and try again.
*/
#define SUPPCOLL_partner_user_relation_not_found_for_company_contact                            ( EMH_SUPPCOLL_error_base + 185 )

/** @} */

#endif
