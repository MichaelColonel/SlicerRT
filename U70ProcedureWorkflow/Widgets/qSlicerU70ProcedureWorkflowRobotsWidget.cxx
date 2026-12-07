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

// Robots Widgets includes
#include "qSlicerU70ProcedureWorkflowRobotsWidget.h"
#include "ui_qSlicerU70ProcedureWorkflowRobotsWidget.h"

//-----------------------------------------------------------------------------
class qSlicerU70ProcedureWorkflowRobotsWidgetPrivate : public Ui_qSlicerU70ProcedureWorkflowRobotsWidget
{
  Q_DECLARE_PUBLIC(qSlicerU70ProcedureWorkflowRobotsWidget);

protected:
  qSlicerU70ProcedureWorkflowRobotsWidget* const q_ptr;

public:
  qSlicerU70ProcedureWorkflowRobotsWidgetPrivate(qSlicerU70ProcedureWorkflowRobotsWidget& object);
  virtual void setupUi(qSlicerU70ProcedureWorkflowRobotsWidget*);

  vtkWeakPointer< vtkSlicerU70RoomOpcUaLogic > OpcUaLogic;
};

// --------------------------------------------------------------------------
qSlicerU70ProcedureWorkflowRobotsWidgetPrivate::qSlicerU70ProcedureWorkflowRobotsWidgetPrivate(qSlicerU70ProcedureWorkflowRobotsWidget& object)
  : q_ptr(&object)
{
}

// --------------------------------------------------------------------------
void qSlicerU70ProcedureWorkflowRobotsWidgetPrivate::setupUi(qSlicerU70ProcedureWorkflowRobotsWidget* widget)
{
  this->Ui_qSlicerU70ProcedureWorkflowRobotsWidget::setupUi(widget);
}

//-----------------------------------------------------------------------------
// qSlicerU70ProcedureWorkflowRobotsWidget methods

//-----------------------------------------------------------------------------
qSlicerU70ProcedureWorkflowRobotsWidget::qSlicerU70ProcedureWorkflowRobotsWidget(QWidget* parentWidget)
  : Superclass(parentWidget)
  , d_ptr(new qSlicerU70ProcedureWorkflowRobotsWidgetPrivate(*this))
{
  Q_D(qSlicerU70ProcedureWorkflowRobotsWidget);
  d->setupUi(this);
}

//-----------------------------------------------------------------------------
qSlicerU70ProcedureWorkflowRobotsWidget ::~qSlicerU70ProcedureWorkflowRobotsWidget() {}
