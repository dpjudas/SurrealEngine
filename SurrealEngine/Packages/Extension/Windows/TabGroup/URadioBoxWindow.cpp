
#include "Precomp.h"
#include "URadioBoxWindow.h"
#include "Packages/Extension/Windows/Text/UToggleWindow.h"
#include "Utils/Logger.h"

void URadioBoxWindow::InitWindow()
{
	bSizeChildrenToParent() = true;
	UTabGroupWindow::InitWindow();
}

UObject* URadioBoxWindow::GetEnabledToggle()
{
	// UNUSED from scripts.
	LogUnimplemented("RadioBoxWindow.GetEnabledToggle");
	return nullptr;
}

void URadioBoxWindow::ParentRequestedPreferredSize(bool bWidthSpecified, float& preferredWidth, bool bHeightSpecified, float& preferredHeight)
{
	preferredWidth = 0.0f;
	preferredHeight = 0.0f;
	for (auto cur = firstChild(); cur; cur = cur->nextSibling())
	{
		float w = 0.0f, h = 0.0f;
		cur->QueryPreferredSize(w, h);
		preferredHeight = std::max(preferredHeight, h);
		preferredWidth += h;
	}
}

bool URadioBoxWindow::ToggleChanged(UWindow* button, bool bNewToggle)
{
	// Can we get away with this? Or do we have to recursively search all descendants of the RadioBoxWindow?

	for (auto cur = button->prevSibling(); cur; cur = cur->prevSibling())
	{
		if (auto curToggle = UObject::TryCast<UToggleWindow>(cur))
			curToggle->isToggled = false;
	}

	for (auto cur = button->nextSibling(); cur; cur = cur->nextSibling())
	{
		if (auto curToggle = UObject::TryCast<UToggleWindow>(cur))
			curToggle->isToggled = false;
	}

	UWindow::ToggleChanged(button, bNewToggle);
	return true;
}
