#include <stdio.h>

void PrintVersion()
{
    printf("Standard SEMA v1.0\n");
}

void AlignFeature()
{
    printf("Align Feature Enabled\n");
}

void BugFix()
{
    printf("Temperature bug fixed\n");
}

int main()
{
    PrintVersion();
    AlignFeature();
    BugFix();
    return 0;
}