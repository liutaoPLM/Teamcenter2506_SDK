//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright 2023
//Siemens Digital Industries Software.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/** 
    @file 
    TrackBulkOperationContext is a Resource Acquisition Is Initialization (RAII) class for tracking ManageBulkData and OperationObjectBatch references at different levels of nested bulk operations.
    <br/>Instances of this class need to be created/used <b>only</b> by the framework (e.g. auto-generated operation dispatch mechanism (&lt;BO&gt;GenImpl) for set-based operations).
    <br/>To facilitate the compilation of the auto-generated operation dispatchers, this class is made public.
    <br/>This class and its members are not intended to be used explicitly for any other purpose.
    <br/>As a consequence, there will be no support for issues stemming from creating instances of this class and calling its APIs explicitly.
*/

#ifndef METAFRAMEWORK_TRACKBULKOPERATIONCONTEXT_HXX
#define METAFRAMEWORK_TRACKBULKOPERATIONCONTEXT_HXX

#include <string>
#include <vector>

#include <unidefs.h>
#include <metaframework/libmetaframework_exports.h>

namespace Teamcenter
{
    class TrackBulkOperationContext;
    class BulkInput;
    class ManageBulkData;
    class OperationObjectBatch;
}

class METAFRAMEWORK_API Teamcenter::TrackBulkOperationContext
{
public:
    typedef std::vector<OperationObjectBatch*> OperationObjectBatchList;

    TrackBulkOperationContext( OperationObjectBatchList* batchList, Teamcenter::ManageBulkData* mbd );
    ~TrackBulkOperationContext();

    // Returns the OperationObjectBatchList for the currently-executing bulk operation
    static OperationObjectBatchList* getCurrentBatches();
    static std::vector<Teamcenter::BulkInput*>* getBulkInputs( size_t batchIndex );
    static Teamcenter::ManageBulkData* getCurrentManageBulkData();
    static bool isActive() { return ( s_currentBatches != nullptr ) && ( s_currentMbd != nullptr ); }

private:
    //don't support default constructor
    TrackBulkOperationContext();

    OperationObjectBatchList* m_prevBatches;
    static OperationObjectBatchList* s_currentBatches;

    Teamcenter::ManageBulkData* m_prevMbd;
    static Teamcenter::ManageBulkData* s_currentMbd;
};

#include <metaframework/libmetaframework_undef.h>
#endif
