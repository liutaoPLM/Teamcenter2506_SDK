// Copyright 2022 Siemens Digital Industries Software
// ==================================================
// Copyright 2017.
// Siemens Product Lifecycle Management Software Inc.
// All Rights Reserved.
// ==================================================
// Copyright 2022 Siemens Digital Industries Software


#ifndef  TEAMCENTER_ASSIGNMENT_HXX
#define  TEAMCENTER_ASSIGNMENT_HXX

#include <unidefs.h> 
#include <vector>
#include <set>
#include <map>
#include <Mpr0process/Mpr0Types.hxx>
#include <Mpr0process/libmpr0process_exports.h>

namespace Teamcenter
{
    namespace Mpr0Process
    {
        class Assignment;
    }
}

class MPR0PROCESS_API Teamcenter::Mpr0Process::Assignment
{
public:

    struct AssignObjectData
    {
        std::vector<tag_t> objectsToAssign;
        tag_t assignTo;
        std::string assignmentType;
    };

    struct UnassignObjectsData
    {
        std::vector<std::pair<tag_t, std::string> > objectsToUnassign;
        tag_t unassignFrom;
    };

    struct ReassignObjectData
    {
        tag_t assignedObject;
        tag_t unassignFrom;
        tag_t assignTo;
        std::string currentAssignmentType;
        std::string newAssignmentType;
    };

    struct UpdateAssignmentData
    { 
        tag_t assignedObject;
        tag_t assignedToObject;
        std::string currentAssignmentType;
        std::string newAssignmentType;
    };

    struct GetAssignmentsOutput
    {
        tag_t assignedToObject;
        std::map<tag_t, std::set<std::string> > assignmentInfo;
        Teamcenter::Mpr0Process::Mpr0ErrorInfo error;
    };

    static int assignObjects(const std::vector<AssignObjectData>& input, std::vector <Mpr0ErrorInfo>& errors);
    static int unassignObjects(const std::vector<UnassignObjectsData> &input, std::vector <Mpr0ErrorInfo> &errors);
    static int reassignObjects(const std::vector<ReassignObjectData> &input, std::vector <Mpr0ErrorInfo> &errors);
    static int updateAssignments(const std::vector<UpdateAssignmentData> &input, std::vector <Mpr0ErrorInfo> &errors);
    static int getAssignments(const std::vector<tag_t> &input, std::vector<GetAssignmentsOutput> &output);
};

#include <Mpr0process/libmpr0process_undef.h>
#endif //TEAMCENTER_ASSIGNMENT_HXX
