#include <gtest/gtest.h>

#include <sstream>
#include <string>
#include <vector>

#include "task_10.hpp"

TEST(ApplicationTest, AddsAndPrintsDocumentLines)
{
    std::istringstream input("add_line\nhello\nprint\nexit\n");
    std::ostringstream output;
    BeforeRefactoring::Application application(input, output);

    application.run();

    EXPECT_EQ(application.document().get_lines(), (std::vector<std::string>{"hello"}));
    EXPECT_NE(output.str().find("hello\n"), std::string::npos);
}

TEST(ApplicationTest, ReportsUnknownCommands)
{
    std::istringstream input("missing\nexit\n");
    std::ostringstream output;
    BeforeRefactoring::Application application(input, output);

    application.run();

    EXPECT_NE(output.str().find("Unknown command"), std::string::npos);
}
