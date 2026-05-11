/**Copyright 2022 Siemens Digital Industries Software
**==================================================
** Copyright 2023.
** Siemens Product Lifecycle Management Software Inc.
** All Rights Reserved.
**==================================================
**Copyright 2022 Siemens Digital Industries Software
*/

/**
    @file

    This file contains ITK Functions declaration for FMEA graph functionality.
*/

#ifndef QFM0FMEAGRAPHS_H
#define QFM0FMEAGRAPHS_H

#include <unidefs.h>
#include <map>
#include <vector>
#include <string>

#include <tcinit/tcinit.h>
#include <Qfm0FMEAGraphs/libqfm0fmeagraph_exports.h>

#ifdef __cplusplus
extern "C" {
#endif
   
    enum QFM0FMEAGRAPHS_RiskMatrixType
    {
        QFM0FMEAGRAPHS_RiskMatrixType_All,
        QFM0FMEAGRAPHS_RiskMatrixType_SeverityVsOccurrence,
        QFM0FMEAGRAPHS_RiskMatrixType_SeverityVsDetection,
        QFM0FMEAGRAPHS_RiskMatrixType_DetectionVsOccurrence,
        QFM0FMEAGRAPHS_RiskMatrixType_Summary
    };

    enum QFM0FMEAGRAPHS_RiskMatrixView
    {
        QFM0FMEAGRAPHS_RiskMatrixView_matrix,
        QFM0FMEAGRAPHS_RiskMatrixView_pieChart,
        QFM0FMEAGRAPHS_RiskMatrixView_both
    };

    typedef struct  QFM0FMEAGRAPHS_RiskMatrixCell_s
    {
        tag_t riskMatrixCellInfo;
        int primaryScaleIndex;
        int secondaryScaleIndex;
        std::string riskLevel;
        int failureElementCount;
        QFM0FMEAGRAPHS_RiskMatrixCell_s()
        {
            riskMatrixCellInfo = NULLTAG;
            primaryScaleIndex = 0;
            secondaryScaleIndex = 0;
            riskLevel = "Undefined";
            failureElementCount = 0;
        }
    }QFM0FMEAGRAPHS_RiskMatrixCell_t;

    typedef struct  QFM0FMEAGRAPHS_RiskMatrixInfo_s
    {
        std::vector< QFM0FMEAGRAPHS_RiskMatrixCell_t > riskMatrixCells;
    }QFM0FMEAGRAPHS_RiskMatrixInfo_t;

    typedef std::map< std::string, QFM0FMEAGRAPHS_RiskMatrixInfo_t > QFM0FMEAGRAPHS_RiskMatrices;
    
    typedef struct  QFM0FMEAGRAPHS_PieChartSector_s
    {
        std::string riskLevel;
        int failureElementCount;
    }QFM0FMEAGRAPHS_PieChartSector_t;
    typedef std::map< std::string, std::vector<QFM0FMEAGRAPHS_PieChartSector_t> > QFM0FMEAGRAPHS_PieCharts;
    
    typedef struct QFM0FMEAGRAPHS_RMRColumn_s
    {
        std::string riskPriority;
        int rmrColumnIndex;
        int failureElementCount;
        tag_t rmrCellInfo;
        QFM0FMEAGRAPHS_RMRColumn_s()
        {
            rmrCellInfo = NULLTAG;
            failureElementCount = 0;
            rmrColumnIndex = 0;
        }
    }QFM0FMEAGRAPHS_RMRColumn_t;
    typedef struct std::vector<QFM0FMEAGRAPHS_RMRColumn_t> QFM0FMEAGRAPHS_SummaryMatrixResult;

    typedef struct QFM0FMEAGRAPHS_RiskMatrixOutput_s
    {
        QFM0FMEAGRAPHS_RiskMatrices riskMatrices;
        QFM0FMEAGRAPHS_PieCharts pieChartInfo;
        QFM0FMEAGRAPHS_SummaryMatrixResult summaryMatrixResult;
    }QFM0FMEAGRAPHS_RiskMatrixOutput_t;
    
    typedef struct QFM0FMEAGRAPHS_RiskMatrixFailures_s
    {
        tag_t failureElement;
        tag_t actionGroup;
        QFM0FMEAGRAPHS_RiskMatrixFailures_s()
        {
            failureElement = NULLTAG;
            actionGroup = NULLTAG;
        }
    }QFM0FMEAGRAPHS_RiskMatrixFailures_t;
    
    /**
        Retrieves risk matrix data in to render matrix or pie chart by the Client framework.
        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#QFM0QCFMEA_invalid_object_for_risk_matrix if invalid selected object provided. The supported types are "Qfm0FMEAGuideline", "Qfm0FMEANode" or "Qfm0SystemElement".
        <li>#QFM0QCFMEA_invalid_risk_matrix_type if invalid risk atrix type provided. The supported types are "SeverityVsOccurrence", "SeverityVsDetection", "DetectionVsOccurrence", "All" and "Summary".
        <li>#QFM0QCFMEA_invalid_risk_matrix_view if invalid risk atrix view provided. The supported views are "matrix", "pieChart" and "both".
        <li>#QFM0QCFMEA_fmea_guideline_object_not_found if FMEA Guideline object is not available for FMEA.
        <li>#QFM0QCFMEA_undefined_risk_matrix_data if risk matrix data is not available for FMEA Guideline object.
        <li>Possibly other errors
        </ul>
    */
    extern QFM0FMEAGRAPHS_API int QFM0FMEAGRAPHS_get_risk_matrix_data(
        const tag_t contextObject,                             /**< (I)  The context Object. */
        const QFM0FMEAGRAPHS_RiskMatrixType riskMatrixType,                /**< (I)  The risk matrix type. */
        const QFM0FMEAGRAPHS_RiskMatrixView riskMatrixView,                /**< (I)  The risk matrix view. */
        QFM0FMEAGRAPHS_RiskMatrixOutput_t* riskMatrixOutput     /**< (OF) Risk matrix output data. */
    );

    /**
        Retrieves failure list for given risk matrix type, risk matrix view, primary scale, secondary scale and riskPriority.
        @returns
        <ul>
        <li>#ITK_ok on success.
        <li>#QFM0QCFMEA_invalid_object_for_risk_matrix_failures if invalid selected object provided. The supported types are "Qfm0FMEANode" or "Qfm0SystemElement".
        <li>#QFM0QCFMEA_invalid_risk_matrix_failure_type if invalid risk atrix type provided. The supported types are "SeverityVsOccurrence", "SeverityVsDetection", "DetectionVsOccurrence" and "Summary".
        <li>#QFM0QCFMEA_invalid_risk_matrix_failure_view if invalid risk atrix view provided. The supported views are "matrix" and "pieChart".
        <li>#QFM0QCFMEA_fmea_guideline_object_not_found if FMEA Guideline object is not available for FMEA.
        <li>#QFM0QCFMEA_undefined_risk_matrix_data if risk matrix data is not available for FMEA Guideline object.
        <li>Possibly other errors
        </ul>
    */
    extern QFM0FMEAGRAPHS_API int QFM0FMEAGRAPHS_get_risk_matrix_failures(
        const tag_t contextObject,                             /**< (I)  The context Object. */
        const int primaryScaleIndex,                /**< (I)  The risk matrix type. */
        const int secondaryScaleIndex,                /**< (I)  The risk matrix type. */
        const std::string riskPriority,                /**< (I)  The risk matrix type. */
        const QFM0FMEAGRAPHS_RiskMatrixType riskMatrixType,                /**< (I)  The risk matrix type. */
        const QFM0FMEAGRAPHS_RiskMatrixView riskMatrixView,                /**< (I)  The risk matrix view. */
        const int rmrColumnIndex,                                          /**< (I)  The RMR column index (any value from 1 - 27). */
        int *n_failureList,
        QFM0FMEAGRAPHS_RiskMatrixFailures_t ** failureList     /**< (OF) Risk matrix output data. */
    );

#ifdef __cplusplus
}
#endif

#include <Qfm0FMEAGraphs/libqfm0fmeagraph_undef.h>
#endif
