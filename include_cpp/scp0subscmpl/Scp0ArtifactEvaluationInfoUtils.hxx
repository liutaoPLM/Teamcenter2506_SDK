//Copyright 2022 Siemens Digital Industries Software
//==================================================
//==================================================
//Copyright 2022 Siemens Digital Industries Software

// 
//  @file
//  This file contains the declaration for the Object Scp0ArtifactEvaluationInfoUtils
//

#ifndef SUBSCMPL__SCP0ARTIFACTEVALUATIONINFOUTILS_HXX
#define SUBSCMPL__SCP0ARTIFACTEVALUATIONINFOUTILS_HXX

#include <string>
#include <vector>

#include <scp0subscmpl/libscp0subscmpl_exports.h>


namespace subscmpl
{
    class Scp0ArtifactEvaluationInfoUtils;
}

namespace Teamcenter
{
    class OSFile;
}

class  SCP0SUBSCMPL_API subscmpl::Scp0ArtifactEvaluationInfoUtils
{
public:

    ///
    /// Checks if the evaluation tree has notes.
    /// @param evaluationTag - Tag of the evaluation object.
    /// @param shouldTraverse - Indicates if the check needs traversal across tree.
    /// @return - true if tree contains notes. false if no notes were found.
    ///
    static logical hasNotes( const tag_t& evaluationTag, const logical& shouldTraverse );

    ///
    /// Checks if the evaluation tree has errors.
    /// @param evaluationTag - Tag of the evaluation object.
    /// @param shouldTraverse - Indicates if the check needs traversal across tree.
    /// @return - true if tree contains errors. false if no notes were found.
    ///
    static logical hasErrors( const tag_t& evaluationTag, const logical& shouldTraverse );

    ///
    /// Checks if the evaluation tree has warnings.
    /// @param evaluationTag - Tag of the evaluation object.
    /// @param shouldTraverse - Indicates if the check needs traversal across tree.
    /// @return - true if tree contains warnings. false if no notes were found.
    ///
    static logical hasWarnings( const tag_t& evaluationTag, const logical& shouldTraverse );

    ///
    /// Adds note to the evaluation node. Appends the note to the existing set of notes.
    /// @param evaluationTag - Tag of the evaluation object.
    /// @param noteString - String to be added as note.
    /// @return - void
    ///
    static void addNote( const tag_t& evaluationTag, const std::string& noteString );

    ///
    /// Adds warning to the evaluation node. Appends the warning to the existing set of warnings.
    /// @param evaluationTag - Tag of the evaluation object.
    /// @param warningString - String to be added as warning.
    /// @return - void
    ///
    static void addWarning( const tag_t& evaluationTag, const std::string& warningString );

    ///
    /// Adds error to the evaluation node. Appends the error to the existing set of errors.
    /// @param evaluationTag - Tag of the evaluation object.
    /// @param errorString - String to be added as error.
    /// @return - void
    ///
    static void addError( const tag_t& evaluationTag, const std::string& errorString );

    ///
    /// Remove note from the evaluation node. This is no exception API.
    /// If note is not found, no error is returned.
    /// @param evaluationTag - Tag of the evaluation object.
    /// @param noteString - String to be removed from notes.
    /// @return - void
    ///
    static void removeNote( const tag_t& evaluationTag, const std::string& noteString );

    ///
    /// Remove warning from the evaluation node. This is no exception API.
    /// If warning is not found, no error is returned.
    /// @param evaluationTag - Tag of the evaluation object.
    /// @param warningString - String to be removed from warnings.
    /// @return - void
    ///
    static void removeWarning( const tag_t& evaluationTag, const std::string& warningString );

    ///
    /// Remove error from the evaluation node. This is no exception API.
    /// If error is not found, no error is returned.
    /// @param evaluationTag - Tag of the evaluation object.
    /// @param errorString - String to be removed from errors.
    /// @return - void
    ///
    static void removeError( const tag_t& evaluationTag, const std::string& errorString );

    ///
    /// Get a list of child evaluation nodes which are of a given type.
    /// @param evaluationTag - Tag of the evaluation object.
    /// @param artifactType - Type of artifact pertaining to the evaluation.
    /// @param shouldTraverse - This needs to be set to true if a flat list of evaluations is needed.
    /// @return - list of tags - Returns list of child evaluation objects.
    /// If no evaluations of given type are found, empty vector is returned.
    ///
    static std::vector< tag_t > getChildrenForType( const tag_t& evaluationTag,
        const std::string artifactType, const logical& shouldTraverse );

    ///
    /// Get child evaluation with given type and id.
    /// @param evaluationTag - Tag of the evaluation object.
    /// @param artifactType - Type of artifact pertaining to the evaluation.
    /// @param artifactID - The ID of the evaluation to be found.
    /// @return - tag_t - Evaluation object for given type and ID.
    /// There is never more than one object with such combination so only one object
    //  can be returned at the most. Returns NULLTAG is such object is not found.
    /// If no evaluations of given type are found, empty vector is returned.
    ///
    static tag_t getChildWithIDForType( const tag_t& evaluationTag,
        const std::string artifactType,
        const std::string artifactID );

    ///
    /// Create a evaluation object under a given evaluation object with specified attributes
    /// @param scp0ArtifactID - ID of the evaluation. This needs to be unique across peer evaluations.
    /// @param scp0ArtifactName - Name of the evaluation object.
    /// @param scp0ArtifactType - Artifact type of the evaluation.
    /// @param scp0ParentEvaluation - Tag of the parent evaluation object. If no parent evaluation present,
    /// NULLTAG can be presented.
    /// @param evaluationObjectTag - The created evaluation robject tag.
    /// @return int - Returns typical Teamcenter errors if encountered.
    static int createEvaluationWithAttribs( const std::string& scp0ArtifactID,
        const std::string& scp0ArtifactName,
        const std::string& scp0ArtifactType,
        const tag_t& scp0ParentEvaluation,
        tag_t& evaluationObjectTag );

    ///
    /// Delete the given artifact evaluation object.
    /// @param evaluationTag - Tag of the artifact evaluation to be deleted.
    /// @return void - No exception function. If the tag is not valid, no action is taken.
    static void deleteEvaluation( const tag_t& evaluationTag );


    ///
    /// Add the given artifact evaluator object as a parent to the given list of evaluator objects
    /// @param parentEvaluatorTag - parent object which needs to be added as a parent
    /// @param childrenObjects - children objects on which the parent artifact evaluator is to be set
    static void addParentForEvaluations( const tag_t& parentEvaluatorTag,
        const std::vector< tag_t > childrenObjects ) ;

    ///
    /// Remove the Children artifact evaluator object under each of the objects given in the input. The children objects are not deleted but are only removed from the structure of the logger.
    /// @param parentEvaluatorTags - List of parent artifact evaluators from which children objects are to be cleared
    /// @return void - No Teamcenter exception. If any of the object tags is invalid, no action is taken.
    static void removeChildrenFromEvaluation( const std::vector< tag_t > parentEvaluatorTags ) ;

protected:
    ~Scp0ArtifactEvaluationInfoUtils(){}
private:
    Scp0ArtifactEvaluationInfoUtils();
};

#include <scp0subscmpl/libscp0subscmpl_undef.h>
#endif // SUBSCMPL__SCP0ARTIFACTEVALUATIONINFOUTILS_HXX
