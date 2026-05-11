//Copyright 2022 Siemens Digital Industries Software
//==================================================
//Copyright $2019.
//Siemens Product Lifecycle Management Software Inc.
//All Rights Reserved.
//==================================================
//Copyright 2022 Siemens Digital Industries Software

/*=================================================================================================
File description:
   This file contains the definition for the ViewModelProperty.


    Filename: ViewModelProperty.hxx
    Module  : pmg0cpmgmt
==================================================================================================*/

#ifndef TEAMCENTER__PMG0CPMGMT__VIEWMODELPROPERTY
#define TEAMCENTER__PMG0CPMGMT__VIEWMODELPROPERTY

#include <base_utils/SharedPtr.hxx>
#include <base_utils/TcBaseTypes.hxx>
#include <pmg0cpmgmt/libpmg0cpmgmt_exports.h>


namespace Teamcenter
{
    namespace Pmg0cpmgmt
    {
        class ViewModelProperty;
    }
}

class PMG0CPMGMT_API Teamcenter::Pmg0cpmgmt::ViewModelProperty
{
    public:

        ViewModelProperty( std::string propIntName, std::string propDispName, std::string propDBVal, std::string propUIVal, std::string propDataType, 
                           bool isEditable, bool isModifiable, bool hasLOV, tag_t propParentBO, std::string lovValueProvider );
        virtual ~ViewModelProperty();


       std::string  getPropInternalName() const;
       std::string  getPropDisplayName () const;
       std::string  getPropDBValue     () const;
       std::string  getPropUIValue     () const;
       std::string  getPropDataType    () const;
       std::string  getLOVValueProvider() const;
       
       bool    getIsEditable      () const;
       bool    getIsModifiable    () const;
       bool    getHasLOV          () const;
       tag_t   getPropParentBO    () const;


    private:
        std::string m_PropInternalName;
        std::string m_PropDisplayName;
        std::string m_PropDBValue;
        std::string m_PropUIValue;
        std::string m_PropDataType;
        std::string m_LOVValueProvider;
        bool   m_IsEditable;
        bool   m_IsModifiable;
        bool   m_HasLOV;
        tag_t  m_PropParentBO;
    


};

#include <pmg0cpmgmt/libpmg0cpmgmt_undef.h>
#endif // TEAMCENTER__PMG0CPMGMT__VIEWMODELPROPERTY
