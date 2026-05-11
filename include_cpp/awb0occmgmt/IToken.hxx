//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2014.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/*=================================================================================================
File description:
   This file contains the definition for the interface IToken.


    Filename: IToken.hxx
    Module  : awb0occmgmt
==================================================================================================*/

#ifndef TEAMCENTER_ITOKEN_HXX
#define TEAMCENTER_ITOKEN_HXX

#include <base_utils/SharedPtr.hxx>
#include <base_utils/TcBaseTypes.hxx>
#include <awb0occmgmt/libawb0occmgmt_exports.h>

namespace Teamcenter
{
    namespace OccMgmt
    {
        class IToken;
        typedef Teamcenter::OccMgmt::IToken* ITokenPtr;
        typedef StdSmVector<Teamcenter::OccMgmt::ITokenPtr>::Vector ITokenPtrVector;
    }
}

class AWB0OCCMGMT_API Teamcenter::OccMgmt::IToken
{
    public:

        IToken();
        virtual ~IToken();

        virtual tag_t getToken() const = 0;
        virtual bool operator==( const IToken& otherToken ) const = 0;

        template <typename U> bool isInstanceOf()
        {
            U* ptr = 0;

            try
            {
                ptr = dynamic_cast<U*>( this );
            }
            catch ( ... )
            {
            }
            return ptr ? true : false;
        };

    private:

        IToken( const IToken& );
        IToken& operator=( const IToken& );
};

#include <awb0occmgmt/libawb0occmgmt_undef.h>
#endif // TEAMCENTER_ITOKEN_HXX
