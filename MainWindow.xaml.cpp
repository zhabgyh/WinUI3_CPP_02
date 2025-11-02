#include "pch.h"
#include "MainWindow.xaml.h"
#include <winrt/Microsoft.UI.Windowing.h>
#include <winrt/impl/Microsoft.UI.Windowing.0.h>
#include <winrt/Windows.UI.Xaml.Interop.h>  //xaml_typename

#if __has_include("MainWindow.g.cpp")
#include "MainWindow.g.cpp"
#endif

using namespace winrt;
using namespace Microsoft::UI::Xaml;
using namespace winrt::Microsoft::UI::Windowing;

namespace winrt::WinUI3_CPP_02::implementation
{

    MainWindow::MainWindow()
    {
        InitializeComponent();

		// Extend content into title bar
        this->ExtendsContentIntoTitleBar(true);

		// Set the initial selected item
        this->nvSample().SelectedItem(this->nvSample().MenuItems().GetAt(0));

		// Navigate to the initial page
        contentFrame().Navigate(xaml_typename<WinUI3_CPP_02::SamplePage1>());
        //auto anima = winrt::Microsoft::UI::Xaml::Media::Animation::EntranceNavigationTransitionInfo{};
        //contentFrame().Navigate(winrt::xaml_typename<WinUI3_CPP_02::SamplePage1>(), nullptr, anima);

    }

    int32_t MainWindow::MyProperty()
    {
        throw hresult_not_implemented();
    }

    void MainWindow::MyProperty(int32_t /* value */)
    {
        throw hresult_not_implemented();
    }

	// Handle NavigationView selection changes
    void MainWindow::nvSample_SelectionChanged(
        winrt::Windows::Foundation::IInspectable const& /* sender */,
        winrt::Microsoft::UI::Xaml::Controls::NavigationViewSelectionChangedEventArgs const& e)
    {
        auto selectedItem = nvSample().SelectedItem().as<Microsoft::UI::Xaml::Controls::NavigationViewItem>();
        if (selectedItem != nullptr)
        {
            hstring tag = selectedItem.Tag().as<hstring>();
            if (tag == L"page1")
            {
                contentFrame().Navigate(xaml_typename<WinUI3_CPP_02::SamplePage1>());
            }
            else if (tag == L"page2")
            {
                contentFrame().Navigate(xaml_typename<WinUI3_CPP_02::SamplePage2>());
            }
            else if (tag == L"page3")
            {
                contentFrame().Navigate(xaml_typename<WinUI3_CPP_02::SamplePage3>());
            }
            else if (tag == L"page4")
            {
                contentFrame().Navigate(xaml_typename<WinUI3_CPP_02::SamplePage4>());
            }
		}
    }



}



