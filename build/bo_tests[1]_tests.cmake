add_test([=[ProjectSmokeTest.GoogleTestRuns]=]  C:/Users/IGOR/OneDrive/Pulpit/astudia/rok_II/BO/projekt/build/bo_tests.exe [==[--gtest_filter=ProjectSmokeTest.GoogleTestRuns]==] --gtest_also_run_disabled_tests)
set_tests_properties([=[ProjectSmokeTest.GoogleTestRuns]=]  PROPERTIES DEF_SOURCE_LINE [==[C:\Users\IGOR\OneDrive\Pulpit\astudia\rok_II\BO\projekt\tests\smoke_test.cpp:3]==] WORKING_DIRECTORY C:/Users/IGOR/OneDrive/Pulpit/astudia/rok_II/BO/projekt/build SKIP_REGULAR_EXPRESSION [==[\[  SKIPPED \]]==])
set(  bo_tests_TESTS ProjectSmokeTest.GoogleTestRuns)
