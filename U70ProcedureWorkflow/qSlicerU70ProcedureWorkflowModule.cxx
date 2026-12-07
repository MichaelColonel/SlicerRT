/*==============================================================================

  Program: 3D Slicer

  Portions (c) Copyright Brigham and Women's Hospital (BWH) All Rights Reserved.

  See COPYRIGHT.txt
  or http://www.slicer.org/copyright/copyright.txt for details.

  Unless required by applicable law or agreed to in writing, software
  distributed under the License is distributed on an "AS IS" BASIS,
  WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
  See the License for the specific language governing permissions and
  limitations under the License.

==============================================================================*/

// U70ProcedureWorkflow Logic includes
#include <vtkSlicerU70ProcedureWorkflowLogic.h>

// U70ProcedureWorkflow includes
#include "qSlicerU70ProcedureWorkflowModule.h"
#include "qSlicerU70ProcedureWorkflowModuleWidget.h"

// SlicerQt includes
#include <qSlicerCoreApplication.h>
#include <qSlicerModuleManager.h>

// U70RoomOpcUa includes
#include <vtkSlicerU70RoomOpcUaLogic.h>

// VTK includes
#include <vtkWeakPointer.h>

// Qt includes
#include <QDebug>

//-----------------------------------------------------------------------------
class qSlicerU70ProcedureWorkflowModulePrivate
{
public:
  qSlicerU70ProcedureWorkflowModulePrivate();
};

//-----------------------------------------------------------------------------
// qSlicerU70ProcedureWorkflowModulePrivate methods

//-----------------------------------------------------------------------------
qSlicerU70ProcedureWorkflowModulePrivate::qSlicerU70ProcedureWorkflowModulePrivate() {}

//-----------------------------------------------------------------------------
// qSlicerU70ProcedureWorkflowModule methods

//-----------------------------------------------------------------------------
qSlicerU70ProcedureWorkflowModule::qSlicerU70ProcedureWorkflowModule(QObject* _parent)
  : Superclass(_parent)
  , d_ptr(new qSlicerU70ProcedureWorkflowModulePrivate)
{
}

//-----------------------------------------------------------------------------
qSlicerU70ProcedureWorkflowModule::~qSlicerU70ProcedureWorkflowModule() {}

//-----------------------------------------------------------------------------
QString qSlicerU70ProcedureWorkflowModule::helpText() const
{
  return tr("General workflow procedure for patient positioning.");
}

//-----------------------------------------------------------------------------
QString qSlicerU70ProcedureWorkflowModule::acknowledgementText() const
{
  return "This work was partially funded by NIH grant NXNNXXNNNNNN-NNXN";
}

//-----------------------------------------------------------------------------
QStringList qSlicerU70ProcedureWorkflowModule::contributors() const
{
  QStringList moduleContributors;
  moduleContributors << tr("Mikhail Polkovnikov");
  return moduleContributors;
}

//-----------------------------------------------------------------------------
QIcon qSlicerU70ProcedureWorkflowModule::icon() const
{
  return QIcon(":/Icons/U70ProcedureWorkflow.png");
}

//-----------------------------------------------------------------------------
QStringList qSlicerU70ProcedureWorkflowModule::categories() const
{
  return QStringList() << tr("Lutch U-70");
}

//-----------------------------------------------------------------------------
QStringList qSlicerU70ProcedureWorkflowModule::dependencies() const
{
  return QStringList() << tr("U70RoomOpcUa");
}

//-----------------------------------------------------------------------------
void qSlicerU70ProcedureWorkflowModule::setup()
{
  this->Superclass::setup();

  vtkSlicerU70ProcedureWorkflowLogic* workflowLogic = vtkSlicerU70ProcedureWorkflowLogic::SafeDownCast(this->logic());

  // Set planar image logic to the logic
  qSlicerAbstractCoreModule* u70OpcUaModule = qSlicerCoreApplication::application()->moduleManager()->module("U70RoomOpcUa");
  if (u70OpcUaModule && workflowLogic)
  {
    vtkWeakPointer< vtkSlicerU70RoomOpcUaLogic > u70OpcUaLogic = vtkSlicerU70RoomOpcUaLogic::SafeDownCast(u70OpcUaModule->logic());
    if (u70OpcUaLogic)
    {
      workflowLogic->SetOpcUaLogic(u70OpcUaLogic);
      qDebug() << Q_FUNC_INFO << tr(": U70RoomOpcUa module logic is OK");
    }
  }
  else
  {
    qCritical() << Q_FUNC_INFO << tr(": U70RoomOpcUa module is not found");
  }
}

//-----------------------------------------------------------------------------
qSlicerAbstractModuleRepresentation* qSlicerU70ProcedureWorkflowModule::createWidgetRepresentation()
{
  return new qSlicerU70ProcedureWorkflowModuleWidget;
}

//-----------------------------------------------------------------------------
vtkMRMLAbstractLogic* qSlicerU70ProcedureWorkflowModule::createLogic()
{
  return vtkSlicerU70ProcedureWorkflowLogic::New();
}
