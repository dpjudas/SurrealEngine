
#include "Precomp.h"
#include "UBorderWindow.h"
#include "Packages/Engine/Resources/Textures/UTexture.h"
#include "Packages/Extension/Windows/UGC.h"

void UBorderWindow::BaseMarginsFromBorder(std::optional<bool> bBorder)
{
	bMarginsFromBorder() = !bBorder || *bBorder;
}

void UBorderWindow::EnableResizing(std::optional<bool> bResize)
{
	bResizeable() = !bResize || *bResize;
}

void UBorderWindow::SetBorderMargins(std::optional<float> NewLeft, std::optional<float> NewRight, std::optional<float> newTop, std::optional<float> newBottom)
{
	if (NewLeft)
		childLeftMargin() = *NewLeft;
	if (NewRight)
		childRightMargin() = *NewRight;
	if (newTop)
		childTopMargin() = *newTop;
	if (newBottom)
		childBottomMargin() = *newBottom;
}

void UBorderWindow::SetBorders(std::optional<UObject*> bordTL, std::optional<UObject*> bordTR, std::optional<UObject*> bordBL, std::optional<UObject*> bordBR, std::optional<UObject*> bordL, std::optional<UObject*> bordR, std::optional<UObject*> bordT, std::optional<UObject*> bordB, std::optional<UObject*> newCenter)
{
	float top = 0.0f;
	float left = 0.0f;
	float right = 0.0f;
	float bottom = 0.0f;
	if (bordTL)
	{
		borderTopLeft() = UObject::Cast<UTexture>(*bordTL);
		left = std::max((float)borderTopLeft()->USize(), left);
		top = std::max((float)borderTopLeft()->VSize(), top);
	}
	if (bordTR)
	{
		borderTopRight() = UObject::Cast<UTexture>(*bordTR);
		right = std::max((float)borderTopRight()->USize(), right);
		top = std::max((float)borderTopRight()->VSize(), top);
	}
	if (bordBL)
	{
		borderBottomLeft() = UObject::Cast<UTexture>(*bordBL);
		left = std::max((float)borderBottomLeft()->USize(), left);
		bottom = std::max((float)borderBottomLeft()->VSize(), bottom);
	}
	if (bordBR)
	{
		borderBottomRight() = UObject::Cast<UTexture>(*bordBR);
		right = std::max((float)borderBottomRight()->USize(), right);
		bottom = std::max((float)borderBottomRight()->VSize(), bottom);
	}
	if (bordL)
	{
		borderLeft() = UObject::Cast<UTexture>(*bordL);
		left = std::max((float)borderLeft()->USize(), left);
	}
	if (bordR)
	{
		borderRight() = UObject::Cast<UTexture>(*bordR);
		right = std::max((float)borderRight()->USize(), right);
	}
	if (bordT)
	{
		borderTop() = UObject::Cast<UTexture>(*bordT);
		top = std::max((float)borderTop()->VSize(), top);
	}
	if (bordB)
	{
		borderBottom() = UObject::Cast<UTexture>(*bordB);
		bottom = std::max((float)borderBottom()->VSize(), bottom);
	}
	if (newCenter)
	{
		center() = UObject::Cast<UTexture>(*newCenter);
	}
	SetBorderMargins(left, right, top, bottom);
}

void UBorderWindow::SetMoveCursors(std::optional<UObject*> Move, std::optional<UObject*> hMove, std::optional<UObject*> vMove, std::optional<UObject*> tlMove, std::optional<UObject*> trMove)
{
	if (Move)
		MoveCursor() = UObject::Cast<UTexture>(*Move);
	if (hMove)
		hMoveCursor() = UObject::Cast<UTexture>(*hMove);
	if (vMove)
		vMoveCursor() = UObject::Cast<UTexture>(*vMove);
	if (tlMove)
		tlMoveCursor() = UObject::Cast<UTexture>(*tlMove);
	if (trMove)
		trMoveCursor() = UObject::Cast<UTexture>(*trMove);
}

void UBorderWindow::ParentRequestedPreferredSize(bool bWidthSpecified, float& preferredWidth, bool bHeightSpecified, float& preferredHeight)
{
	preferredWidth = 0.0f;
	preferredHeight = 0.0f;

	if (auto cur = firstChild())
	{
		float w = 0.0f, h = 0.0f;
		cur->QueryPreferredSize(preferredWidth, preferredHeight);
	}

	preferredWidth += childLeftMargin();
	preferredWidth += childRightMargin();
	preferredHeight += childTopMargin();
	preferredHeight += childBottomMargin();

	UWindow::ParentRequestedPreferredSize(bWidthSpecified, preferredWidth, bHeightSpecified, preferredHeight);
}

void UBorderWindow::ConfigurationChanged()
{
	if (auto cur = firstChild())
	{
		float contentWidth = std::max(Width() - childLeftMargin() - childRightMargin(), 0.0f);
		float contentHeight = std::max(Height() - childTopMargin() - childBottomMargin(), 0.0f);
		cur->ConfigureChild(childLeftMargin(), childTopMargin(), contentWidth, contentHeight);
	}

	UWindow::ConfigurationChanged();
}

void UBorderWindow::DrawWindow(UGC* gc)
{
	UObject* borders[9] =
	{
		borderTopLeft(),
		borderTopRight(),
		borderBottomLeft(),
		borderBottomRight(),
		borderLeft(),
		borderRight(),
		borderTop(),
		borderBottom(),
		center()
	};

	gc->DrawBorders(0.0f, 0.0f, Width(), Height(), 0.0f, 0.0f, 0.0f, 0.0f, borders, {}, {});

	UWindow::DrawWindow(gc);
	//DrawDebugBox(gc);
}
