// Copyright 2022 Siemens Digital Industries Software
// ==================================================
// Copyright 2019.
// Siemens Product Lifecycle Management Software Inc.
// All Rights Reserved.
// ==================================================
// Copyright 2022 Siemens Digital Industries Software


#ifndef  TEAMCENTER_CLONE_HXX
#define  TEAMCENTER_CLONE_HXX

#include <unidefs.h> 
#include <vector>
#include <Mpr0process/Mpr0Types.hxx>
#include <Mpr0process/libmpr0process_exports.h>

namespace Teamcenter
{
    namespace Mpr0Process
    {
        class Clone;
    }
}

class MPR0PROCESS_API Teamcenter::Mpr0Process::Clone
{
public:
    struct CloneInfo
    {
        tag_t source;
        tag_t clone;
    };

    enum DeletedMasterAction
    {
        DeleteClone = 0,
        UnlinkClone = 1,
        SkipClone = 2
    };

    static int cloneObjects(const std::vector<tag_t>& objects, const tag_t& targetScope, bool withTraceability, const tag_t& revisionRule, std::vector<CloneInfo>& clonesInfo, std::vector<Mpr0ErrorInfoEx>& errors);
    static int unlinkObjects(const std::vector<tag_t>& cloneObjects, std::vector<Mpr0ErrorInfoEx>& errors);
    static int updateCloneObjects(const std::vector<tag_t>& cloneObjects, const DeletedMasterAction& action, std::vector<Mpr0ErrorInfoEx>& errors);

private:
    static void populateErrorInfo(const int& ifail, const std::string& msg, std::vector<tag_t> objects, std::vector<Mpr0ErrorInfoEx>& errors);

};

#include <Mpr0process/libmpr0process_undef.h>
#endif //TEAMCENTER_CLONE_HXX
