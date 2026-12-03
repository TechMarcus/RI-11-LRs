
#include <gtest/gtest.h>
#include "IsSign.h"

using namespace IsSignModule;


TEST(IsSign, CountsAllSigns)
{
    FILE* f = fopen("test.txt", "w");

    fprintf(f, "a+b-c=d");
    fclose(f);

    EXPECT_EQ(IsSign((char*)"test.txt"), 3);
}

