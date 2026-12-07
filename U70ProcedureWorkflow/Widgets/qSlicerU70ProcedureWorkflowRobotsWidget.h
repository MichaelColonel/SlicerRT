/*==============================================================================

  Program: 3D Slicer

  Copyright (c) Kitware Inc.

  See COPYRIGHT.txt
  or http://www.slicer.org/copyright/copyright.txt for details.

  Unless required by applicable law or agreed to in writing, software
  distributed under the License is distributed on an "AS IS" BASIS,
  WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
  See the License for the specific language governing permissions and
  limitations under the License.

  This file was originally developed by Jean-Christophe Fillion-Robin, Kitware Inc.
  and was partially funded by NIH grant 3P41RR013218-12S1

==============================================================================*/

#ifndef __qSlicerU70ProcedureWorkflowRobotsWidget_h
#define __qSlicerU70ProcedureWorkflowRobotsWidget_h

// Qt includes
#include <QWidget>

// VTK includes
#include <vtkWeakPointer.h>

// U70RoomOpcUa includes
#include <vtkSlicerU70RoomOpcUaLogic.h>

// Robots Widgets includes
#include "qSlicerU70ProcedureWorkflowModuleWidgetsExport.h"

class qSlicerU70ProcedureWorkflowRobotsWidgetPrivate;

class Q_SLICER_MODULE_U70PROCEDUREWORKFLOW_WIDGETS_EXPORT qSlicerU70ProcedureWorkflowRobotsWidget : public QWidget
{
  Q_OBJECT
public:
  typedef QWidget Superclass;
  qSlicerU70ProcedureWorkflowRobotsWidget(QWidget* parent = 0);
  ~qSlicerU70ProcedureWorkflowRobotsWidget() override;

  /// Set U70RoomOpcUa module logic
  void SetOpcUaLogic(const vtkWeakPointer< vtkSlicerU70RoomOpcUaLogic >& opcUaLogic);
  /// Get U70RoomOpcUa module logic
  vtkWeakPointer< vtkSlicerU70RoomOpcUaLogic > GetOpcUaLogic() const;

protected slots:

protected:
  QScopedPointer<qSlicerU70ProcedureWorkflowRobotsWidgetPrivate> d_ptr;

private:
  Q_DECLARE_PRIVATE(qSlicerU70ProcedureWorkflowRobotsWidget);
  Q_DISABLE_COPY(qSlicerU70ProcedureWorkflowRobotsWidget);
};

#endif
