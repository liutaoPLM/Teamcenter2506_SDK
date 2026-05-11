// Copyright 2022 Siemens Digital Industries Software
// ==================================================
// Copyright 2017.
// Siemens Product Lifecycle Management Software Inc.
// All Rights Reserved.
// ==================================================
// Copyright 2022 Siemens Digital Industries Software


#ifndef  TEAMCENTER_ASSIGNMENT_IN_CONTEXT_HXX
#define  TEAMCENTER_ASSIGNMENT_IN_CONTEXT_HXX

#include <unidefs.h> 
#include <vector>
#include <Mpr0process/Mpr0Types.hxx>
#include <Mpr0process/libmpr0process_exports.h>

namespace Teamcenter
{
    namespace Mpr0Process
    {
        class AssignmentInContext;
        struct AssignmentInfo;
    }    
}

class MPR0PROCESS_API Teamcenter::Mpr0Process::AssignmentInContext
{
public: 

    struct AssignmentInfo
    {
        tag_t assignedTo;
        tag_t assignedObject;
        std::string assignmentType; 

        AssignmentInfo& operator=( const AssignmentInfo& other );
    };

    struct InContextAttributeGroupInfo
    {
        AssignmentInfo assignmentInfo;
        tag_t attributeGroup;
    };

    struct InContextAttributeGroupsInfo
    {
        AssignmentInfo assignmentInfo;
        std::vector<tag_t> attributeGroups;
        Teamcenter::Mpr0Process::Mpr0ErrorInfo error;
    }; 
    
    struct MoveAssignmentInfo
    {
        InContextAttributeGroupInfo sourceInfo;
        AssignmentInfo targetInfo;
    };
    
    
    static int addInContextAttributeGroups(const std::vector<InContextAttributeGroupInfo>& input, std::vector<Teamcenter::Mpr0Process::Mpr0ErrorInfo>& errors); 

    static int getInContextAttributeGroups(const std::vector<AssignmentInfo>& input, std::vector<InContextAttributeGroupsInfo>& attributeGroupsInfo);

    static int deleteInContextAttributeGroups(const std::vector<InContextAttributeGroupInfo>& input, std::vector<Teamcenter::Mpr0Process::Mpr0ErrorInfo>& errors); 

    static int moveInContextAttributeGroups (const std::vector<MoveAssignmentInfo>& input, std::vector<Teamcenter::Mpr0Process::Mpr0ErrorInfo>& errors);

};

#include <Mpr0process/libmpr0process_undef.h>
#endif //TEAMCENTER_ASSIGNMENT_IN_CONTEXT_HXX
