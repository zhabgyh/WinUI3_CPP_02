#pragma once

#include "MainWindow.g.h"
#include "SamplePage1.xaml.h"
#include "SamplePage2.xaml.h"
#include "SamplePage3.xaml.h"
#include "SamplePage4.xaml.h"


using namespace winrt;
using namespace Microsoft::UI::Xaml;

namespace winrt::WinUI3_CPP_02::implementation
{
    struct MainWindow : MainWindowT<MainWindow>
    {
        MainWindow();

        int32_t MyProperty();
        void MyProperty(int32_t value);

        void nvSample_SelectionChanged(
            winrt::Windows::Foundation::IInspectable const& /* sender */,
            winrt::Microsoft::UI::Xaml::Controls::NavigationViewSelectionChangedEventArgs const& /*e*/);
    };
}

namespace winrt::WinUI3_CPP_02::factory_implementation
{
    struct MainWindow : MainWindowT<MainWindow, implementation::MainWindow>
    {
    };
}
