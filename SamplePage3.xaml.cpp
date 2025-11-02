#include "pch.h"
#include "SamplePage3.xaml.h"
#if __has_include("SamplePage3.g.cpp")
#include "SamplePage3.g.cpp"
#endif

using namespace winrt;
using namespace Microsoft::UI::Xaml;

// To learn more about WinUI, the WinUI project structure,
// and more about our project templates, see: http://aka.ms/winui-project-info.

namespace winrt::WinUI3_CPP_02::implementation
{
    int32_t SamplePage3::MyProperty()
    {
        throw hresult_not_implemented();
    }

    void SamplePage3::MyProperty(int32_t /* value */)
    {
        throw hresult_not_implemented();
    }
}
