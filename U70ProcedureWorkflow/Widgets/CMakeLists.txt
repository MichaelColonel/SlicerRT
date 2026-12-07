project(qSlicer${MODULE_NAME}ModuleWidgets)

set(KIT ${PROJECT_NAME})

set(${KIT}_EXPORT_DIRECTIVE "Q_SLICER_MODULE_${MODULE_NAME_UPPER}_WIDGETS_EXPORT")

set(${KIT}_INCLUDE_DIRECTORIES
  )

set(${KIT}_SRCS
  qSlicer${MODULE_NAME}RobotsWidget.cxx
  qSlicer${MODULE_NAME}RobotsWidget.h
  qSlicer${MODULE_NAME}ScadaWidget.cxx
  qSlicer${MODULE_NAME}ScadaWidget.h
  ${vtkSlicerU70RoomOpcUaLogic_INCLUDE_DIRS}
  )

set(${KIT}_UI_SRCS
#  ../Resources/UI/qSlicerU70PositioningInitialStepWidget.ui
  ../Resources/UI/qSlicer${MODULE_NAME}RobotsWidget.ui
  ../Resources/UI/qSlicer${MODULE_NAME}ScadaWidget.ui
  )

set(${KIT}_RESOURCES
  ../Resources/qSlicer${MODULE_NAME}Module.qrc
  )

set(${KIT}_TARGET_LIBRARIES
  vtkSlicer${MODULE_NAME}ModuleLogic
  vtkSlicerU70RoomOpcUaModuleLogic
  )

#-----------------------------------------------------------------------------
SlicerMacroBuildModuleWidgets(
  NAME ${KIT}
  EXPORT_DIRECTIVE ${${KIT}_EXPORT_DIRECTIVE}
  INCLUDE_DIRECTORIES ${${KIT}_INCLUDE_DIRECTORIES}
  SRCS ${${KIT}_SRCS}
  UI_SRCS ${${KIT}_UI_SRCS}
  TARGET_LIBRARIES ${${KIT}_TARGET_LIBRARIES}
  RESOURCES ${${KIT}_RESOURCES}
  WRAP_PYTHONQT
  )
