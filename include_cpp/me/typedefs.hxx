#ifndef ME_TC_TYPEDEFS_H
#define ME_TC_TYPEDEFS_H

#include <unordered_map>
#include <unordered_set>

#include <base_utils/SmAllocator.hxx>
#include <base_utils/TcBaseTypes.hxx>

namespace Teamcenter
{
#ifndef BOMLineVector
    class BOMLineImpl;
    typedef std::vector<BOMLineImpl*, sm_allocator<BOMLineImpl*>> BOMLineVector;
#endif
    typedef std::map<tag_t, StdSmString> TagToSmStringMap;
    typedef std::map<tag_t, StdSmString> TagToStdSmStringMap;
    typedef std::unordered_map<tag_t, StdSmStringVector> TagToStdSmStringVecUMap;
    typedef std::map<tag_t, StdSmStringVector> TagToStringVecMap;
    typedef std::map<StdSmString, StdSmString> SmStringToSmStringMap;
    typedef std::map<tag_t, std::set<tag_t>> TagToTagSetMap;
    typedef std::map<StdSmString, StdSmStringVector> StringToStringVecMap;
    typedef std::map<tag_t, std::set<Teamcenter::StdSmString>> TagToStringSetMap;
    typedef std::set<Teamcenter::StdSmString> StringSet;
    typedef std::map<tag_t, tag_t> Tag2TagMap; //TagToTagMap is different currently.
    typedef std::multimap<tag_t, tag_t> TagToTagMMap;
    typedef std::map<StdSmString, tag_t> SmStringToTagMap; //String to Tag map is defined already.
    typedef std::multimap<StdSmString, tag_t> StringToTagMMap;
    typedef std::map<tag_t, TagVector> TagToTagVecMap;
    typedef std::unordered_map<tag_t, TagVector> TagToTagVecUMap;
    typedef std::unordered_map<tag_t, std::unordered_set<tag_t>> TagToTagSetUMap;
    typedef std::unordered_map<tag_t, tag_t> TagToTagUMap;
    typedef std::map<StdSmString, TagVector> StringToTagVecMap;
    typedef std::map<int, TagVector> IntToTagVecMap;
    typedef std::map<int, BOMLineVector> IntToBLVecMap;
    typedef std::vector<std::pair<tag_t, tag_t>> PairVec;
    typedef std::vector<StdSmStringVector> VecOfStrVec;
    typedef std::set<tag_t> TagSet;
    typedef std::unordered_set<tag_t> TagUSet;
    typedef std::unordered_map<tag_t, VecOfStrVec> TagToStringVecVecMap;

    using VecOfStrVec = std::vector<StdSmStringVector>;
    typedef IntToTagVecMap DepthToApnMap;
    typedef std::map<tag_t, DepthToApnMap> ScopeApnToDepthToApnMapMap;
    typedef TagToTagMMap ApnToBOMLineMap; //in case of og can be multiple lines for same apn.
    typedef StringToTagMMap IDICToBOMLineMMap;

    typedef TagToSmStringMap BOMLineToIDICMap;
    typedef TagToSmStringMap BOMLineToThdChainMap;
    typedef TagToSmStringMap BOMLineToThdMap;
    typedef TagToSmStringMap BOMLineToCSIdMap;
    typedef TagToTagMMap LineToLineMMap;
    typedef Tag2TagMap LineToLineMap;

    typedef std::unordered_map<tag_t, tag_t> Tag2TagUMap;
    typedef StringToTagMMap ItemIDToLineMMap;
    typedef TagToStringSetMap RelationToSecondaryTypeMap;
    typedef SmStringToTagMap ThreadToLineMap;
    typedef TagToTagVecMap BOPOccToLinkedApnVecMap; //typically the secondary size will be 1. Edge cases might exist - so, TagVector
    typedef TagToTagVecMap BOMLineToBopLineVecMap; //typically the secondary size will be 1.
    typedef TagToTagVecMap BOMWindowToBOMLinesVectorMap;
    typedef IntToBLVecMap LvlToBLVecMap;

    using TagToBlMap = std::map<tag_t, BOMLineImpl*>;
    using TagToTagVecVecMap = std::map<tag_t, std::vector<TagVector>>;
    using VecOfTagVector = std::vector<TagVector>;
    using TagToTagToTagVecUMap = std::unordered_map<tag_t, std::unordered_map<tag_t, TagVector>>;

    namespace MFG
    {
        typedef PairVec LinePairVector;
    }
    typedef SmStringToSmStringMap CSIDToAOUidMap;
    typedef SmStringToSmStringMap ApnToCsidMap;
    typedef SmStringToSmStringMap ApnToCsidChainMap;
    typedef SmStringToTagMap CSIDToBLMap;

    // returns mini context apn tag
    typedef tag_t ( *mfg_get_minicontext_apn_callback_fn_t )( tag_t bomlinetag );

    struct StdSmStringHash
    {
        size_t operator()( const StdSmString& strVal ) const noexcept
        {
            return std::hash<std::string>{}( strVal.c_str() );
        }
    };
    using hashStdSmString = StdSmStringHash;
    using SmStringToTagUMap = std::unordered_map<StdSmString, tag_t, StdSmStringHash>;    
    using SmStringToSmStringUMap = std::unordered_map<StdSmString, StdSmString, hashStdSmString> ;
    using CSIDToBLUMap = SmStringToTagUMap;
    // returns mini context apn tag
    typedef tag_t(*mfg_get_minicontext_apn_callback_fn_t) (tag_t bomlinetag);
    using CsidToCsidChainMap = SmStringToSmStringUMap;    
    using SmStringUSet=std::unordered_set<StdSmString, hashStdSmString>;
    using StringToTagUMap = SmStringToTagUMap;
    using StringToStringUMap = SmStringToSmStringUMap;
    using TagToStringUMap = std::unordered_map<tag_t, StdSmString>;
}
#endif
