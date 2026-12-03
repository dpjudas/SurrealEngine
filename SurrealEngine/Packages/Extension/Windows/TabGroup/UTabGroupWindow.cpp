
#include "Precomp.h"
#include "UTabGroupWindow.h"

void UTabGroupWindow::ConfigurationChanged()
{
	if (bSizeChildrenToParent())
	{
		if (auto cur = firstChild())
		{
			float contentWidth = Width();
			float contentHeight = Height();
			cur->ConfigureChild(0.0f, 0.0f, contentWidth, contentHeight);
		}
	}
	UWindow::ConfigurationChanged();
}
