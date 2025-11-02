#pragma once

#include "MainWindow.xaml.h"
#include "SamplePage2.g.h"

namespace winrt::WinUI3_CPP_02::implementation
{
    struct SamplePage2 : SamplePage2T<SamplePage2>
    {
        SamplePage2()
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
    struct SamplePage2 : SamplePage2T<SamplePage2, implementation::SamplePage2>
    {
    };
}
