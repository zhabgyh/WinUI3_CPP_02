#pragma once

#include "MainWindow.xaml.h"
#include "SamplePage1.g.h"

namespace winrt::WinUI3_CPP_02::implementation
{
    struct SamplePage1 : SamplePage1T<SamplePage1>
    {
        SamplePage1();
        int32_t MyProperty();
        void MyProperty(int32_t value);
    };
}

namespace winrt::WinUI3_CPP_02::factory_implementation
{
    struct SamplePage1 : SamplePage1T<SamplePage1, implementation::SamplePage1>
    {
    };
}
