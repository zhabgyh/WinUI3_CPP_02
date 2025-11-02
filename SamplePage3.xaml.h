#pragma once

#include "MainWindow.xaml.h"
#include "SamplePage3.g.h"

namespace winrt::WinUI3_CPP_02::implementation
{
    struct SamplePage3 : SamplePage3T<SamplePage3>
    {
        SamplePage3()
        {
            // Xaml objects should not call InitializeComponent during construction.
            // See https://github.com/microsoft/cppwinrt/tree/master/nuget#initializecomponent
        }

        int32_t MyProperty();
        void MyProperty(int32_t value);
    };
}

namespace winrt::WinUI3_CPP_02::factory_implementation
{
    struct SamplePage3 : SamplePage3T<SamplePage3, implementation::SamplePage3>
    {
    };
}
