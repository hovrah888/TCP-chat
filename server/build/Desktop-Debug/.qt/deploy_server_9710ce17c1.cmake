include("/home/snou/Документы/C++/all_projects/qt_projects/hovrah_chat/server/build/Desktop-Debug/.qt/QtDeploySupport.cmake")
include("${CMAKE_CURRENT_LIST_DIR}/server-plugins.cmake" OPTIONAL)
set(__QT_DEPLOY_I18N_CATALOGS "qtbase")

qt6_deploy_runtime_dependencies(
    EXECUTABLE /home/snou/Документы/C++/all_projects/qt_projects/hovrah_chat/server/build/Desktop-Debug/server
    GENERATE_QT_CONF
)
