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

// Scada Widgets includes
#include "qSlicerU70ProcedureWorkflowScadaWidget.h"
#include "ui_qSlicerU70ProcedureWorkflowScadaWidget.h"

//-----------------------------------------------------------------------------
class qSlicerU70ProcedureWorkflowScadaWidgetPrivate : public Ui_qSlicerU70ProcedureWorkflowScadaWidget
{
  Q_DECLARE_PUBLIC(qSlicerU70ProcedureWorkflowScadaWidget);

protected:
  qSlicerU70ProcedureWorkflowScadaWidget* const q_ptr;

public:
  qSlicerU70ProcedureWorkflowScadaWidgetPrivate(qSlicerU70ProcedureWorkflowScadaWidget& object);
  virtual void setupUi(qSlicerU70ProcedureWorkflowScadaWidget*);

  vtkWeakPointer< vtkSlicerU70RoomOpcUaLogic > OpcUaLogic;
};

// --------------------------------------------------------------------------
qSlicerU70ProcedureWorkflowScadaWidgetPrivate::qSlicerU70ProcedureWorkflowScadaWidgetPrivate(qSlicerU70ProcedureWorkflowScadaWidget& object)
  : q_ptr(&object)
{
}

// --------------------------------------------------------------------------
void qSlicerU70ProcedureWorkflowScadaWidgetPrivate::setupUi(qSlicerU70ProcedureWorkflowScadaWidget* widget)
{
  this->Ui_qSlicerU70ProcedureWorkflowScadaWidget::setupUi(widget);
}

//-----------------------------------------------------------------------------
// qSlicerU70ProcedureWorkflowScadaWidget methods

//-----------------------------------------------------------------------------
qSlicerU70ProcedureWorkflowScadaWidget::qSlicerU70ProcedureWorkflowScadaWidget(QWidget* parentWidget)
  : Superclass(parentWidget)
  , d_ptr(new qSlicerU70ProcedureWorkflowScadaWidgetPrivate(*this))
{
  Q_D(qSlicerU70ProcedureWorkflowScadaWidget);
  d->setupUi(this);
}

//-----------------------------------------------------------------------------
qSlicerU70ProcedureWorkflowScadaWidget ::~qSlicerU70ProcedureWorkflowScadaWidget() {}
