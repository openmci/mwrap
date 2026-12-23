// mcpplibs.mwrap.libx11.macros — the macros of Xlib and of the X protocol headers it includes (X.h, Xatom.h,
// keysym.h, cursorfont.h, XKB.h), under their original names in mcpplibs::mwrap::libx11::macros. The
// function-like macros are functions that expand upstream's definition; one that names a member gives a
// reference, as the macro does, so it can be assigned to.
module;
#include <X11/extensions/XI.h>
#include <cstring>
#include <X11/Xlib.h>
#include <X11/Xutil.h>
#include <X11/Xresource.h>
#include <X11/XKBlib.h>
#include <X11/extensions/XKBgeom.h>
#include <X11/Xlocale.h>
#include <X11/Xcms.h>
#include <X11/Xlib-xcb.h>
#include <X11/cursorfont.h>
#include <X11/X.h>
#include <X11/Xatom.h>
#include <X11/keysym.h>
#include <X11/extensions/XKB.h>
#include <X11/extensions/XKBstr.h>

namespace mwrap_libx11_capture {
inline constexpr auto value_Above = (Above);
inline constexpr auto value_AllHints = (AllHints);
inline constexpr auto value_AllPlanes = (AllPlanes);
inline constexpr auto value_AllTemporary = (AllTemporary);
inline constexpr auto value_AllValues = (AllValues);
inline constexpr auto value_AllocAll = (AllocAll);
inline constexpr auto value_AllocNone = (AllocNone);
inline constexpr auto value_AllowExposures = (AllowExposures);
inline constexpr auto value_AlreadyGrabbed = (AlreadyGrabbed);
inline constexpr auto value_Always = (Always);
inline constexpr auto value_AnyButton = (AnyButton);
inline constexpr auto value_AnyKey = (AnyKey);
inline constexpr auto value_AnyModifier = (AnyModifier);
inline constexpr auto value_AnyPropertyType = (AnyPropertyType);
inline constexpr auto value_ArcChord = (ArcChord);
inline constexpr auto value_ArcPieSlice = (ArcPieSlice);
inline constexpr auto value_AsyncBoth = (AsyncBoth);
inline constexpr auto value_AsyncKeyboard = (AsyncKeyboard);
inline constexpr auto value_AsyncPointer = (AsyncPointer);
inline constexpr auto value_AutoRepeatModeDefault = (AutoRepeatModeDefault);
inline constexpr auto value_AutoRepeatModeOff = (AutoRepeatModeOff);
inline constexpr auto value_AutoRepeatModeOn = (AutoRepeatModeOn);
inline constexpr auto value_BadAccess = (BadAccess);
inline constexpr auto value_BadAlloc = (BadAlloc);
inline constexpr auto value_BadAtom = (BadAtom);
inline constexpr auto value_BadColor = (BadColor);
inline constexpr auto value_BadCursor = (BadCursor);
inline constexpr auto value_BadDrawable = (BadDrawable);
inline constexpr auto value_BadFont = (BadFont);
inline constexpr auto value_BadGC = (BadGC);
inline constexpr auto value_BadIDChoice = (BadIDChoice);
inline constexpr auto value_BadImplementation = (BadImplementation);
inline constexpr auto value_BadLength = (BadLength);
inline constexpr auto value_BadMatch = (BadMatch);
inline constexpr auto value_BadName = (BadName);
inline constexpr auto value_BadPixmap = (BadPixmap);
inline constexpr auto value_BadRequest = (BadRequest);
inline constexpr auto value_BadValue = (BadValue);
inline constexpr auto value_BadWindow = (BadWindow);
inline constexpr auto value_Below = (Below);
inline constexpr auto value_BitmapFileInvalid = (BitmapFileInvalid);
inline constexpr auto value_BitmapNoMemory = (BitmapNoMemory);
inline constexpr auto value_BitmapOpenFailed = (BitmapOpenFailed);
inline constexpr auto value_BitmapSuccess = (BitmapSuccess);
inline constexpr auto value_BottomIf = (BottomIf);
inline constexpr auto value_Button1 = (Button1);
inline constexpr auto value_Button1Mask = (Button1Mask);
inline constexpr auto value_Button1MotionMask = (Button1MotionMask);
inline constexpr auto value_Button2 = (Button2);
inline constexpr auto value_Button2Mask = (Button2Mask);
inline constexpr auto value_Button2MotionMask = (Button2MotionMask);
inline constexpr auto value_Button3 = (Button3);
inline constexpr auto value_Button3Mask = (Button3Mask);
inline constexpr auto value_Button3MotionMask = (Button3MotionMask);
inline constexpr auto value_Button4 = (Button4);
inline constexpr auto value_Button4Mask = (Button4Mask);
inline constexpr auto value_Button4MotionMask = (Button4MotionMask);
inline constexpr auto value_Button5 = (Button5);
inline constexpr auto value_Button5Mask = (Button5Mask);
inline constexpr auto value_Button5MotionMask = (Button5MotionMask);
inline constexpr auto value_ButtonMotionMask = (ButtonMotionMask);
inline constexpr auto value_ButtonPress = (ButtonPress);
inline constexpr auto value_ButtonPressMask = (ButtonPressMask);
inline constexpr auto value_ButtonRelease = (ButtonRelease);
inline constexpr auto value_ButtonReleaseMask = (ButtonReleaseMask);
inline constexpr auto value_CWBackPixel = (CWBackPixel);
inline constexpr auto value_CWBackPixmap = (CWBackPixmap);
inline constexpr auto value_CWBackingPixel = (CWBackingPixel);
inline constexpr auto value_CWBackingPlanes = (CWBackingPlanes);
inline constexpr auto value_CWBackingStore = (CWBackingStore);
inline constexpr auto value_CWBitGravity = (CWBitGravity);
inline constexpr auto value_CWBorderPixel = (CWBorderPixel);
inline constexpr auto value_CWBorderPixmap = (CWBorderPixmap);
inline constexpr auto value_CWBorderWidth = (CWBorderWidth);
inline constexpr auto value_CWColormap = (CWColormap);
inline constexpr auto value_CWCursor = (CWCursor);
inline constexpr auto value_CWDontPropagate = (CWDontPropagate);
inline constexpr auto value_CWEventMask = (CWEventMask);
inline constexpr auto value_CWHeight = (CWHeight);
inline constexpr auto value_CWOverrideRedirect = (CWOverrideRedirect);
inline constexpr auto value_CWSaveUnder = (CWSaveUnder);
inline constexpr auto value_CWSibling = (CWSibling);
inline constexpr auto value_CWStackMode = (CWStackMode);
inline constexpr auto value_CWWidth = (CWWidth);
inline constexpr auto value_CWWinGravity = (CWWinGravity);
inline constexpr auto value_CWX = (CWX);
inline constexpr auto value_CWY = (CWY);
inline constexpr auto value_CapButt = (CapButt);
inline constexpr auto value_CapNotLast = (CapNotLast);
inline constexpr auto value_CapProjecting = (CapProjecting);
inline constexpr auto value_CapRound = (CapRound);
inline constexpr auto value_CenterGravity = (CenterGravity);
inline constexpr auto value_CirculateNotify = (CirculateNotify);
inline constexpr auto value_CirculateRequest = (CirculateRequest);
inline constexpr auto value_ClientMessage = (ClientMessage);
inline constexpr auto value_ClipByChildren = (ClipByChildren);
inline constexpr auto value_ColormapChangeMask = (ColormapChangeMask);
inline constexpr auto value_ColormapInstalled = (ColormapInstalled);
inline constexpr auto value_ColormapNotify = (ColormapNotify);
inline constexpr auto value_ColormapUninstalled = (ColormapUninstalled);
inline constexpr auto value_Complex = (Complex);
inline constexpr auto value_ConfigureNotify = (ConfigureNotify);
inline constexpr auto value_ConfigureRequest = (ConfigureRequest);
inline constexpr auto value_ControlMapIndex = (ControlMapIndex);
inline constexpr auto value_ControlMask = (ControlMask);
inline constexpr auto value_Convex = (Convex);
inline constexpr auto value_CoordModeOrigin = (CoordModeOrigin);
inline constexpr auto value_CoordModePrevious = (CoordModePrevious);
inline constexpr auto value_CopyFromParent = (CopyFromParent);
inline constexpr auto value_CreateNotify = (CreateNotify);
inline constexpr auto value_CurrentTime = (CurrentTime);
inline constexpr auto value_CursorShape = (CursorShape);
inline constexpr auto value_DefaultBlanking = (DefaultBlanking);
inline constexpr auto value_DefaultExposures = (DefaultExposures);
inline constexpr auto value_DestroyAll = (DestroyAll);
inline constexpr auto value_DestroyNotify = (DestroyNotify);
inline constexpr auto value_DirectColor = (DirectColor);
inline constexpr auto value_DisableAccess = (DisableAccess);
inline constexpr auto value_DisableScreenInterval = (DisableScreenInterval);
inline constexpr auto value_DisableScreenSaver = (DisableScreenSaver);
inline constexpr auto value_DoBlue = (DoBlue);
inline constexpr auto value_DoGreen = (DoGreen);
inline constexpr auto value_DoRed = (DoRed);
inline constexpr auto value_DontAllowExposures = (DontAllowExposures);
inline constexpr auto value_DontCareState = (DontCareState);
inline constexpr auto value_DontPreferBlanking = (DontPreferBlanking);
inline constexpr auto value_EastGravity = (EastGravity);
inline constexpr auto value_EnableAccess = (EnableAccess);
inline constexpr auto value_EnterNotify = (EnterNotify);
inline constexpr auto value_EnterWindowMask = (EnterWindowMask);
inline constexpr auto value_EvenOddRule = (EvenOddRule);
inline constexpr auto value_Expose = (Expose);
inline constexpr auto value_ExposureMask = (ExposureMask);
inline constexpr auto value_False = (False);
inline constexpr auto value_FamilyChaos = (FamilyChaos);
inline constexpr auto value_FamilyDECnet = (FamilyDECnet);
inline constexpr auto value_FamilyInternet = (FamilyInternet);
inline constexpr auto value_FamilyInternet6 = (FamilyInternet6);
inline constexpr auto value_FamilyServerInterpreted = (FamilyServerInterpreted);
inline constexpr auto value_FillOpaqueStippled = (FillOpaqueStippled);
inline constexpr auto value_FillSolid = (FillSolid);
inline constexpr auto value_FillStippled = (FillStippled);
inline constexpr auto value_FillTiled = (FillTiled);
inline constexpr auto value_FirstExtensionError = (FirstExtensionError);
inline constexpr auto value_FocusChangeMask = (FocusChangeMask);
inline constexpr auto value_FocusIn = (FocusIn);
inline constexpr auto value_FocusOut = (FocusOut);
inline constexpr auto value_FontChange = (FontChange);
inline constexpr auto value_FontLeftToRight = (FontLeftToRight);
inline constexpr auto value_FontRightToLeft = (FontRightToLeft);
inline constexpr auto value_ForgetGravity = (ForgetGravity);
inline constexpr auto value_GCArcMode = (GCArcMode);
inline constexpr auto value_GCBackground = (GCBackground);
inline constexpr auto value_GCCapStyle = (GCCapStyle);
inline constexpr auto value_GCClipMask = (GCClipMask);
inline constexpr auto value_GCClipXOrigin = (GCClipXOrigin);
inline constexpr auto value_GCClipYOrigin = (GCClipYOrigin);
inline constexpr auto value_GCDashList = (GCDashList);
inline constexpr auto value_GCDashOffset = (GCDashOffset);
inline constexpr auto value_GCFillRule = (GCFillRule);
inline constexpr auto value_GCFillStyle = (GCFillStyle);
inline constexpr auto value_GCFont = (GCFont);
inline constexpr auto value_GCForeground = (GCForeground);
inline constexpr auto value_GCFunction = (GCFunction);
inline constexpr auto value_GCGraphicsExposures = (GCGraphicsExposures);
inline constexpr auto value_GCJoinStyle = (GCJoinStyle);
inline constexpr auto value_GCLastBit = (GCLastBit);
inline constexpr auto value_GCLineStyle = (GCLineStyle);
inline constexpr auto value_GCLineWidth = (GCLineWidth);
inline constexpr auto value_GCPlaneMask = (GCPlaneMask);
inline constexpr auto value_GCStipple = (GCStipple);
inline constexpr auto value_GCSubwindowMode = (GCSubwindowMode);
inline constexpr auto value_GCTile = (GCTile);
inline constexpr auto value_GCTileStipXOrigin = (GCTileStipXOrigin);
inline constexpr auto value_GCTileStipYOrigin = (GCTileStipYOrigin);
inline constexpr auto value_GXand = (GXand);
inline constexpr auto value_GXandInverted = (GXandInverted);
inline constexpr auto value_GXandReverse = (GXandReverse);
inline constexpr auto value_GXclear = (GXclear);
inline constexpr auto value_GXcopy = (GXcopy);
inline constexpr auto value_GXcopyInverted = (GXcopyInverted);
inline constexpr auto value_GXequiv = (GXequiv);
inline constexpr auto value_GXinvert = (GXinvert);
inline constexpr auto value_GXnand = (GXnand);
inline constexpr auto value_GXnoop = (GXnoop);
inline constexpr auto value_GXnor = (GXnor);
inline constexpr auto value_GXor = (GXor);
inline constexpr auto value_GXorInverted = (GXorInverted);
inline constexpr auto value_GXorReverse = (GXorReverse);
inline constexpr auto value_GXset = (GXset);
inline constexpr auto value_GXxor = (GXxor);
inline constexpr auto value_GenericEvent = (GenericEvent);
inline constexpr auto value_GrabFrozen = (GrabFrozen);
inline constexpr auto value_GrabInvalidTime = (GrabInvalidTime);
inline constexpr auto value_GrabModeAsync = (GrabModeAsync);
inline constexpr auto value_GrabModeSync = (GrabModeSync);
inline constexpr auto value_GrabNotViewable = (GrabNotViewable);
inline constexpr auto value_GrabSuccess = (GrabSuccess);
inline constexpr auto value_GraphicsExpose = (GraphicsExpose);
inline constexpr auto value_GravityNotify = (GravityNotify);
inline constexpr auto value_GrayScale = (GrayScale);
inline constexpr auto value_HeightValue = (HeightValue);
inline constexpr auto value_HostDelete = (HostDelete);
inline constexpr auto value_HostInsert = (HostInsert);
inline constexpr auto value_IconMaskHint = (IconMaskHint);
inline constexpr auto value_IconPixmapHint = (IconPixmapHint);
inline constexpr auto value_IconPositionHint = (IconPositionHint);
inline constexpr auto value_IconWindowHint = (IconWindowHint);
inline constexpr auto value_IconicState = (IconicState);
inline constexpr auto value_InactiveState = (InactiveState);
inline constexpr auto value_IncludeInferiors = (IncludeInferiors);
inline constexpr auto value_InputFocus = (InputFocus);
inline constexpr auto value_InputHint = (InputHint);
inline constexpr auto value_InputOnly = (InputOnly);
inline constexpr auto value_InputOutput = (InputOutput);
inline constexpr auto value_IsUnmapped = (IsUnmapped);
inline constexpr auto value_IsUnviewable = (IsUnviewable);
inline constexpr auto value_IsViewable = (IsViewable);
inline constexpr auto value_JoinBevel = (JoinBevel);
inline constexpr auto value_JoinMiter = (JoinMiter);
inline constexpr auto value_JoinRound = (JoinRound);
inline constexpr auto value_KBAutoRepeatMode = (KBAutoRepeatMode);
inline constexpr auto value_KBBellDuration = (KBBellDuration);
inline constexpr auto value_KBBellPercent = (KBBellPercent);
inline constexpr auto value_KBBellPitch = (KBBellPitch);
inline constexpr auto value_KBKey = (KBKey);
inline constexpr auto value_KBKeyClickPercent = (KBKeyClickPercent);
inline constexpr auto value_KBLed = (KBLed);
inline constexpr auto value_KBLedMode = (KBLedMode);
inline constexpr auto value_KeyPress = (KeyPress);
inline constexpr auto value_KeyPressMask = (KeyPressMask);
inline constexpr auto value_KeyRelease = (KeyRelease);
inline constexpr auto value_KeyReleaseMask = (KeyReleaseMask);
inline constexpr auto value_KeymapNotify = (KeymapNotify);
inline constexpr auto value_KeymapStateMask = (KeymapStateMask);
inline constexpr auto value_LASTEvent = (LASTEvent);
inline constexpr auto value_LSBFirst = (LSBFirst);
inline constexpr auto value_LastExtensionError = (LastExtensionError);
inline constexpr auto value_LeaveNotify = (LeaveNotify);
inline constexpr auto value_LeaveWindowMask = (LeaveWindowMask);
inline constexpr auto value_LedModeOff = (LedModeOff);
inline constexpr auto value_LedModeOn = (LedModeOn);
inline constexpr auto value_LineDoubleDash = (LineDoubleDash);
inline constexpr auto value_LineOnOffDash = (LineOnOffDash);
inline constexpr auto value_LineSolid = (LineSolid);
inline constexpr auto value_LockMapIndex = (LockMapIndex);
inline constexpr auto value_LockMask = (LockMask);
inline constexpr auto value_LowerHighest = (LowerHighest);
inline constexpr auto value_MSBFirst = (MSBFirst);
inline constexpr auto value_MapNotify = (MapNotify);
inline constexpr auto value_MapRequest = (MapRequest);
inline constexpr auto value_MappingBusy = (MappingBusy);
inline constexpr auto value_MappingFailed = (MappingFailed);
inline constexpr auto value_MappingKeyboard = (MappingKeyboard);
inline constexpr auto value_MappingModifier = (MappingModifier);
inline constexpr auto value_MappingNotify = (MappingNotify);
inline constexpr auto value_MappingPointer = (MappingPointer);
inline constexpr auto value_MappingSuccess = (MappingSuccess);
inline constexpr auto value_Mod1MapIndex = (Mod1MapIndex);
inline constexpr auto value_Mod1Mask = (Mod1Mask);
inline constexpr auto value_Mod2MapIndex = (Mod2MapIndex);
inline constexpr auto value_Mod2Mask = (Mod2Mask);
inline constexpr auto value_Mod3MapIndex = (Mod3MapIndex);
inline constexpr auto value_Mod3Mask = (Mod3Mask);
inline constexpr auto value_Mod4MapIndex = (Mod4MapIndex);
inline constexpr auto value_Mod4Mask = (Mod4Mask);
inline constexpr auto value_Mod5MapIndex = (Mod5MapIndex);
inline constexpr auto value_Mod5Mask = (Mod5Mask);
inline constexpr auto value_MotionNotify = (MotionNotify);
inline constexpr auto value_NULLQUARK = (NULLQUARK);
inline constexpr auto value_NULLSTRING = (NULLSTRING);
inline constexpr auto value_NoEventMask = (NoEventMask);
inline constexpr auto value_NoExpose = (NoExpose);
inline constexpr auto value_NoSymbol = (NoSymbol);
inline constexpr auto value_NoValue = (NoValue);
inline constexpr auto value_Nonconvex = (Nonconvex);
inline constexpr auto value_None = (None);
inline constexpr auto value_NormalState = (NormalState);
inline constexpr auto value_NorthEastGravity = (NorthEastGravity);
inline constexpr auto value_NorthGravity = (NorthGravity);
inline constexpr auto value_NorthWestGravity = (NorthWestGravity);
inline constexpr auto value_NotUseful = (NotUseful);
inline constexpr auto value_NotifyAncestor = (NotifyAncestor);
inline constexpr auto value_NotifyDetailNone = (NotifyDetailNone);
inline constexpr auto value_NotifyGrab = (NotifyGrab);
inline constexpr auto value_NotifyHint = (NotifyHint);
inline constexpr auto value_NotifyInferior = (NotifyInferior);
inline constexpr auto value_NotifyNonlinear = (NotifyNonlinear);
inline constexpr auto value_NotifyNonlinearVirtual = (NotifyNonlinearVirtual);
inline constexpr auto value_NotifyNormal = (NotifyNormal);
inline constexpr auto value_NotifyPointer = (NotifyPointer);
inline constexpr auto value_NotifyPointerRoot = (NotifyPointerRoot);
inline constexpr auto value_NotifyUngrab = (NotifyUngrab);
inline constexpr auto value_NotifyVirtual = (NotifyVirtual);
inline constexpr auto value_NotifyWhileGrabbed = (NotifyWhileGrabbed);
inline constexpr auto value_Opposite = (Opposite);
inline constexpr auto value_OwnerGrabButtonMask = (OwnerGrabButtonMask);
inline constexpr auto value_PAllHints = (PAllHints);
inline constexpr auto value_PAspect = (PAspect);
inline constexpr auto value_PBaseSize = (PBaseSize);
inline constexpr auto value_PMaxSize = (PMaxSize);
inline constexpr auto value_PMinSize = (PMinSize);
inline constexpr auto value_PPosition = (PPosition);
inline constexpr auto value_PResizeInc = (PResizeInc);
inline constexpr auto value_PSize = (PSize);
inline constexpr auto value_PWinGravity = (PWinGravity);
inline constexpr auto value_ParentRelative = (ParentRelative);
inline constexpr auto value_PlaceOnBottom = (PlaceOnBottom);
inline constexpr auto value_PlaceOnTop = (PlaceOnTop);
inline constexpr auto value_PointerMotionHintMask = (PointerMotionHintMask);
inline constexpr auto value_PointerMotionMask = (PointerMotionMask);
inline constexpr auto value_PointerRoot = (PointerRoot);
inline constexpr auto value_PointerWindow = (PointerWindow);
inline constexpr auto value_PreferBlanking = (PreferBlanking);
inline constexpr auto value_PropModeAppend = (PropModeAppend);
inline constexpr auto value_PropModePrepend = (PropModePrepend);
inline constexpr auto value_PropModeReplace = (PropModeReplace);
inline constexpr auto value_PropertyChangeMask = (PropertyChangeMask);
inline constexpr auto value_PropertyDelete = (PropertyDelete);
inline constexpr auto value_PropertyNewValue = (PropertyNewValue);
inline constexpr auto value_PropertyNotify = (PropertyNotify);
inline constexpr auto value_PseudoColor = (PseudoColor);
inline constexpr auto value_QueuedAfterFlush = (QueuedAfterFlush);
inline constexpr auto value_QueuedAfterReading = (QueuedAfterReading);
inline constexpr auto value_QueuedAlready = (QueuedAlready);
inline constexpr auto value_RaiseLowest = (RaiseLowest);
inline constexpr auto value_RectangleIn = (RectangleIn);
inline constexpr auto value_RectangleOut = (RectangleOut);
inline constexpr auto value_RectanglePart = (RectanglePart);
inline constexpr auto value_ReleaseByFreeingColormap = (ReleaseByFreeingColormap);
inline constexpr auto value_ReparentNotify = (ReparentNotify);
inline constexpr auto value_ReplayKeyboard = (ReplayKeyboard);
inline constexpr auto value_ReplayPointer = (ReplayPointer);
inline constexpr auto value_ResizeRedirectMask = (ResizeRedirectMask);
inline constexpr auto value_ResizeRequest = (ResizeRequest);
inline constexpr auto value_RetainPermanent = (RetainPermanent);
inline constexpr auto value_RetainTemporary = (RetainTemporary);
inline constexpr auto value_RevertToNone = (RevertToNone);
inline constexpr auto value_RevertToParent = (RevertToParent);
inline constexpr auto value_RevertToPointerRoot = (RevertToPointerRoot);
inline constexpr auto value_ScreenSaverActive = (ScreenSaverActive);
inline constexpr auto value_ScreenSaverReset = (ScreenSaverReset);
inline constexpr auto value_SelectionClear = (SelectionClear);
inline constexpr auto value_SelectionNotify = (SelectionNotify);
inline constexpr auto value_SelectionRequest = (SelectionRequest);
inline constexpr auto value_SetModeDelete = (SetModeDelete);
inline constexpr auto value_SetModeInsert = (SetModeInsert);
inline constexpr auto value_ShiftMapIndex = (ShiftMapIndex);
inline constexpr auto value_ShiftMask = (ShiftMask);
inline constexpr auto value_SouthEastGravity = (SouthEastGravity);
inline constexpr auto value_SouthGravity = (SouthGravity);
inline constexpr auto value_SouthWestGravity = (SouthWestGravity);
inline constexpr auto value_StateHint = (StateHint);
inline constexpr auto value_StaticColor = (StaticColor);
inline constexpr auto value_StaticGravity = (StaticGravity);
inline constexpr auto value_StaticGray = (StaticGray);
inline constexpr auto value_StippleShape = (StippleShape);
inline constexpr auto value_StructureNotifyMask = (StructureNotifyMask);
inline constexpr auto value_SubstructureNotifyMask = (SubstructureNotifyMask);
inline constexpr auto value_SubstructureRedirectMask = (SubstructureRedirectMask);
inline constexpr auto value_Success = (Success);
inline constexpr auto value_SyncBoth = (SyncBoth);
inline constexpr auto value_SyncKeyboard = (SyncKeyboard);
inline constexpr auto value_SyncPointer = (SyncPointer);
inline constexpr auto value_TileShape = (TileShape);
inline constexpr auto value_TopIf = (TopIf);
inline constexpr auto value_True = (True);
inline constexpr auto value_TrueColor = (TrueColor);
inline constexpr auto value_USPosition = (USPosition);
inline constexpr auto value_USSize = (USSize);
inline constexpr auto value_UnmapGravity = (UnmapGravity);
inline constexpr auto value_UnmapNotify = (UnmapNotify);
inline constexpr auto value_Unsorted = (Unsorted);
inline constexpr auto value_VisibilityChangeMask = (VisibilityChangeMask);
inline constexpr auto value_VisibilityFullyObscured = (VisibilityFullyObscured);
inline constexpr auto value_VisibilityNotify = (VisibilityNotify);
inline constexpr auto value_VisibilityPartiallyObscured = (VisibilityPartiallyObscured);
inline constexpr auto value_VisibilityUnobscured = (VisibilityUnobscured);
inline constexpr auto value_VisualAllMask = (VisualAllMask);
inline constexpr auto value_VisualBitsPerRGBMask = (VisualBitsPerRGBMask);
inline constexpr auto value_VisualBlueMaskMask = (VisualBlueMaskMask);
inline constexpr auto value_VisualClassMask = (VisualClassMask);
inline constexpr auto value_VisualColormapSizeMask = (VisualColormapSizeMask);
inline constexpr auto value_VisualDepthMask = (VisualDepthMask);
inline constexpr auto value_VisualGreenMaskMask = (VisualGreenMaskMask);
inline constexpr auto value_VisualIDMask = (VisualIDMask);
inline constexpr auto value_VisualNoMask = (VisualNoMask);
inline constexpr auto value_VisualRedMaskMask = (VisualRedMaskMask);
inline constexpr auto value_VisualScreenMask = (VisualScreenMask);
inline constexpr auto value_WestGravity = (WestGravity);
inline constexpr auto value_WhenMapped = (WhenMapped);
inline constexpr auto value_WidthValue = (WidthValue);
inline constexpr auto value_WindingRule = (WindingRule);
inline constexpr auto value_WindowGroupHint = (WindowGroupHint);
inline constexpr auto value_WithdrawnState = (WithdrawnState);
inline constexpr auto value_XA_ARC = (XA_ARC);
inline constexpr auto value_XA_ATOM = (XA_ATOM);
inline constexpr auto value_XA_BITMAP = (XA_BITMAP);
inline constexpr auto value_XA_CAP_HEIGHT = (XA_CAP_HEIGHT);
inline constexpr auto value_XA_CARDINAL = (XA_CARDINAL);
inline constexpr auto value_XA_COLORMAP = (XA_COLORMAP);
inline constexpr auto value_XA_COPYRIGHT = (XA_COPYRIGHT);
inline constexpr auto value_XA_CURSOR = (XA_CURSOR);
inline constexpr auto value_XA_CUT_BUFFER0 = (XA_CUT_BUFFER0);
inline constexpr auto value_XA_CUT_BUFFER1 = (XA_CUT_BUFFER1);
inline constexpr auto value_XA_CUT_BUFFER2 = (XA_CUT_BUFFER2);
inline constexpr auto value_XA_CUT_BUFFER3 = (XA_CUT_BUFFER3);
inline constexpr auto value_XA_CUT_BUFFER4 = (XA_CUT_BUFFER4);
inline constexpr auto value_XA_CUT_BUFFER5 = (XA_CUT_BUFFER5);
inline constexpr auto value_XA_CUT_BUFFER6 = (XA_CUT_BUFFER6);
inline constexpr auto value_XA_CUT_BUFFER7 = (XA_CUT_BUFFER7);
inline constexpr auto value_XA_DRAWABLE = (XA_DRAWABLE);
inline constexpr auto value_XA_END_SPACE = (XA_END_SPACE);
inline constexpr auto value_XA_FAMILY_NAME = (XA_FAMILY_NAME);
inline constexpr auto value_XA_FONT = (XA_FONT);
inline constexpr auto value_XA_FONT_NAME = (XA_FONT_NAME);
inline constexpr auto value_XA_FULL_NAME = (XA_FULL_NAME);
inline constexpr auto value_XA_INTEGER = (XA_INTEGER);
inline constexpr auto value_XA_ITALIC_ANGLE = (XA_ITALIC_ANGLE);
inline constexpr auto value_XA_LAST_PREDEFINED = (XA_LAST_PREDEFINED);
inline constexpr auto value_XA_MAX_SPACE = (XA_MAX_SPACE);
inline constexpr auto value_XA_MIN_SPACE = (XA_MIN_SPACE);
inline constexpr auto value_XA_NORM_SPACE = (XA_NORM_SPACE);
inline constexpr auto value_XA_NOTICE = (XA_NOTICE);
inline constexpr auto value_XA_PIXMAP = (XA_PIXMAP);
inline constexpr auto value_XA_POINT = (XA_POINT);
inline constexpr auto value_XA_POINT_SIZE = (XA_POINT_SIZE);
inline constexpr auto value_XA_PRIMARY = (XA_PRIMARY);
inline constexpr auto value_XA_QUAD_WIDTH = (XA_QUAD_WIDTH);
inline constexpr auto value_XA_RECTANGLE = (XA_RECTANGLE);
inline constexpr auto value_XA_RESOLUTION = (XA_RESOLUTION);
inline constexpr auto value_XA_RESOURCE_MANAGER = (XA_RESOURCE_MANAGER);
inline constexpr auto value_XA_RGB_BEST_MAP = (XA_RGB_BEST_MAP);
inline constexpr auto value_XA_RGB_BLUE_MAP = (XA_RGB_BLUE_MAP);
inline constexpr auto value_XA_RGB_COLOR_MAP = (XA_RGB_COLOR_MAP);
inline constexpr auto value_XA_RGB_DEFAULT_MAP = (XA_RGB_DEFAULT_MAP);
inline constexpr auto value_XA_RGB_GRAY_MAP = (XA_RGB_GRAY_MAP);
inline constexpr auto value_XA_RGB_GREEN_MAP = (XA_RGB_GREEN_MAP);
inline constexpr auto value_XA_RGB_RED_MAP = (XA_RGB_RED_MAP);
inline constexpr auto value_XA_SECONDARY = (XA_SECONDARY);
inline constexpr auto value_XA_STRIKEOUT_ASCENT = (XA_STRIKEOUT_ASCENT);
inline constexpr auto value_XA_STRIKEOUT_DESCENT = (XA_STRIKEOUT_DESCENT);
inline constexpr auto value_XA_STRING = (XA_STRING);
inline constexpr auto value_XA_SUBSCRIPT_X = (XA_SUBSCRIPT_X);
inline constexpr auto value_XA_SUBSCRIPT_Y = (XA_SUBSCRIPT_Y);
inline constexpr auto value_XA_SUPERSCRIPT_X = (XA_SUPERSCRIPT_X);
inline constexpr auto value_XA_SUPERSCRIPT_Y = (XA_SUPERSCRIPT_Y);
inline constexpr auto value_XA_UNDERLINE_POSITION = (XA_UNDERLINE_POSITION);
inline constexpr auto value_XA_UNDERLINE_THICKNESS = (XA_UNDERLINE_THICKNESS);
inline constexpr auto value_XA_VISUALID = (XA_VISUALID);
inline constexpr auto value_XA_WEIGHT = (XA_WEIGHT);
inline constexpr auto value_XA_WINDOW = (XA_WINDOW);
inline constexpr auto value_XA_WM_CLASS = (XA_WM_CLASS);
inline constexpr auto value_XA_WM_CLIENT_MACHINE = (XA_WM_CLIENT_MACHINE);
inline constexpr auto value_XA_WM_COMMAND = (XA_WM_COMMAND);
inline constexpr auto value_XA_WM_HINTS = (XA_WM_HINTS);
inline constexpr auto value_XA_WM_ICON_NAME = (XA_WM_ICON_NAME);
inline constexpr auto value_XA_WM_ICON_SIZE = (XA_WM_ICON_SIZE);
inline constexpr auto value_XA_WM_NAME = (XA_WM_NAME);
inline constexpr auto value_XA_WM_NORMAL_HINTS = (XA_WM_NORMAL_HINTS);
inline constexpr auto value_XA_WM_SIZE_HINTS = (XA_WM_SIZE_HINTS);
inline constexpr auto value_XA_WM_TRANSIENT_FOR = (XA_WM_TRANSIENT_FOR);
inline constexpr auto value_XA_WM_ZOOM_HINTS = (XA_WM_ZOOM_HINTS);
inline constexpr auto value_XA_X_HEIGHT = (XA_X_HEIGHT);
inline constexpr auto value_XBufferOverflow = (XBufferOverflow);
inline constexpr auto value_XCNOENT = (XCNOENT);
inline constexpr auto value_XCNOMEM = (XCNOMEM);
inline constexpr auto value_XCSUCCESS = (XCSUCCESS);
inline constexpr auto value_XC_X_cursor = (XC_X_cursor);
inline constexpr auto value_XC_arrow = (XC_arrow);
inline constexpr auto value_XC_based_arrow_down = (XC_based_arrow_down);
inline constexpr auto value_XC_based_arrow_up = (XC_based_arrow_up);
inline constexpr auto value_XC_boat = (XC_boat);
inline constexpr auto value_XC_bogosity = (XC_bogosity);
inline constexpr auto value_XC_bottom_left_corner = (XC_bottom_left_corner);
inline constexpr auto value_XC_bottom_right_corner = (XC_bottom_right_corner);
inline constexpr auto value_XC_bottom_side = (XC_bottom_side);
inline constexpr auto value_XC_bottom_tee = (XC_bottom_tee);
inline constexpr auto value_XC_box_spiral = (XC_box_spiral);
inline constexpr auto value_XC_center_ptr = (XC_center_ptr);
inline constexpr auto value_XC_circle = (XC_circle);
inline constexpr auto value_XC_clock = (XC_clock);
inline constexpr auto value_XC_coffee_mug = (XC_coffee_mug);
inline constexpr auto value_XC_cross = (XC_cross);
inline constexpr auto value_XC_cross_reverse = (XC_cross_reverse);
inline constexpr auto value_XC_crosshair = (XC_crosshair);
inline constexpr auto value_XC_diamond_cross = (XC_diamond_cross);
inline constexpr auto value_XC_dot = (XC_dot);
inline constexpr auto value_XC_dotbox = (XC_dotbox);
inline constexpr auto value_XC_double_arrow = (XC_double_arrow);
inline constexpr auto value_XC_draft_large = (XC_draft_large);
inline constexpr auto value_XC_draft_small = (XC_draft_small);
inline constexpr auto value_XC_draped_box = (XC_draped_box);
inline constexpr auto value_XC_exchange = (XC_exchange);
inline constexpr auto value_XC_fleur = (XC_fleur);
inline constexpr auto value_XC_gobbler = (XC_gobbler);
inline constexpr auto value_XC_gumby = (XC_gumby);
inline constexpr auto value_XC_hand1 = (XC_hand1);
inline constexpr auto value_XC_hand2 = (XC_hand2);
inline constexpr auto value_XC_heart = (XC_heart);
inline constexpr auto value_XC_icon = (XC_icon);
inline constexpr auto value_XC_iron_cross = (XC_iron_cross);
inline constexpr auto value_XC_left_ptr = (XC_left_ptr);
inline constexpr auto value_XC_left_side = (XC_left_side);
inline constexpr auto value_XC_left_tee = (XC_left_tee);
inline constexpr auto value_XC_leftbutton = (XC_leftbutton);
inline constexpr auto value_XC_ll_angle = (XC_ll_angle);
inline constexpr auto value_XC_lr_angle = (XC_lr_angle);
inline constexpr auto value_XC_man = (XC_man);
inline constexpr auto value_XC_middlebutton = (XC_middlebutton);
inline constexpr auto value_XC_mouse = (XC_mouse);
inline constexpr auto value_XC_num_glyphs = (XC_num_glyphs);
inline constexpr auto value_XC_pencil = (XC_pencil);
inline constexpr auto value_XC_pirate = (XC_pirate);
inline constexpr auto value_XC_plus = (XC_plus);
inline constexpr auto value_XC_question_arrow = (XC_question_arrow);
inline constexpr auto value_XC_right_ptr = (XC_right_ptr);
inline constexpr auto value_XC_right_side = (XC_right_side);
inline constexpr auto value_XC_right_tee = (XC_right_tee);
inline constexpr auto value_XC_rightbutton = (XC_rightbutton);
inline constexpr auto value_XC_rtl_logo = (XC_rtl_logo);
inline constexpr auto value_XC_sailboat = (XC_sailboat);
inline constexpr auto value_XC_sb_down_arrow = (XC_sb_down_arrow);
inline constexpr auto value_XC_sb_h_double_arrow = (XC_sb_h_double_arrow);
inline constexpr auto value_XC_sb_left_arrow = (XC_sb_left_arrow);
inline constexpr auto value_XC_sb_right_arrow = (XC_sb_right_arrow);
inline constexpr auto value_XC_sb_up_arrow = (XC_sb_up_arrow);
inline constexpr auto value_XC_sb_v_double_arrow = (XC_sb_v_double_arrow);
inline constexpr auto value_XC_shuttle = (XC_shuttle);
inline constexpr auto value_XC_sizing = (XC_sizing);
inline constexpr auto value_XC_spider = (XC_spider);
inline constexpr auto value_XC_spraycan = (XC_spraycan);
inline constexpr auto value_XC_star = (XC_star);
inline constexpr auto value_XC_target = (XC_target);
inline constexpr auto value_XC_tcross = (XC_tcross);
inline constexpr auto value_XC_top_left_arrow = (XC_top_left_arrow);
inline constexpr auto value_XC_top_left_corner = (XC_top_left_corner);
inline constexpr auto value_XC_top_right_corner = (XC_top_right_corner);
inline constexpr auto value_XC_top_side = (XC_top_side);
inline constexpr auto value_XC_top_tee = (XC_top_tee);
inline constexpr auto value_XC_trek = (XC_trek);
inline constexpr auto value_XC_ul_angle = (XC_ul_angle);
inline constexpr auto value_XC_umbrella = (XC_umbrella);
inline constexpr auto value_XC_ur_angle = (XC_ur_angle);
inline constexpr auto value_XC_watch = (XC_watch);
inline constexpr auto value_XC_xterm = (XC_xterm);
inline constexpr auto value_XConverterNotFound = (XConverterNotFound);
inline constexpr auto value_XIMHighlight = (XIMHighlight);
inline constexpr auto value_XIMHotKeyStateOFF = (XIMHotKeyStateOFF);
inline constexpr auto value_XIMHotKeyStateON = (XIMHotKeyStateON);
inline constexpr auto value_XIMInitialState = (XIMInitialState);
inline constexpr auto value_XIMPreeditArea = (XIMPreeditArea);
inline constexpr auto value_XIMPreeditCallbacks = (XIMPreeditCallbacks);
inline constexpr auto value_XIMPreeditDisable = (XIMPreeditDisable);
inline constexpr auto value_XIMPreeditEnable = (XIMPreeditEnable);
inline constexpr auto value_XIMPreeditNone = (XIMPreeditNone);
inline constexpr auto value_XIMPreeditNothing = (XIMPreeditNothing);
inline constexpr auto value_XIMPreeditPosition = (XIMPreeditPosition);
inline constexpr auto value_XIMPreeditUnKnown = (XIMPreeditUnKnown);
inline constexpr auto value_XIMPreserveState = (XIMPreserveState);
inline constexpr auto value_XIMPrimary = (XIMPrimary);
inline constexpr auto value_XIMReverse = (XIMReverse);
inline constexpr auto value_XIMSecondary = (XIMSecondary);
inline constexpr auto value_XIMStatusArea = (XIMStatusArea);
inline constexpr auto value_XIMStatusCallbacks = (XIMStatusCallbacks);
inline constexpr auto value_XIMStatusNone = (XIMStatusNone);
inline constexpr auto value_XIMStatusNothing = (XIMStatusNothing);
inline constexpr auto value_XIMStringConversionBottomEdge = (XIMStringConversionBottomEdge);
inline constexpr auto value_XIMStringConversionBuffer = (XIMStringConversionBuffer);
inline constexpr auto value_XIMStringConversionChar = (XIMStringConversionChar);
inline constexpr auto value_XIMStringConversionConcealed = (XIMStringConversionConcealed);
inline constexpr auto value_XIMStringConversionLeftEdge = (XIMStringConversionLeftEdge);
inline constexpr auto value_XIMStringConversionLine = (XIMStringConversionLine);
inline constexpr auto value_XIMStringConversionRetrieval = (XIMStringConversionRetrieval);
inline constexpr auto value_XIMStringConversionRightEdge = (XIMStringConversionRightEdge);
inline constexpr auto value_XIMStringConversionSubstitution = (XIMStringConversionSubstitution);
inline constexpr auto value_XIMStringConversionTopEdge = (XIMStringConversionTopEdge);
inline constexpr auto value_XIMStringConversionWord = (XIMStringConversionWord);
inline constexpr auto value_XIMStringConversionWrapped = (XIMStringConversionWrapped);
inline constexpr auto value_XIMTertiary = (XIMTertiary);
inline constexpr auto value_XIMUnderline = (XIMUnderline);
inline constexpr auto value_XIMVisibleToBackword = (XIMVisibleToBackword);
inline constexpr auto value_XIMVisibleToCenter = (XIMVisibleToCenter);
inline constexpr auto value_XIMVisibleToForward = (XIMVisibleToForward);
inline constexpr auto value_XK_0 = (XK_0);
inline constexpr auto value_XK_1 = (XK_1);
inline constexpr auto value_XK_2 = (XK_2);
inline constexpr auto value_XK_3 = (XK_3);
inline constexpr auto value_XK_4 = (XK_4);
inline constexpr auto value_XK_5 = (XK_5);
inline constexpr auto value_XK_6 = (XK_6);
inline constexpr auto value_XK_7 = (XK_7);
inline constexpr auto value_XK_8 = (XK_8);
inline constexpr auto value_XK_9 = (XK_9);
inline constexpr auto value_XK_A = (XK_A);
inline constexpr auto value_XK_AE = (XK_AE);
inline constexpr auto value_XK_Aacute = (XK_Aacute);
inline constexpr auto value_XK_Abelowdot = (XK_Abelowdot);
inline constexpr auto value_XK_Abreve = (XK_Abreve);
inline constexpr auto value_XK_Abreveacute = (XK_Abreveacute);
inline constexpr auto value_XK_Abrevebelowdot = (XK_Abrevebelowdot);
inline constexpr auto value_XK_Abrevegrave = (XK_Abrevegrave);
inline constexpr auto value_XK_Abrevehook = (XK_Abrevehook);
inline constexpr auto value_XK_Abrevetilde = (XK_Abrevetilde);
inline constexpr auto value_XK_AccessX_Enable = (XK_AccessX_Enable);
inline constexpr auto value_XK_AccessX_Feedback_Enable = (XK_AccessX_Feedback_Enable);
inline constexpr auto value_XK_Acircumflex = (XK_Acircumflex);
inline constexpr auto value_XK_Acircumflexacute = (XK_Acircumflexacute);
inline constexpr auto value_XK_Acircumflexbelowdot = (XK_Acircumflexbelowdot);
inline constexpr auto value_XK_Acircumflexgrave = (XK_Acircumflexgrave);
inline constexpr auto value_XK_Acircumflexhook = (XK_Acircumflexhook);
inline constexpr auto value_XK_Acircumflextilde = (XK_Acircumflextilde);
inline constexpr auto value_XK_Adiaeresis = (XK_Adiaeresis);
inline constexpr auto value_XK_Agrave = (XK_Agrave);
inline constexpr auto value_XK_Ahook = (XK_Ahook);
inline constexpr auto value_XK_Alt_L = (XK_Alt_L);
inline constexpr auto value_XK_Alt_R = (XK_Alt_R);
inline constexpr auto value_XK_Amacron = (XK_Amacron);
inline constexpr auto value_XK_Aogonek = (XK_Aogonek);
inline constexpr auto value_XK_Arabic_0 = (XK_Arabic_0);
inline constexpr auto value_XK_Arabic_1 = (XK_Arabic_1);
inline constexpr auto value_XK_Arabic_2 = (XK_Arabic_2);
inline constexpr auto value_XK_Arabic_3 = (XK_Arabic_3);
inline constexpr auto value_XK_Arabic_4 = (XK_Arabic_4);
inline constexpr auto value_XK_Arabic_5 = (XK_Arabic_5);
inline constexpr auto value_XK_Arabic_6 = (XK_Arabic_6);
inline constexpr auto value_XK_Arabic_7 = (XK_Arabic_7);
inline constexpr auto value_XK_Arabic_8 = (XK_Arabic_8);
inline constexpr auto value_XK_Arabic_9 = (XK_Arabic_9);
inline constexpr auto value_XK_Arabic_ain = (XK_Arabic_ain);
inline constexpr auto value_XK_Arabic_alef = (XK_Arabic_alef);
inline constexpr auto value_XK_Arabic_alefmaksura = (XK_Arabic_alefmaksura);
inline constexpr auto value_XK_Arabic_beh = (XK_Arabic_beh);
inline constexpr auto value_XK_Arabic_comma = (XK_Arabic_comma);
inline constexpr auto value_XK_Arabic_dad = (XK_Arabic_dad);
inline constexpr auto value_XK_Arabic_dal = (XK_Arabic_dal);
inline constexpr auto value_XK_Arabic_damma = (XK_Arabic_damma);
inline constexpr auto value_XK_Arabic_dammatan = (XK_Arabic_dammatan);
inline constexpr auto value_XK_Arabic_ddal = (XK_Arabic_ddal);
inline constexpr auto value_XK_Arabic_farsi_yeh = (XK_Arabic_farsi_yeh);
inline constexpr auto value_XK_Arabic_fatha = (XK_Arabic_fatha);
inline constexpr auto value_XK_Arabic_fathatan = (XK_Arabic_fathatan);
inline constexpr auto value_XK_Arabic_feh = (XK_Arabic_feh);
inline constexpr auto value_XK_Arabic_fullstop = (XK_Arabic_fullstop);
inline constexpr auto value_XK_Arabic_gaf = (XK_Arabic_gaf);
inline constexpr auto value_XK_Arabic_ghain = (XK_Arabic_ghain);
inline constexpr auto value_XK_Arabic_ha = (XK_Arabic_ha);
inline constexpr auto value_XK_Arabic_hah = (XK_Arabic_hah);
inline constexpr auto value_XK_Arabic_hamza = (XK_Arabic_hamza);
inline constexpr auto value_XK_Arabic_hamza_above = (XK_Arabic_hamza_above);
inline constexpr auto value_XK_Arabic_hamza_below = (XK_Arabic_hamza_below);
inline constexpr auto value_XK_Arabic_hamzaonalef = (XK_Arabic_hamzaonalef);
inline constexpr auto value_XK_Arabic_hamzaonwaw = (XK_Arabic_hamzaonwaw);
inline constexpr auto value_XK_Arabic_hamzaonyeh = (XK_Arabic_hamzaonyeh);
inline constexpr auto value_XK_Arabic_hamzaunderalef = (XK_Arabic_hamzaunderalef);
inline constexpr auto value_XK_Arabic_heh = (XK_Arabic_heh);
inline constexpr auto value_XK_Arabic_heh_doachashmee = (XK_Arabic_heh_doachashmee);
inline constexpr auto value_XK_Arabic_heh_goal = (XK_Arabic_heh_goal);
inline constexpr auto value_XK_Arabic_jeem = (XK_Arabic_jeem);
inline constexpr auto value_XK_Arabic_jeh = (XK_Arabic_jeh);
inline constexpr auto value_XK_Arabic_kaf = (XK_Arabic_kaf);
inline constexpr auto value_XK_Arabic_kasra = (XK_Arabic_kasra);
inline constexpr auto value_XK_Arabic_kasratan = (XK_Arabic_kasratan);
inline constexpr auto value_XK_Arabic_keheh = (XK_Arabic_keheh);
inline constexpr auto value_XK_Arabic_khah = (XK_Arabic_khah);
inline constexpr auto value_XK_Arabic_lam = (XK_Arabic_lam);
inline constexpr auto value_XK_Arabic_madda_above = (XK_Arabic_madda_above);
inline constexpr auto value_XK_Arabic_maddaonalef = (XK_Arabic_maddaonalef);
inline constexpr auto value_XK_Arabic_meem = (XK_Arabic_meem);
inline constexpr auto value_XK_Arabic_noon = (XK_Arabic_noon);
inline constexpr auto value_XK_Arabic_noon_ghunna = (XK_Arabic_noon_ghunna);
inline constexpr auto value_XK_Arabic_peh = (XK_Arabic_peh);
inline constexpr auto value_XK_Arabic_percent = (XK_Arabic_percent);
inline constexpr auto value_XK_Arabic_qaf = (XK_Arabic_qaf);
inline constexpr auto value_XK_Arabic_question_mark = (XK_Arabic_question_mark);
inline constexpr auto value_XK_Arabic_ra = (XK_Arabic_ra);
inline constexpr auto value_XK_Arabic_rreh = (XK_Arabic_rreh);
inline constexpr auto value_XK_Arabic_sad = (XK_Arabic_sad);
inline constexpr auto value_XK_Arabic_seen = (XK_Arabic_seen);
inline constexpr auto value_XK_Arabic_semicolon = (XK_Arabic_semicolon);
inline constexpr auto value_XK_Arabic_shadda = (XK_Arabic_shadda);
inline constexpr auto value_XK_Arabic_sheen = (XK_Arabic_sheen);
inline constexpr auto value_XK_Arabic_sukun = (XK_Arabic_sukun);
inline constexpr auto value_XK_Arabic_superscript_alef = (XK_Arabic_superscript_alef);
inline constexpr auto value_XK_Arabic_switch = (XK_Arabic_switch);
inline constexpr auto value_XK_Arabic_tah = (XK_Arabic_tah);
inline constexpr auto value_XK_Arabic_tatweel = (XK_Arabic_tatweel);
inline constexpr auto value_XK_Arabic_tcheh = (XK_Arabic_tcheh);
inline constexpr auto value_XK_Arabic_teh = (XK_Arabic_teh);
inline constexpr auto value_XK_Arabic_tehmarbuta = (XK_Arabic_tehmarbuta);
inline constexpr auto value_XK_Arabic_thal = (XK_Arabic_thal);
inline constexpr auto value_XK_Arabic_theh = (XK_Arabic_theh);
inline constexpr auto value_XK_Arabic_tteh = (XK_Arabic_tteh);
inline constexpr auto value_XK_Arabic_veh = (XK_Arabic_veh);
inline constexpr auto value_XK_Arabic_waw = (XK_Arabic_waw);
inline constexpr auto value_XK_Arabic_yeh = (XK_Arabic_yeh);
inline constexpr auto value_XK_Arabic_yeh_baree = (XK_Arabic_yeh_baree);
inline constexpr auto value_XK_Arabic_zah = (XK_Arabic_zah);
inline constexpr auto value_XK_Arabic_zain = (XK_Arabic_zain);
inline constexpr auto value_XK_Aring = (XK_Aring);
inline constexpr auto value_XK_Armenian_AT = (XK_Armenian_AT);
inline constexpr auto value_XK_Armenian_AYB = (XK_Armenian_AYB);
inline constexpr auto value_XK_Armenian_BEN = (XK_Armenian_BEN);
inline constexpr auto value_XK_Armenian_CHA = (XK_Armenian_CHA);
inline constexpr auto value_XK_Armenian_DA = (XK_Armenian_DA);
inline constexpr auto value_XK_Armenian_DZA = (XK_Armenian_DZA);
inline constexpr auto value_XK_Armenian_E = (XK_Armenian_E);
inline constexpr auto value_XK_Armenian_FE = (XK_Armenian_FE);
inline constexpr auto value_XK_Armenian_GHAT = (XK_Armenian_GHAT);
inline constexpr auto value_XK_Armenian_GIM = (XK_Armenian_GIM);
inline constexpr auto value_XK_Armenian_HI = (XK_Armenian_HI);
inline constexpr auto value_XK_Armenian_HO = (XK_Armenian_HO);
inline constexpr auto value_XK_Armenian_INI = (XK_Armenian_INI);
inline constexpr auto value_XK_Armenian_JE = (XK_Armenian_JE);
inline constexpr auto value_XK_Armenian_KE = (XK_Armenian_KE);
inline constexpr auto value_XK_Armenian_KEN = (XK_Armenian_KEN);
inline constexpr auto value_XK_Armenian_KHE = (XK_Armenian_KHE);
inline constexpr auto value_XK_Armenian_LYUN = (XK_Armenian_LYUN);
inline constexpr auto value_XK_Armenian_MEN = (XK_Armenian_MEN);
inline constexpr auto value_XK_Armenian_NU = (XK_Armenian_NU);
inline constexpr auto value_XK_Armenian_O = (XK_Armenian_O);
inline constexpr auto value_XK_Armenian_PE = (XK_Armenian_PE);
inline constexpr auto value_XK_Armenian_PYUR = (XK_Armenian_PYUR);
inline constexpr auto value_XK_Armenian_RA = (XK_Armenian_RA);
inline constexpr auto value_XK_Armenian_RE = (XK_Armenian_RE);
inline constexpr auto value_XK_Armenian_SE = (XK_Armenian_SE);
inline constexpr auto value_XK_Armenian_SHA = (XK_Armenian_SHA);
inline constexpr auto value_XK_Armenian_TCHE = (XK_Armenian_TCHE);
inline constexpr auto value_XK_Armenian_TO = (XK_Armenian_TO);
inline constexpr auto value_XK_Armenian_TSA = (XK_Armenian_TSA);
inline constexpr auto value_XK_Armenian_TSO = (XK_Armenian_TSO);
inline constexpr auto value_XK_Armenian_TYUN = (XK_Armenian_TYUN);
inline constexpr auto value_XK_Armenian_VEV = (XK_Armenian_VEV);
inline constexpr auto value_XK_Armenian_VO = (XK_Armenian_VO);
inline constexpr auto value_XK_Armenian_VYUN = (XK_Armenian_VYUN);
inline constexpr auto value_XK_Armenian_YECH = (XK_Armenian_YECH);
inline constexpr auto value_XK_Armenian_ZA = (XK_Armenian_ZA);
inline constexpr auto value_XK_Armenian_ZHE = (XK_Armenian_ZHE);
inline constexpr auto value_XK_Armenian_accent = (XK_Armenian_accent);
inline constexpr auto value_XK_Armenian_amanak = (XK_Armenian_amanak);
inline constexpr auto value_XK_Armenian_apostrophe = (XK_Armenian_apostrophe);
inline constexpr auto value_XK_Armenian_at = (XK_Armenian_at);
inline constexpr auto value_XK_Armenian_ayb = (XK_Armenian_ayb);
inline constexpr auto value_XK_Armenian_ben = (XK_Armenian_ben);
inline constexpr auto value_XK_Armenian_but = (XK_Armenian_but);
inline constexpr auto value_XK_Armenian_cha = (XK_Armenian_cha);
inline constexpr auto value_XK_Armenian_da = (XK_Armenian_da);
inline constexpr auto value_XK_Armenian_dza = (XK_Armenian_dza);
inline constexpr auto value_XK_Armenian_e = (XK_Armenian_e);
inline constexpr auto value_XK_Armenian_exclam = (XK_Armenian_exclam);
inline constexpr auto value_XK_Armenian_fe = (XK_Armenian_fe);
inline constexpr auto value_XK_Armenian_full_stop = (XK_Armenian_full_stop);
inline constexpr auto value_XK_Armenian_ghat = (XK_Armenian_ghat);
inline constexpr auto value_XK_Armenian_gim = (XK_Armenian_gim);
inline constexpr auto value_XK_Armenian_hi = (XK_Armenian_hi);
inline constexpr auto value_XK_Armenian_ho = (XK_Armenian_ho);
inline constexpr auto value_XK_Armenian_hyphen = (XK_Armenian_hyphen);
inline constexpr auto value_XK_Armenian_ini = (XK_Armenian_ini);
inline constexpr auto value_XK_Armenian_je = (XK_Armenian_je);
inline constexpr auto value_XK_Armenian_ke = (XK_Armenian_ke);
inline constexpr auto value_XK_Armenian_ken = (XK_Armenian_ken);
inline constexpr auto value_XK_Armenian_khe = (XK_Armenian_khe);
inline constexpr auto value_XK_Armenian_ligature_ew = (XK_Armenian_ligature_ew);
inline constexpr auto value_XK_Armenian_lyun = (XK_Armenian_lyun);
inline constexpr auto value_XK_Armenian_men = (XK_Armenian_men);
inline constexpr auto value_XK_Armenian_nu = (XK_Armenian_nu);
inline constexpr auto value_XK_Armenian_o = (XK_Armenian_o);
inline constexpr auto value_XK_Armenian_paruyk = (XK_Armenian_paruyk);
inline constexpr auto value_XK_Armenian_pe = (XK_Armenian_pe);
inline constexpr auto value_XK_Armenian_pyur = (XK_Armenian_pyur);
inline constexpr auto value_XK_Armenian_question = (XK_Armenian_question);
inline constexpr auto value_XK_Armenian_ra = (XK_Armenian_ra);
inline constexpr auto value_XK_Armenian_re = (XK_Armenian_re);
inline constexpr auto value_XK_Armenian_se = (XK_Armenian_se);
inline constexpr auto value_XK_Armenian_separation_mark = (XK_Armenian_separation_mark);
inline constexpr auto value_XK_Armenian_sha = (XK_Armenian_sha);
inline constexpr auto value_XK_Armenian_shesht = (XK_Armenian_shesht);
inline constexpr auto value_XK_Armenian_tche = (XK_Armenian_tche);
inline constexpr auto value_XK_Armenian_to = (XK_Armenian_to);
inline constexpr auto value_XK_Armenian_tsa = (XK_Armenian_tsa);
inline constexpr auto value_XK_Armenian_tso = (XK_Armenian_tso);
inline constexpr auto value_XK_Armenian_tyun = (XK_Armenian_tyun);
inline constexpr auto value_XK_Armenian_verjaket = (XK_Armenian_verjaket);
inline constexpr auto value_XK_Armenian_vev = (XK_Armenian_vev);
inline constexpr auto value_XK_Armenian_vo = (XK_Armenian_vo);
inline constexpr auto value_XK_Armenian_vyun = (XK_Armenian_vyun);
inline constexpr auto value_XK_Armenian_yech = (XK_Armenian_yech);
inline constexpr auto value_XK_Armenian_yentamna = (XK_Armenian_yentamna);
inline constexpr auto value_XK_Armenian_za = (XK_Armenian_za);
inline constexpr auto value_XK_Armenian_zhe = (XK_Armenian_zhe);
inline constexpr auto value_XK_Atilde = (XK_Atilde);
inline constexpr auto value_XK_AudibleBell_Enable = (XK_AudibleBell_Enable);
inline constexpr auto value_XK_B = (XK_B);
inline constexpr auto value_XK_Babovedot = (XK_Babovedot);
inline constexpr auto value_XK_BackSpace = (XK_BackSpace);
inline constexpr auto value_XK_Begin = (XK_Begin);
inline constexpr auto value_XK_BounceKeys_Enable = (XK_BounceKeys_Enable);
inline constexpr auto value_XK_Break = (XK_Break);
inline constexpr auto value_XK_Byelorussian_SHORTU = (XK_Byelorussian_SHORTU);
inline constexpr auto value_XK_Byelorussian_shortu = (XK_Byelorussian_shortu);
inline constexpr auto value_XK_C = (XK_C);
inline constexpr auto value_XK_CH = (XK_CH);
inline constexpr auto value_XK_C_H = (XK_C_H);
inline constexpr auto value_XK_C_h = (XK_C_h);
inline constexpr auto value_XK_Cabovedot = (XK_Cabovedot);
inline constexpr auto value_XK_Cacute = (XK_Cacute);
inline constexpr auto value_XK_Cancel = (XK_Cancel);
inline constexpr auto value_XK_Caps_Lock = (XK_Caps_Lock);
inline constexpr auto value_XK_Ccaron = (XK_Ccaron);
inline constexpr auto value_XK_Ccedilla = (XK_Ccedilla);
inline constexpr auto value_XK_Ccircumflex = (XK_Ccircumflex);
inline constexpr auto value_XK_Ch = (XK_Ch);
inline constexpr auto value_XK_Clear = (XK_Clear);
inline constexpr auto value_XK_Codeinput = (XK_Codeinput);
inline constexpr auto value_XK_ColonSign = (XK_ColonSign);
inline constexpr auto value_XK_Control_L = (XK_Control_L);
inline constexpr auto value_XK_Control_R = (XK_Control_R);
inline constexpr auto value_XK_CruzeiroSign = (XK_CruzeiroSign);
inline constexpr auto value_XK_Cyrillic_A = (XK_Cyrillic_A);
inline constexpr auto value_XK_Cyrillic_BE = (XK_Cyrillic_BE);
inline constexpr auto value_XK_Cyrillic_CHE = (XK_Cyrillic_CHE);
inline constexpr auto value_XK_Cyrillic_CHE_descender = (XK_Cyrillic_CHE_descender);
inline constexpr auto value_XK_Cyrillic_CHE_vertstroke = (XK_Cyrillic_CHE_vertstroke);
inline constexpr auto value_XK_Cyrillic_DE = (XK_Cyrillic_DE);
inline constexpr auto value_XK_Cyrillic_DZHE = (XK_Cyrillic_DZHE);
inline constexpr auto value_XK_Cyrillic_E = (XK_Cyrillic_E);
inline constexpr auto value_XK_Cyrillic_EF = (XK_Cyrillic_EF);
inline constexpr auto value_XK_Cyrillic_EL = (XK_Cyrillic_EL);
inline constexpr auto value_XK_Cyrillic_EM = (XK_Cyrillic_EM);
inline constexpr auto value_XK_Cyrillic_EN = (XK_Cyrillic_EN);
inline constexpr auto value_XK_Cyrillic_EN_descender = (XK_Cyrillic_EN_descender);
inline constexpr auto value_XK_Cyrillic_ER = (XK_Cyrillic_ER);
inline constexpr auto value_XK_Cyrillic_ES = (XK_Cyrillic_ES);
inline constexpr auto value_XK_Cyrillic_GHE = (XK_Cyrillic_GHE);
inline constexpr auto value_XK_Cyrillic_GHE_bar = (XK_Cyrillic_GHE_bar);
inline constexpr auto value_XK_Cyrillic_HA = (XK_Cyrillic_HA);
inline constexpr auto value_XK_Cyrillic_HARDSIGN = (XK_Cyrillic_HARDSIGN);
inline constexpr auto value_XK_Cyrillic_HA_descender = (XK_Cyrillic_HA_descender);
inline constexpr auto value_XK_Cyrillic_I = (XK_Cyrillic_I);
inline constexpr auto value_XK_Cyrillic_IE = (XK_Cyrillic_IE);
inline constexpr auto value_XK_Cyrillic_IO = (XK_Cyrillic_IO);
inline constexpr auto value_XK_Cyrillic_I_macron = (XK_Cyrillic_I_macron);
inline constexpr auto value_XK_Cyrillic_JE = (XK_Cyrillic_JE);
inline constexpr auto value_XK_Cyrillic_KA = (XK_Cyrillic_KA);
inline constexpr auto value_XK_Cyrillic_KA_descender = (XK_Cyrillic_KA_descender);
inline constexpr auto value_XK_Cyrillic_KA_vertstroke = (XK_Cyrillic_KA_vertstroke);
inline constexpr auto value_XK_Cyrillic_LJE = (XK_Cyrillic_LJE);
inline constexpr auto value_XK_Cyrillic_NJE = (XK_Cyrillic_NJE);
inline constexpr auto value_XK_Cyrillic_O = (XK_Cyrillic_O);
inline constexpr auto value_XK_Cyrillic_O_bar = (XK_Cyrillic_O_bar);
inline constexpr auto value_XK_Cyrillic_PE = (XK_Cyrillic_PE);
inline constexpr auto value_XK_Cyrillic_SCHWA = (XK_Cyrillic_SCHWA);
inline constexpr auto value_XK_Cyrillic_SHA = (XK_Cyrillic_SHA);
inline constexpr auto value_XK_Cyrillic_SHCHA = (XK_Cyrillic_SHCHA);
inline constexpr auto value_XK_Cyrillic_SHHA = (XK_Cyrillic_SHHA);
inline constexpr auto value_XK_Cyrillic_SHORTI = (XK_Cyrillic_SHORTI);
inline constexpr auto value_XK_Cyrillic_SOFTSIGN = (XK_Cyrillic_SOFTSIGN);
inline constexpr auto value_XK_Cyrillic_TE = (XK_Cyrillic_TE);
inline constexpr auto value_XK_Cyrillic_TSE = (XK_Cyrillic_TSE);
inline constexpr auto value_XK_Cyrillic_U = (XK_Cyrillic_U);
inline constexpr auto value_XK_Cyrillic_U_macron = (XK_Cyrillic_U_macron);
inline constexpr auto value_XK_Cyrillic_U_straight = (XK_Cyrillic_U_straight);
inline constexpr auto value_XK_Cyrillic_U_straight_bar = (XK_Cyrillic_U_straight_bar);
inline constexpr auto value_XK_Cyrillic_VE = (XK_Cyrillic_VE);
inline constexpr auto value_XK_Cyrillic_YA = (XK_Cyrillic_YA);
inline constexpr auto value_XK_Cyrillic_YERU = (XK_Cyrillic_YERU);
inline constexpr auto value_XK_Cyrillic_YU = (XK_Cyrillic_YU);
inline constexpr auto value_XK_Cyrillic_ZE = (XK_Cyrillic_ZE);
inline constexpr auto value_XK_Cyrillic_ZHE = (XK_Cyrillic_ZHE);
inline constexpr auto value_XK_Cyrillic_ZHE_descender = (XK_Cyrillic_ZHE_descender);
inline constexpr auto value_XK_Cyrillic_a = (XK_Cyrillic_a);
inline constexpr auto value_XK_Cyrillic_be = (XK_Cyrillic_be);
inline constexpr auto value_XK_Cyrillic_che = (XK_Cyrillic_che);
inline constexpr auto value_XK_Cyrillic_che_descender = (XK_Cyrillic_che_descender);
inline constexpr auto value_XK_Cyrillic_che_vertstroke = (XK_Cyrillic_che_vertstroke);
inline constexpr auto value_XK_Cyrillic_de = (XK_Cyrillic_de);
inline constexpr auto value_XK_Cyrillic_dzhe = (XK_Cyrillic_dzhe);
inline constexpr auto value_XK_Cyrillic_e = (XK_Cyrillic_e);
inline constexpr auto value_XK_Cyrillic_ef = (XK_Cyrillic_ef);
inline constexpr auto value_XK_Cyrillic_el = (XK_Cyrillic_el);
inline constexpr auto value_XK_Cyrillic_em = (XK_Cyrillic_em);
inline constexpr auto value_XK_Cyrillic_en = (XK_Cyrillic_en);
inline constexpr auto value_XK_Cyrillic_en_descender = (XK_Cyrillic_en_descender);
inline constexpr auto value_XK_Cyrillic_er = (XK_Cyrillic_er);
inline constexpr auto value_XK_Cyrillic_es = (XK_Cyrillic_es);
inline constexpr auto value_XK_Cyrillic_ghe = (XK_Cyrillic_ghe);
inline constexpr auto value_XK_Cyrillic_ghe_bar = (XK_Cyrillic_ghe_bar);
inline constexpr auto value_XK_Cyrillic_ha = (XK_Cyrillic_ha);
inline constexpr auto value_XK_Cyrillic_ha_descender = (XK_Cyrillic_ha_descender);
inline constexpr auto value_XK_Cyrillic_hardsign = (XK_Cyrillic_hardsign);
inline constexpr auto value_XK_Cyrillic_i = (XK_Cyrillic_i);
inline constexpr auto value_XK_Cyrillic_i_macron = (XK_Cyrillic_i_macron);
inline constexpr auto value_XK_Cyrillic_ie = (XK_Cyrillic_ie);
inline constexpr auto value_XK_Cyrillic_io = (XK_Cyrillic_io);
inline constexpr auto value_XK_Cyrillic_je = (XK_Cyrillic_je);
inline constexpr auto value_XK_Cyrillic_ka = (XK_Cyrillic_ka);
inline constexpr auto value_XK_Cyrillic_ka_descender = (XK_Cyrillic_ka_descender);
inline constexpr auto value_XK_Cyrillic_ka_vertstroke = (XK_Cyrillic_ka_vertstroke);
inline constexpr auto value_XK_Cyrillic_lje = (XK_Cyrillic_lje);
inline constexpr auto value_XK_Cyrillic_nje = (XK_Cyrillic_nje);
inline constexpr auto value_XK_Cyrillic_o = (XK_Cyrillic_o);
inline constexpr auto value_XK_Cyrillic_o_bar = (XK_Cyrillic_o_bar);
inline constexpr auto value_XK_Cyrillic_pe = (XK_Cyrillic_pe);
inline constexpr auto value_XK_Cyrillic_schwa = (XK_Cyrillic_schwa);
inline constexpr auto value_XK_Cyrillic_sha = (XK_Cyrillic_sha);
inline constexpr auto value_XK_Cyrillic_shcha = (XK_Cyrillic_shcha);
inline constexpr auto value_XK_Cyrillic_shha = (XK_Cyrillic_shha);
inline constexpr auto value_XK_Cyrillic_shorti = (XK_Cyrillic_shorti);
inline constexpr auto value_XK_Cyrillic_softsign = (XK_Cyrillic_softsign);
inline constexpr auto value_XK_Cyrillic_te = (XK_Cyrillic_te);
inline constexpr auto value_XK_Cyrillic_tse = (XK_Cyrillic_tse);
inline constexpr auto value_XK_Cyrillic_u = (XK_Cyrillic_u);
inline constexpr auto value_XK_Cyrillic_u_macron = (XK_Cyrillic_u_macron);
inline constexpr auto value_XK_Cyrillic_u_straight = (XK_Cyrillic_u_straight);
inline constexpr auto value_XK_Cyrillic_u_straight_bar = (XK_Cyrillic_u_straight_bar);
inline constexpr auto value_XK_Cyrillic_ve = (XK_Cyrillic_ve);
inline constexpr auto value_XK_Cyrillic_ya = (XK_Cyrillic_ya);
inline constexpr auto value_XK_Cyrillic_yeru = (XK_Cyrillic_yeru);
inline constexpr auto value_XK_Cyrillic_yu = (XK_Cyrillic_yu);
inline constexpr auto value_XK_Cyrillic_ze = (XK_Cyrillic_ze);
inline constexpr auto value_XK_Cyrillic_zhe = (XK_Cyrillic_zhe);
inline constexpr auto value_XK_Cyrillic_zhe_descender = (XK_Cyrillic_zhe_descender);
inline constexpr auto value_XK_D = (XK_D);
inline constexpr auto value_XK_Dabovedot = (XK_Dabovedot);
inline constexpr auto value_XK_Dcaron = (XK_Dcaron);
inline constexpr auto value_XK_Delete = (XK_Delete);
inline constexpr auto value_XK_DongSign = (XK_DongSign);
inline constexpr auto value_XK_Down = (XK_Down);
inline constexpr auto value_XK_Dstroke = (XK_Dstroke);
inline constexpr auto value_XK_E = (XK_E);
inline constexpr auto value_XK_ENG = (XK_ENG);
inline constexpr auto value_XK_ETH = (XK_ETH);
inline constexpr auto value_XK_EZH = (XK_EZH);
inline constexpr auto value_XK_Eabovedot = (XK_Eabovedot);
inline constexpr auto value_XK_Eacute = (XK_Eacute);
inline constexpr auto value_XK_Ebelowdot = (XK_Ebelowdot);
inline constexpr auto value_XK_Ecaron = (XK_Ecaron);
inline constexpr auto value_XK_Ecircumflex = (XK_Ecircumflex);
inline constexpr auto value_XK_Ecircumflexacute = (XK_Ecircumflexacute);
inline constexpr auto value_XK_Ecircumflexbelowdot = (XK_Ecircumflexbelowdot);
inline constexpr auto value_XK_Ecircumflexgrave = (XK_Ecircumflexgrave);
inline constexpr auto value_XK_Ecircumflexhook = (XK_Ecircumflexhook);
inline constexpr auto value_XK_Ecircumflextilde = (XK_Ecircumflextilde);
inline constexpr auto value_XK_EcuSign = (XK_EcuSign);
inline constexpr auto value_XK_Ediaeresis = (XK_Ediaeresis);
inline constexpr auto value_XK_Egrave = (XK_Egrave);
inline constexpr auto value_XK_Ehook = (XK_Ehook);
inline constexpr auto value_XK_Eisu_Shift = (XK_Eisu_Shift);
inline constexpr auto value_XK_Eisu_toggle = (XK_Eisu_toggle);
inline constexpr auto value_XK_Emacron = (XK_Emacron);
inline constexpr auto value_XK_End = (XK_End);
inline constexpr auto value_XK_Eogonek = (XK_Eogonek);
inline constexpr auto value_XK_Escape = (XK_Escape);
inline constexpr auto value_XK_Eth = (XK_Eth);
inline constexpr auto value_XK_Etilde = (XK_Etilde);
inline constexpr auto value_XK_EuroSign = (XK_EuroSign);
inline constexpr auto value_XK_Execute = (XK_Execute);
inline constexpr auto value_XK_F = (XK_F);
inline constexpr auto value_XK_F1 = (XK_F1);
inline constexpr auto value_XK_F10 = (XK_F10);
inline constexpr auto value_XK_F11 = (XK_F11);
inline constexpr auto value_XK_F12 = (XK_F12);
inline constexpr auto value_XK_F13 = (XK_F13);
inline constexpr auto value_XK_F14 = (XK_F14);
inline constexpr auto value_XK_F15 = (XK_F15);
inline constexpr auto value_XK_F16 = (XK_F16);
inline constexpr auto value_XK_F17 = (XK_F17);
inline constexpr auto value_XK_F18 = (XK_F18);
inline constexpr auto value_XK_F19 = (XK_F19);
inline constexpr auto value_XK_F2 = (XK_F2);
inline constexpr auto value_XK_F20 = (XK_F20);
inline constexpr auto value_XK_F21 = (XK_F21);
inline constexpr auto value_XK_F22 = (XK_F22);
inline constexpr auto value_XK_F23 = (XK_F23);
inline constexpr auto value_XK_F24 = (XK_F24);
inline constexpr auto value_XK_F25 = (XK_F25);
inline constexpr auto value_XK_F26 = (XK_F26);
inline constexpr auto value_XK_F27 = (XK_F27);
inline constexpr auto value_XK_F28 = (XK_F28);
inline constexpr auto value_XK_F29 = (XK_F29);
inline constexpr auto value_XK_F3 = (XK_F3);
inline constexpr auto value_XK_F30 = (XK_F30);
inline constexpr auto value_XK_F31 = (XK_F31);
inline constexpr auto value_XK_F32 = (XK_F32);
inline constexpr auto value_XK_F33 = (XK_F33);
inline constexpr auto value_XK_F34 = (XK_F34);
inline constexpr auto value_XK_F35 = (XK_F35);
inline constexpr auto value_XK_F4 = (XK_F4);
inline constexpr auto value_XK_F5 = (XK_F5);
inline constexpr auto value_XK_F6 = (XK_F6);
inline constexpr auto value_XK_F7 = (XK_F7);
inline constexpr auto value_XK_F8 = (XK_F8);
inline constexpr auto value_XK_F9 = (XK_F9);
inline constexpr auto value_XK_FFrancSign = (XK_FFrancSign);
inline constexpr auto value_XK_Fabovedot = (XK_Fabovedot);
inline constexpr auto value_XK_Farsi_0 = (XK_Farsi_0);
inline constexpr auto value_XK_Farsi_1 = (XK_Farsi_1);
inline constexpr auto value_XK_Farsi_2 = (XK_Farsi_2);
inline constexpr auto value_XK_Farsi_3 = (XK_Farsi_3);
inline constexpr auto value_XK_Farsi_4 = (XK_Farsi_4);
inline constexpr auto value_XK_Farsi_5 = (XK_Farsi_5);
inline constexpr auto value_XK_Farsi_6 = (XK_Farsi_6);
inline constexpr auto value_XK_Farsi_7 = (XK_Farsi_7);
inline constexpr auto value_XK_Farsi_8 = (XK_Farsi_8);
inline constexpr auto value_XK_Farsi_9 = (XK_Farsi_9);
inline constexpr auto value_XK_Farsi_yeh = (XK_Farsi_yeh);
inline constexpr auto value_XK_Find = (XK_Find);
inline constexpr auto value_XK_First_Virtual_Screen = (XK_First_Virtual_Screen);
inline constexpr auto value_XK_G = (XK_G);
inline constexpr auto value_XK_Gabovedot = (XK_Gabovedot);
inline constexpr auto value_XK_Gbreve = (XK_Gbreve);
inline constexpr auto value_XK_Gcaron = (XK_Gcaron);
inline constexpr auto value_XK_Gcedilla = (XK_Gcedilla);
inline constexpr auto value_XK_Gcircumflex = (XK_Gcircumflex);
inline constexpr auto value_XK_Georgian_an = (XK_Georgian_an);
inline constexpr auto value_XK_Georgian_ban = (XK_Georgian_ban);
inline constexpr auto value_XK_Georgian_can = (XK_Georgian_can);
inline constexpr auto value_XK_Georgian_char = (XK_Georgian_char);
inline constexpr auto value_XK_Georgian_chin = (XK_Georgian_chin);
inline constexpr auto value_XK_Georgian_cil = (XK_Georgian_cil);
inline constexpr auto value_XK_Georgian_don = (XK_Georgian_don);
inline constexpr auto value_XK_Georgian_en = (XK_Georgian_en);
inline constexpr auto value_XK_Georgian_fi = (XK_Georgian_fi);
inline constexpr auto value_XK_Georgian_gan = (XK_Georgian_gan);
inline constexpr auto value_XK_Georgian_ghan = (XK_Georgian_ghan);
inline constexpr auto value_XK_Georgian_hae = (XK_Georgian_hae);
inline constexpr auto value_XK_Georgian_har = (XK_Georgian_har);
inline constexpr auto value_XK_Georgian_he = (XK_Georgian_he);
inline constexpr auto value_XK_Georgian_hie = (XK_Georgian_hie);
inline constexpr auto value_XK_Georgian_hoe = (XK_Georgian_hoe);
inline constexpr auto value_XK_Georgian_in = (XK_Georgian_in);
inline constexpr auto value_XK_Georgian_jhan = (XK_Georgian_jhan);
inline constexpr auto value_XK_Georgian_jil = (XK_Georgian_jil);
inline constexpr auto value_XK_Georgian_kan = (XK_Georgian_kan);
inline constexpr auto value_XK_Georgian_khar = (XK_Georgian_khar);
inline constexpr auto value_XK_Georgian_las = (XK_Georgian_las);
inline constexpr auto value_XK_Georgian_man = (XK_Georgian_man);
inline constexpr auto value_XK_Georgian_nar = (XK_Georgian_nar);
inline constexpr auto value_XK_Georgian_on = (XK_Georgian_on);
inline constexpr auto value_XK_Georgian_par = (XK_Georgian_par);
inline constexpr auto value_XK_Georgian_phar = (XK_Georgian_phar);
inline constexpr auto value_XK_Georgian_qar = (XK_Georgian_qar);
inline constexpr auto value_XK_Georgian_rae = (XK_Georgian_rae);
inline constexpr auto value_XK_Georgian_san = (XK_Georgian_san);
inline constexpr auto value_XK_Georgian_shin = (XK_Georgian_shin);
inline constexpr auto value_XK_Georgian_tan = (XK_Georgian_tan);
inline constexpr auto value_XK_Georgian_tar = (XK_Georgian_tar);
inline constexpr auto value_XK_Georgian_un = (XK_Georgian_un);
inline constexpr auto value_XK_Georgian_vin = (XK_Georgian_vin);
inline constexpr auto value_XK_Georgian_we = (XK_Georgian_we);
inline constexpr auto value_XK_Georgian_xan = (XK_Georgian_xan);
inline constexpr auto value_XK_Georgian_zen = (XK_Georgian_zen);
inline constexpr auto value_XK_Georgian_zhar = (XK_Georgian_zhar);
inline constexpr auto value_XK_Greek_ALPHA = (XK_Greek_ALPHA);
inline constexpr auto value_XK_Greek_ALPHAaccent = (XK_Greek_ALPHAaccent);
inline constexpr auto value_XK_Greek_BETA = (XK_Greek_BETA);
inline constexpr auto value_XK_Greek_CHI = (XK_Greek_CHI);
inline constexpr auto value_XK_Greek_DELTA = (XK_Greek_DELTA);
inline constexpr auto value_XK_Greek_EPSILON = (XK_Greek_EPSILON);
inline constexpr auto value_XK_Greek_EPSILONaccent = (XK_Greek_EPSILONaccent);
inline constexpr auto value_XK_Greek_ETA = (XK_Greek_ETA);
inline constexpr auto value_XK_Greek_ETAaccent = (XK_Greek_ETAaccent);
inline constexpr auto value_XK_Greek_GAMMA = (XK_Greek_GAMMA);
inline constexpr auto value_XK_Greek_IOTA = (XK_Greek_IOTA);
inline constexpr auto value_XK_Greek_IOTAaccent = (XK_Greek_IOTAaccent);
inline constexpr auto value_XK_Greek_IOTAdiaeresis = (XK_Greek_IOTAdiaeresis);
inline constexpr auto value_XK_Greek_IOTAdieresis = (XK_Greek_IOTAdieresis);
inline constexpr auto value_XK_Greek_KAPPA = (XK_Greek_KAPPA);
inline constexpr auto value_XK_Greek_LAMBDA = (XK_Greek_LAMBDA);
inline constexpr auto value_XK_Greek_LAMDA = (XK_Greek_LAMDA);
inline constexpr auto value_XK_Greek_MU = (XK_Greek_MU);
inline constexpr auto value_XK_Greek_NU = (XK_Greek_NU);
inline constexpr auto value_XK_Greek_OMEGA = (XK_Greek_OMEGA);
inline constexpr auto value_XK_Greek_OMEGAaccent = (XK_Greek_OMEGAaccent);
inline constexpr auto value_XK_Greek_OMICRON = (XK_Greek_OMICRON);
inline constexpr auto value_XK_Greek_OMICRONaccent = (XK_Greek_OMICRONaccent);
inline constexpr auto value_XK_Greek_PHI = (XK_Greek_PHI);
inline constexpr auto value_XK_Greek_PI = (XK_Greek_PI);
inline constexpr auto value_XK_Greek_PSI = (XK_Greek_PSI);
inline constexpr auto value_XK_Greek_RHO = (XK_Greek_RHO);
inline constexpr auto value_XK_Greek_SIGMA = (XK_Greek_SIGMA);
inline constexpr auto value_XK_Greek_TAU = (XK_Greek_TAU);
inline constexpr auto value_XK_Greek_THETA = (XK_Greek_THETA);
inline constexpr auto value_XK_Greek_UPSILON = (XK_Greek_UPSILON);
inline constexpr auto value_XK_Greek_UPSILONaccent = (XK_Greek_UPSILONaccent);
inline constexpr auto value_XK_Greek_UPSILONdieresis = (XK_Greek_UPSILONdieresis);
inline constexpr auto value_XK_Greek_XI = (XK_Greek_XI);
inline constexpr auto value_XK_Greek_ZETA = (XK_Greek_ZETA);
inline constexpr auto value_XK_Greek_accentdieresis = (XK_Greek_accentdieresis);
inline constexpr auto value_XK_Greek_alpha = (XK_Greek_alpha);
inline constexpr auto value_XK_Greek_alphaaccent = (XK_Greek_alphaaccent);
inline constexpr auto value_XK_Greek_beta = (XK_Greek_beta);
inline constexpr auto value_XK_Greek_chi = (XK_Greek_chi);
inline constexpr auto value_XK_Greek_delta = (XK_Greek_delta);
inline constexpr auto value_XK_Greek_epsilon = (XK_Greek_epsilon);
inline constexpr auto value_XK_Greek_epsilonaccent = (XK_Greek_epsilonaccent);
inline constexpr auto value_XK_Greek_eta = (XK_Greek_eta);
inline constexpr auto value_XK_Greek_etaaccent = (XK_Greek_etaaccent);
inline constexpr auto value_XK_Greek_finalsmallsigma = (XK_Greek_finalsmallsigma);
inline constexpr auto value_XK_Greek_gamma = (XK_Greek_gamma);
inline constexpr auto value_XK_Greek_horizbar = (XK_Greek_horizbar);
inline constexpr auto value_XK_Greek_iota = (XK_Greek_iota);
inline constexpr auto value_XK_Greek_iotaaccent = (XK_Greek_iotaaccent);
inline constexpr auto value_XK_Greek_iotaaccentdieresis = (XK_Greek_iotaaccentdieresis);
inline constexpr auto value_XK_Greek_iotadieresis = (XK_Greek_iotadieresis);
inline constexpr auto value_XK_Greek_kappa = (XK_Greek_kappa);
inline constexpr auto value_XK_Greek_lambda = (XK_Greek_lambda);
inline constexpr auto value_XK_Greek_lamda = (XK_Greek_lamda);
inline constexpr auto value_XK_Greek_mu = (XK_Greek_mu);
inline constexpr auto value_XK_Greek_nu = (XK_Greek_nu);
inline constexpr auto value_XK_Greek_omega = (XK_Greek_omega);
inline constexpr auto value_XK_Greek_omegaaccent = (XK_Greek_omegaaccent);
inline constexpr auto value_XK_Greek_omicron = (XK_Greek_omicron);
inline constexpr auto value_XK_Greek_omicronaccent = (XK_Greek_omicronaccent);
inline constexpr auto value_XK_Greek_phi = (XK_Greek_phi);
inline constexpr auto value_XK_Greek_pi = (XK_Greek_pi);
inline constexpr auto value_XK_Greek_psi = (XK_Greek_psi);
inline constexpr auto value_XK_Greek_rho = (XK_Greek_rho);
inline constexpr auto value_XK_Greek_sigma = (XK_Greek_sigma);
inline constexpr auto value_XK_Greek_switch = (XK_Greek_switch);
inline constexpr auto value_XK_Greek_tau = (XK_Greek_tau);
inline constexpr auto value_XK_Greek_theta = (XK_Greek_theta);
inline constexpr auto value_XK_Greek_upsilon = (XK_Greek_upsilon);
inline constexpr auto value_XK_Greek_upsilonaccent = (XK_Greek_upsilonaccent);
inline constexpr auto value_XK_Greek_upsilonaccentdieresis = (XK_Greek_upsilonaccentdieresis);
inline constexpr auto value_XK_Greek_upsilondieresis = (XK_Greek_upsilondieresis);
inline constexpr auto value_XK_Greek_xi = (XK_Greek_xi);
inline constexpr auto value_XK_Greek_zeta = (XK_Greek_zeta);
inline constexpr auto value_XK_H = (XK_H);
inline constexpr auto value_XK_Hangul = (XK_Hangul);
inline constexpr auto value_XK_Hangul_A = (XK_Hangul_A);
inline constexpr auto value_XK_Hangul_AE = (XK_Hangul_AE);
inline constexpr auto value_XK_Hangul_AraeA = (XK_Hangul_AraeA);
inline constexpr auto value_XK_Hangul_AraeAE = (XK_Hangul_AraeAE);
inline constexpr auto value_XK_Hangul_Banja = (XK_Hangul_Banja);
inline constexpr auto value_XK_Hangul_Cieuc = (XK_Hangul_Cieuc);
inline constexpr auto value_XK_Hangul_Codeinput = (XK_Hangul_Codeinput);
inline constexpr auto value_XK_Hangul_Dikeud = (XK_Hangul_Dikeud);
inline constexpr auto value_XK_Hangul_E = (XK_Hangul_E);
inline constexpr auto value_XK_Hangul_EO = (XK_Hangul_EO);
inline constexpr auto value_XK_Hangul_EU = (XK_Hangul_EU);
inline constexpr auto value_XK_Hangul_End = (XK_Hangul_End);
inline constexpr auto value_XK_Hangul_Hanja = (XK_Hangul_Hanja);
inline constexpr auto value_XK_Hangul_Hieuh = (XK_Hangul_Hieuh);
inline constexpr auto value_XK_Hangul_I = (XK_Hangul_I);
inline constexpr auto value_XK_Hangul_Ieung = (XK_Hangul_Ieung);
inline constexpr auto value_XK_Hangul_J_Cieuc = (XK_Hangul_J_Cieuc);
inline constexpr auto value_XK_Hangul_J_Dikeud = (XK_Hangul_J_Dikeud);
inline constexpr auto value_XK_Hangul_J_Hieuh = (XK_Hangul_J_Hieuh);
inline constexpr auto value_XK_Hangul_J_Ieung = (XK_Hangul_J_Ieung);
inline constexpr auto value_XK_Hangul_J_Jieuj = (XK_Hangul_J_Jieuj);
inline constexpr auto value_XK_Hangul_J_Khieuq = (XK_Hangul_J_Khieuq);
inline constexpr auto value_XK_Hangul_J_Kiyeog = (XK_Hangul_J_Kiyeog);
inline constexpr auto value_XK_Hangul_J_KiyeogSios = (XK_Hangul_J_KiyeogSios);
inline constexpr auto value_XK_Hangul_J_KkogjiDalrinIeung = (XK_Hangul_J_KkogjiDalrinIeung);
inline constexpr auto value_XK_Hangul_J_Mieum = (XK_Hangul_J_Mieum);
inline constexpr auto value_XK_Hangul_J_Nieun = (XK_Hangul_J_Nieun);
inline constexpr auto value_XK_Hangul_J_NieunHieuh = (XK_Hangul_J_NieunHieuh);
inline constexpr auto value_XK_Hangul_J_NieunJieuj = (XK_Hangul_J_NieunJieuj);
inline constexpr auto value_XK_Hangul_J_PanSios = (XK_Hangul_J_PanSios);
inline constexpr auto value_XK_Hangul_J_Phieuf = (XK_Hangul_J_Phieuf);
inline constexpr auto value_XK_Hangul_J_Pieub = (XK_Hangul_J_Pieub);
inline constexpr auto value_XK_Hangul_J_PieubSios = (XK_Hangul_J_PieubSios);
inline constexpr auto value_XK_Hangul_J_Rieul = (XK_Hangul_J_Rieul);
inline constexpr auto value_XK_Hangul_J_RieulHieuh = (XK_Hangul_J_RieulHieuh);
inline constexpr auto value_XK_Hangul_J_RieulKiyeog = (XK_Hangul_J_RieulKiyeog);
inline constexpr auto value_XK_Hangul_J_RieulMieum = (XK_Hangul_J_RieulMieum);
inline constexpr auto value_XK_Hangul_J_RieulPhieuf = (XK_Hangul_J_RieulPhieuf);
inline constexpr auto value_XK_Hangul_J_RieulPieub = (XK_Hangul_J_RieulPieub);
inline constexpr auto value_XK_Hangul_J_RieulSios = (XK_Hangul_J_RieulSios);
inline constexpr auto value_XK_Hangul_J_RieulTieut = (XK_Hangul_J_RieulTieut);
inline constexpr auto value_XK_Hangul_J_Sios = (XK_Hangul_J_Sios);
inline constexpr auto value_XK_Hangul_J_SsangKiyeog = (XK_Hangul_J_SsangKiyeog);
inline constexpr auto value_XK_Hangul_J_SsangSios = (XK_Hangul_J_SsangSios);
inline constexpr auto value_XK_Hangul_J_Tieut = (XK_Hangul_J_Tieut);
inline constexpr auto value_XK_Hangul_J_YeorinHieuh = (XK_Hangul_J_YeorinHieuh);
inline constexpr auto value_XK_Hangul_Jamo = (XK_Hangul_Jamo);
inline constexpr auto value_XK_Hangul_Jeonja = (XK_Hangul_Jeonja);
inline constexpr auto value_XK_Hangul_Jieuj = (XK_Hangul_Jieuj);
inline constexpr auto value_XK_Hangul_Khieuq = (XK_Hangul_Khieuq);
inline constexpr auto value_XK_Hangul_Kiyeog = (XK_Hangul_Kiyeog);
inline constexpr auto value_XK_Hangul_KiyeogSios = (XK_Hangul_KiyeogSios);
inline constexpr auto value_XK_Hangul_KkogjiDalrinIeung = (XK_Hangul_KkogjiDalrinIeung);
inline constexpr auto value_XK_Hangul_Mieum = (XK_Hangul_Mieum);
inline constexpr auto value_XK_Hangul_MultipleCandidate = (XK_Hangul_MultipleCandidate);
inline constexpr auto value_XK_Hangul_Nieun = (XK_Hangul_Nieun);
inline constexpr auto value_XK_Hangul_NieunHieuh = (XK_Hangul_NieunHieuh);
inline constexpr auto value_XK_Hangul_NieunJieuj = (XK_Hangul_NieunJieuj);
inline constexpr auto value_XK_Hangul_O = (XK_Hangul_O);
inline constexpr auto value_XK_Hangul_OE = (XK_Hangul_OE);
inline constexpr auto value_XK_Hangul_PanSios = (XK_Hangul_PanSios);
inline constexpr auto value_XK_Hangul_Phieuf = (XK_Hangul_Phieuf);
inline constexpr auto value_XK_Hangul_Pieub = (XK_Hangul_Pieub);
inline constexpr auto value_XK_Hangul_PieubSios = (XK_Hangul_PieubSios);
inline constexpr auto value_XK_Hangul_PostHanja = (XK_Hangul_PostHanja);
inline constexpr auto value_XK_Hangul_PreHanja = (XK_Hangul_PreHanja);
inline constexpr auto value_XK_Hangul_PreviousCandidate = (XK_Hangul_PreviousCandidate);
inline constexpr auto value_XK_Hangul_Rieul = (XK_Hangul_Rieul);
inline constexpr auto value_XK_Hangul_RieulHieuh = (XK_Hangul_RieulHieuh);
inline constexpr auto value_XK_Hangul_RieulKiyeog = (XK_Hangul_RieulKiyeog);
inline constexpr auto value_XK_Hangul_RieulMieum = (XK_Hangul_RieulMieum);
inline constexpr auto value_XK_Hangul_RieulPhieuf = (XK_Hangul_RieulPhieuf);
inline constexpr auto value_XK_Hangul_RieulPieub = (XK_Hangul_RieulPieub);
inline constexpr auto value_XK_Hangul_RieulSios = (XK_Hangul_RieulSios);
inline constexpr auto value_XK_Hangul_RieulTieut = (XK_Hangul_RieulTieut);
inline constexpr auto value_XK_Hangul_RieulYeorinHieuh = (XK_Hangul_RieulYeorinHieuh);
inline constexpr auto value_XK_Hangul_Romaja = (XK_Hangul_Romaja);
inline constexpr auto value_XK_Hangul_SingleCandidate = (XK_Hangul_SingleCandidate);
inline constexpr auto value_XK_Hangul_Sios = (XK_Hangul_Sios);
inline constexpr auto value_XK_Hangul_Special = (XK_Hangul_Special);
inline constexpr auto value_XK_Hangul_SsangDikeud = (XK_Hangul_SsangDikeud);
inline constexpr auto value_XK_Hangul_SsangJieuj = (XK_Hangul_SsangJieuj);
inline constexpr auto value_XK_Hangul_SsangKiyeog = (XK_Hangul_SsangKiyeog);
inline constexpr auto value_XK_Hangul_SsangPieub = (XK_Hangul_SsangPieub);
inline constexpr auto value_XK_Hangul_SsangSios = (XK_Hangul_SsangSios);
inline constexpr auto value_XK_Hangul_Start = (XK_Hangul_Start);
inline constexpr auto value_XK_Hangul_SunkyeongeumMieum = (XK_Hangul_SunkyeongeumMieum);
inline constexpr auto value_XK_Hangul_SunkyeongeumPhieuf = (XK_Hangul_SunkyeongeumPhieuf);
inline constexpr auto value_XK_Hangul_SunkyeongeumPieub = (XK_Hangul_SunkyeongeumPieub);
inline constexpr auto value_XK_Hangul_Tieut = (XK_Hangul_Tieut);
inline constexpr auto value_XK_Hangul_U = (XK_Hangul_U);
inline constexpr auto value_XK_Hangul_WA = (XK_Hangul_WA);
inline constexpr auto value_XK_Hangul_WAE = (XK_Hangul_WAE);
inline constexpr auto value_XK_Hangul_WE = (XK_Hangul_WE);
inline constexpr auto value_XK_Hangul_WEO = (XK_Hangul_WEO);
inline constexpr auto value_XK_Hangul_WI = (XK_Hangul_WI);
inline constexpr auto value_XK_Hangul_YA = (XK_Hangul_YA);
inline constexpr auto value_XK_Hangul_YAE = (XK_Hangul_YAE);
inline constexpr auto value_XK_Hangul_YE = (XK_Hangul_YE);
inline constexpr auto value_XK_Hangul_YEO = (XK_Hangul_YEO);
inline constexpr auto value_XK_Hangul_YI = (XK_Hangul_YI);
inline constexpr auto value_XK_Hangul_YO = (XK_Hangul_YO);
inline constexpr auto value_XK_Hangul_YU = (XK_Hangul_YU);
inline constexpr auto value_XK_Hangul_YeorinHieuh = (XK_Hangul_YeorinHieuh);
inline constexpr auto value_XK_Hangul_switch = (XK_Hangul_switch);
inline constexpr auto value_XK_Hankaku = (XK_Hankaku);
inline constexpr auto value_XK_Hcircumflex = (XK_Hcircumflex);
inline constexpr auto value_XK_Hebrew_switch = (XK_Hebrew_switch);
inline constexpr auto value_XK_Help = (XK_Help);
inline constexpr auto value_XK_Henkan = (XK_Henkan);
inline constexpr auto value_XK_Henkan_Mode = (XK_Henkan_Mode);
inline constexpr auto value_XK_Hiragana = (XK_Hiragana);
inline constexpr auto value_XK_Hiragana_Katakana = (XK_Hiragana_Katakana);
inline constexpr auto value_XK_Home = (XK_Home);
inline constexpr auto value_XK_Hstroke = (XK_Hstroke);
inline constexpr auto value_XK_Hyper_L = (XK_Hyper_L);
inline constexpr auto value_XK_Hyper_R = (XK_Hyper_R);
inline constexpr auto value_XK_I = (XK_I);
inline constexpr auto value_XK_ISO_Center_Object = (XK_ISO_Center_Object);
inline constexpr auto value_XK_ISO_Continuous_Underline = (XK_ISO_Continuous_Underline);
inline constexpr auto value_XK_ISO_Discontinuous_Underline = (XK_ISO_Discontinuous_Underline);
inline constexpr auto value_XK_ISO_Emphasize = (XK_ISO_Emphasize);
inline constexpr auto value_XK_ISO_Enter = (XK_ISO_Enter);
inline constexpr auto value_XK_ISO_Fast_Cursor_Down = (XK_ISO_Fast_Cursor_Down);
inline constexpr auto value_XK_ISO_Fast_Cursor_Left = (XK_ISO_Fast_Cursor_Left);
inline constexpr auto value_XK_ISO_Fast_Cursor_Right = (XK_ISO_Fast_Cursor_Right);
inline constexpr auto value_XK_ISO_Fast_Cursor_Up = (XK_ISO_Fast_Cursor_Up);
inline constexpr auto value_XK_ISO_First_Group = (XK_ISO_First_Group);
inline constexpr auto value_XK_ISO_First_Group_Lock = (XK_ISO_First_Group_Lock);
inline constexpr auto value_XK_ISO_Group_Latch = (XK_ISO_Group_Latch);
inline constexpr auto value_XK_ISO_Group_Lock = (XK_ISO_Group_Lock);
inline constexpr auto value_XK_ISO_Group_Shift = (XK_ISO_Group_Shift);
inline constexpr auto value_XK_ISO_Last_Group = (XK_ISO_Last_Group);
inline constexpr auto value_XK_ISO_Last_Group_Lock = (XK_ISO_Last_Group_Lock);
inline constexpr auto value_XK_ISO_Left_Tab = (XK_ISO_Left_Tab);
inline constexpr auto value_XK_ISO_Level2_Latch = (XK_ISO_Level2_Latch);
inline constexpr auto value_XK_ISO_Level3_Latch = (XK_ISO_Level3_Latch);
inline constexpr auto value_XK_ISO_Level3_Lock = (XK_ISO_Level3_Lock);
inline constexpr auto value_XK_ISO_Level3_Shift = (XK_ISO_Level3_Shift);
inline constexpr auto value_XK_ISO_Level5_Latch = (XK_ISO_Level5_Latch);
inline constexpr auto value_XK_ISO_Level5_Lock = (XK_ISO_Level5_Lock);
inline constexpr auto value_XK_ISO_Level5_Shift = (XK_ISO_Level5_Shift);
inline constexpr auto value_XK_ISO_Lock = (XK_ISO_Lock);
inline constexpr auto value_XK_ISO_Move_Line_Down = (XK_ISO_Move_Line_Down);
inline constexpr auto value_XK_ISO_Move_Line_Up = (XK_ISO_Move_Line_Up);
inline constexpr auto value_XK_ISO_Next_Group = (XK_ISO_Next_Group);
inline constexpr auto value_XK_ISO_Next_Group_Lock = (XK_ISO_Next_Group_Lock);
inline constexpr auto value_XK_ISO_Partial_Line_Down = (XK_ISO_Partial_Line_Down);
inline constexpr auto value_XK_ISO_Partial_Line_Up = (XK_ISO_Partial_Line_Up);
inline constexpr auto value_XK_ISO_Partial_Space_Left = (XK_ISO_Partial_Space_Left);
inline constexpr auto value_XK_ISO_Partial_Space_Right = (XK_ISO_Partial_Space_Right);
inline constexpr auto value_XK_ISO_Prev_Group = (XK_ISO_Prev_Group);
inline constexpr auto value_XK_ISO_Prev_Group_Lock = (XK_ISO_Prev_Group_Lock);
inline constexpr auto value_XK_ISO_Release_Both_Margins = (XK_ISO_Release_Both_Margins);
inline constexpr auto value_XK_ISO_Release_Margin_Left = (XK_ISO_Release_Margin_Left);
inline constexpr auto value_XK_ISO_Release_Margin_Right = (XK_ISO_Release_Margin_Right);
inline constexpr auto value_XK_ISO_Set_Margin_Left = (XK_ISO_Set_Margin_Left);
inline constexpr auto value_XK_ISO_Set_Margin_Right = (XK_ISO_Set_Margin_Right);
inline constexpr auto value_XK_Iabovedot = (XK_Iabovedot);
inline constexpr auto value_XK_Iacute = (XK_Iacute);
inline constexpr auto value_XK_Ibelowdot = (XK_Ibelowdot);
inline constexpr auto value_XK_Ibreve = (XK_Ibreve);
inline constexpr auto value_XK_Icircumflex = (XK_Icircumflex);
inline constexpr auto value_XK_Idiaeresis = (XK_Idiaeresis);
inline constexpr auto value_XK_Igrave = (XK_Igrave);
inline constexpr auto value_XK_Ihook = (XK_Ihook);
inline constexpr auto value_XK_Imacron = (XK_Imacron);
inline constexpr auto value_XK_Insert = (XK_Insert);
inline constexpr auto value_XK_Iogonek = (XK_Iogonek);
inline constexpr auto value_XK_Itilde = (XK_Itilde);
inline constexpr auto value_XK_J = (XK_J);
inline constexpr auto value_XK_Jcircumflex = (XK_Jcircumflex);
inline constexpr auto value_XK_K = (XK_K);
inline constexpr auto value_XK_KP_0 = (XK_KP_0);
inline constexpr auto value_XK_KP_1 = (XK_KP_1);
inline constexpr auto value_XK_KP_2 = (XK_KP_2);
inline constexpr auto value_XK_KP_3 = (XK_KP_3);
inline constexpr auto value_XK_KP_4 = (XK_KP_4);
inline constexpr auto value_XK_KP_5 = (XK_KP_5);
inline constexpr auto value_XK_KP_6 = (XK_KP_6);
inline constexpr auto value_XK_KP_7 = (XK_KP_7);
inline constexpr auto value_XK_KP_8 = (XK_KP_8);
inline constexpr auto value_XK_KP_9 = (XK_KP_9);
inline constexpr auto value_XK_KP_Add = (XK_KP_Add);
inline constexpr auto value_XK_KP_Begin = (XK_KP_Begin);
inline constexpr auto value_XK_KP_Decimal = (XK_KP_Decimal);
inline constexpr auto value_XK_KP_Delete = (XK_KP_Delete);
inline constexpr auto value_XK_KP_Divide = (XK_KP_Divide);
inline constexpr auto value_XK_KP_Down = (XK_KP_Down);
inline constexpr auto value_XK_KP_End = (XK_KP_End);
inline constexpr auto value_XK_KP_Enter = (XK_KP_Enter);
inline constexpr auto value_XK_KP_Equal = (XK_KP_Equal);
inline constexpr auto value_XK_KP_F1 = (XK_KP_F1);
inline constexpr auto value_XK_KP_F2 = (XK_KP_F2);
inline constexpr auto value_XK_KP_F3 = (XK_KP_F3);
inline constexpr auto value_XK_KP_F4 = (XK_KP_F4);
inline constexpr auto value_XK_KP_Home = (XK_KP_Home);
inline constexpr auto value_XK_KP_Insert = (XK_KP_Insert);
inline constexpr auto value_XK_KP_Left = (XK_KP_Left);
inline constexpr auto value_XK_KP_Multiply = (XK_KP_Multiply);
inline constexpr auto value_XK_KP_Next = (XK_KP_Next);
inline constexpr auto value_XK_KP_Page_Down = (XK_KP_Page_Down);
inline constexpr auto value_XK_KP_Page_Up = (XK_KP_Page_Up);
inline constexpr auto value_XK_KP_Prior = (XK_KP_Prior);
inline constexpr auto value_XK_KP_Right = (XK_KP_Right);
inline constexpr auto value_XK_KP_Separator = (XK_KP_Separator);
inline constexpr auto value_XK_KP_Space = (XK_KP_Space);
inline constexpr auto value_XK_KP_Subtract = (XK_KP_Subtract);
inline constexpr auto value_XK_KP_Tab = (XK_KP_Tab);
inline constexpr auto value_XK_KP_Up = (XK_KP_Up);
inline constexpr auto value_XK_Kana_Lock = (XK_Kana_Lock);
inline constexpr auto value_XK_Kana_Shift = (XK_Kana_Shift);
inline constexpr auto value_XK_Kanji = (XK_Kanji);
inline constexpr auto value_XK_Kanji_Bangou = (XK_Kanji_Bangou);
inline constexpr auto value_XK_Katakana = (XK_Katakana);
inline constexpr auto value_XK_Kcedilla = (XK_Kcedilla);
inline constexpr auto value_XK_Korean_Won = (XK_Korean_Won);
inline constexpr auto value_XK_L = (XK_L);
inline constexpr auto value_XK_L1 = (XK_L1);
inline constexpr auto value_XK_L10 = (XK_L10);
inline constexpr auto value_XK_L2 = (XK_L2);
inline constexpr auto value_XK_L3 = (XK_L3);
inline constexpr auto value_XK_L4 = (XK_L4);
inline constexpr auto value_XK_L5 = (XK_L5);
inline constexpr auto value_XK_L6 = (XK_L6);
inline constexpr auto value_XK_L7 = (XK_L7);
inline constexpr auto value_XK_L8 = (XK_L8);
inline constexpr auto value_XK_L9 = (XK_L9);
inline constexpr auto value_XK_Lacute = (XK_Lacute);
inline constexpr auto value_XK_Last_Virtual_Screen = (XK_Last_Virtual_Screen);
inline constexpr auto value_XK_Lbelowdot = (XK_Lbelowdot);
inline constexpr auto value_XK_Lcaron = (XK_Lcaron);
inline constexpr auto value_XK_Lcedilla = (XK_Lcedilla);
inline constexpr auto value_XK_Left = (XK_Left);
inline constexpr auto value_XK_Linefeed = (XK_Linefeed);
inline constexpr auto value_XK_LiraSign = (XK_LiraSign);
inline constexpr auto value_XK_Lstroke = (XK_Lstroke);
inline constexpr auto value_XK_M = (XK_M);
inline constexpr auto value_XK_Mabovedot = (XK_Mabovedot);
inline constexpr auto value_XK_Macedonia_DSE = (XK_Macedonia_DSE);
inline constexpr auto value_XK_Macedonia_GJE = (XK_Macedonia_GJE);
inline constexpr auto value_XK_Macedonia_KJE = (XK_Macedonia_KJE);
inline constexpr auto value_XK_Macedonia_dse = (XK_Macedonia_dse);
inline constexpr auto value_XK_Macedonia_gje = (XK_Macedonia_gje);
inline constexpr auto value_XK_Macedonia_kje = (XK_Macedonia_kje);
inline constexpr auto value_XK_Mae_Koho = (XK_Mae_Koho);
inline constexpr auto value_XK_Massyo = (XK_Massyo);
inline constexpr auto value_XK_Menu = (XK_Menu);
inline constexpr auto value_XK_Meta_L = (XK_Meta_L);
inline constexpr auto value_XK_Meta_R = (XK_Meta_R);
inline constexpr auto value_XK_MillSign = (XK_MillSign);
inline constexpr auto value_XK_Mode_switch = (XK_Mode_switch);
inline constexpr auto value_XK_MouseKeys_Accel_Enable = (XK_MouseKeys_Accel_Enable);
inline constexpr auto value_XK_MouseKeys_Enable = (XK_MouseKeys_Enable);
inline constexpr auto value_XK_Muhenkan = (XK_Muhenkan);
inline constexpr auto value_XK_Multi_key = (XK_Multi_key);
inline constexpr auto value_XK_MultipleCandidate = (XK_MultipleCandidate);
inline constexpr auto value_XK_N = (XK_N);
inline constexpr auto value_XK_Nacute = (XK_Nacute);
inline constexpr auto value_XK_NairaSign = (XK_NairaSign);
inline constexpr auto value_XK_Ncaron = (XK_Ncaron);
inline constexpr auto value_XK_Ncedilla = (XK_Ncedilla);
inline constexpr auto value_XK_NewSheqelSign = (XK_NewSheqelSign);
inline constexpr auto value_XK_Next = (XK_Next);
inline constexpr auto value_XK_Next_Virtual_Screen = (XK_Next_Virtual_Screen);
inline constexpr auto value_XK_Ntilde = (XK_Ntilde);
inline constexpr auto value_XK_Num_Lock = (XK_Num_Lock);
inline constexpr auto value_XK_O = (XK_O);
inline constexpr auto value_XK_OE = (XK_OE);
inline constexpr auto value_XK_Oacute = (XK_Oacute);
inline constexpr auto value_XK_Obarred = (XK_Obarred);
inline constexpr auto value_XK_Obelowdot = (XK_Obelowdot);
inline constexpr auto value_XK_Ocaron = (XK_Ocaron);
inline constexpr auto value_XK_Ocircumflex = (XK_Ocircumflex);
inline constexpr auto value_XK_Ocircumflexacute = (XK_Ocircumflexacute);
inline constexpr auto value_XK_Ocircumflexbelowdot = (XK_Ocircumflexbelowdot);
inline constexpr auto value_XK_Ocircumflexgrave = (XK_Ocircumflexgrave);
inline constexpr auto value_XK_Ocircumflexhook = (XK_Ocircumflexhook);
inline constexpr auto value_XK_Ocircumflextilde = (XK_Ocircumflextilde);
inline constexpr auto value_XK_Odiaeresis = (XK_Odiaeresis);
inline constexpr auto value_XK_Odoubleacute = (XK_Odoubleacute);
inline constexpr auto value_XK_Ograve = (XK_Ograve);
inline constexpr auto value_XK_Ohook = (XK_Ohook);
inline constexpr auto value_XK_Ohorn = (XK_Ohorn);
inline constexpr auto value_XK_Ohornacute = (XK_Ohornacute);
inline constexpr auto value_XK_Ohornbelowdot = (XK_Ohornbelowdot);
inline constexpr auto value_XK_Ohorngrave = (XK_Ohorngrave);
inline constexpr auto value_XK_Ohornhook = (XK_Ohornhook);
inline constexpr auto value_XK_Ohorntilde = (XK_Ohorntilde);
inline constexpr auto value_XK_Omacron = (XK_Omacron);
inline constexpr auto value_XK_Ooblique = (XK_Ooblique);
inline constexpr auto value_XK_Oslash = (XK_Oslash);
inline constexpr auto value_XK_Otilde = (XK_Otilde);
inline constexpr auto value_XK_Overlay1_Enable = (XK_Overlay1_Enable);
inline constexpr auto value_XK_Overlay2_Enable = (XK_Overlay2_Enable);
inline constexpr auto value_XK_P = (XK_P);
inline constexpr auto value_XK_Pabovedot = (XK_Pabovedot);
inline constexpr auto value_XK_Page_Down = (XK_Page_Down);
inline constexpr auto value_XK_Page_Up = (XK_Page_Up);
inline constexpr auto value_XK_Pause = (XK_Pause);
inline constexpr auto value_XK_PesetaSign = (XK_PesetaSign);
inline constexpr auto value_XK_Pointer_Accelerate = (XK_Pointer_Accelerate);
inline constexpr auto value_XK_Pointer_Button1 = (XK_Pointer_Button1);
inline constexpr auto value_XK_Pointer_Button2 = (XK_Pointer_Button2);
inline constexpr auto value_XK_Pointer_Button3 = (XK_Pointer_Button3);
inline constexpr auto value_XK_Pointer_Button4 = (XK_Pointer_Button4);
inline constexpr auto value_XK_Pointer_Button5 = (XK_Pointer_Button5);
inline constexpr auto value_XK_Pointer_Button_Dflt = (XK_Pointer_Button_Dflt);
inline constexpr auto value_XK_Pointer_DblClick1 = (XK_Pointer_DblClick1);
inline constexpr auto value_XK_Pointer_DblClick2 = (XK_Pointer_DblClick2);
inline constexpr auto value_XK_Pointer_DblClick3 = (XK_Pointer_DblClick3);
inline constexpr auto value_XK_Pointer_DblClick4 = (XK_Pointer_DblClick4);
inline constexpr auto value_XK_Pointer_DblClick5 = (XK_Pointer_DblClick5);
inline constexpr auto value_XK_Pointer_DblClick_Dflt = (XK_Pointer_DblClick_Dflt);
inline constexpr auto value_XK_Pointer_DfltBtnNext = (XK_Pointer_DfltBtnNext);
inline constexpr auto value_XK_Pointer_DfltBtnPrev = (XK_Pointer_DfltBtnPrev);
inline constexpr auto value_XK_Pointer_Down = (XK_Pointer_Down);
inline constexpr auto value_XK_Pointer_DownLeft = (XK_Pointer_DownLeft);
inline constexpr auto value_XK_Pointer_DownRight = (XK_Pointer_DownRight);
inline constexpr auto value_XK_Pointer_Drag1 = (XK_Pointer_Drag1);
inline constexpr auto value_XK_Pointer_Drag2 = (XK_Pointer_Drag2);
inline constexpr auto value_XK_Pointer_Drag3 = (XK_Pointer_Drag3);
inline constexpr auto value_XK_Pointer_Drag4 = (XK_Pointer_Drag4);
inline constexpr auto value_XK_Pointer_Drag5 = (XK_Pointer_Drag5);
inline constexpr auto value_XK_Pointer_Drag_Dflt = (XK_Pointer_Drag_Dflt);
inline constexpr auto value_XK_Pointer_EnableKeys = (XK_Pointer_EnableKeys);
inline constexpr auto value_XK_Pointer_Left = (XK_Pointer_Left);
inline constexpr auto value_XK_Pointer_Right = (XK_Pointer_Right);
inline constexpr auto value_XK_Pointer_Up = (XK_Pointer_Up);
inline constexpr auto value_XK_Pointer_UpLeft = (XK_Pointer_UpLeft);
inline constexpr auto value_XK_Pointer_UpRight = (XK_Pointer_UpRight);
inline constexpr auto value_XK_Prev_Virtual_Screen = (XK_Prev_Virtual_Screen);
inline constexpr auto value_XK_PreviousCandidate = (XK_PreviousCandidate);
inline constexpr auto value_XK_Print = (XK_Print);
inline constexpr auto value_XK_Prior = (XK_Prior);
inline constexpr auto value_XK_Q = (XK_Q);
inline constexpr auto value_XK_R = (XK_R);
inline constexpr auto value_XK_R1 = (XK_R1);
inline constexpr auto value_XK_R10 = (XK_R10);
inline constexpr auto value_XK_R11 = (XK_R11);
inline constexpr auto value_XK_R12 = (XK_R12);
inline constexpr auto value_XK_R13 = (XK_R13);
inline constexpr auto value_XK_R14 = (XK_R14);
inline constexpr auto value_XK_R15 = (XK_R15);
inline constexpr auto value_XK_R2 = (XK_R2);
inline constexpr auto value_XK_R3 = (XK_R3);
inline constexpr auto value_XK_R4 = (XK_R4);
inline constexpr auto value_XK_R5 = (XK_R5);
inline constexpr auto value_XK_R6 = (XK_R6);
inline constexpr auto value_XK_R7 = (XK_R7);
inline constexpr auto value_XK_R8 = (XK_R8);
inline constexpr auto value_XK_R9 = (XK_R9);
inline constexpr auto value_XK_Racute = (XK_Racute);
inline constexpr auto value_XK_Rcaron = (XK_Rcaron);
inline constexpr auto value_XK_Rcedilla = (XK_Rcedilla);
inline constexpr auto value_XK_Redo = (XK_Redo);
inline constexpr auto value_XK_RepeatKeys_Enable = (XK_RepeatKeys_Enable);
inline constexpr auto value_XK_Return = (XK_Return);
inline constexpr auto value_XK_Right = (XK_Right);
inline constexpr auto value_XK_Romaji = (XK_Romaji);
inline constexpr auto value_XK_RupeeSign = (XK_RupeeSign);
inline constexpr auto value_XK_S = (XK_S);
inline constexpr auto value_XK_SCHWA = (XK_SCHWA);
inline constexpr auto value_XK_Sabovedot = (XK_Sabovedot);
inline constexpr auto value_XK_Sacute = (XK_Sacute);
inline constexpr auto value_XK_Scaron = (XK_Scaron);
inline constexpr auto value_XK_Scedilla = (XK_Scedilla);
inline constexpr auto value_XK_Scircumflex = (XK_Scircumflex);
inline constexpr auto value_XK_Scroll_Lock = (XK_Scroll_Lock);
inline constexpr auto value_XK_Select = (XK_Select);
inline constexpr auto value_XK_Serbian_DJE = (XK_Serbian_DJE);
inline constexpr auto value_XK_Serbian_DZE = (XK_Serbian_DZE);
inline constexpr auto value_XK_Serbian_JE = (XK_Serbian_JE);
inline constexpr auto value_XK_Serbian_LJE = (XK_Serbian_LJE);
inline constexpr auto value_XK_Serbian_NJE = (XK_Serbian_NJE);
inline constexpr auto value_XK_Serbian_TSHE = (XK_Serbian_TSHE);
inline constexpr auto value_XK_Serbian_dje = (XK_Serbian_dje);
inline constexpr auto value_XK_Serbian_dze = (XK_Serbian_dze);
inline constexpr auto value_XK_Serbian_je = (XK_Serbian_je);
inline constexpr auto value_XK_Serbian_lje = (XK_Serbian_lje);
inline constexpr auto value_XK_Serbian_nje = (XK_Serbian_nje);
inline constexpr auto value_XK_Serbian_tshe = (XK_Serbian_tshe);
inline constexpr auto value_XK_Shift_L = (XK_Shift_L);
inline constexpr auto value_XK_Shift_Lock = (XK_Shift_Lock);
inline constexpr auto value_XK_Shift_R = (XK_Shift_R);
inline constexpr auto value_XK_SingleCandidate = (XK_SingleCandidate);
inline constexpr auto value_XK_Sinh_a = (XK_Sinh_a);
inline constexpr auto value_XK_Sinh_aa = (XK_Sinh_aa);
inline constexpr auto value_XK_Sinh_aa2 = (XK_Sinh_aa2);
inline constexpr auto value_XK_Sinh_ae = (XK_Sinh_ae);
inline constexpr auto value_XK_Sinh_ae2 = (XK_Sinh_ae2);
inline constexpr auto value_XK_Sinh_aee = (XK_Sinh_aee);
inline constexpr auto value_XK_Sinh_aee2 = (XK_Sinh_aee2);
inline constexpr auto value_XK_Sinh_ai = (XK_Sinh_ai);
inline constexpr auto value_XK_Sinh_ai2 = (XK_Sinh_ai2);
inline constexpr auto value_XK_Sinh_al = (XK_Sinh_al);
inline constexpr auto value_XK_Sinh_au = (XK_Sinh_au);
inline constexpr auto value_XK_Sinh_au2 = (XK_Sinh_au2);
inline constexpr auto value_XK_Sinh_ba = (XK_Sinh_ba);
inline constexpr auto value_XK_Sinh_bha = (XK_Sinh_bha);
inline constexpr auto value_XK_Sinh_ca = (XK_Sinh_ca);
inline constexpr auto value_XK_Sinh_cha = (XK_Sinh_cha);
inline constexpr auto value_XK_Sinh_dda = (XK_Sinh_dda);
inline constexpr auto value_XK_Sinh_ddha = (XK_Sinh_ddha);
inline constexpr auto value_XK_Sinh_dha = (XK_Sinh_dha);
inline constexpr auto value_XK_Sinh_dhha = (XK_Sinh_dhha);
inline constexpr auto value_XK_Sinh_e = (XK_Sinh_e);
inline constexpr auto value_XK_Sinh_e2 = (XK_Sinh_e2);
inline constexpr auto value_XK_Sinh_ee = (XK_Sinh_ee);
inline constexpr auto value_XK_Sinh_ee2 = (XK_Sinh_ee2);
inline constexpr auto value_XK_Sinh_fa = (XK_Sinh_fa);
inline constexpr auto value_XK_Sinh_ga = (XK_Sinh_ga);
inline constexpr auto value_XK_Sinh_gha = (XK_Sinh_gha);
inline constexpr auto value_XK_Sinh_h2 = (XK_Sinh_h2);
inline constexpr auto value_XK_Sinh_ha = (XK_Sinh_ha);
inline constexpr auto value_XK_Sinh_i = (XK_Sinh_i);
inline constexpr auto value_XK_Sinh_i2 = (XK_Sinh_i2);
inline constexpr auto value_XK_Sinh_ii = (XK_Sinh_ii);
inline constexpr auto value_XK_Sinh_ii2 = (XK_Sinh_ii2);
inline constexpr auto value_XK_Sinh_ja = (XK_Sinh_ja);
inline constexpr auto value_XK_Sinh_jha = (XK_Sinh_jha);
inline constexpr auto value_XK_Sinh_jnya = (XK_Sinh_jnya);
inline constexpr auto value_XK_Sinh_ka = (XK_Sinh_ka);
inline constexpr auto value_XK_Sinh_kha = (XK_Sinh_kha);
inline constexpr auto value_XK_Sinh_kunddaliya = (XK_Sinh_kunddaliya);
inline constexpr auto value_XK_Sinh_la = (XK_Sinh_la);
inline constexpr auto value_XK_Sinh_lla = (XK_Sinh_lla);
inline constexpr auto value_XK_Sinh_lu = (XK_Sinh_lu);
inline constexpr auto value_XK_Sinh_lu2 = (XK_Sinh_lu2);
inline constexpr auto value_XK_Sinh_luu = (XK_Sinh_luu);
inline constexpr auto value_XK_Sinh_luu2 = (XK_Sinh_luu2);
inline constexpr auto value_XK_Sinh_ma = (XK_Sinh_ma);
inline constexpr auto value_XK_Sinh_mba = (XK_Sinh_mba);
inline constexpr auto value_XK_Sinh_na = (XK_Sinh_na);
inline constexpr auto value_XK_Sinh_ndda = (XK_Sinh_ndda);
inline constexpr auto value_XK_Sinh_ndha = (XK_Sinh_ndha);
inline constexpr auto value_XK_Sinh_ng = (XK_Sinh_ng);
inline constexpr auto value_XK_Sinh_ng2 = (XK_Sinh_ng2);
inline constexpr auto value_XK_Sinh_nga = (XK_Sinh_nga);
inline constexpr auto value_XK_Sinh_nja = (XK_Sinh_nja);
inline constexpr auto value_XK_Sinh_nna = (XK_Sinh_nna);
inline constexpr auto value_XK_Sinh_nya = (XK_Sinh_nya);
inline constexpr auto value_XK_Sinh_o = (XK_Sinh_o);
inline constexpr auto value_XK_Sinh_o2 = (XK_Sinh_o2);
inline constexpr auto value_XK_Sinh_oo = (XK_Sinh_oo);
inline constexpr auto value_XK_Sinh_oo2 = (XK_Sinh_oo2);
inline constexpr auto value_XK_Sinh_pa = (XK_Sinh_pa);
inline constexpr auto value_XK_Sinh_pha = (XK_Sinh_pha);
inline constexpr auto value_XK_Sinh_ra = (XK_Sinh_ra);
inline constexpr auto value_XK_Sinh_ri = (XK_Sinh_ri);
inline constexpr auto value_XK_Sinh_rii = (XK_Sinh_rii);
inline constexpr auto value_XK_Sinh_ru2 = (XK_Sinh_ru2);
inline constexpr auto value_XK_Sinh_ruu2 = (XK_Sinh_ruu2);
inline constexpr auto value_XK_Sinh_sa = (XK_Sinh_sa);
inline constexpr auto value_XK_Sinh_sha = (XK_Sinh_sha);
inline constexpr auto value_XK_Sinh_ssha = (XK_Sinh_ssha);
inline constexpr auto value_XK_Sinh_tha = (XK_Sinh_tha);
inline constexpr auto value_XK_Sinh_thha = (XK_Sinh_thha);
inline constexpr auto value_XK_Sinh_tta = (XK_Sinh_tta);
inline constexpr auto value_XK_Sinh_ttha = (XK_Sinh_ttha);
inline constexpr auto value_XK_Sinh_u = (XK_Sinh_u);
inline constexpr auto value_XK_Sinh_u2 = (XK_Sinh_u2);
inline constexpr auto value_XK_Sinh_uu = (XK_Sinh_uu);
inline constexpr auto value_XK_Sinh_uu2 = (XK_Sinh_uu2);
inline constexpr auto value_XK_Sinh_va = (XK_Sinh_va);
inline constexpr auto value_XK_Sinh_ya = (XK_Sinh_ya);
inline constexpr auto value_XK_SlowKeys_Enable = (XK_SlowKeys_Enable);
inline constexpr auto value_XK_StickyKeys_Enable = (XK_StickyKeys_Enable);
inline constexpr auto value_XK_Super_L = (XK_Super_L);
inline constexpr auto value_XK_Super_R = (XK_Super_R);
inline constexpr auto value_XK_Sys_Req = (XK_Sys_Req);
inline constexpr auto value_XK_T = (XK_T);
inline constexpr auto value_XK_THORN = (XK_THORN);
inline constexpr auto value_XK_Tab = (XK_Tab);
inline constexpr auto value_XK_Tabovedot = (XK_Tabovedot);
inline constexpr auto value_XK_Tcaron = (XK_Tcaron);
inline constexpr auto value_XK_Tcedilla = (XK_Tcedilla);
inline constexpr auto value_XK_Terminate_Server = (XK_Terminate_Server);
inline constexpr auto value_XK_Thai_baht = (XK_Thai_baht);
inline constexpr auto value_XK_Thai_bobaimai = (XK_Thai_bobaimai);
inline constexpr auto value_XK_Thai_chochan = (XK_Thai_chochan);
inline constexpr auto value_XK_Thai_chochang = (XK_Thai_chochang);
inline constexpr auto value_XK_Thai_choching = (XK_Thai_choching);
inline constexpr auto value_XK_Thai_chochoe = (XK_Thai_chochoe);
inline constexpr auto value_XK_Thai_dochada = (XK_Thai_dochada);
inline constexpr auto value_XK_Thai_dodek = (XK_Thai_dodek);
inline constexpr auto value_XK_Thai_fofa = (XK_Thai_fofa);
inline constexpr auto value_XK_Thai_fofan = (XK_Thai_fofan);
inline constexpr auto value_XK_Thai_hohip = (XK_Thai_hohip);
inline constexpr auto value_XK_Thai_honokhuk = (XK_Thai_honokhuk);
inline constexpr auto value_XK_Thai_khokhai = (XK_Thai_khokhai);
inline constexpr auto value_XK_Thai_khokhon = (XK_Thai_khokhon);
inline constexpr auto value_XK_Thai_khokhuat = (XK_Thai_khokhuat);
inline constexpr auto value_XK_Thai_khokhwai = (XK_Thai_khokhwai);
inline constexpr auto value_XK_Thai_khorakhang = (XK_Thai_khorakhang);
inline constexpr auto value_XK_Thai_kokai = (XK_Thai_kokai);
inline constexpr auto value_XK_Thai_lakkhangyao = (XK_Thai_lakkhangyao);
inline constexpr auto value_XK_Thai_lekchet = (XK_Thai_lekchet);
inline constexpr auto value_XK_Thai_lekha = (XK_Thai_lekha);
inline constexpr auto value_XK_Thai_lekhok = (XK_Thai_lekhok);
inline constexpr auto value_XK_Thai_lekkao = (XK_Thai_lekkao);
inline constexpr auto value_XK_Thai_leknung = (XK_Thai_leknung);
inline constexpr auto value_XK_Thai_lekpaet = (XK_Thai_lekpaet);
inline constexpr auto value_XK_Thai_leksam = (XK_Thai_leksam);
inline constexpr auto value_XK_Thai_leksi = (XK_Thai_leksi);
inline constexpr auto value_XK_Thai_leksong = (XK_Thai_leksong);
inline constexpr auto value_XK_Thai_leksun = (XK_Thai_leksun);
inline constexpr auto value_XK_Thai_lochula = (XK_Thai_lochula);
inline constexpr auto value_XK_Thai_loling = (XK_Thai_loling);
inline constexpr auto value_XK_Thai_lu = (XK_Thai_lu);
inline constexpr auto value_XK_Thai_maichattawa = (XK_Thai_maichattawa);
inline constexpr auto value_XK_Thai_maiek = (XK_Thai_maiek);
inline constexpr auto value_XK_Thai_maihanakat = (XK_Thai_maihanakat);
inline constexpr auto value_XK_Thai_maihanakat_maitho = (XK_Thai_maihanakat_maitho);
inline constexpr auto value_XK_Thai_maitaikhu = (XK_Thai_maitaikhu);
inline constexpr auto value_XK_Thai_maitho = (XK_Thai_maitho);
inline constexpr auto value_XK_Thai_maitri = (XK_Thai_maitri);
inline constexpr auto value_XK_Thai_maiyamok = (XK_Thai_maiyamok);
inline constexpr auto value_XK_Thai_moma = (XK_Thai_moma);
inline constexpr auto value_XK_Thai_ngongu = (XK_Thai_ngongu);
inline constexpr auto value_XK_Thai_nikhahit = (XK_Thai_nikhahit);
inline constexpr auto value_XK_Thai_nonen = (XK_Thai_nonen);
inline constexpr auto value_XK_Thai_nonu = (XK_Thai_nonu);
inline constexpr auto value_XK_Thai_oang = (XK_Thai_oang);
inline constexpr auto value_XK_Thai_paiyannoi = (XK_Thai_paiyannoi);
inline constexpr auto value_XK_Thai_phinthu = (XK_Thai_phinthu);
inline constexpr auto value_XK_Thai_phophan = (XK_Thai_phophan);
inline constexpr auto value_XK_Thai_phophung = (XK_Thai_phophung);
inline constexpr auto value_XK_Thai_phosamphao = (XK_Thai_phosamphao);
inline constexpr auto value_XK_Thai_popla = (XK_Thai_popla);
inline constexpr auto value_XK_Thai_rorua = (XK_Thai_rorua);
inline constexpr auto value_XK_Thai_ru = (XK_Thai_ru);
inline constexpr auto value_XK_Thai_saraa = (XK_Thai_saraa);
inline constexpr auto value_XK_Thai_saraaa = (XK_Thai_saraaa);
inline constexpr auto value_XK_Thai_saraae = (XK_Thai_saraae);
inline constexpr auto value_XK_Thai_saraaimaimalai = (XK_Thai_saraaimaimalai);
inline constexpr auto value_XK_Thai_saraaimaimuan = (XK_Thai_saraaimaimuan);
inline constexpr auto value_XK_Thai_saraam = (XK_Thai_saraam);
inline constexpr auto value_XK_Thai_sarae = (XK_Thai_sarae);
inline constexpr auto value_XK_Thai_sarai = (XK_Thai_sarai);
inline constexpr auto value_XK_Thai_saraii = (XK_Thai_saraii);
inline constexpr auto value_XK_Thai_sarao = (XK_Thai_sarao);
inline constexpr auto value_XK_Thai_sarau = (XK_Thai_sarau);
inline constexpr auto value_XK_Thai_saraue = (XK_Thai_saraue);
inline constexpr auto value_XK_Thai_sarauee = (XK_Thai_sarauee);
inline constexpr auto value_XK_Thai_sarauu = (XK_Thai_sarauu);
inline constexpr auto value_XK_Thai_sorusi = (XK_Thai_sorusi);
inline constexpr auto value_XK_Thai_sosala = (XK_Thai_sosala);
inline constexpr auto value_XK_Thai_soso = (XK_Thai_soso);
inline constexpr auto value_XK_Thai_sosua = (XK_Thai_sosua);
inline constexpr auto value_XK_Thai_thanthakhat = (XK_Thai_thanthakhat);
inline constexpr auto value_XK_Thai_thonangmontho = (XK_Thai_thonangmontho);
inline constexpr auto value_XK_Thai_thophuthao = (XK_Thai_thophuthao);
inline constexpr auto value_XK_Thai_thothahan = (XK_Thai_thothahan);
inline constexpr auto value_XK_Thai_thothan = (XK_Thai_thothan);
inline constexpr auto value_XK_Thai_thothong = (XK_Thai_thothong);
inline constexpr auto value_XK_Thai_thothung = (XK_Thai_thothung);
inline constexpr auto value_XK_Thai_topatak = (XK_Thai_topatak);
inline constexpr auto value_XK_Thai_totao = (XK_Thai_totao);
inline constexpr auto value_XK_Thai_wowaen = (XK_Thai_wowaen);
inline constexpr auto value_XK_Thai_yoyak = (XK_Thai_yoyak);
inline constexpr auto value_XK_Thai_yoying = (XK_Thai_yoying);
inline constexpr auto value_XK_Thorn = (XK_Thorn);
inline constexpr auto value_XK_Touroku = (XK_Touroku);
inline constexpr auto value_XK_Tslash = (XK_Tslash);
inline constexpr auto value_XK_U = (XK_U);
inline constexpr auto value_XK_Uacute = (XK_Uacute);
inline constexpr auto value_XK_Ubelowdot = (XK_Ubelowdot);
inline constexpr auto value_XK_Ubreve = (XK_Ubreve);
inline constexpr auto value_XK_Ucircumflex = (XK_Ucircumflex);
inline constexpr auto value_XK_Udiaeresis = (XK_Udiaeresis);
inline constexpr auto value_XK_Udoubleacute = (XK_Udoubleacute);
inline constexpr auto value_XK_Ugrave = (XK_Ugrave);
inline constexpr auto value_XK_Uhook = (XK_Uhook);
inline constexpr auto value_XK_Uhorn = (XK_Uhorn);
inline constexpr auto value_XK_Uhornacute = (XK_Uhornacute);
inline constexpr auto value_XK_Uhornbelowdot = (XK_Uhornbelowdot);
inline constexpr auto value_XK_Uhorngrave = (XK_Uhorngrave);
inline constexpr auto value_XK_Uhornhook = (XK_Uhornhook);
inline constexpr auto value_XK_Uhorntilde = (XK_Uhorntilde);
inline constexpr auto value_XK_Ukrainian_GHE_WITH_UPTURN = (XK_Ukrainian_GHE_WITH_UPTURN);
inline constexpr auto value_XK_Ukrainian_I = (XK_Ukrainian_I);
inline constexpr auto value_XK_Ukrainian_IE = (XK_Ukrainian_IE);
inline constexpr auto value_XK_Ukrainian_YI = (XK_Ukrainian_YI);
inline constexpr auto value_XK_Ukrainian_ghe_with_upturn = (XK_Ukrainian_ghe_with_upturn);
inline constexpr auto value_XK_Ukrainian_i = (XK_Ukrainian_i);
inline constexpr auto value_XK_Ukrainian_ie = (XK_Ukrainian_ie);
inline constexpr auto value_XK_Ukrainian_yi = (XK_Ukrainian_yi);
inline constexpr auto value_XK_Ukranian_I = (XK_Ukranian_I);
inline constexpr auto value_XK_Ukranian_JE = (XK_Ukranian_JE);
inline constexpr auto value_XK_Ukranian_YI = (XK_Ukranian_YI);
inline constexpr auto value_XK_Ukranian_i = (XK_Ukranian_i);
inline constexpr auto value_XK_Ukranian_je = (XK_Ukranian_je);
inline constexpr auto value_XK_Ukranian_yi = (XK_Ukranian_yi);
inline constexpr auto value_XK_Umacron = (XK_Umacron);
inline constexpr auto value_XK_Undo = (XK_Undo);
inline constexpr auto value_XK_Uogonek = (XK_Uogonek);
inline constexpr auto value_XK_Up = (XK_Up);
inline constexpr auto value_XK_Uring = (XK_Uring);
inline constexpr auto value_XK_Utilde = (XK_Utilde);
inline constexpr auto value_XK_V = (XK_V);
inline constexpr auto value_XK_VoidSymbol = (XK_VoidSymbol);
inline constexpr auto value_XK_W = (XK_W);
inline constexpr auto value_XK_Wacute = (XK_Wacute);
inline constexpr auto value_XK_Wcircumflex = (XK_Wcircumflex);
inline constexpr auto value_XK_Wdiaeresis = (XK_Wdiaeresis);
inline constexpr auto value_XK_Wgrave = (XK_Wgrave);
inline constexpr auto value_XK_WonSign = (XK_WonSign);
inline constexpr auto value_XK_X = (XK_X);
inline constexpr auto value_XK_Xabovedot = (XK_Xabovedot);
inline constexpr auto value_XK_Y = (XK_Y);
inline constexpr auto value_XK_Yacute = (XK_Yacute);
inline constexpr auto value_XK_Ybelowdot = (XK_Ybelowdot);
inline constexpr auto value_XK_Ycircumflex = (XK_Ycircumflex);
inline constexpr auto value_XK_Ydiaeresis = (XK_Ydiaeresis);
inline constexpr auto value_XK_Ygrave = (XK_Ygrave);
inline constexpr auto value_XK_Yhook = (XK_Yhook);
inline constexpr auto value_XK_Ytilde = (XK_Ytilde);
inline constexpr auto value_XK_Z = (XK_Z);
inline constexpr auto value_XK_Zabovedot = (XK_Zabovedot);
inline constexpr auto value_XK_Zacute = (XK_Zacute);
inline constexpr auto value_XK_Zcaron = (XK_Zcaron);
inline constexpr auto value_XK_Zen_Koho = (XK_Zen_Koho);
inline constexpr auto value_XK_Zenkaku = (XK_Zenkaku);
inline constexpr auto value_XK_Zenkaku_Hankaku = (XK_Zenkaku_Hankaku);
inline constexpr auto value_XK_Zstroke = (XK_Zstroke);
inline constexpr auto value_XK_a = (XK_a);
inline constexpr auto value_XK_aacute = (XK_aacute);
inline constexpr auto value_XK_abelowdot = (XK_abelowdot);
inline constexpr auto value_XK_abovedot = (XK_abovedot);
inline constexpr auto value_XK_abreve = (XK_abreve);
inline constexpr auto value_XK_abreveacute = (XK_abreveacute);
inline constexpr auto value_XK_abrevebelowdot = (XK_abrevebelowdot);
inline constexpr auto value_XK_abrevegrave = (XK_abrevegrave);
inline constexpr auto value_XK_abrevehook = (XK_abrevehook);
inline constexpr auto value_XK_abrevetilde = (XK_abrevetilde);
inline constexpr auto value_XK_acircumflex = (XK_acircumflex);
inline constexpr auto value_XK_acircumflexacute = (XK_acircumflexacute);
inline constexpr auto value_XK_acircumflexbelowdot = (XK_acircumflexbelowdot);
inline constexpr auto value_XK_acircumflexgrave = (XK_acircumflexgrave);
inline constexpr auto value_XK_acircumflexhook = (XK_acircumflexhook);
inline constexpr auto value_XK_acircumflextilde = (XK_acircumflextilde);
inline constexpr auto value_XK_acute = (XK_acute);
inline constexpr auto value_XK_adiaeresis = (XK_adiaeresis);
inline constexpr auto value_XK_ae = (XK_ae);
inline constexpr auto value_XK_agrave = (XK_agrave);
inline constexpr auto value_XK_ahook = (XK_ahook);
inline constexpr auto value_XK_amacron = (XK_amacron);
inline constexpr auto value_XK_ampersand = (XK_ampersand);
inline constexpr auto value_XK_aogonek = (XK_aogonek);
inline constexpr auto value_XK_apostrophe = (XK_apostrophe);
inline constexpr auto value_XK_approxeq = (XK_approxeq);
inline constexpr auto value_XK_aring = (XK_aring);
inline constexpr auto value_XK_asciicircum = (XK_asciicircum);
inline constexpr auto value_XK_asciitilde = (XK_asciitilde);
inline constexpr auto value_XK_asterisk = (XK_asterisk);
inline constexpr auto value_XK_at = (XK_at);
inline constexpr auto value_XK_atilde = (XK_atilde);
inline constexpr auto value_XK_b = (XK_b);
inline constexpr auto value_XK_babovedot = (XK_babovedot);
inline constexpr auto value_XK_backslash = (XK_backslash);
inline constexpr auto value_XK_bar = (XK_bar);
inline constexpr auto value_XK_because = (XK_because);
inline constexpr auto value_XK_braceleft = (XK_braceleft);
inline constexpr auto value_XK_braceright = (XK_braceright);
inline constexpr auto value_XK_bracketleft = (XK_bracketleft);
inline constexpr auto value_XK_bracketright = (XK_bracketright);
inline constexpr auto value_XK_braille_blank = (XK_braille_blank);
inline constexpr auto value_XK_braille_dot_1 = (XK_braille_dot_1);
inline constexpr auto value_XK_braille_dot_10 = (XK_braille_dot_10);
inline constexpr auto value_XK_braille_dot_2 = (XK_braille_dot_2);
inline constexpr auto value_XK_braille_dot_3 = (XK_braille_dot_3);
inline constexpr auto value_XK_braille_dot_4 = (XK_braille_dot_4);
inline constexpr auto value_XK_braille_dot_5 = (XK_braille_dot_5);
inline constexpr auto value_XK_braille_dot_6 = (XK_braille_dot_6);
inline constexpr auto value_XK_braille_dot_7 = (XK_braille_dot_7);
inline constexpr auto value_XK_braille_dot_8 = (XK_braille_dot_8);
inline constexpr auto value_XK_braille_dot_9 = (XK_braille_dot_9);
inline constexpr auto value_XK_braille_dots_1 = (XK_braille_dots_1);
inline constexpr auto value_XK_braille_dots_12 = (XK_braille_dots_12);
inline constexpr auto value_XK_braille_dots_123 = (XK_braille_dots_123);
inline constexpr auto value_XK_braille_dots_1234 = (XK_braille_dots_1234);
inline constexpr auto value_XK_braille_dots_12345 = (XK_braille_dots_12345);
inline constexpr auto value_XK_braille_dots_123456 = (XK_braille_dots_123456);
inline constexpr auto value_XK_braille_dots_1234567 = (XK_braille_dots_1234567);
inline constexpr auto value_XK_braille_dots_12345678 = (XK_braille_dots_12345678);
inline constexpr auto value_XK_braille_dots_1234568 = (XK_braille_dots_1234568);
inline constexpr auto value_XK_braille_dots_123457 = (XK_braille_dots_123457);
inline constexpr auto value_XK_braille_dots_1234578 = (XK_braille_dots_1234578);
inline constexpr auto value_XK_braille_dots_123458 = (XK_braille_dots_123458);
inline constexpr auto value_XK_braille_dots_12346 = (XK_braille_dots_12346);
inline constexpr auto value_XK_braille_dots_123467 = (XK_braille_dots_123467);
inline constexpr auto value_XK_braille_dots_1234678 = (XK_braille_dots_1234678);
inline constexpr auto value_XK_braille_dots_123468 = (XK_braille_dots_123468);
inline constexpr auto value_XK_braille_dots_12347 = (XK_braille_dots_12347);
inline constexpr auto value_XK_braille_dots_123478 = (XK_braille_dots_123478);
inline constexpr auto value_XK_braille_dots_12348 = (XK_braille_dots_12348);
inline constexpr auto value_XK_braille_dots_1235 = (XK_braille_dots_1235);
inline constexpr auto value_XK_braille_dots_12356 = (XK_braille_dots_12356);
inline constexpr auto value_XK_braille_dots_123567 = (XK_braille_dots_123567);
inline constexpr auto value_XK_braille_dots_1235678 = (XK_braille_dots_1235678);
inline constexpr auto value_XK_braille_dots_123568 = (XK_braille_dots_123568);
inline constexpr auto value_XK_braille_dots_12357 = (XK_braille_dots_12357);
inline constexpr auto value_XK_braille_dots_123578 = (XK_braille_dots_123578);
inline constexpr auto value_XK_braille_dots_12358 = (XK_braille_dots_12358);
inline constexpr auto value_XK_braille_dots_1236 = (XK_braille_dots_1236);
inline constexpr auto value_XK_braille_dots_12367 = (XK_braille_dots_12367);
inline constexpr auto value_XK_braille_dots_123678 = (XK_braille_dots_123678);
inline constexpr auto value_XK_braille_dots_12368 = (XK_braille_dots_12368);
inline constexpr auto value_XK_braille_dots_1237 = (XK_braille_dots_1237);
inline constexpr auto value_XK_braille_dots_12378 = (XK_braille_dots_12378);
inline constexpr auto value_XK_braille_dots_1238 = (XK_braille_dots_1238);
inline constexpr auto value_XK_braille_dots_124 = (XK_braille_dots_124);
inline constexpr auto value_XK_braille_dots_1245 = (XK_braille_dots_1245);
inline constexpr auto value_XK_braille_dots_12456 = (XK_braille_dots_12456);
inline constexpr auto value_XK_braille_dots_124567 = (XK_braille_dots_124567);
inline constexpr auto value_XK_braille_dots_1245678 = (XK_braille_dots_1245678);
inline constexpr auto value_XK_braille_dots_124568 = (XK_braille_dots_124568);
inline constexpr auto value_XK_braille_dots_12457 = (XK_braille_dots_12457);
inline constexpr auto value_XK_braille_dots_124578 = (XK_braille_dots_124578);
inline constexpr auto value_XK_braille_dots_12458 = (XK_braille_dots_12458);
inline constexpr auto value_XK_braille_dots_1246 = (XK_braille_dots_1246);
inline constexpr auto value_XK_braille_dots_12467 = (XK_braille_dots_12467);
inline constexpr auto value_XK_braille_dots_124678 = (XK_braille_dots_124678);
inline constexpr auto value_XK_braille_dots_12468 = (XK_braille_dots_12468);
inline constexpr auto value_XK_braille_dots_1247 = (XK_braille_dots_1247);
inline constexpr auto value_XK_braille_dots_12478 = (XK_braille_dots_12478);
inline constexpr auto value_XK_braille_dots_1248 = (XK_braille_dots_1248);
inline constexpr auto value_XK_braille_dots_125 = (XK_braille_dots_125);
inline constexpr auto value_XK_braille_dots_1256 = (XK_braille_dots_1256);
inline constexpr auto value_XK_braille_dots_12567 = (XK_braille_dots_12567);
inline constexpr auto value_XK_braille_dots_125678 = (XK_braille_dots_125678);
inline constexpr auto value_XK_braille_dots_12568 = (XK_braille_dots_12568);
inline constexpr auto value_XK_braille_dots_1257 = (XK_braille_dots_1257);
inline constexpr auto value_XK_braille_dots_12578 = (XK_braille_dots_12578);
inline constexpr auto value_XK_braille_dots_1258 = (XK_braille_dots_1258);
inline constexpr auto value_XK_braille_dots_126 = (XK_braille_dots_126);
inline constexpr auto value_XK_braille_dots_1267 = (XK_braille_dots_1267);
inline constexpr auto value_XK_braille_dots_12678 = (XK_braille_dots_12678);
inline constexpr auto value_XK_braille_dots_1268 = (XK_braille_dots_1268);
inline constexpr auto value_XK_braille_dots_127 = (XK_braille_dots_127);
inline constexpr auto value_XK_braille_dots_1278 = (XK_braille_dots_1278);
inline constexpr auto value_XK_braille_dots_128 = (XK_braille_dots_128);
inline constexpr auto value_XK_braille_dots_13 = (XK_braille_dots_13);
inline constexpr auto value_XK_braille_dots_134 = (XK_braille_dots_134);
inline constexpr auto value_XK_braille_dots_1345 = (XK_braille_dots_1345);
inline constexpr auto value_XK_braille_dots_13456 = (XK_braille_dots_13456);
inline constexpr auto value_XK_braille_dots_134567 = (XK_braille_dots_134567);
inline constexpr auto value_XK_braille_dots_1345678 = (XK_braille_dots_1345678);
inline constexpr auto value_XK_braille_dots_134568 = (XK_braille_dots_134568);
inline constexpr auto value_XK_braille_dots_13457 = (XK_braille_dots_13457);
inline constexpr auto value_XK_braille_dots_134578 = (XK_braille_dots_134578);
inline constexpr auto value_XK_braille_dots_13458 = (XK_braille_dots_13458);
inline constexpr auto value_XK_braille_dots_1346 = (XK_braille_dots_1346);
inline constexpr auto value_XK_braille_dots_13467 = (XK_braille_dots_13467);
inline constexpr auto value_XK_braille_dots_134678 = (XK_braille_dots_134678);
inline constexpr auto value_XK_braille_dots_13468 = (XK_braille_dots_13468);
inline constexpr auto value_XK_braille_dots_1347 = (XK_braille_dots_1347);
inline constexpr auto value_XK_braille_dots_13478 = (XK_braille_dots_13478);
inline constexpr auto value_XK_braille_dots_1348 = (XK_braille_dots_1348);
inline constexpr auto value_XK_braille_dots_135 = (XK_braille_dots_135);
inline constexpr auto value_XK_braille_dots_1356 = (XK_braille_dots_1356);
inline constexpr auto value_XK_braille_dots_13567 = (XK_braille_dots_13567);
inline constexpr auto value_XK_braille_dots_135678 = (XK_braille_dots_135678);
inline constexpr auto value_XK_braille_dots_13568 = (XK_braille_dots_13568);
inline constexpr auto value_XK_braille_dots_1357 = (XK_braille_dots_1357);
inline constexpr auto value_XK_braille_dots_13578 = (XK_braille_dots_13578);
inline constexpr auto value_XK_braille_dots_1358 = (XK_braille_dots_1358);
inline constexpr auto value_XK_braille_dots_136 = (XK_braille_dots_136);
inline constexpr auto value_XK_braille_dots_1367 = (XK_braille_dots_1367);
inline constexpr auto value_XK_braille_dots_13678 = (XK_braille_dots_13678);
inline constexpr auto value_XK_braille_dots_1368 = (XK_braille_dots_1368);
inline constexpr auto value_XK_braille_dots_137 = (XK_braille_dots_137);
inline constexpr auto value_XK_braille_dots_1378 = (XK_braille_dots_1378);
inline constexpr auto value_XK_braille_dots_138 = (XK_braille_dots_138);
inline constexpr auto value_XK_braille_dots_14 = (XK_braille_dots_14);
inline constexpr auto value_XK_braille_dots_145 = (XK_braille_dots_145);
inline constexpr auto value_XK_braille_dots_1456 = (XK_braille_dots_1456);
inline constexpr auto value_XK_braille_dots_14567 = (XK_braille_dots_14567);
inline constexpr auto value_XK_braille_dots_145678 = (XK_braille_dots_145678);
inline constexpr auto value_XK_braille_dots_14568 = (XK_braille_dots_14568);
inline constexpr auto value_XK_braille_dots_1457 = (XK_braille_dots_1457);
inline constexpr auto value_XK_braille_dots_14578 = (XK_braille_dots_14578);
inline constexpr auto value_XK_braille_dots_1458 = (XK_braille_dots_1458);
inline constexpr auto value_XK_braille_dots_146 = (XK_braille_dots_146);
inline constexpr auto value_XK_braille_dots_1467 = (XK_braille_dots_1467);
inline constexpr auto value_XK_braille_dots_14678 = (XK_braille_dots_14678);
inline constexpr auto value_XK_braille_dots_1468 = (XK_braille_dots_1468);
inline constexpr auto value_XK_braille_dots_147 = (XK_braille_dots_147);
inline constexpr auto value_XK_braille_dots_1478 = (XK_braille_dots_1478);
inline constexpr auto value_XK_braille_dots_148 = (XK_braille_dots_148);
inline constexpr auto value_XK_braille_dots_15 = (XK_braille_dots_15);
inline constexpr auto value_XK_braille_dots_156 = (XK_braille_dots_156);
inline constexpr auto value_XK_braille_dots_1567 = (XK_braille_dots_1567);
inline constexpr auto value_XK_braille_dots_15678 = (XK_braille_dots_15678);
inline constexpr auto value_XK_braille_dots_1568 = (XK_braille_dots_1568);
inline constexpr auto value_XK_braille_dots_157 = (XK_braille_dots_157);
inline constexpr auto value_XK_braille_dots_1578 = (XK_braille_dots_1578);
inline constexpr auto value_XK_braille_dots_158 = (XK_braille_dots_158);
inline constexpr auto value_XK_braille_dots_16 = (XK_braille_dots_16);
inline constexpr auto value_XK_braille_dots_167 = (XK_braille_dots_167);
inline constexpr auto value_XK_braille_dots_1678 = (XK_braille_dots_1678);
inline constexpr auto value_XK_braille_dots_168 = (XK_braille_dots_168);
inline constexpr auto value_XK_braille_dots_17 = (XK_braille_dots_17);
inline constexpr auto value_XK_braille_dots_178 = (XK_braille_dots_178);
inline constexpr auto value_XK_braille_dots_18 = (XK_braille_dots_18);
inline constexpr auto value_XK_braille_dots_2 = (XK_braille_dots_2);
inline constexpr auto value_XK_braille_dots_23 = (XK_braille_dots_23);
inline constexpr auto value_XK_braille_dots_234 = (XK_braille_dots_234);
inline constexpr auto value_XK_braille_dots_2345 = (XK_braille_dots_2345);
inline constexpr auto value_XK_braille_dots_23456 = (XK_braille_dots_23456);
inline constexpr auto value_XK_braille_dots_234567 = (XK_braille_dots_234567);
inline constexpr auto value_XK_braille_dots_2345678 = (XK_braille_dots_2345678);
inline constexpr auto value_XK_braille_dots_234568 = (XK_braille_dots_234568);
inline constexpr auto value_XK_braille_dots_23457 = (XK_braille_dots_23457);
inline constexpr auto value_XK_braille_dots_234578 = (XK_braille_dots_234578);
inline constexpr auto value_XK_braille_dots_23458 = (XK_braille_dots_23458);
inline constexpr auto value_XK_braille_dots_2346 = (XK_braille_dots_2346);
inline constexpr auto value_XK_braille_dots_23467 = (XK_braille_dots_23467);
inline constexpr auto value_XK_braille_dots_234678 = (XK_braille_dots_234678);
inline constexpr auto value_XK_braille_dots_23468 = (XK_braille_dots_23468);
inline constexpr auto value_XK_braille_dots_2347 = (XK_braille_dots_2347);
inline constexpr auto value_XK_braille_dots_23478 = (XK_braille_dots_23478);
inline constexpr auto value_XK_braille_dots_2348 = (XK_braille_dots_2348);
inline constexpr auto value_XK_braille_dots_235 = (XK_braille_dots_235);
inline constexpr auto value_XK_braille_dots_2356 = (XK_braille_dots_2356);
inline constexpr auto value_XK_braille_dots_23567 = (XK_braille_dots_23567);
inline constexpr auto value_XK_braille_dots_235678 = (XK_braille_dots_235678);
inline constexpr auto value_XK_braille_dots_23568 = (XK_braille_dots_23568);
inline constexpr auto value_XK_braille_dots_2357 = (XK_braille_dots_2357);
inline constexpr auto value_XK_braille_dots_23578 = (XK_braille_dots_23578);
inline constexpr auto value_XK_braille_dots_2358 = (XK_braille_dots_2358);
inline constexpr auto value_XK_braille_dots_236 = (XK_braille_dots_236);
inline constexpr auto value_XK_braille_dots_2367 = (XK_braille_dots_2367);
inline constexpr auto value_XK_braille_dots_23678 = (XK_braille_dots_23678);
inline constexpr auto value_XK_braille_dots_2368 = (XK_braille_dots_2368);
inline constexpr auto value_XK_braille_dots_237 = (XK_braille_dots_237);
inline constexpr auto value_XK_braille_dots_2378 = (XK_braille_dots_2378);
inline constexpr auto value_XK_braille_dots_238 = (XK_braille_dots_238);
inline constexpr auto value_XK_braille_dots_24 = (XK_braille_dots_24);
inline constexpr auto value_XK_braille_dots_245 = (XK_braille_dots_245);
inline constexpr auto value_XK_braille_dots_2456 = (XK_braille_dots_2456);
inline constexpr auto value_XK_braille_dots_24567 = (XK_braille_dots_24567);
inline constexpr auto value_XK_braille_dots_245678 = (XK_braille_dots_245678);
inline constexpr auto value_XK_braille_dots_24568 = (XK_braille_dots_24568);
inline constexpr auto value_XK_braille_dots_2457 = (XK_braille_dots_2457);
inline constexpr auto value_XK_braille_dots_24578 = (XK_braille_dots_24578);
inline constexpr auto value_XK_braille_dots_2458 = (XK_braille_dots_2458);
inline constexpr auto value_XK_braille_dots_246 = (XK_braille_dots_246);
inline constexpr auto value_XK_braille_dots_2467 = (XK_braille_dots_2467);
inline constexpr auto value_XK_braille_dots_24678 = (XK_braille_dots_24678);
inline constexpr auto value_XK_braille_dots_2468 = (XK_braille_dots_2468);
inline constexpr auto value_XK_braille_dots_247 = (XK_braille_dots_247);
inline constexpr auto value_XK_braille_dots_2478 = (XK_braille_dots_2478);
inline constexpr auto value_XK_braille_dots_248 = (XK_braille_dots_248);
inline constexpr auto value_XK_braille_dots_25 = (XK_braille_dots_25);
inline constexpr auto value_XK_braille_dots_256 = (XK_braille_dots_256);
inline constexpr auto value_XK_braille_dots_2567 = (XK_braille_dots_2567);
inline constexpr auto value_XK_braille_dots_25678 = (XK_braille_dots_25678);
inline constexpr auto value_XK_braille_dots_2568 = (XK_braille_dots_2568);
inline constexpr auto value_XK_braille_dots_257 = (XK_braille_dots_257);
inline constexpr auto value_XK_braille_dots_2578 = (XK_braille_dots_2578);
inline constexpr auto value_XK_braille_dots_258 = (XK_braille_dots_258);
inline constexpr auto value_XK_braille_dots_26 = (XK_braille_dots_26);
inline constexpr auto value_XK_braille_dots_267 = (XK_braille_dots_267);
inline constexpr auto value_XK_braille_dots_2678 = (XK_braille_dots_2678);
inline constexpr auto value_XK_braille_dots_268 = (XK_braille_dots_268);
inline constexpr auto value_XK_braille_dots_27 = (XK_braille_dots_27);
inline constexpr auto value_XK_braille_dots_278 = (XK_braille_dots_278);
inline constexpr auto value_XK_braille_dots_28 = (XK_braille_dots_28);
inline constexpr auto value_XK_braille_dots_3 = (XK_braille_dots_3);
inline constexpr auto value_XK_braille_dots_34 = (XK_braille_dots_34);
inline constexpr auto value_XK_braille_dots_345 = (XK_braille_dots_345);
inline constexpr auto value_XK_braille_dots_3456 = (XK_braille_dots_3456);
inline constexpr auto value_XK_braille_dots_34567 = (XK_braille_dots_34567);
inline constexpr auto value_XK_braille_dots_345678 = (XK_braille_dots_345678);
inline constexpr auto value_XK_braille_dots_34568 = (XK_braille_dots_34568);
inline constexpr auto value_XK_braille_dots_3457 = (XK_braille_dots_3457);
inline constexpr auto value_XK_braille_dots_34578 = (XK_braille_dots_34578);
inline constexpr auto value_XK_braille_dots_3458 = (XK_braille_dots_3458);
inline constexpr auto value_XK_braille_dots_346 = (XK_braille_dots_346);
inline constexpr auto value_XK_braille_dots_3467 = (XK_braille_dots_3467);
inline constexpr auto value_XK_braille_dots_34678 = (XK_braille_dots_34678);
inline constexpr auto value_XK_braille_dots_3468 = (XK_braille_dots_3468);
inline constexpr auto value_XK_braille_dots_347 = (XK_braille_dots_347);
inline constexpr auto value_XK_braille_dots_3478 = (XK_braille_dots_3478);
inline constexpr auto value_XK_braille_dots_348 = (XK_braille_dots_348);
inline constexpr auto value_XK_braille_dots_35 = (XK_braille_dots_35);
inline constexpr auto value_XK_braille_dots_356 = (XK_braille_dots_356);
inline constexpr auto value_XK_braille_dots_3567 = (XK_braille_dots_3567);
inline constexpr auto value_XK_braille_dots_35678 = (XK_braille_dots_35678);
inline constexpr auto value_XK_braille_dots_3568 = (XK_braille_dots_3568);
inline constexpr auto value_XK_braille_dots_357 = (XK_braille_dots_357);
inline constexpr auto value_XK_braille_dots_3578 = (XK_braille_dots_3578);
inline constexpr auto value_XK_braille_dots_358 = (XK_braille_dots_358);
inline constexpr auto value_XK_braille_dots_36 = (XK_braille_dots_36);
inline constexpr auto value_XK_braille_dots_367 = (XK_braille_dots_367);
inline constexpr auto value_XK_braille_dots_3678 = (XK_braille_dots_3678);
inline constexpr auto value_XK_braille_dots_368 = (XK_braille_dots_368);
inline constexpr auto value_XK_braille_dots_37 = (XK_braille_dots_37);
inline constexpr auto value_XK_braille_dots_378 = (XK_braille_dots_378);
inline constexpr auto value_XK_braille_dots_38 = (XK_braille_dots_38);
inline constexpr auto value_XK_braille_dots_4 = (XK_braille_dots_4);
inline constexpr auto value_XK_braille_dots_45 = (XK_braille_dots_45);
inline constexpr auto value_XK_braille_dots_456 = (XK_braille_dots_456);
inline constexpr auto value_XK_braille_dots_4567 = (XK_braille_dots_4567);
inline constexpr auto value_XK_braille_dots_45678 = (XK_braille_dots_45678);
inline constexpr auto value_XK_braille_dots_4568 = (XK_braille_dots_4568);
inline constexpr auto value_XK_braille_dots_457 = (XK_braille_dots_457);
inline constexpr auto value_XK_braille_dots_4578 = (XK_braille_dots_4578);
inline constexpr auto value_XK_braille_dots_458 = (XK_braille_dots_458);
inline constexpr auto value_XK_braille_dots_46 = (XK_braille_dots_46);
inline constexpr auto value_XK_braille_dots_467 = (XK_braille_dots_467);
inline constexpr auto value_XK_braille_dots_4678 = (XK_braille_dots_4678);
inline constexpr auto value_XK_braille_dots_468 = (XK_braille_dots_468);
inline constexpr auto value_XK_braille_dots_47 = (XK_braille_dots_47);
inline constexpr auto value_XK_braille_dots_478 = (XK_braille_dots_478);
inline constexpr auto value_XK_braille_dots_48 = (XK_braille_dots_48);
inline constexpr auto value_XK_braille_dots_5 = (XK_braille_dots_5);
inline constexpr auto value_XK_braille_dots_56 = (XK_braille_dots_56);
inline constexpr auto value_XK_braille_dots_567 = (XK_braille_dots_567);
inline constexpr auto value_XK_braille_dots_5678 = (XK_braille_dots_5678);
inline constexpr auto value_XK_braille_dots_568 = (XK_braille_dots_568);
inline constexpr auto value_XK_braille_dots_57 = (XK_braille_dots_57);
inline constexpr auto value_XK_braille_dots_578 = (XK_braille_dots_578);
inline constexpr auto value_XK_braille_dots_58 = (XK_braille_dots_58);
inline constexpr auto value_XK_braille_dots_6 = (XK_braille_dots_6);
inline constexpr auto value_XK_braille_dots_67 = (XK_braille_dots_67);
inline constexpr auto value_XK_braille_dots_678 = (XK_braille_dots_678);
inline constexpr auto value_XK_braille_dots_68 = (XK_braille_dots_68);
inline constexpr auto value_XK_braille_dots_7 = (XK_braille_dots_7);
inline constexpr auto value_XK_braille_dots_78 = (XK_braille_dots_78);
inline constexpr auto value_XK_braille_dots_8 = (XK_braille_dots_8);
inline constexpr auto value_XK_breve = (XK_breve);
inline constexpr auto value_XK_brokenbar = (XK_brokenbar);
inline constexpr auto value_XK_c = (XK_c);
inline constexpr auto value_XK_c_h = (XK_c_h);
inline constexpr auto value_XK_cabovedot = (XK_cabovedot);
inline constexpr auto value_XK_cacute = (XK_cacute);
inline constexpr auto value_XK_caron = (XK_caron);
inline constexpr auto value_XK_ccaron = (XK_ccaron);
inline constexpr auto value_XK_ccedilla = (XK_ccedilla);
inline constexpr auto value_XK_ccircumflex = (XK_ccircumflex);
inline constexpr auto value_XK_cedilla = (XK_cedilla);
inline constexpr auto value_XK_cent = (XK_cent);
inline constexpr auto value_XK_ch = (XK_ch);
inline constexpr auto value_XK_colon = (XK_colon);
inline constexpr auto value_XK_combining_acute = (XK_combining_acute);
inline constexpr auto value_XK_combining_belowdot = (XK_combining_belowdot);
inline constexpr auto value_XK_combining_grave = (XK_combining_grave);
inline constexpr auto value_XK_combining_hook = (XK_combining_hook);
inline constexpr auto value_XK_combining_tilde = (XK_combining_tilde);
inline constexpr auto value_XK_comma = (XK_comma);
inline constexpr auto value_XK_containsas = (XK_containsas);
inline constexpr auto value_XK_copyright = (XK_copyright);
inline constexpr auto value_XK_cuberoot = (XK_cuberoot);
inline constexpr auto value_XK_currency = (XK_currency);
inline constexpr auto value_XK_d = (XK_d);
inline constexpr auto value_XK_dabovedot = (XK_dabovedot);
inline constexpr auto value_XK_dcaron = (XK_dcaron);
inline constexpr auto value_XK_dead_A = (XK_dead_A);
inline constexpr auto value_XK_dead_E = (XK_dead_E);
inline constexpr auto value_XK_dead_I = (XK_dead_I);
inline constexpr auto value_XK_dead_O = (XK_dead_O);
inline constexpr auto value_XK_dead_SCHWA = (XK_dead_SCHWA);
inline constexpr auto value_XK_dead_U = (XK_dead_U);
inline constexpr auto value_XK_dead_a = (XK_dead_a);
inline constexpr auto value_XK_dead_abovecomma = (XK_dead_abovecomma);
inline constexpr auto value_XK_dead_abovedot = (XK_dead_abovedot);
inline constexpr auto value_XK_dead_abovereversedcomma = (XK_dead_abovereversedcomma);
inline constexpr auto value_XK_dead_abovering = (XK_dead_abovering);
inline constexpr auto value_XK_dead_aboveverticalline = (XK_dead_aboveverticalline);
inline constexpr auto value_XK_dead_acute = (XK_dead_acute);
inline constexpr auto value_XK_dead_belowbreve = (XK_dead_belowbreve);
inline constexpr auto value_XK_dead_belowcircumflex = (XK_dead_belowcircumflex);
inline constexpr auto value_XK_dead_belowcomma = (XK_dead_belowcomma);
inline constexpr auto value_XK_dead_belowdiaeresis = (XK_dead_belowdiaeresis);
inline constexpr auto value_XK_dead_belowdot = (XK_dead_belowdot);
inline constexpr auto value_XK_dead_belowmacron = (XK_dead_belowmacron);
inline constexpr auto value_XK_dead_belowring = (XK_dead_belowring);
inline constexpr auto value_XK_dead_belowtilde = (XK_dead_belowtilde);
inline constexpr auto value_XK_dead_belowverticalline = (XK_dead_belowverticalline);
inline constexpr auto value_XK_dead_breve = (XK_dead_breve);
inline constexpr auto value_XK_dead_capital_schwa = (XK_dead_capital_schwa);
inline constexpr auto value_XK_dead_caron = (XK_dead_caron);
inline constexpr auto value_XK_dead_cedilla = (XK_dead_cedilla);
inline constexpr auto value_XK_dead_circumflex = (XK_dead_circumflex);
inline constexpr auto value_XK_dead_currency = (XK_dead_currency);
inline constexpr auto value_XK_dead_dasia = (XK_dead_dasia);
inline constexpr auto value_XK_dead_diaeresis = (XK_dead_diaeresis);
inline constexpr auto value_XK_dead_doubleacute = (XK_dead_doubleacute);
inline constexpr auto value_XK_dead_doublegrave = (XK_dead_doublegrave);
inline constexpr auto value_XK_dead_e = (XK_dead_e);
inline constexpr auto value_XK_dead_grave = (XK_dead_grave);
inline constexpr auto value_XK_dead_greek = (XK_dead_greek);
inline constexpr auto value_XK_dead_hamza = (XK_dead_hamza);
inline constexpr auto value_XK_dead_hook = (XK_dead_hook);
inline constexpr auto value_XK_dead_horn = (XK_dead_horn);
inline constexpr auto value_XK_dead_i = (XK_dead_i);
inline constexpr auto value_XK_dead_invertedbreve = (XK_dead_invertedbreve);
inline constexpr auto value_XK_dead_iota = (XK_dead_iota);
inline constexpr auto value_XK_dead_longsolidusoverlay = (XK_dead_longsolidusoverlay);
inline constexpr auto value_XK_dead_lowline = (XK_dead_lowline);
inline constexpr auto value_XK_dead_macron = (XK_dead_macron);
inline constexpr auto value_XK_dead_o = (XK_dead_o);
inline constexpr auto value_XK_dead_ogonek = (XK_dead_ogonek);
inline constexpr auto value_XK_dead_perispomeni = (XK_dead_perispomeni);
inline constexpr auto value_XK_dead_psili = (XK_dead_psili);
inline constexpr auto value_XK_dead_schwa = (XK_dead_schwa);
inline constexpr auto value_XK_dead_semivoiced_sound = (XK_dead_semivoiced_sound);
inline constexpr auto value_XK_dead_small_schwa = (XK_dead_small_schwa);
inline constexpr auto value_XK_dead_stroke = (XK_dead_stroke);
inline constexpr auto value_XK_dead_tilde = (XK_dead_tilde);
inline constexpr auto value_XK_dead_u = (XK_dead_u);
inline constexpr auto value_XK_dead_voiced_sound = (XK_dead_voiced_sound);
inline constexpr auto value_XK_degree = (XK_degree);
inline constexpr auto value_XK_diaeresis = (XK_diaeresis);
inline constexpr auto value_XK_dintegral = (XK_dintegral);
inline constexpr auto value_XK_division = (XK_division);
inline constexpr auto value_XK_dollar = (XK_dollar);
inline constexpr auto value_XK_doubleacute = (XK_doubleacute);
inline constexpr auto value_XK_dstroke = (XK_dstroke);
inline constexpr auto value_XK_e = (XK_e);
inline constexpr auto value_XK_eabovedot = (XK_eabovedot);
inline constexpr auto value_XK_eacute = (XK_eacute);
inline constexpr auto value_XK_ebelowdot = (XK_ebelowdot);
inline constexpr auto value_XK_ecaron = (XK_ecaron);
inline constexpr auto value_XK_ecircumflex = (XK_ecircumflex);
inline constexpr auto value_XK_ecircumflexacute = (XK_ecircumflexacute);
inline constexpr auto value_XK_ecircumflexbelowdot = (XK_ecircumflexbelowdot);
inline constexpr auto value_XK_ecircumflexgrave = (XK_ecircumflexgrave);
inline constexpr auto value_XK_ecircumflexhook = (XK_ecircumflexhook);
inline constexpr auto value_XK_ecircumflextilde = (XK_ecircumflextilde);
inline constexpr auto value_XK_ediaeresis = (XK_ediaeresis);
inline constexpr auto value_XK_egrave = (XK_egrave);
inline constexpr auto value_XK_ehook = (XK_ehook);
inline constexpr auto value_XK_eightsubscript = (XK_eightsubscript);
inline constexpr auto value_XK_eightsuperior = (XK_eightsuperior);
inline constexpr auto value_XK_elementof = (XK_elementof);
inline constexpr auto value_XK_emacron = (XK_emacron);
inline constexpr auto value_XK_emptyset = (XK_emptyset);
inline constexpr auto value_XK_eng = (XK_eng);
inline constexpr auto value_XK_eogonek = (XK_eogonek);
inline constexpr auto value_XK_equal = (XK_equal);
inline constexpr auto value_XK_eth = (XK_eth);
inline constexpr auto value_XK_etilde = (XK_etilde);
inline constexpr auto value_XK_exclam = (XK_exclam);
inline constexpr auto value_XK_exclamdown = (XK_exclamdown);
inline constexpr auto value_XK_ezh = (XK_ezh);
inline constexpr auto value_XK_f = (XK_f);
inline constexpr auto value_XK_fabovedot = (XK_fabovedot);
inline constexpr auto value_XK_fivesubscript = (XK_fivesubscript);
inline constexpr auto value_XK_fivesuperior = (XK_fivesuperior);
inline constexpr auto value_XK_foursubscript = (XK_foursubscript);
inline constexpr auto value_XK_foursuperior = (XK_foursuperior);
inline constexpr auto value_XK_fourthroot = (XK_fourthroot);
inline constexpr auto value_XK_g = (XK_g);
inline constexpr auto value_XK_gabovedot = (XK_gabovedot);
inline constexpr auto value_XK_gbreve = (XK_gbreve);
inline constexpr auto value_XK_gcaron = (XK_gcaron);
inline constexpr auto value_XK_gcedilla = (XK_gcedilla);
inline constexpr auto value_XK_gcircumflex = (XK_gcircumflex);
inline constexpr auto value_XK_grave = (XK_grave);
inline constexpr auto value_XK_greater = (XK_greater);
inline constexpr auto value_XK_guillemetleft = (XK_guillemetleft);
inline constexpr auto value_XK_guillemetright = (XK_guillemetright);
inline constexpr auto value_XK_guillemotleft = (XK_guillemotleft);
inline constexpr auto value_XK_guillemotright = (XK_guillemotright);
inline constexpr auto value_XK_h = (XK_h);
inline constexpr auto value_XK_hcircumflex = (XK_hcircumflex);
inline constexpr auto value_XK_hebrew_aleph = (XK_hebrew_aleph);
inline constexpr auto value_XK_hebrew_ayin = (XK_hebrew_ayin);
inline constexpr auto value_XK_hebrew_bet = (XK_hebrew_bet);
inline constexpr auto value_XK_hebrew_beth = (XK_hebrew_beth);
inline constexpr auto value_XK_hebrew_chet = (XK_hebrew_chet);
inline constexpr auto value_XK_hebrew_dalet = (XK_hebrew_dalet);
inline constexpr auto value_XK_hebrew_daleth = (XK_hebrew_daleth);
inline constexpr auto value_XK_hebrew_doublelowline = (XK_hebrew_doublelowline);
inline constexpr auto value_XK_hebrew_finalkaph = (XK_hebrew_finalkaph);
inline constexpr auto value_XK_hebrew_finalmem = (XK_hebrew_finalmem);
inline constexpr auto value_XK_hebrew_finalnun = (XK_hebrew_finalnun);
inline constexpr auto value_XK_hebrew_finalpe = (XK_hebrew_finalpe);
inline constexpr auto value_XK_hebrew_finalzade = (XK_hebrew_finalzade);
inline constexpr auto value_XK_hebrew_finalzadi = (XK_hebrew_finalzadi);
inline constexpr auto value_XK_hebrew_gimel = (XK_hebrew_gimel);
inline constexpr auto value_XK_hebrew_gimmel = (XK_hebrew_gimmel);
inline constexpr auto value_XK_hebrew_he = (XK_hebrew_he);
inline constexpr auto value_XK_hebrew_het = (XK_hebrew_het);
inline constexpr auto value_XK_hebrew_kaph = (XK_hebrew_kaph);
inline constexpr auto value_XK_hebrew_kuf = (XK_hebrew_kuf);
inline constexpr auto value_XK_hebrew_lamed = (XK_hebrew_lamed);
inline constexpr auto value_XK_hebrew_mem = (XK_hebrew_mem);
inline constexpr auto value_XK_hebrew_nun = (XK_hebrew_nun);
inline constexpr auto value_XK_hebrew_pe = (XK_hebrew_pe);
inline constexpr auto value_XK_hebrew_qoph = (XK_hebrew_qoph);
inline constexpr auto value_XK_hebrew_resh = (XK_hebrew_resh);
inline constexpr auto value_XK_hebrew_samech = (XK_hebrew_samech);
inline constexpr auto value_XK_hebrew_samekh = (XK_hebrew_samekh);
inline constexpr auto value_XK_hebrew_shin = (XK_hebrew_shin);
inline constexpr auto value_XK_hebrew_taf = (XK_hebrew_taf);
inline constexpr auto value_XK_hebrew_taw = (XK_hebrew_taw);
inline constexpr auto value_XK_hebrew_tet = (XK_hebrew_tet);
inline constexpr auto value_XK_hebrew_teth = (XK_hebrew_teth);
inline constexpr auto value_XK_hebrew_waw = (XK_hebrew_waw);
inline constexpr auto value_XK_hebrew_yod = (XK_hebrew_yod);
inline constexpr auto value_XK_hebrew_zade = (XK_hebrew_zade);
inline constexpr auto value_XK_hebrew_zadi = (XK_hebrew_zadi);
inline constexpr auto value_XK_hebrew_zain = (XK_hebrew_zain);
inline constexpr auto value_XK_hebrew_zayin = (XK_hebrew_zayin);
inline constexpr auto value_XK_hstroke = (XK_hstroke);
inline constexpr auto value_XK_hyphen = (XK_hyphen);
inline constexpr auto value_XK_i = (XK_i);
inline constexpr auto value_XK_iacute = (XK_iacute);
inline constexpr auto value_XK_ibelowdot = (XK_ibelowdot);
inline constexpr auto value_XK_ibreve = (XK_ibreve);
inline constexpr auto value_XK_icircumflex = (XK_icircumflex);
inline constexpr auto value_XK_idiaeresis = (XK_idiaeresis);
inline constexpr auto value_XK_idotless = (XK_idotless);
inline constexpr auto value_XK_igrave = (XK_igrave);
inline constexpr auto value_XK_ihook = (XK_ihook);
inline constexpr auto value_XK_imacron = (XK_imacron);
inline constexpr auto value_XK_iogonek = (XK_iogonek);
inline constexpr auto value_XK_itilde = (XK_itilde);
inline constexpr auto value_XK_j = (XK_j);
inline constexpr auto value_XK_jcircumflex = (XK_jcircumflex);
inline constexpr auto value_XK_k = (XK_k);
inline constexpr auto value_XK_kana_A = (XK_kana_A);
inline constexpr auto value_XK_kana_CHI = (XK_kana_CHI);
inline constexpr auto value_XK_kana_E = (XK_kana_E);
inline constexpr auto value_XK_kana_FU = (XK_kana_FU);
inline constexpr auto value_XK_kana_HA = (XK_kana_HA);
inline constexpr auto value_XK_kana_HE = (XK_kana_HE);
inline constexpr auto value_XK_kana_HI = (XK_kana_HI);
inline constexpr auto value_XK_kana_HO = (XK_kana_HO);
inline constexpr auto value_XK_kana_HU = (XK_kana_HU);
inline constexpr auto value_XK_kana_I = (XK_kana_I);
inline constexpr auto value_XK_kana_KA = (XK_kana_KA);
inline constexpr auto value_XK_kana_KE = (XK_kana_KE);
inline constexpr auto value_XK_kana_KI = (XK_kana_KI);
inline constexpr auto value_XK_kana_KO = (XK_kana_KO);
inline constexpr auto value_XK_kana_KU = (XK_kana_KU);
inline constexpr auto value_XK_kana_MA = (XK_kana_MA);
inline constexpr auto value_XK_kana_ME = (XK_kana_ME);
inline constexpr auto value_XK_kana_MI = (XK_kana_MI);
inline constexpr auto value_XK_kana_MO = (XK_kana_MO);
inline constexpr auto value_XK_kana_MU = (XK_kana_MU);
inline constexpr auto value_XK_kana_N = (XK_kana_N);
inline constexpr auto value_XK_kana_NA = (XK_kana_NA);
inline constexpr auto value_XK_kana_NE = (XK_kana_NE);
inline constexpr auto value_XK_kana_NI = (XK_kana_NI);
inline constexpr auto value_XK_kana_NO = (XK_kana_NO);
inline constexpr auto value_XK_kana_NU = (XK_kana_NU);
inline constexpr auto value_XK_kana_O = (XK_kana_O);
inline constexpr auto value_XK_kana_RA = (XK_kana_RA);
inline constexpr auto value_XK_kana_RE = (XK_kana_RE);
inline constexpr auto value_XK_kana_RI = (XK_kana_RI);
inline constexpr auto value_XK_kana_RO = (XK_kana_RO);
inline constexpr auto value_XK_kana_RU = (XK_kana_RU);
inline constexpr auto value_XK_kana_SA = (XK_kana_SA);
inline constexpr auto value_XK_kana_SE = (XK_kana_SE);
inline constexpr auto value_XK_kana_SHI = (XK_kana_SHI);
inline constexpr auto value_XK_kana_SO = (XK_kana_SO);
inline constexpr auto value_XK_kana_SU = (XK_kana_SU);
inline constexpr auto value_XK_kana_TA = (XK_kana_TA);
inline constexpr auto value_XK_kana_TE = (XK_kana_TE);
inline constexpr auto value_XK_kana_TI = (XK_kana_TI);
inline constexpr auto value_XK_kana_TO = (XK_kana_TO);
inline constexpr auto value_XK_kana_TSU = (XK_kana_TSU);
inline constexpr auto value_XK_kana_TU = (XK_kana_TU);
inline constexpr auto value_XK_kana_U = (XK_kana_U);
inline constexpr auto value_XK_kana_WA = (XK_kana_WA);
inline constexpr auto value_XK_kana_WO = (XK_kana_WO);
inline constexpr auto value_XK_kana_YA = (XK_kana_YA);
inline constexpr auto value_XK_kana_YO = (XK_kana_YO);
inline constexpr auto value_XK_kana_YU = (XK_kana_YU);
inline constexpr auto value_XK_kana_a = (XK_kana_a);
inline constexpr auto value_XK_kana_closingbracket = (XK_kana_closingbracket);
inline constexpr auto value_XK_kana_comma = (XK_kana_comma);
inline constexpr auto value_XK_kana_conjunctive = (XK_kana_conjunctive);
inline constexpr auto value_XK_kana_e = (XK_kana_e);
inline constexpr auto value_XK_kana_fullstop = (XK_kana_fullstop);
inline constexpr auto value_XK_kana_i = (XK_kana_i);
inline constexpr auto value_XK_kana_middledot = (XK_kana_middledot);
inline constexpr auto value_XK_kana_o = (XK_kana_o);
inline constexpr auto value_XK_kana_openingbracket = (XK_kana_openingbracket);
inline constexpr auto value_XK_kana_switch = (XK_kana_switch);
inline constexpr auto value_XK_kana_tsu = (XK_kana_tsu);
inline constexpr auto value_XK_kana_tu = (XK_kana_tu);
inline constexpr auto value_XK_kana_u = (XK_kana_u);
inline constexpr auto value_XK_kana_ya = (XK_kana_ya);
inline constexpr auto value_XK_kana_yo = (XK_kana_yo);
inline constexpr auto value_XK_kana_yu = (XK_kana_yu);
inline constexpr auto value_XK_kappa = (XK_kappa);
inline constexpr auto value_XK_kcedilla = (XK_kcedilla);
inline constexpr auto value_XK_kra = (XK_kra);
inline constexpr auto value_XK_l = (XK_l);
inline constexpr auto value_XK_lacute = (XK_lacute);
inline constexpr auto value_XK_lbelowdot = (XK_lbelowdot);
inline constexpr auto value_XK_lcaron = (XK_lcaron);
inline constexpr auto value_XK_lcedilla = (XK_lcedilla);
inline constexpr auto value_XK_less = (XK_less);
inline constexpr auto value_XK_lstroke = (XK_lstroke);
inline constexpr auto value_XK_m = (XK_m);
inline constexpr auto value_XK_mabovedot = (XK_mabovedot);
inline constexpr auto value_XK_macron = (XK_macron);
inline constexpr auto value_XK_masculine = (XK_masculine);
inline constexpr auto value_XK_minus = (XK_minus);
inline constexpr auto value_XK_mu = (XK_mu);
inline constexpr auto value_XK_multiply = (XK_multiply);
inline constexpr auto value_XK_n = (XK_n);
inline constexpr auto value_XK_nacute = (XK_nacute);
inline constexpr auto value_XK_ncaron = (XK_ncaron);
inline constexpr auto value_XK_ncedilla = (XK_ncedilla);
inline constexpr auto value_XK_ninesubscript = (XK_ninesubscript);
inline constexpr auto value_XK_ninesuperior = (XK_ninesuperior);
inline constexpr auto value_XK_nobreakspace = (XK_nobreakspace);
inline constexpr auto value_XK_notapproxeq = (XK_notapproxeq);
inline constexpr auto value_XK_notelementof = (XK_notelementof);
inline constexpr auto value_XK_notidentical = (XK_notidentical);
inline constexpr auto value_XK_notsign = (XK_notsign);
inline constexpr auto value_XK_ntilde = (XK_ntilde);
inline constexpr auto value_XK_numbersign = (XK_numbersign);
inline constexpr auto value_XK_numerosign = (XK_numerosign);
inline constexpr auto value_XK_o = (XK_o);
inline constexpr auto value_XK_oacute = (XK_oacute);
inline constexpr auto value_XK_obarred = (XK_obarred);
inline constexpr auto value_XK_obelowdot = (XK_obelowdot);
inline constexpr auto value_XK_ocaron = (XK_ocaron);
inline constexpr auto value_XK_ocircumflex = (XK_ocircumflex);
inline constexpr auto value_XK_ocircumflexacute = (XK_ocircumflexacute);
inline constexpr auto value_XK_ocircumflexbelowdot = (XK_ocircumflexbelowdot);
inline constexpr auto value_XK_ocircumflexgrave = (XK_ocircumflexgrave);
inline constexpr auto value_XK_ocircumflexhook = (XK_ocircumflexhook);
inline constexpr auto value_XK_ocircumflextilde = (XK_ocircumflextilde);
inline constexpr auto value_XK_odiaeresis = (XK_odiaeresis);
inline constexpr auto value_XK_odoubleacute = (XK_odoubleacute);
inline constexpr auto value_XK_oe = (XK_oe);
inline constexpr auto value_XK_ogonek = (XK_ogonek);
inline constexpr auto value_XK_ograve = (XK_ograve);
inline constexpr auto value_XK_ohook = (XK_ohook);
inline constexpr auto value_XK_ohorn = (XK_ohorn);
inline constexpr auto value_XK_ohornacute = (XK_ohornacute);
inline constexpr auto value_XK_ohornbelowdot = (XK_ohornbelowdot);
inline constexpr auto value_XK_ohorngrave = (XK_ohorngrave);
inline constexpr auto value_XK_ohornhook = (XK_ohornhook);
inline constexpr auto value_XK_ohorntilde = (XK_ohorntilde);
inline constexpr auto value_XK_omacron = (XK_omacron);
inline constexpr auto value_XK_onehalf = (XK_onehalf);
inline constexpr auto value_XK_onequarter = (XK_onequarter);
inline constexpr auto value_XK_onesubscript = (XK_onesubscript);
inline constexpr auto value_XK_onesuperior = (XK_onesuperior);
inline constexpr auto value_XK_ooblique = (XK_ooblique);
inline constexpr auto value_XK_ordfeminine = (XK_ordfeminine);
inline constexpr auto value_XK_ordmasculine = (XK_ordmasculine);
inline constexpr auto value_XK_oslash = (XK_oslash);
inline constexpr auto value_XK_otilde = (XK_otilde);
inline constexpr auto value_XK_overline = (XK_overline);
inline constexpr auto value_XK_p = (XK_p);
inline constexpr auto value_XK_pabovedot = (XK_pabovedot);
inline constexpr auto value_XK_paragraph = (XK_paragraph);
inline constexpr auto value_XK_parenleft = (XK_parenleft);
inline constexpr auto value_XK_parenright = (XK_parenright);
inline constexpr auto value_XK_partdifferential = (XK_partdifferential);
inline constexpr auto value_XK_percent = (XK_percent);
inline constexpr auto value_XK_period = (XK_period);
inline constexpr auto value_XK_periodcentered = (XK_periodcentered);
inline constexpr auto value_XK_plus = (XK_plus);
inline constexpr auto value_XK_plusminus = (XK_plusminus);
inline constexpr auto value_XK_prolongedsound = (XK_prolongedsound);
inline constexpr auto value_XK_q = (XK_q);
inline constexpr auto value_XK_question = (XK_question);
inline constexpr auto value_XK_questiondown = (XK_questiondown);
inline constexpr auto value_XK_quotedbl = (XK_quotedbl);
inline constexpr auto value_XK_quoteleft = (XK_quoteleft);
inline constexpr auto value_XK_quoteright = (XK_quoteright);
inline constexpr auto value_XK_r = (XK_r);
inline constexpr auto value_XK_racute = (XK_racute);
inline constexpr auto value_XK_rcaron = (XK_rcaron);
inline constexpr auto value_XK_rcedilla = (XK_rcedilla);
inline constexpr auto value_XK_registered = (XK_registered);
inline constexpr auto value_XK_s = (XK_s);
inline constexpr auto value_XK_sabovedot = (XK_sabovedot);
inline constexpr auto value_XK_sacute = (XK_sacute);
inline constexpr auto value_XK_scaron = (XK_scaron);
inline constexpr auto value_XK_scedilla = (XK_scedilla);
inline constexpr auto value_XK_schwa = (XK_schwa);
inline constexpr auto value_XK_scircumflex = (XK_scircumflex);
inline constexpr auto value_XK_script_switch = (XK_script_switch);
inline constexpr auto value_XK_section = (XK_section);
inline constexpr auto value_XK_semicolon = (XK_semicolon);
inline constexpr auto value_XK_semivoicedsound = (XK_semivoicedsound);
inline constexpr auto value_XK_sevensubscript = (XK_sevensubscript);
inline constexpr auto value_XK_sevensuperior = (XK_sevensuperior);
inline constexpr auto value_XK_sixsubscript = (XK_sixsubscript);
inline constexpr auto value_XK_sixsuperior = (XK_sixsuperior);
inline constexpr auto value_XK_slash = (XK_slash);
inline constexpr auto value_XK_space = (XK_space);
inline constexpr auto value_XK_squareroot = (XK_squareroot);
inline constexpr auto value_XK_ssharp = (XK_ssharp);
inline constexpr auto value_XK_sterling = (XK_sterling);
inline constexpr auto value_XK_stricteq = (XK_stricteq);
inline constexpr auto value_XK_t = (XK_t);
inline constexpr auto value_XK_tabovedot = (XK_tabovedot);
inline constexpr auto value_XK_tcaron = (XK_tcaron);
inline constexpr auto value_XK_tcedilla = (XK_tcedilla);
inline constexpr auto value_XK_thorn = (XK_thorn);
inline constexpr auto value_XK_threequarters = (XK_threequarters);
inline constexpr auto value_XK_threesubscript = (XK_threesubscript);
inline constexpr auto value_XK_threesuperior = (XK_threesuperior);
inline constexpr auto value_XK_tintegral = (XK_tintegral);
inline constexpr auto value_XK_tslash = (XK_tslash);
inline constexpr auto value_XK_twosubscript = (XK_twosubscript);
inline constexpr auto value_XK_twosuperior = (XK_twosuperior);
inline constexpr auto value_XK_u = (XK_u);
inline constexpr auto value_XK_uacute = (XK_uacute);
inline constexpr auto value_XK_ubelowdot = (XK_ubelowdot);
inline constexpr auto value_XK_ubreve = (XK_ubreve);
inline constexpr auto value_XK_ucircumflex = (XK_ucircumflex);
inline constexpr auto value_XK_udiaeresis = (XK_udiaeresis);
inline constexpr auto value_XK_udoubleacute = (XK_udoubleacute);
inline constexpr auto value_XK_ugrave = (XK_ugrave);
inline constexpr auto value_XK_uhook = (XK_uhook);
inline constexpr auto value_XK_uhorn = (XK_uhorn);
inline constexpr auto value_XK_uhornacute = (XK_uhornacute);
inline constexpr auto value_XK_uhornbelowdot = (XK_uhornbelowdot);
inline constexpr auto value_XK_uhorngrave = (XK_uhorngrave);
inline constexpr auto value_XK_uhornhook = (XK_uhornhook);
inline constexpr auto value_XK_uhorntilde = (XK_uhorntilde);
inline constexpr auto value_XK_umacron = (XK_umacron);
inline constexpr auto value_XK_underscore = (XK_underscore);
inline constexpr auto value_XK_uogonek = (XK_uogonek);
inline constexpr auto value_XK_uring = (XK_uring);
inline constexpr auto value_XK_utilde = (XK_utilde);
inline constexpr auto value_XK_v = (XK_v);
inline constexpr auto value_XK_voicedsound = (XK_voicedsound);
inline constexpr auto value_XK_w = (XK_w);
inline constexpr auto value_XK_wacute = (XK_wacute);
inline constexpr auto value_XK_wcircumflex = (XK_wcircumflex);
inline constexpr auto value_XK_wdiaeresis = (XK_wdiaeresis);
inline constexpr auto value_XK_wgrave = (XK_wgrave);
inline constexpr auto value_XK_x = (XK_x);
inline constexpr auto value_XK_xabovedot = (XK_xabovedot);
inline constexpr auto value_XK_y = (XK_y);
inline constexpr auto value_XK_yacute = (XK_yacute);
inline constexpr auto value_XK_ybelowdot = (XK_ybelowdot);
inline constexpr auto value_XK_ycircumflex = (XK_ycircumflex);
inline constexpr auto value_XK_ydiaeresis = (XK_ydiaeresis);
inline constexpr auto value_XK_yen = (XK_yen);
inline constexpr auto value_XK_ygrave = (XK_ygrave);
inline constexpr auto value_XK_yhook = (XK_yhook);
inline constexpr auto value_XK_ytilde = (XK_ytilde);
inline constexpr auto value_XK_z = (XK_z);
inline constexpr auto value_XK_zabovedot = (XK_zabovedot);
inline constexpr auto value_XK_zacute = (XK_zacute);
inline constexpr auto value_XK_zcaron = (XK_zcaron);
inline constexpr auto value_XK_zerosubscript = (XK_zerosubscript);
inline constexpr auto value_XK_zerosuperior = (XK_zerosuperior);
inline constexpr auto value_XK_zstroke = (XK_zstroke);
inline constexpr auto value_XLocaleNotSupported = (XLocaleNotSupported);
inline constexpr auto value_XLookupBoth = (XLookupBoth);
inline constexpr auto value_XLookupChars = (XLookupChars);
inline constexpr auto value_XLookupKeySym = (XLookupKeySym);
inline constexpr auto value_XLookupNone = (XLookupNone);
inline constexpr auto value_XNArea = (XNArea);
inline constexpr auto value_XNAreaNeeded = (XNAreaNeeded);
inline constexpr auto value_XNBackground = (XNBackground);
inline constexpr auto value_XNBackgroundPixmap = (XNBackgroundPixmap);
inline constexpr auto value_XNBaseFontName = (XNBaseFontName);
inline constexpr auto value_XNClientWindow = (XNClientWindow);
inline constexpr auto value_XNColormap = (XNColormap);
inline constexpr auto value_XNContextualDrawing = (XNContextualDrawing);
inline constexpr auto value_XNCursor = (XNCursor);
inline constexpr auto value_XNDefaultString = (XNDefaultString);
inline constexpr auto value_XNDestroyCallback = (XNDestroyCallback);
inline constexpr auto value_XNDirectionalDependentDrawing = (XNDirectionalDependentDrawing);
inline constexpr auto value_XNFilterEvents = (XNFilterEvents);
inline constexpr auto value_XNFocusWindow = (XNFocusWindow);
inline constexpr auto value_XNFontInfo = (XNFontInfo);
inline constexpr auto value_XNFontSet = (XNFontSet);
inline constexpr auto value_XNForeground = (XNForeground);
inline constexpr auto value_XNGeometryCallback = (XNGeometryCallback);
inline constexpr auto value_XNHotKey = (XNHotKey);
inline constexpr auto value_XNHotKeyState = (XNHotKeyState);
inline constexpr auto value_XNInputStyle = (XNInputStyle);
inline constexpr auto value_XNLineSpace = (XNLineSpace);
inline constexpr auto value_XNMissingCharSet = (XNMissingCharSet);
inline constexpr auto value_XNOMAutomatic = (XNOMAutomatic);
inline constexpr auto value_XNOrientation = (XNOrientation);
inline constexpr auto value_XNPreeditAttributes = (XNPreeditAttributes);
inline constexpr auto value_XNPreeditCaretCallback = (XNPreeditCaretCallback);
inline constexpr auto value_XNPreeditDoneCallback = (XNPreeditDoneCallback);
inline constexpr auto value_XNPreeditDrawCallback = (XNPreeditDrawCallback);
inline constexpr auto value_XNPreeditStartCallback = (XNPreeditStartCallback);
inline constexpr auto value_XNPreeditState = (XNPreeditState);
inline constexpr auto value_XNPreeditStateNotifyCallback = (XNPreeditStateNotifyCallback);
inline constexpr auto value_XNQueryICValuesList = (XNQueryICValuesList);
inline constexpr auto value_XNQueryIMValuesList = (XNQueryIMValuesList);
inline constexpr auto value_XNQueryInputStyle = (XNQueryInputStyle);
inline constexpr auto value_XNQueryOrientation = (XNQueryOrientation);
inline constexpr auto value_XNR6PreeditCallback = (XNR6PreeditCallback);
inline constexpr auto value_XNRequiredCharSet = (XNRequiredCharSet);
inline constexpr auto value_XNResetState = (XNResetState);
inline constexpr auto value_XNResourceClass = (XNResourceClass);
inline constexpr auto value_XNResourceName = (XNResourceName);
inline constexpr auto value_XNSeparatorofNestedList = (XNSeparatorofNestedList);
inline constexpr auto value_XNSpotLocation = (XNSpotLocation);
inline constexpr auto value_XNStatusAttributes = (XNStatusAttributes);
inline constexpr auto value_XNStatusDoneCallback = (XNStatusDoneCallback);
inline constexpr auto value_XNStatusDrawCallback = (XNStatusDrawCallback);
inline constexpr auto value_XNStatusStartCallback = (XNStatusStartCallback);
inline constexpr auto value_XNStdColormap = (XNStdColormap);
inline constexpr auto value_XNStringConversion = (XNStringConversion);
inline constexpr auto value_XNStringConversionCallback = (XNStringConversionCallback);
inline constexpr auto value_XNVaNestedList = (XNVaNestedList);
inline constexpr auto value_XNVisiblePosition = (XNVisiblePosition);
inline constexpr auto value_XNegative = (XNegative);
inline constexpr auto value_XNoMemory = (XNoMemory);
inline constexpr auto value_XUrgencyHint = (XUrgencyHint);
inline constexpr auto value_XValue = (XValue);
inline constexpr auto value_XYBitmap = (XYBitmap);
inline constexpr auto value_XYPixmap = (XYPixmap);
inline constexpr auto value_X_HAVE_UTF8_STRING = (X_HAVE_UTF8_STRING);
inline constexpr auto value_X_PROTOCOL = (X_PROTOCOL);
inline constexpr auto value_X_PROTOCOL_REVISION = (X_PROTOCOL_REVISION);
inline constexpr auto value_X_kbBell = (X_kbBell);
inline constexpr auto value_X_kbGetCompatMap = (X_kbGetCompatMap);
inline constexpr auto value_X_kbGetControls = (X_kbGetControls);
inline constexpr auto value_X_kbGetDeviceInfo = (X_kbGetDeviceInfo);
inline constexpr auto value_X_kbGetGeometry = (X_kbGetGeometry);
inline constexpr auto value_X_kbGetIndicatorMap = (X_kbGetIndicatorMap);
inline constexpr auto value_X_kbGetIndicatorState = (X_kbGetIndicatorState);
inline constexpr auto value_X_kbGetKbdByName = (X_kbGetKbdByName);
inline constexpr auto value_X_kbGetMap = (X_kbGetMap);
inline constexpr auto value_X_kbGetNamedIndicator = (X_kbGetNamedIndicator);
inline constexpr auto value_X_kbGetNames = (X_kbGetNames);
inline constexpr auto value_X_kbGetState = (X_kbGetState);
inline constexpr auto value_X_kbLatchLockState = (X_kbLatchLockState);
inline constexpr auto value_X_kbListComponents = (X_kbListComponents);
inline constexpr auto value_X_kbPerClientFlags = (X_kbPerClientFlags);
inline constexpr auto value_X_kbSelectEvents = (X_kbSelectEvents);
inline constexpr auto value_X_kbSetCompatMap = (X_kbSetCompatMap);
inline constexpr auto value_X_kbSetControls = (X_kbSetControls);
inline constexpr auto value_X_kbSetDebuggingFlags = (X_kbSetDebuggingFlags);
inline constexpr auto value_X_kbSetDeviceInfo = (X_kbSetDeviceInfo);
inline constexpr auto value_X_kbSetGeometry = (X_kbSetGeometry);
inline constexpr auto value_X_kbSetIndicatorMap = (X_kbSetIndicatorMap);
inline constexpr auto value_X_kbSetMap = (X_kbSetMap);
inline constexpr auto value_X_kbSetNamedIndicator = (X_kbSetNamedIndicator);
inline constexpr auto value_X_kbSetNames = (X_kbSetNames);
inline constexpr auto value_X_kbUseExtension = (X_kbUseExtension);
inline constexpr auto value_XcmsCIELabFormat = (XcmsCIELabFormat);
inline constexpr auto value_XcmsCIELuvFormat = (XcmsCIELuvFormat);
inline constexpr auto value_XcmsCIEXYZFormat = (XcmsCIEXYZFormat);
inline constexpr auto value_XcmsCIEuvYFormat = (XcmsCIEuvYFormat);
inline constexpr auto value_XcmsCIExyYFormat = (XcmsCIExyYFormat);
inline constexpr auto value_XcmsFailure = (XcmsFailure);
inline constexpr auto value_XcmsInitFailure = (XcmsInitFailure);
inline constexpr auto value_XcmsInitNone = (XcmsInitNone);
inline constexpr auto value_XcmsInitSuccess = (XcmsInitSuccess);
inline constexpr auto value_XcmsRGBFormat = (XcmsRGBFormat);
inline constexpr auto value_XcmsRGBiFormat = (XcmsRGBiFormat);
inline constexpr auto value_XcmsSuccess = (XcmsSuccess);
inline constexpr auto value_XcmsSuccessWithCompression = (XcmsSuccessWithCompression);
inline constexpr auto value_XcmsTekHVCFormat = (XcmsTekHVCFormat);
inline constexpr auto value_XcmsUndefinedFormat = (XcmsUndefinedFormat);
inline constexpr auto value_XkbAXN_AXKWarning = (XkbAXN_AXKWarning);
inline constexpr auto value_XkbAXN_AXKWarningMask = (XkbAXN_AXKWarningMask);
inline constexpr auto value_XkbAXN_BKAccept = (XkbAXN_BKAccept);
inline constexpr auto value_XkbAXN_BKAcceptMask = (XkbAXN_BKAcceptMask);
inline constexpr auto value_XkbAXN_BKReject = (XkbAXN_BKReject);
inline constexpr auto value_XkbAXN_BKRejectMask = (XkbAXN_BKRejectMask);
inline constexpr auto value_XkbAXN_SKAccept = (XkbAXN_SKAccept);
inline constexpr auto value_XkbAXN_SKAcceptMask = (XkbAXN_SKAcceptMask);
inline constexpr auto value_XkbAXN_SKPress = (XkbAXN_SKPress);
inline constexpr auto value_XkbAXN_SKPressMask = (XkbAXN_SKPressMask);
inline constexpr auto value_XkbAXN_SKReject = (XkbAXN_SKReject);
inline constexpr auto value_XkbAXN_SKRejectMask = (XkbAXN_SKRejectMask);
inline constexpr auto value_XkbAXN_SKRelease = (XkbAXN_SKRelease);
inline constexpr auto value_XkbAXN_SKReleaseMask = (XkbAXN_SKReleaseMask);
inline constexpr auto value_XkbAX_AllOptionsMask = (XkbAX_AllOptionsMask);
inline constexpr auto value_XkbAX_BKRejectFBMask = (XkbAX_BKRejectFBMask);
inline constexpr auto value_XkbAX_DumbBellFBMask = (XkbAX_DumbBellFBMask);
inline constexpr auto value_XkbAX_FBOptionsMask = (XkbAX_FBOptionsMask);
inline constexpr auto value_XkbAX_FeatureFBMask = (XkbAX_FeatureFBMask);
inline constexpr auto value_XkbAX_IndicatorFBMask = (XkbAX_IndicatorFBMask);
inline constexpr auto value_XkbAX_LatchToLockMask = (XkbAX_LatchToLockMask);
inline constexpr auto value_XkbAX_SKAcceptFBMask = (XkbAX_SKAcceptFBMask);
inline constexpr auto value_XkbAX_SKOptionsMask = (XkbAX_SKOptionsMask);
inline constexpr auto value_XkbAX_SKPressFBMask = (XkbAX_SKPressFBMask);
inline constexpr auto value_XkbAX_SKRejectFBMask = (XkbAX_SKRejectFBMask);
inline constexpr auto value_XkbAX_SKReleaseFBMask = (XkbAX_SKReleaseFBMask);
inline constexpr auto value_XkbAX_SlowWarnFBMask = (XkbAX_SlowWarnFBMask);
inline constexpr auto value_XkbAX_StickyKeysFBMask = (XkbAX_StickyKeysFBMask);
inline constexpr auto value_XkbAX_TwoKeysMask = (XkbAX_TwoKeysMask);
inline constexpr auto value_XkbAccessXFeedbackMask = (XkbAccessXFeedbackMask);
inline constexpr auto value_XkbAccessXKeysMask = (XkbAccessXKeysMask);
inline constexpr auto value_XkbAccessXNotify = (XkbAccessXNotify);
inline constexpr auto value_XkbAccessXNotifyMask = (XkbAccessXNotifyMask);
inline constexpr auto value_XkbAccessXOptionsMask = (XkbAccessXOptionsMask);
inline constexpr auto value_XkbAccessXTimeoutMask = (XkbAccessXTimeoutMask);
inline constexpr auto value_XkbActionMessage = (XkbActionMessage);
inline constexpr auto value_XkbActionMessageLength = (XkbActionMessageLength);
inline constexpr auto value_XkbActionMessageMask = (XkbActionMessageMask);
inline constexpr auto value_XkbAllAccessXEventsMask = (XkbAllAccessXEventsMask);
inline constexpr auto value_XkbAllActionMessagesMask = (XkbAllActionMessagesMask);
inline constexpr auto value_XkbAllBellEventsMask = (XkbAllBellEventsMask);
inline constexpr auto value_XkbAllBooleanCtrlsMask = (XkbAllBooleanCtrlsMask);
inline constexpr auto value_XkbAllClientInfoMask = (XkbAllClientInfoMask);
inline constexpr auto value_XkbAllCompatMapEventsMask = (XkbAllCompatMapEventsMask);
inline constexpr auto value_XkbAllCompatMask = (XkbAllCompatMask);
inline constexpr auto value_XkbAllComponentsMask = (XkbAllComponentsMask);
inline constexpr auto value_XkbAllControlEventsMask = (XkbAllControlEventsMask);
inline constexpr auto value_XkbAllControlsMask = (XkbAllControlsMask);
inline constexpr auto value_XkbAllEventsMask = (XkbAllEventsMask);
inline constexpr auto value_XkbAllExplicitMask = (XkbAllExplicitMask);
inline constexpr auto value_XkbAllExtensionDeviceEventsMask = (XkbAllExtensionDeviceEventsMask);
inline constexpr auto value_XkbAllGroups = (XkbAllGroups);
inline constexpr auto value_XkbAllGroupsMask = (XkbAllGroupsMask);
inline constexpr auto value_XkbAllIndicatorEventsMask = (XkbAllIndicatorEventsMask);
inline constexpr auto value_XkbAllIndicatorsMask = (XkbAllIndicatorsMask);
inline constexpr auto value_XkbAllMapComponentsMask = (XkbAllMapComponentsMask);
inline constexpr auto value_XkbAllMapEventsMask = (XkbAllMapEventsMask);
inline constexpr auto value_XkbAllModifiersMask = (XkbAllModifiersMask);
inline constexpr auto value_XkbAllNameEventsMask = (XkbAllNameEventsMask);
inline constexpr auto value_XkbAllNamesMask = (XkbAllNamesMask);
inline constexpr auto value_XkbAllNewKeyboardEventsMask = (XkbAllNewKeyboardEventsMask);
inline constexpr auto value_XkbAllRadioGroupsMask = (XkbAllRadioGroupsMask);
inline constexpr auto value_XkbAllRequiredTypes = (XkbAllRequiredTypes);
inline constexpr auto value_XkbAllServerInfoMask = (XkbAllServerInfoMask);
inline constexpr auto value_XkbAllStateComponentsMask = (XkbAllStateComponentsMask);
inline constexpr auto value_XkbAllStateEventsMask = (XkbAllStateEventsMask);
inline constexpr auto value_XkbAllVirtualModsMask = (XkbAllVirtualModsMask);
inline constexpr auto value_XkbAllXIClasses = (XkbAllXIClasses);
inline constexpr auto value_XkbAllXIIds = (XkbAllXIIds);
inline constexpr auto value_XkbAlphabeticIndex = (XkbAlphabeticIndex);
inline constexpr auto value_XkbAlphabeticMask = (XkbAlphabeticMask);
inline constexpr auto value_XkbAnyActionDataSize = (XkbAnyActionDataSize);
inline constexpr auto value_XkbAnyGroup = (XkbAnyGroup);
inline constexpr auto value_XkbAnyGroupMask = (XkbAnyGroupMask);
inline constexpr auto value_XkbAudibleBellMask = (XkbAudibleBellMask);
inline constexpr auto value_XkbBellNotify = (XkbBellNotify);
inline constexpr auto value_XkbBellNotifyMask = (XkbBellNotifyMask);
inline constexpr auto value_XkbBounceKeysMask = (XkbBounceKeysMask);
inline constexpr auto value_XkbClampIntoRange = (XkbClampIntoRange);
inline constexpr auto value_XkbClientMapMask = (XkbClientMapMask);
inline constexpr auto value_XkbCompatGrabModsMask = (XkbCompatGrabModsMask);
inline constexpr auto value_XkbCompatLookupModsMask = (XkbCompatLookupModsMask);
inline constexpr auto value_XkbCompatMapMask = (XkbCompatMapMask);
inline constexpr auto value_XkbCompatMapNotify = (XkbCompatMapNotify);
inline constexpr auto value_XkbCompatMapNotifyMask = (XkbCompatMapNotifyMask);
inline constexpr auto value_XkbCompatNameMask = (XkbCompatNameMask);
inline constexpr auto value_XkbCompatStateMask = (XkbCompatStateMask);
inline constexpr auto value_XkbComponentNamesMask = (XkbComponentNamesMask);
inline constexpr auto value_XkbControlsEnabledMask = (XkbControlsEnabledMask);
inline constexpr auto value_XkbControlsMask = (XkbControlsMask);
inline constexpr auto value_XkbControlsNotify = (XkbControlsNotify);
inline constexpr auto value_XkbControlsNotifyMask = (XkbControlsNotifyMask);
inline constexpr auto value_XkbDF_DisableLocks = (XkbDF_DisableLocks);
inline constexpr auto value_XkbDfltXIClass = (XkbDfltXIClass);
inline constexpr auto value_XkbDfltXIId = (XkbDfltXIId);
inline constexpr auto value_XkbErr_BadClass = (XkbErr_BadClass);
inline constexpr auto value_XkbErr_BadDevice = (XkbErr_BadDevice);
inline constexpr auto value_XkbErr_BadId = (XkbErr_BadId);
inline constexpr auto value_XkbEventCode = (XkbEventCode);
inline constexpr auto value_XkbExplicitAutoRepeatMask = (XkbExplicitAutoRepeatMask);
inline constexpr auto value_XkbExplicitBehaviorMask = (XkbExplicitBehaviorMask);
inline constexpr auto value_XkbExplicitComponentsMask = (XkbExplicitComponentsMask);
inline constexpr auto value_XkbExplicitInterpretMask = (XkbExplicitInterpretMask);
inline constexpr auto value_XkbExplicitKeyType1Mask = (XkbExplicitKeyType1Mask);
inline constexpr auto value_XkbExplicitKeyType2Mask = (XkbExplicitKeyType2Mask);
inline constexpr auto value_XkbExplicitKeyType3Mask = (XkbExplicitKeyType3Mask);
inline constexpr auto value_XkbExplicitKeyType4Mask = (XkbExplicitKeyType4Mask);
inline constexpr auto value_XkbExplicitKeyTypesMask = (XkbExplicitKeyTypesMask);
inline constexpr auto value_XkbExplicitVModMapMask = (XkbExplicitVModMapMask);
inline constexpr auto value_XkbExtensionDeviceNotify = (XkbExtensionDeviceNotify);
inline constexpr auto value_XkbExtensionDeviceNotifyMask = (XkbExtensionDeviceNotifyMask);
inline constexpr auto value_XkbGBN_AllComponentsMask = (XkbGBN_AllComponentsMask);
inline constexpr auto value_XkbGBN_ClientSymbolsMask = (XkbGBN_ClientSymbolsMask);
inline constexpr auto value_XkbGBN_CompatMapMask = (XkbGBN_CompatMapMask);
inline constexpr auto value_XkbGBN_GeometryMask = (XkbGBN_GeometryMask);
inline constexpr auto value_XkbGBN_IndicatorMapMask = (XkbGBN_IndicatorMapMask);
inline constexpr auto value_XkbGBN_KeyNamesMask = (XkbGBN_KeyNamesMask);
inline constexpr auto value_XkbGBN_OtherNamesMask = (XkbGBN_OtherNamesMask);
inline constexpr auto value_XkbGBN_ServerSymbolsMask = (XkbGBN_ServerSymbolsMask);
inline constexpr auto value_XkbGBN_SymbolsMask = (XkbGBN_SymbolsMask);
inline constexpr auto value_XkbGBN_TypesMask = (XkbGBN_TypesMask);
inline constexpr auto value_XkbGeomAllMask = (XkbGeomAllMask);
inline constexpr auto value_XkbGeomColorsMask = (XkbGeomColorsMask);
inline constexpr auto value_XkbGeomDoodadsMask = (XkbGeomDoodadsMask);
inline constexpr auto value_XkbGeomKeyAliasesMask = (XkbGeomKeyAliasesMask);
inline constexpr auto value_XkbGeomMaxColors = (XkbGeomMaxColors);
inline constexpr auto value_XkbGeomMaxLabelColors = (XkbGeomMaxLabelColors);
inline constexpr auto value_XkbGeomMaxPriority = (XkbGeomMaxPriority);
inline constexpr auto value_XkbGeomPropertiesMask = (XkbGeomPropertiesMask);
inline constexpr auto value_XkbGeomPtsPerMM = (XkbGeomPtsPerMM);
inline constexpr auto value_XkbGeomSectionsMask = (XkbGeomSectionsMask);
inline constexpr auto value_XkbGeomShapesMask = (XkbGeomShapesMask);
inline constexpr auto value_XkbGeometryMask = (XkbGeometryMask);
inline constexpr auto value_XkbGeometryNameMask = (XkbGeometryNameMask);
inline constexpr auto value_XkbGrabModsMask = (XkbGrabModsMask);
inline constexpr auto value_XkbGroup1Index = (XkbGroup1Index);
inline constexpr auto value_XkbGroup1Mask = (XkbGroup1Mask);
inline constexpr auto value_XkbGroup2Index = (XkbGroup2Index);
inline constexpr auto value_XkbGroup2Mask = (XkbGroup2Mask);
inline constexpr auto value_XkbGroup3Index = (XkbGroup3Index);
inline constexpr auto value_XkbGroup3Mask = (XkbGroup3Mask);
inline constexpr auto value_XkbGroup4Index = (XkbGroup4Index);
inline constexpr auto value_XkbGroup4Mask = (XkbGroup4Mask);
inline constexpr auto value_XkbGroupBaseMask = (XkbGroupBaseMask);
inline constexpr auto value_XkbGroupCompatMask = (XkbGroupCompatMask);
inline constexpr auto value_XkbGroupLatchMask = (XkbGroupLatchMask);
inline constexpr auto value_XkbGroupLockMask = (XkbGroupLockMask);
inline constexpr auto value_XkbGroupNamesMask = (XkbGroupNamesMask);
inline constexpr auto value_XkbGroupStateMask = (XkbGroupStateMask);
inline constexpr auto value_XkbGroupsWrapMask = (XkbGroupsWrapMask);
inline constexpr auto value_XkbIM_LEDDrivesKB = (XkbIM_LEDDrivesKB);
inline constexpr auto value_XkbIM_NoAutomatic = (XkbIM_NoAutomatic);
inline constexpr auto value_XkbIM_NoExplicit = (XkbIM_NoExplicit);
inline constexpr auto value_XkbIM_UseAnyGroup = (XkbIM_UseAnyGroup);
inline constexpr auto value_XkbIM_UseAnyMods = (XkbIM_UseAnyMods);
inline constexpr auto value_XkbIM_UseBase = (XkbIM_UseBase);
inline constexpr auto value_XkbIM_UseCompat = (XkbIM_UseCompat);
inline constexpr auto value_XkbIM_UseEffective = (XkbIM_UseEffective);
inline constexpr auto value_XkbIM_UseLatched = (XkbIM_UseLatched);
inline constexpr auto value_XkbIM_UseLocked = (XkbIM_UseLocked);
inline constexpr auto value_XkbIM_UseNone = (XkbIM_UseNone);
inline constexpr auto value_XkbIgnoreGroupLockMask = (XkbIgnoreGroupLockMask);
inline constexpr auto value_XkbIgnoreLockModsMask = (XkbIgnoreLockModsMask);
inline constexpr auto value_XkbIndicatorDoodad = (XkbIndicatorDoodad);
inline constexpr auto value_XkbIndicatorMapMask = (XkbIndicatorMapMask);
inline constexpr auto value_XkbIndicatorMapNotify = (XkbIndicatorMapNotify);
inline constexpr auto value_XkbIndicatorMapNotifyMask = (XkbIndicatorMapNotifyMask);
inline constexpr auto value_XkbIndicatorNamesMask = (XkbIndicatorNamesMask);
inline constexpr auto value_XkbIndicatorStateNotify = (XkbIndicatorStateNotify);
inline constexpr auto value_XkbIndicatorStateNotifyMask = (XkbIndicatorStateNotifyMask);
inline constexpr auto value_XkbInternalModsMask = (XkbInternalModsMask);
inline constexpr auto value_XkbKB_Default = (XkbKB_Default);
inline constexpr auto value_XkbKB_Lock = (XkbKB_Lock);
inline constexpr auto value_XkbKB_OpMask = (XkbKB_OpMask);
inline constexpr auto value_XkbKB_Overlay1 = (XkbKB_Overlay1);
inline constexpr auto value_XkbKB_Overlay2 = (XkbKB_Overlay2);
inline constexpr auto value_XkbKB_Permanent = (XkbKB_Permanent);
inline constexpr auto value_XkbKB_RGAllowNone = (XkbKB_RGAllowNone);
inline constexpr auto value_XkbKB_RadioGroup = (XkbKB_RadioGroup);
inline constexpr auto value_XkbKTLevelNamesMask = (XkbKTLevelNamesMask);
inline constexpr auto value_XkbKeyActionsMask = (XkbKeyActionsMask);
inline constexpr auto value_XkbKeyAliasesMask = (XkbKeyAliasesMask);
inline constexpr auto value_XkbKeyBehaviorsMask = (XkbKeyBehaviorsMask);
inline constexpr auto value_XkbKeyNameLength = (XkbKeyNameLength);
inline constexpr auto value_XkbKeyNamesMask = (XkbKeyNamesMask);
inline constexpr auto value_XkbKeySymsMask = (XkbKeySymsMask);
inline constexpr auto value_XkbKeyTypeNamesMask = (XkbKeyTypeNamesMask);
inline constexpr auto value_XkbKeyTypesMask = (XkbKeyTypesMask);
inline constexpr auto value_XkbKeyboard = (XkbKeyboard);
inline constexpr auto value_XkbKeycodesNameMask = (XkbKeycodesNameMask);
inline constexpr auto value_XkbKeypadIndex = (XkbKeypadIndex);
inline constexpr auto value_XkbKeypadMask = (XkbKeypadMask);
inline constexpr auto value_XkbLC_AllComposeControls = (XkbLC_AllComposeControls);
inline constexpr auto value_XkbLC_AllControls = (XkbLC_AllControls);
inline constexpr auto value_XkbLC_AlphanumericKeys = (XkbLC_AlphanumericKeys);
inline constexpr auto value_XkbLC_AlternateGroup = (XkbLC_AlternateGroup);
inline constexpr auto value_XkbLC_AlwaysConsumeShiftAndLock = (XkbLC_AlwaysConsumeShiftAndLock);
inline constexpr auto value_XkbLC_BeepOnComposeFail = (XkbLC_BeepOnComposeFail);
inline constexpr auto value_XkbLC_ComposeLED = (XkbLC_ComposeLED);
inline constexpr auto value_XkbLC_ConsumeKeysOnComposeFail = (XkbLC_ConsumeKeysOnComposeFail);
inline constexpr auto value_XkbLC_ConsumeLookupMods = (XkbLC_ConsumeLookupMods);
inline constexpr auto value_XkbLC_ControlFallback = (XkbLC_ControlFallback);
inline constexpr auto value_XkbLC_Default = (XkbLC_Default);
inline constexpr auto value_XkbLC_ForceLatin1Lookup = (XkbLC_ForceLatin1Lookup);
inline constexpr auto value_XkbLC_FunctionKeys = (XkbLC_FunctionKeys);
inline constexpr auto value_XkbLC_Hidden = (XkbLC_Hidden);
inline constexpr auto value_XkbLC_IgnoreNewKeyboards = (XkbLC_IgnoreNewKeyboards);
inline constexpr auto value_XkbLC_KeypadKeys = (XkbLC_KeypadKeys);
inline constexpr auto value_XkbLC_ModifierKeys = (XkbLC_ModifierKeys);
inline constexpr auto value_XkbLC_Partial = (XkbLC_Partial);
inline constexpr auto value_XkbLastRequiredType = (XkbLastRequiredType);
inline constexpr auto value_XkbLogoDoodad = (XkbLogoDoodad);
inline constexpr auto value_XkbLookupModsMask = (XkbLookupModsMask);
inline constexpr auto value_XkbMajorVersion = (XkbMajorVersion);
inline constexpr auto value_XkbMapNotify = (XkbMapNotify);
inline constexpr auto value_XkbMapNotifyMask = (XkbMapNotifyMask);
inline constexpr auto value_XkbMaxKbdGroup = (XkbMaxKbdGroup);
inline constexpr auto value_XkbMaxKeyCount = (XkbMaxKeyCount);
inline constexpr auto value_XkbMaxKeyTypes = (XkbMaxKeyTypes);
inline constexpr auto value_XkbMaxLegalKeyCode = (XkbMaxLegalKeyCode);
inline constexpr auto value_XkbMaxMouseKeysBtn = (XkbMaxMouseKeysBtn);
inline constexpr auto value_XkbMaxRadioGroups = (XkbMaxRadioGroups);
inline constexpr auto value_XkbMaxRedirectCount = (XkbMaxRedirectCount);
inline constexpr auto value_XkbMaxShiftLevel = (XkbMaxShiftLevel);
inline constexpr auto value_XkbMaxSymsPerKey = (XkbMaxSymsPerKey);
inline constexpr auto value_XkbMinLegalKeyCode = (XkbMinLegalKeyCode);
inline constexpr auto value_XkbMinorVersion = (XkbMinorVersion);
inline constexpr auto value_XkbModifierBaseMask = (XkbModifierBaseMask);
inline constexpr auto value_XkbModifierLatchMask = (XkbModifierLatchMask);
inline constexpr auto value_XkbModifierLockMask = (XkbModifierLockMask);
inline constexpr auto value_XkbModifierMapMask = (XkbModifierMapMask);
inline constexpr auto value_XkbModifierStateMask = (XkbModifierStateMask);
inline constexpr auto value_XkbMouseKeysAccelMask = (XkbMouseKeysAccelMask);
inline constexpr auto value_XkbMouseKeysMask = (XkbMouseKeysMask);
inline constexpr auto value_XkbNKN_DeviceIDMask = (XkbNKN_DeviceIDMask);
inline constexpr auto value_XkbNKN_GeometryMask = (XkbNKN_GeometryMask);
inline constexpr auto value_XkbNKN_KeycodesMask = (XkbNKN_KeycodesMask);
inline constexpr auto value_XkbName = (XkbName);
inline constexpr auto value_XkbNamesMask = (XkbNamesMask);
inline constexpr auto value_XkbNamesNotify = (XkbNamesNotify);
inline constexpr auto value_XkbNamesNotifyMask = (XkbNamesNotifyMask);
inline constexpr auto value_XkbNewKeyboardNotify = (XkbNewKeyboardNotify);
inline constexpr auto value_XkbNewKeyboardNotifyMask = (XkbNewKeyboardNotifyMask);
inline constexpr auto value_XkbNoIndicator = (XkbNoIndicator);
inline constexpr auto value_XkbNoModifier = (XkbNoModifier);
inline constexpr auto value_XkbNoModifierMask = (XkbNoModifierMask);
inline constexpr auto value_XkbNoShape = (XkbNoShape);
inline constexpr auto value_XkbNoShiftLevel = (XkbNoShiftLevel);
inline constexpr auto value_XkbNumIndicators = (XkbNumIndicators);
inline constexpr auto value_XkbNumKbdGroups = (XkbNumKbdGroups);
inline constexpr auto value_XkbNumModifiers = (XkbNumModifiers);
inline constexpr auto value_XkbNumRequiredTypes = (XkbNumRequiredTypes);
inline constexpr auto value_XkbNumVirtualMods = (XkbNumVirtualMods);
inline constexpr auto value_XkbNumberErrors = (XkbNumberErrors);
inline constexpr auto value_XkbNumberEvents = (XkbNumberEvents);
inline constexpr auto value_XkbOD_BadLibraryVersion = (XkbOD_BadLibraryVersion);
inline constexpr auto value_XkbOD_BadServerVersion = (XkbOD_BadServerVersion);
inline constexpr auto value_XkbOD_ConnectionRefused = (XkbOD_ConnectionRefused);
inline constexpr auto value_XkbOD_NonXkbServer = (XkbOD_NonXkbServer);
inline constexpr auto value_XkbOD_Success = (XkbOD_Success);
inline constexpr auto value_XkbOneLevelIndex = (XkbOneLevelIndex);
inline constexpr auto value_XkbOneLevelMask = (XkbOneLevelMask);
inline constexpr auto value_XkbOutlineDoodad = (XkbOutlineDoodad);
inline constexpr auto value_XkbOverlay1Mask = (XkbOverlay1Mask);
inline constexpr auto value_XkbOverlay2Mask = (XkbOverlay2Mask);
inline constexpr auto value_XkbPCF_AllFlagsMask = (XkbPCF_AllFlagsMask);
inline constexpr auto value_XkbPCF_AutoResetControlsMask = (XkbPCF_AutoResetControlsMask);
inline constexpr auto value_XkbPCF_DetectableAutoRepeatMask = (XkbPCF_DetectableAutoRepeatMask);
inline constexpr auto value_XkbPCF_GrabsUseXKBStateMask = (XkbPCF_GrabsUseXKBStateMask);
inline constexpr auto value_XkbPCF_LookupStateWhenGrabbed = (XkbPCF_LookupStateWhenGrabbed);
inline constexpr auto value_XkbPCF_SendEventUsesXKBState = (XkbPCF_SendEventUsesXKBState);
inline constexpr auto value_XkbPerKeyBitArraySize = (XkbPerKeyBitArraySize);
inline constexpr auto value_XkbPerKeyRepeatMask = (XkbPerKeyRepeatMask);
inline constexpr auto value_XkbPhysSymbolsNameMask = (XkbPhysSymbolsNameMask);
inline constexpr auto value_XkbPointerButtonMask = (XkbPointerButtonMask);
inline constexpr auto value_XkbRGMaxMembers = (XkbRGMaxMembers);
inline constexpr auto value_XkbRGNamesMask = (XkbRGNamesMask);
inline constexpr auto value_XkbRedirectIntoRange = (XkbRedirectIntoRange);
inline constexpr auto value_XkbRepeatKeysMask = (XkbRepeatKeysMask);
inline constexpr auto value_XkbSA_ActionMessage = (XkbSA_ActionMessage);
inline constexpr auto value_XkbSA_AffectDfltBtn = (XkbSA_AffectDfltBtn);
inline constexpr auto value_XkbSA_BreakLatch = (XkbSA_BreakLatch);
inline constexpr auto value_XkbSA_ClearLocks = (XkbSA_ClearLocks);
inline constexpr auto value_XkbSA_DeviceBtn = (XkbSA_DeviceBtn);
inline constexpr auto value_XkbSA_DeviceValuator = (XkbSA_DeviceValuator);
inline constexpr auto value_XkbSA_DfltBtnAbsolute = (XkbSA_DfltBtnAbsolute);
inline constexpr auto value_XkbSA_GroupAbsolute = (XkbSA_GroupAbsolute);
inline constexpr auto value_XkbSA_ISOAffectMask = (XkbSA_ISOAffectMask);
inline constexpr auto value_XkbSA_ISODfltIsGroup = (XkbSA_ISODfltIsGroup);
inline constexpr auto value_XkbSA_ISOLock = (XkbSA_ISOLock);
inline constexpr auto value_XkbSA_ISONoAffectCtrls = (XkbSA_ISONoAffectCtrls);
inline constexpr auto value_XkbSA_ISONoAffectGroup = (XkbSA_ISONoAffectGroup);
inline constexpr auto value_XkbSA_ISONoAffectMods = (XkbSA_ISONoAffectMods);
inline constexpr auto value_XkbSA_ISONoAffectPtr = (XkbSA_ISONoAffectPtr);
inline constexpr auto value_XkbSA_IgnoreVal = (XkbSA_IgnoreVal);
inline constexpr auto value_XkbSA_LastAction = (XkbSA_LastAction);
inline constexpr auto value_XkbSA_LatchGroup = (XkbSA_LatchGroup);
inline constexpr auto value_XkbSA_LatchMods = (XkbSA_LatchMods);
inline constexpr auto value_XkbSA_LatchToLock = (XkbSA_LatchToLock);
inline constexpr auto value_XkbSA_LockControls = (XkbSA_LockControls);
inline constexpr auto value_XkbSA_LockDeviceBtn = (XkbSA_LockDeviceBtn);
inline constexpr auto value_XkbSA_LockGroup = (XkbSA_LockGroup);
inline constexpr auto value_XkbSA_LockMods = (XkbSA_LockMods);
inline constexpr auto value_XkbSA_LockNoLock = (XkbSA_LockNoLock);
inline constexpr auto value_XkbSA_LockNoUnlock = (XkbSA_LockNoUnlock);
inline constexpr auto value_XkbSA_LockPtrBtn = (XkbSA_LockPtrBtn);
inline constexpr auto value_XkbSA_MessageGenKeyEvent = (XkbSA_MessageGenKeyEvent);
inline constexpr auto value_XkbSA_MessageOnPress = (XkbSA_MessageOnPress);
inline constexpr auto value_XkbSA_MessageOnRelease = (XkbSA_MessageOnRelease);
inline constexpr auto value_XkbSA_MoveAbsoluteX = (XkbSA_MoveAbsoluteX);
inline constexpr auto value_XkbSA_MoveAbsoluteY = (XkbSA_MoveAbsoluteY);
inline constexpr auto value_XkbSA_MovePtr = (XkbSA_MovePtr);
inline constexpr auto value_XkbSA_NoAcceleration = (XkbSA_NoAcceleration);
inline constexpr auto value_XkbSA_NoAction = (XkbSA_NoAction);
inline constexpr auto value_XkbSA_NumActions = (XkbSA_NumActions);
inline constexpr auto value_XkbSA_PtrBtn = (XkbSA_PtrBtn);
inline constexpr auto value_XkbSA_RedirectKey = (XkbSA_RedirectKey);
inline constexpr auto value_XkbSA_SetControls = (XkbSA_SetControls);
inline constexpr auto value_XkbSA_SetGroup = (XkbSA_SetGroup);
inline constexpr auto value_XkbSA_SetMods = (XkbSA_SetMods);
inline constexpr auto value_XkbSA_SetPtrDflt = (XkbSA_SetPtrDflt);
inline constexpr auto value_XkbSA_SetValAbsolute = (XkbSA_SetValAbsolute);
inline constexpr auto value_XkbSA_SetValCenter = (XkbSA_SetValCenter);
inline constexpr auto value_XkbSA_SetValMax = (XkbSA_SetValMax);
inline constexpr auto value_XkbSA_SetValMin = (XkbSA_SetValMin);
inline constexpr auto value_XkbSA_SetValRelative = (XkbSA_SetValRelative);
inline constexpr auto value_XkbSA_SwitchAbsolute = (XkbSA_SwitchAbsolute);
inline constexpr auto value_XkbSA_SwitchApplication = (XkbSA_SwitchApplication);
inline constexpr auto value_XkbSA_SwitchScreen = (XkbSA_SwitchScreen);
inline constexpr auto value_XkbSA_Terminate = (XkbSA_Terminate);
inline constexpr auto value_XkbSA_UseDfltButton = (XkbSA_UseDfltButton);
inline constexpr auto value_XkbSA_UseModMapMods = (XkbSA_UseModMapMods);
inline constexpr auto value_XkbSA_ValOpMask = (XkbSA_ValOpMask);
inline constexpr auto value_XkbSA_ValScaleMask = (XkbSA_ValScaleMask);
inline constexpr auto value_XkbSA_XFree86Private = (XkbSA_XFree86Private);
inline constexpr auto value_XkbSI_AllOf = (XkbSI_AllOf);
inline constexpr auto value_XkbSI_AnyOf = (XkbSI_AnyOf);
inline constexpr auto value_XkbSI_AnyOfOrNone = (XkbSI_AnyOfOrNone);
inline constexpr auto value_XkbSI_AutoRepeat = (XkbSI_AutoRepeat);
inline constexpr auto value_XkbSI_Exactly = (XkbSI_Exactly);
inline constexpr auto value_XkbSI_LevelOneOnly = (XkbSI_LevelOneOnly);
inline constexpr auto value_XkbSI_LockingKey = (XkbSI_LockingKey);
inline constexpr auto value_XkbSI_NoneOf = (XkbSI_NoneOf);
inline constexpr auto value_XkbSI_OpMask = (XkbSI_OpMask);
inline constexpr auto value_XkbServerMapMask = (XkbServerMapMask);
inline constexpr auto value_XkbSlowKeysMask = (XkbSlowKeysMask);
inline constexpr auto value_XkbSolidDoodad = (XkbSolidDoodad);
inline constexpr auto value_XkbStateNotify = (XkbStateNotify);
inline constexpr auto value_XkbStateNotifyMask = (XkbStateNotifyMask);
inline constexpr auto value_XkbStickyKeysMask = (XkbStickyKeysMask);
inline constexpr auto value_XkbSymInterpMask = (XkbSymInterpMask);
inline constexpr auto value_XkbSymbolsNameMask = (XkbSymbolsNameMask);
inline constexpr auto value_XkbTextDoodad = (XkbTextDoodad);
inline constexpr auto value_XkbTwoLevelIndex = (XkbTwoLevelIndex);
inline constexpr auto value_XkbTwoLevelMask = (XkbTwoLevelMask);
inline constexpr auto value_XkbTypesNameMask = (XkbTypesNameMask);
inline constexpr auto value_XkbUnknownDoodad = (XkbUnknownDoodad);
inline constexpr auto value_XkbUseCoreKbd = (XkbUseCoreKbd);
inline constexpr auto value_XkbUseCorePtr = (XkbUseCorePtr);
inline constexpr auto value_XkbVirtualModMapMask = (XkbVirtualModMapMask);
inline constexpr auto value_XkbVirtualModNamesMask = (XkbVirtualModNamesMask);
inline constexpr auto value_XkbVirtualModsMask = (XkbVirtualModsMask);
inline constexpr auto value_XkbWrapIntoRange = (XkbWrapIntoRange);
inline constexpr auto value_XkbXINone = (XkbXINone);
inline constexpr auto value_XkbXI_AllDeviceFeaturesMask = (XkbXI_AllDeviceFeaturesMask);
inline constexpr auto value_XkbXI_AllFeaturesMask = (XkbXI_AllFeaturesMask);
inline constexpr auto value_XkbXI_ButtonActionsMask = (XkbXI_ButtonActionsMask);
inline constexpr auto value_XkbXI_IndicatorMapsMask = (XkbXI_IndicatorMapsMask);
inline constexpr auto value_XkbXI_IndicatorNamesMask = (XkbXI_IndicatorNamesMask);
inline constexpr auto value_XkbXI_IndicatorStateMask = (XkbXI_IndicatorStateMask);
inline constexpr auto value_XkbXI_IndicatorsMask = (XkbXI_IndicatorsMask);
inline constexpr auto value_XkbXI_KeyboardsMask = (XkbXI_KeyboardsMask);
inline constexpr auto value_XkbXI_UnsupportedFeatureMask = (XkbXI_UnsupportedFeatureMask);
inline constexpr auto value_XlibSpecificationRelease = (XlibSpecificationRelease);
inline constexpr auto value_XrmEnumAllLevels = (XrmEnumAllLevels);
inline constexpr auto value_XrmEnumOneLevel = (XrmEnumOneLevel);
inline constexpr auto value_YNegative = (YNegative);
inline constexpr auto value_YSorted = (YSorted);
inline constexpr auto value_YValue = (YValue);
inline constexpr auto value_YXBanded = (YXBanded);
inline constexpr auto value_YXSorted = (YXSorted);
inline constexpr auto value_ZPixmap = (ZPixmap);
inline constexpr auto value_ZoomState = (ZoomState);
auto m_BitmapBitOrder(Display* dpy) -> decltype(auto) { return BitmapBitOrder(dpy); }
auto m_BitmapPad(Display* dpy) -> decltype(auto) { return BitmapPad(dpy); }
auto m_BitmapUnit(Display* dpy) -> decltype(auto) { return BitmapUnit(dpy); }
auto m_ConnectionNumber(Display* dpy) -> decltype(auto) { return ConnectionNumber(dpy); }
auto m_DefaultRootWindow(Display* dpy) -> decltype(auto) { return DefaultRootWindow(dpy); }
auto m_DefaultScreen(Display* dpy) -> decltype(auto) { return DefaultScreen(dpy); }
auto m_DefaultScreenOfDisplay(Display* dpy) -> decltype(auto) { return DefaultScreenOfDisplay(dpy); }
auto m_DisplayString(Display* dpy) -> decltype(auto) { return DisplayString(dpy); }
auto m_ImageByteOrder(Display* dpy) -> decltype(auto) { return ImageByteOrder(dpy); }
auto m_LastKnownRequestProcessed(Display* dpy) -> decltype(auto) { return LastKnownRequestProcessed(dpy); }
auto m_NextRequest(Display* dpy) -> decltype(auto) { return NextRequest(dpy); }
auto m_ProtocolRevision(Display* dpy) -> decltype(auto) { return ProtocolRevision(dpy); }
auto m_ProtocolVersion(Display* dpy) -> decltype(auto) { return ProtocolVersion(dpy); }
auto m_QLength(Display* dpy) -> decltype(auto) { return QLength(dpy); }
auto m_ScreenCount(Display* dpy) -> decltype(auto) { return ScreenCount(dpy); }
auto m_ServerVendor(Display* dpy) -> decltype(auto) { return ServerVendor(dpy); }
auto m_VendorRelease(Display* dpy) -> decltype(auto) { return VendorRelease(dpy); }
auto m_XAllocID(Display* dpy) -> decltype(auto) { return XAllocID(dpy); }
auto m_BlackPixel(Display* dpy, int scr) -> decltype(auto) { return BlackPixel(dpy, scr); }
auto m_DefaultColormap(Display* dpy, int scr) -> decltype(auto) { return DefaultColormap(dpy, scr); }
auto m_DefaultDepth(Display* dpy, int scr) -> decltype(auto) { return DefaultDepth(dpy, scr); }
auto m_DefaultGC(Display* dpy, int scr) -> decltype(auto) { return DefaultGC(dpy, scr); }
auto m_DefaultVisual(Display* dpy, int scr) -> decltype(auto) { return DefaultVisual(dpy, scr); }
auto m_DisplayCells(Display* dpy, int scr) -> decltype(auto) { return DisplayCells(dpy, scr); }
auto m_DisplayHeight(Display* dpy, int scr) -> decltype(auto) { return DisplayHeight(dpy, scr); }
auto m_DisplayHeightMM(Display* dpy, int scr) -> decltype(auto) { return DisplayHeightMM(dpy, scr); }
auto m_DisplayPlanes(Display* dpy, int scr) -> decltype(auto) { return DisplayPlanes(dpy, scr); }
auto m_DisplayWidth(Display* dpy, int scr) -> decltype(auto) { return DisplayWidth(dpy, scr); }
auto m_DisplayWidthMM(Display* dpy, int scr) -> decltype(auto) { return DisplayWidthMM(dpy, scr); }
auto m_RootWindow(Display* dpy, int scr) -> decltype(auto) { return RootWindow(dpy, scr); }
auto m_ScreenOfDisplay(Display* dpy, int scr) -> decltype(auto) { return ScreenOfDisplay(dpy, scr); }
auto m_WhitePixel(Display* dpy, int scr) -> decltype(auto) { return WhitePixel(dpy, scr); }
auto m_BlackPixelOfScreen(Screen* s) -> decltype(auto) { return BlackPixelOfScreen(s); }
auto m_CellsOfScreen(Screen* s) -> decltype(auto) { return CellsOfScreen(s); }
auto m_DefaultColormapOfScreen(Screen* s) -> decltype(auto) { return DefaultColormapOfScreen(s); }
auto m_DefaultDepthOfScreen(Screen* s) -> decltype(auto) { return DefaultDepthOfScreen(s); }
auto m_DefaultGCOfScreen(Screen* s) -> decltype(auto) { return DefaultGCOfScreen(s); }
auto m_DefaultVisualOfScreen(Screen* s) -> decltype(auto) { return DefaultVisualOfScreen(s); }
auto m_DisplayOfScreen(Screen* s) -> decltype(auto) { return DisplayOfScreen(s); }
auto m_DoesBackingStore(Screen* s) -> decltype(auto) { return DoesBackingStore(s); }
auto m_DoesSaveUnders(Screen* s) -> decltype(auto) { return DoesSaveUnders(s); }
auto m_EventMaskOfScreen(Screen* s) -> decltype(auto) { return EventMaskOfScreen(s); }
auto m_HeightMMOfScreen(Screen* s) -> decltype(auto) { return HeightMMOfScreen(s); }
auto m_HeightOfScreen(Screen* s) -> decltype(auto) { return HeightOfScreen(s); }
auto m_MaxCmapsOfScreen(Screen* s) -> decltype(auto) { return MaxCmapsOfScreen(s); }
auto m_MinCmapsOfScreen(Screen* s) -> decltype(auto) { return MinCmapsOfScreen(s); }
auto m_PlanesOfScreen(Screen* s) -> decltype(auto) { return PlanesOfScreen(s); }
auto m_RootWindowOfScreen(Screen* s) -> decltype(auto) { return RootWindowOfScreen(s); }
auto m_WhitePixelOfScreen(Screen* s) -> decltype(auto) { return WhitePixelOfScreen(s); }
auto m_WidthMMOfScreen(Screen* s) -> decltype(auto) { return WidthMMOfScreen(s); }
auto m_WidthOfScreen(Screen* s) -> decltype(auto) { return WidthOfScreen(s); }
auto m_ClientWhitePointOfCCC(XcmsCCC ccc) -> decltype(auto) { return ClientWhitePointOfCCC(ccc); }
auto m_DisplayOfCCC(XcmsCCC ccc) -> decltype(auto) { return DisplayOfCCC(ccc); }
auto m_FunctionSetOfCCC(XcmsCCC ccc) -> decltype(auto) { return FunctionSetOfCCC(ccc); }
auto m_ScreenNumberOfCCC(XcmsCCC ccc) -> decltype(auto) { return ScreenNumberOfCCC(ccc); }
auto m_ScreenWhitePointOfCCC(XcmsCCC ccc) -> decltype(auto) { return ScreenWhitePointOfCCC(ccc); }
auto m_VisualOfCCC(XcmsCCC ccc) -> decltype(auto) { return VisualOfCCC(ccc); }
auto m_IsCursorKey(KeySym keysym) -> decltype(auto) { return IsCursorKey(keysym); }
auto m_IsFunctionKey(KeySym keysym) -> decltype(auto) { return IsFunctionKey(keysym); }
auto m_IsKeypadKey(KeySym keysym) -> decltype(auto) { return IsKeypadKey(keysym); }
auto m_IsMiscFunctionKey(KeySym keysym) -> decltype(auto) { return IsMiscFunctionKey(keysym); }
auto m_IsModifierKey(KeySym keysym) -> decltype(auto) { return IsModifierKey(keysym); }
auto m_IsPFKey(KeySym keysym) -> decltype(auto) { return IsPFKey(keysym); }
auto m_IsPrivateKeypadKey(KeySym keysym) -> decltype(auto) { return IsPrivateKeypadKey(keysym); }
auto m_XAddPixel(XImage* ximage, long value) -> decltype(auto) { return XAddPixel(ximage, value); }
auto m_XDestroyImage(XImage* ximage) -> decltype(auto) { return XDestroyImage(ximage); }
auto m_XGetPixel(XImage* ximage, int x, int y) -> decltype(auto) { return XGetPixel(ximage, x, y); }
auto m_XPutPixel(XImage* ximage, int x, int y, unsigned long pixel) -> decltype(auto) { return XPutPixel(ximage, x, y, pixel); }
auto m_XSubImage(XImage* ximage, int x, int y, unsigned int width, unsigned int height) -> decltype(auto) { return XSubImage(ximage, x, y, width, height); }
auto m_XStringToContext(const char* string) -> decltype(auto) { return XStringToContext(string); }
auto m_XrmStringToName(const char* string) -> decltype(auto) { return XrmStringToName(string); }
auto m_XrmStringToRepresentation(const char* string) -> decltype(auto) { return XrmStringToRepresentation(string); }
auto m_XUniqueContext() -> decltype(auto) { return XUniqueContext(); }
auto m_XrmStringToClass(const char* c_class) -> decltype(auto) { return XrmStringToClass(c_class); }
auto m_XrmClassToString(XrmQuark c_class) -> decltype(auto) { return XrmClassToString(c_class); }
auto m_XrmNameToString(XrmQuark name) -> decltype(auto) { return XrmNameToString(name); }
auto m_XrmRepresentationToString(XrmQuark type) -> decltype(auto) { return XrmRepresentationToString(type); }
auto m_XrmStringToClassList(const char* str, XrmClassList c_class) -> decltype(auto) { return XrmStringToClassList(str, c_class); }
auto m_XrmStringToNameList(const char* str, XrmNameList name) -> decltype(auto) { return XrmStringToNameList(str, name); }
auto m_XrmStringsEqual(const char* a1, const char* a2) -> decltype(auto) { return XrmStringsEqual(a1, a2); }
template <class H, class L>
inline auto m_Xkb2CharsToInt(H h, L l) -> decltype(auto) { return Xkb2CharsToInt(h, l); }
auto m_XkbAX_AnyFeedback(XkbControlsPtr c) -> decltype(auto) { return XkbAX_AnyFeedback(c); }
auto m_XkbAX_NeedFeedback(XkbControlsPtr c, unsigned int w) -> decltype(auto) { return XkbAX_NeedFeedback(c, w); }
auto m_XkbAX_NeedOption(XkbControlsPtr c, unsigned int w) -> decltype(auto) { return XkbAX_NeedOption(c, w); }
template <class A>
inline auto m_XkbActionCtrls(A* a) -> decltype(auto) { return XkbActionCtrls(a); }
template <class A>
inline auto m_XkbIsGroupAction(A* a) -> decltype(auto) { return XkbIsGroupAction(a); }
template <class A>
inline auto m_XkbIsPtrAction(A* a) -> decltype(auto) { return XkbIsPtrAction(a); }
template <class A>
inline auto m_XkbModActionVMods(A* a) -> decltype(auto) { return XkbModActionVMods(a); }
template <class A>
inline auto m_XkbPtrActionX(A* a) -> decltype(auto) { return XkbPtrActionX(a); }
template <class A>
inline auto m_XkbPtrActionY(A* a) -> decltype(auto) { return XkbPtrActionY(a); }
template <class A>
inline auto m_XkbSAGroup(A* a) -> decltype(auto) { return XkbSAGroup(a); }
template <class A>
inline auto m_XkbSAPtrDfltValue(A* a) -> decltype(auto) { return XkbSAPtrDfltValue(a); }
template <class A>
inline auto m_XkbSARedirectVMods(A* a) -> decltype(auto) { return XkbSARedirectVMods(a); }
template <class A>
inline auto m_XkbSARedirectVModsMask(A* a) -> decltype(auto) { return XkbSARedirectVModsMask(a); }
template <class A>
inline auto m_XkbSAScreen(A* a) -> decltype(auto) { return XkbSAScreen(a); }
auto m_XkbSA_ValOp(unsigned int a) -> decltype(auto) { return XkbSA_ValOp(a); }
auto m_XkbSA_ValScale(unsigned int a) -> decltype(auto) { return XkbSA_ValScale(a); }
template <class A>
inline auto m_XkbActionSetCtrls(A* a, unsigned int c) -> decltype(auto) { return XkbActionSetCtrls(a, c); }
template <class A>
inline auto m_XkbSARedirectSetVMods(A* a, unsigned int m) -> decltype(auto) { return XkbSARedirectSetVMods(a, m); }
template <class A>
inline auto m_XkbSARedirectSetVModsMask(A* a, unsigned int m) -> decltype(auto) { return XkbSARedirectSetVModsMask(a, m); }
template <class A>
inline auto m_XkbSASetGroup(A* a, int g) -> decltype(auto) { return XkbSASetGroup(a, g); }
template <class A>
inline auto m_XkbSASetPtrDfltValue(A* a, int c) -> decltype(auto) { return XkbSASetPtrDfltValue(a, c); }
template <class A>
inline auto m_XkbSASetScreen(A* a, int s) -> decltype(auto) { return XkbSASetScreen(a, s); }
template <class A>
inline auto m_XkbSetModActionVMods(A* a, int v) -> decltype(auto) { return XkbSetModActionVMods(a, v); }
template <class A>
inline auto m_XkbSetPtrActionX(A* a, int x) -> decltype(auto) { return XkbSetPtrActionX(a, x); }
template <class A>
inline auto m_XkbSetPtrActionY(A* a, int y) -> decltype(auto) { return XkbSetPtrActionY(a, y); }
template <class B>
inline auto m_XkbBoundsHeight(B* b) -> decltype(auto) { return XkbBoundsHeight(b); }
template <class B>
inline auto m_XkbBoundsWidth(B* b) -> decltype(auto) { return XkbBoundsWidth(b); }
auto m_XkbBuildCoreState(unsigned int m, unsigned int g) -> decltype(auto) { return XkbBuildCoreState(m, g); }
auto m_XkbCMKeyGroupInfo(XkbClientMapPtr m, int k) -> decltype(auto) { return XkbCMKeyGroupInfo(m, k); }
auto m_XkbCMKeyGroupsWidth(XkbClientMapPtr m, int k) -> decltype(auto) { return XkbCMKeyGroupsWidth(m, k); }
auto m_XkbCMKeyNumGroups(XkbClientMapPtr m, int k) -> decltype(auto) { return XkbCMKeyNumGroups(m, k); }
auto m_XkbCMKeyNumSyms(XkbClientMapPtr m, int k) -> decltype(auto) { return XkbCMKeyNumSyms(m, k); }
auto m_XkbCMKeySymsOffset(XkbClientMapPtr m, int k) -> decltype(auto) { return XkbCMKeySymsOffset(m, k); }
auto m_XkbCMKeySymsPtr(XkbClientMapPtr m, int k) -> decltype(auto) { return XkbCMKeySymsPtr(m, k); }
auto m_XkbCMKeyGroupWidth(XkbClientMapPtr m, int k, int g) -> decltype(auto) { return XkbCMKeyGroupWidth(m, k, g); }
auto m_XkbCMKeyType(XkbClientMapPtr m, int k, int g) -> decltype(auto) { return XkbCMKeyType(m, k, g); }
auto m_XkbCMKeyTypeIndex(XkbClientMapPtr m, int k, int g) -> decltype(auto) { return XkbCMKeyTypeIndex(m, k, g); }
auto m_XkbChangeControls(Display* d, XkbDescPtr x, XkbControlsChangesPtr c) -> decltype(auto) { return XkbChangeControls(d, x, c); }
auto m_XkbGetControlsChanges(Display* d, XkbDescPtr x, XkbControlsChangesPtr c) -> decltype(auto) { return XkbGetControlsChanges(d, x, c); }
auto m_XkbChangeIndicatorMaps(Display* d, XkbDescPtr x, XkbIndicatorChangesPtr c) -> decltype(auto) { return XkbChangeIndicatorMaps(d, x, c); }
auto m_XkbGetIndicatorMapChanges(Display* d, XkbDescPtr x, XkbIndicatorChangesPtr c) -> decltype(auto) { return XkbGetIndicatorMapChanges(d, x, c); }
template <class V>
inline auto m_XkbCharToInt(V v) -> decltype(auto) { return XkbCharToInt(v); }
auto m_XkbExplicitXIClass(unsigned int c) -> decltype(auto) { return XkbExplicitXIClass(c); }
auto m_XkbExplicitXIDevice(unsigned int c) -> decltype(auto) { return XkbExplicitXIDevice(c); }
auto m_XkbExplicitXIId(unsigned int c) -> decltype(auto) { return XkbExplicitXIId(c); }
auto m_XkbLegalXIBellClass(unsigned int c) -> decltype(auto) { return XkbLegalXIBellClass(c); }
auto m_XkbLegalXILedClass(unsigned int c) -> decltype(auto) { return XkbLegalXILedClass(c); }
auto m_XkbSingleXIClass(unsigned int c) -> decltype(auto) { return XkbSingleXIClass(c); }
auto m_XkbSingleXIId(unsigned int c) -> decltype(auto) { return XkbSingleXIId(c); }
auto m_XkbGeomColorIndex(XkbGeometryPtr g, XkbColorPtr c) -> decltype(auto) { return XkbGeomColorIndex(g, c); }
auto m_XkbGrabStateFromRec(XkbStatePtr s) -> decltype(auto) { return XkbGrabStateFromRec(s); }
auto m_XkbGroupLock(XkbStatePtr s) -> decltype(auto) { return XkbGroupLock(s); }
auto m_XkbModLocks(XkbStatePtr s) -> decltype(auto) { return XkbModLocks(s); }
auto m_XkbStateFieldFromRec(XkbStatePtr s) -> decltype(auto) { return XkbStateFieldFromRec(s); }
auto m_XkbStateGroup(XkbStatePtr s) -> decltype(auto) { return XkbStateGroup(s); }
auto m_XkbStateMods(XkbStatePtr s) -> decltype(auto) { return XkbStateMods(s); }
auto m_XkbGroupForCoreState(unsigned int s) -> decltype(auto) { return XkbGroupForCoreState(s); }
auto m_XkbIM_InUse(XkbIndicatorMapPtr i) -> decltype(auto) { return XkbIM_InUse(i); }
auto m_XkbIM_IsAuto(XkbIndicatorMapPtr i) -> decltype(auto) { return XkbIM_IsAuto(i); }
auto m_XkbIndicatorDoodadOffColor(XkbGeometryPtr g, XkbIndicatorDoodadPtr d) -> decltype(auto) { return XkbIndicatorDoodadOffColor(g, d); }
auto m_XkbIndicatorDoodadOnColor(XkbGeometryPtr g, XkbIndicatorDoodadPtr d) -> decltype(auto) { return XkbIndicatorDoodadOnColor(g, d); }
auto m_XkbIndicatorDoodadShape(XkbGeometryPtr g, XkbIndicatorDoodadPtr d) -> decltype(auto) { return XkbIndicatorDoodadShape(g, d); }
template <class H, class L>
inline auto m_XkbIntTo2Chars(int i, H& h, L& l) -> decltype(auto) { return XkbIntTo2Chars(i, h, l); }
auto m_XkbIsLegalGroup(int g) -> decltype(auto) { return XkbIsLegalGroup(g); }
auto m_XkbNumGroups(int g) -> decltype(auto) { return XkbNumGroups(g); }
auto m_XkbOutOfRangeGroupAction(int g) -> decltype(auto) { return XkbOutOfRangeGroupAction(g); }
auto m_XkbOutOfRangeGroupInfo(int g) -> decltype(auto) { return XkbOutOfRangeGroupInfo(g); }
auto m_XkbOutOfRangeGroupNumber(int g) -> decltype(auto) { return XkbOutOfRangeGroupNumber(g); }
auto m_XkbIsLegalKeycode(int k) -> decltype(auto) { return XkbIsLegalKeycode(k); }
auto m_XkbKeyAction(XkbDescPtr d, int k, int n) -> decltype(auto) { return XkbKeyAction(d, k, n); }
auto m_XkbKeySym(XkbDescPtr d, int k, int n) -> decltype(auto) { return XkbKeySym(d, k, n); }
auto m_XkbKeyActionEntry(XkbDescPtr d, int k, int sl, int g) -> decltype(auto) { return XkbKeyActionEntry(d, k, sl, g); }
auto m_XkbKeySymEntry(XkbDescPtr d, int k, int sl, int g) -> decltype(auto) { return XkbKeySymEntry(d, k, sl, g); }
auto m_XkbKeyActionsPtr(XkbDescPtr d, int k) -> decltype(auto) { return XkbKeyActionsPtr(d, k); }
auto m_XkbKeyGroupInfo(XkbDescPtr d, int k) -> decltype(auto) { return XkbKeyGroupInfo(d, k); }
auto m_XkbKeyGroupsWidth(XkbDescPtr d, int k) -> decltype(auto) { return XkbKeyGroupsWidth(d, k); }
auto m_XkbKeyHasActions(XkbDescPtr d, int k) -> decltype(auto) { return XkbKeyHasActions(d, k); }
auto m_XkbKeyNumActions(XkbDescPtr d, int k) -> decltype(auto) { return XkbKeyNumActions(d, k); }
auto m_XkbKeyNumGroups(XkbDescPtr d, int k) -> decltype(auto) { return XkbKeyNumGroups(d, k); }
auto m_XkbKeyNumSyms(XkbDescPtr d, int k) -> decltype(auto) { return XkbKeyNumSyms(d, k); }
auto m_XkbKeySymsPtr(XkbDescPtr d, int k) -> decltype(auto) { return XkbKeySymsPtr(d, k); }
auto m_XkbKeyGroupWidth(XkbDescPtr d, int k, int g) -> decltype(auto) { return XkbKeyGroupWidth(d, k, g); }
auto m_XkbKeyKeyType(XkbDescPtr d, int k, int g) -> decltype(auto) { return XkbKeyKeyType(d, k, g); }
auto m_XkbKeyKeyTypeIndex(XkbDescPtr d, int k, int g) -> decltype(auto) { return XkbKeyKeyTypeIndex(d, k, g); }
auto m_XkbKeyColor(XkbGeometryPtr g, XkbKeyPtr k) -> decltype(auto) { return XkbKeyColor(g, k); }
auto m_XkbKeyShape(XkbGeometryPtr g, XkbKeyPtr k) -> decltype(auto) { return XkbKeyShape(g, k); }
auto m_XkbKeycodeInRange(XkbDescPtr d, int k) -> decltype(auto) { return XkbKeycodeInRange(d, k); }
auto m_XkbLogoDoodadColor(XkbGeometryPtr g, XkbLogoDoodadPtr d) -> decltype(auto) { return XkbLogoDoodadColor(g, d); }
auto m_XkbLogoDoodadShape(XkbGeometryPtr g, XkbLogoDoodadPtr d) -> decltype(auto) { return XkbLogoDoodadShape(g, d); }
auto m_XkbNoteIndicatorMapChanges(XkbIndicatorChangesPtr o, XkbIndicatorChangesPtr n, unsigned int w) -> decltype(auto) { return XkbNoteIndicatorMapChanges(o, n, w); }
auto m_XkbNoteIndicatorStateChanges(XkbIndicatorChangesPtr o, XkbIndicatorChangesPtr n, unsigned int w) -> decltype(auto) { return XkbNoteIndicatorStateChanges(o, n, w); }
auto m_XkbNumKeys(XkbDescPtr d) -> decltype(auto) { return XkbNumKeys(d); }
auto m_XkbOutlineIndex(XkbShapePtr s, XkbOutlinePtr o) -> decltype(auto) { return XkbOutlineIndex(s, o); }
auto m_XkbSMKeyActionsPtr(XkbServerMapPtr m, int k) -> decltype(auto) { return XkbSMKeyActionsPtr(m, k); }
auto m_XkbSetGroupInfo(unsigned int g, unsigned int w, unsigned int n) -> decltype(auto) { return XkbSetGroupInfo(g, w, n); }
auto m_XkbSetIndicatorDoodadOffColor(XkbGeometryPtr g, XkbIndicatorDoodadPtr d, XkbColorPtr c) -> decltype(auto) { return XkbSetIndicatorDoodadOffColor(g, d, c); }
auto m_XkbSetIndicatorDoodadOnColor(XkbGeometryPtr g, XkbIndicatorDoodadPtr d, XkbColorPtr c) -> decltype(auto) { return XkbSetIndicatorDoodadOnColor(g, d, c); }
auto m_XkbSetIndicatorDoodadShape(XkbGeometryPtr g, XkbIndicatorDoodadPtr d, XkbShapePtr s) -> decltype(auto) { return XkbSetIndicatorDoodadShape(g, d, s); }
auto m_XkbSetKeyColor(XkbGeometryPtr g, XkbKeyPtr k, XkbColorPtr c) -> decltype(auto) { return XkbSetKeyColor(g, k, c); }
auto m_XkbSetKeyShape(XkbGeometryPtr g, XkbKeyPtr k, XkbShapePtr s) -> decltype(auto) { return XkbSetKeyShape(g, k, s); }
auto m_XkbSetLogoDoodadColor(XkbGeometryPtr g, XkbLogoDoodadPtr d, XkbColorPtr c) -> decltype(auto) { return XkbSetLogoDoodadColor(g, d, c); }
auto m_XkbSetLogoDoodadShape(XkbGeometryPtr g, XkbLogoDoodadPtr d, XkbShapePtr s) -> decltype(auto) { return XkbSetLogoDoodadShape(g, d, s); }
auto m_XkbSetNumGroups(unsigned int g, unsigned int n) -> decltype(auto) { return XkbSetNumGroups(g, n); }
auto m_XkbSetShapeDoodadColor(XkbGeometryPtr g, XkbShapeDoodadPtr d, XkbColorPtr c) -> decltype(auto) { return XkbSetShapeDoodadColor(g, d, c); }
auto m_XkbSetShapeDoodadShape(XkbGeometryPtr g, XkbShapeDoodadPtr d, XkbShapePtr s) -> decltype(auto) { return XkbSetShapeDoodadShape(g, d, s); }
auto m_XkbSetTextDoodadColor(XkbGeometryPtr g, XkbTextDoodadPtr d, XkbColorPtr c) -> decltype(auto) { return XkbSetTextDoodadColor(g, d, c); }
auto m_XkbShapeDoodadColor(XkbGeometryPtr g, XkbShapeDoodadPtr d) -> decltype(auto) { return XkbShapeDoodadColor(g, d); }
auto m_XkbShapeDoodadShape(XkbGeometryPtr g, XkbShapeDoodadPtr d) -> decltype(auto) { return XkbShapeDoodadShape(g, d); }
auto m_XkbShiftLevel(int n) -> decltype(auto) { return XkbShiftLevel(n); }
auto m_XkbShiftLevelMask(int n) -> decltype(auto) { return XkbShiftLevelMask(n); }
auto m_XkbTextDoodadColor(XkbGeometryPtr g, XkbTextDoodadPtr d) -> decltype(auto) { return XkbTextDoodadColor(g, d); }
auto m_XkbXI_DevHasBtnActs(XkbDeviceInfoPtr d) -> decltype(auto) { return XkbXI_DevHasBtnActs(d); }
auto m_XkbXI_DevHasLeds(XkbDeviceInfoPtr d) -> decltype(auto) { return XkbXI_DevHasLeds(d); }
auto m_XkbXI_LegalDevBtn(XkbDeviceInfoPtr d, unsigned int b) -> decltype(auto) { return XkbXI_LegalDevBtn(d, b); }
}  // namespace mwrap_libx11_capture

#undef Above
#undef AllHints
#undef AllPlanes
#undef AllTemporary
#undef AllValues
#undef AllocAll
#undef AllocNone
#undef AllowExposures
#undef AlreadyGrabbed
#undef Always
#undef AnyButton
#undef AnyKey
#undef AnyModifier
#undef AnyPropertyType
#undef ArcChord
#undef ArcPieSlice
#undef AsyncBoth
#undef AsyncKeyboard
#undef AsyncPointer
#undef AutoRepeatModeDefault
#undef AutoRepeatModeOff
#undef AutoRepeatModeOn
#undef BadAccess
#undef BadAlloc
#undef BadAtom
#undef BadColor
#undef BadCursor
#undef BadDrawable
#undef BadFont
#undef BadGC
#undef BadIDChoice
#undef BadImplementation
#undef BadLength
#undef BadMatch
#undef BadName
#undef BadPixmap
#undef BadRequest
#undef BadValue
#undef BadWindow
#undef Below
#undef BitmapFileInvalid
#undef BitmapNoMemory
#undef BitmapOpenFailed
#undef BitmapSuccess
#undef Bool
#undef BottomIf
#undef Button1
#undef Button1Mask
#undef Button1MotionMask
#undef Button2
#undef Button2Mask
#undef Button2MotionMask
#undef Button3
#undef Button3Mask
#undef Button3MotionMask
#undef Button4
#undef Button4Mask
#undef Button4MotionMask
#undef Button5
#undef Button5Mask
#undef Button5MotionMask
#undef ButtonMotionMask
#undef ButtonPress
#undef ButtonPressMask
#undef ButtonRelease
#undef ButtonReleaseMask
#undef CWBackPixel
#undef CWBackPixmap
#undef CWBackingPixel
#undef CWBackingPlanes
#undef CWBackingStore
#undef CWBitGravity
#undef CWBorderPixel
#undef CWBorderPixmap
#undef CWBorderWidth
#undef CWColormap
#undef CWCursor
#undef CWDontPropagate
#undef CWEventMask
#undef CWHeight
#undef CWOverrideRedirect
#undef CWSaveUnder
#undef CWSibling
#undef CWStackMode
#undef CWWidth
#undef CWWinGravity
#undef CWX
#undef CWY
#undef CapButt
#undef CapNotLast
#undef CapProjecting
#undef CapRound
#undef CenterGravity
#undef CirculateNotify
#undef CirculateRequest
#undef ClientMessage
#undef ClipByChildren
#undef ColormapChangeMask
#undef ColormapInstalled
#undef ColormapNotify
#undef ColormapUninstalled
#undef Complex
#undef ConfigureNotify
#undef ConfigureRequest
#undef ControlMapIndex
#undef ControlMask
#undef Convex
#undef CoordModeOrigin
#undef CoordModePrevious
#undef CopyFromParent
#undef CreateNotify
#undef CurrentTime
#undef CursorShape
#undef DefaultBlanking
#undef DefaultExposures
#undef DestroyAll
#undef DestroyNotify
#undef DirectColor
#undef DisableAccess
#undef DisableScreenInterval
#undef DisableScreenSaver
#undef DoBlue
#undef DoGreen
#undef DoRed
#undef DontAllowExposures
#undef DontCareState
#undef DontPreferBlanking
#undef EastGravity
#undef EnableAccess
#undef EnterNotify
#undef EnterWindowMask
#undef EvenOddRule
#undef Expose
#undef ExposureMask
#undef False
#undef FamilyChaos
#undef FamilyDECnet
#undef FamilyInternet
#undef FamilyInternet6
#undef FamilyServerInterpreted
#undef FillOpaqueStippled
#undef FillSolid
#undef FillStippled
#undef FillTiled
#undef FirstExtensionError
#undef FocusChangeMask
#undef FocusIn
#undef FocusOut
#undef FontChange
#undef FontLeftToRight
#undef FontRightToLeft
#undef ForgetGravity
#undef GCArcMode
#undef GCBackground
#undef GCCapStyle
#undef GCClipMask
#undef GCClipXOrigin
#undef GCClipYOrigin
#undef GCDashList
#undef GCDashOffset
#undef GCFillRule
#undef GCFillStyle
#undef GCFont
#undef GCForeground
#undef GCFunction
#undef GCGraphicsExposures
#undef GCJoinStyle
#undef GCLastBit
#undef GCLineStyle
#undef GCLineWidth
#undef GCPlaneMask
#undef GCStipple
#undef GCSubwindowMode
#undef GCTile
#undef GCTileStipXOrigin
#undef GCTileStipYOrigin
#undef GXand
#undef GXandInverted
#undef GXandReverse
#undef GXclear
#undef GXcopy
#undef GXcopyInverted
#undef GXequiv
#undef GXinvert
#undef GXnand
#undef GXnoop
#undef GXnor
#undef GXor
#undef GXorInverted
#undef GXorReverse
#undef GXset
#undef GXxor
#undef GenericEvent
#undef GrabFrozen
#undef GrabInvalidTime
#undef GrabModeAsync
#undef GrabModeSync
#undef GrabNotViewable
#undef GrabSuccess
#undef GraphicsExpose
#undef GravityNotify
#undef GrayScale
#undef HeightValue
#undef HostDelete
#undef HostInsert
#undef IconMaskHint
#undef IconPixmapHint
#undef IconPositionHint
#undef IconWindowHint
#undef IconicState
#undef InactiveState
#undef IncludeInferiors
#undef InputFocus
#undef InputHint
#undef InputOnly
#undef InputOutput
#undef IsUnmapped
#undef IsUnviewable
#undef IsViewable
#undef JoinBevel
#undef JoinMiter
#undef JoinRound
#undef KBAutoRepeatMode
#undef KBBellDuration
#undef KBBellPercent
#undef KBBellPitch
#undef KBKey
#undef KBKeyClickPercent
#undef KBLed
#undef KBLedMode
#undef KeyPress
#undef KeyPressMask
#undef KeyRelease
#undef KeyReleaseMask
#undef KeymapNotify
#undef KeymapStateMask
#undef LASTEvent
#undef LSBFirst
#undef LastExtensionError
#undef LeaveNotify
#undef LeaveWindowMask
#undef LedModeOff
#undef LedModeOn
#undef LineDoubleDash
#undef LineOnOffDash
#undef LineSolid
#undef LockMapIndex
#undef LockMask
#undef LowerHighest
#undef MSBFirst
#undef MapNotify
#undef MapRequest
#undef MappingBusy
#undef MappingFailed
#undef MappingKeyboard
#undef MappingModifier
#undef MappingNotify
#undef MappingPointer
#undef MappingSuccess
#undef Mod1MapIndex
#undef Mod1Mask
#undef Mod2MapIndex
#undef Mod2Mask
#undef Mod3MapIndex
#undef Mod3Mask
#undef Mod4MapIndex
#undef Mod4Mask
#undef Mod5MapIndex
#undef Mod5Mask
#undef MotionNotify
#undef NULLQUARK
#undef NULLSTRING
#undef NoEventMask
#undef NoExpose
#undef NoSymbol
#undef NoValue
#undef Nonconvex
#undef None
#undef NormalState
#undef NorthEastGravity
#undef NorthGravity
#undef NorthWestGravity
#undef NotUseful
#undef NotifyAncestor
#undef NotifyDetailNone
#undef NotifyGrab
#undef NotifyHint
#undef NotifyInferior
#undef NotifyNonlinear
#undef NotifyNonlinearVirtual
#undef NotifyNormal
#undef NotifyPointer
#undef NotifyPointerRoot
#undef NotifyUngrab
#undef NotifyVirtual
#undef NotifyWhileGrabbed
#undef Opposite
#undef OwnerGrabButtonMask
#undef PAllHints
#undef PAspect
#undef PBaseSize
#undef PMaxSize
#undef PMinSize
#undef PPosition
#undef PResizeInc
#undef PSize
#undef PWinGravity
#undef ParentRelative
#undef PlaceOnBottom
#undef PlaceOnTop
#undef PointerMotionHintMask
#undef PointerMotionMask
#undef PointerRoot
#undef PointerWindow
#undef PreferBlanking
#undef PropModeAppend
#undef PropModePrepend
#undef PropModeReplace
#undef PropertyChangeMask
#undef PropertyDelete
#undef PropertyNewValue
#undef PropertyNotify
#undef PseudoColor
#undef QueuedAfterFlush
#undef QueuedAfterReading
#undef QueuedAlready
#undef RaiseLowest
#undef RectangleIn
#undef RectangleOut
#undef RectanglePart
#undef ReleaseByFreeingColormap
#undef ReparentNotify
#undef ReplayKeyboard
#undef ReplayPointer
#undef ResizeRedirectMask
#undef ResizeRequest
#undef RetainPermanent
#undef RetainTemporary
#undef RevertToNone
#undef RevertToParent
#undef RevertToPointerRoot
#undef ScreenSaverActive
#undef ScreenSaverReset
#undef SelectionClear
#undef SelectionNotify
#undef SelectionRequest
#undef SetModeDelete
#undef SetModeInsert
#undef ShiftMapIndex
#undef ShiftMask
#undef SouthEastGravity
#undef SouthGravity
#undef SouthWestGravity
#undef StateHint
#undef StaticColor
#undef StaticGravity
#undef StaticGray
#undef Status
#undef StippleShape
#undef StructureNotifyMask
#undef SubstructureNotifyMask
#undef SubstructureRedirectMask
#undef Success
#undef SyncBoth
#undef SyncKeyboard
#undef SyncPointer
#undef TileShape
#undef TopIf
#undef True
#undef TrueColor
#undef USPosition
#undef USSize
#undef UnmapGravity
#undef UnmapNotify
#undef Unsorted
#undef VisibilityChangeMask
#undef VisibilityFullyObscured
#undef VisibilityNotify
#undef VisibilityPartiallyObscured
#undef VisibilityUnobscured
#undef VisualAllMask
#undef VisualBitsPerRGBMask
#undef VisualBlueMaskMask
#undef VisualClassMask
#undef VisualColormapSizeMask
#undef VisualDepthMask
#undef VisualGreenMaskMask
#undef VisualIDMask
#undef VisualNoMask
#undef VisualRedMaskMask
#undef VisualScreenMask
#undef WestGravity
#undef WhenMapped
#undef WidthValue
#undef WindingRule
#undef WindowGroupHint
#undef WithdrawnState
#undef XA_ARC
#undef XA_ATOM
#undef XA_BITMAP
#undef XA_CAP_HEIGHT
#undef XA_CARDINAL
#undef XA_COLORMAP
#undef XA_COPYRIGHT
#undef XA_CURSOR
#undef XA_CUT_BUFFER0
#undef XA_CUT_BUFFER1
#undef XA_CUT_BUFFER2
#undef XA_CUT_BUFFER3
#undef XA_CUT_BUFFER4
#undef XA_CUT_BUFFER5
#undef XA_CUT_BUFFER6
#undef XA_CUT_BUFFER7
#undef XA_DRAWABLE
#undef XA_END_SPACE
#undef XA_FAMILY_NAME
#undef XA_FONT
#undef XA_FONT_NAME
#undef XA_FULL_NAME
#undef XA_INTEGER
#undef XA_ITALIC_ANGLE
#undef XA_LAST_PREDEFINED
#undef XA_MAX_SPACE
#undef XA_MIN_SPACE
#undef XA_NORM_SPACE
#undef XA_NOTICE
#undef XA_PIXMAP
#undef XA_POINT
#undef XA_POINT_SIZE
#undef XA_PRIMARY
#undef XA_QUAD_WIDTH
#undef XA_RECTANGLE
#undef XA_RESOLUTION
#undef XA_RESOURCE_MANAGER
#undef XA_RGB_BEST_MAP
#undef XA_RGB_BLUE_MAP
#undef XA_RGB_COLOR_MAP
#undef XA_RGB_DEFAULT_MAP
#undef XA_RGB_GRAY_MAP
#undef XA_RGB_GREEN_MAP
#undef XA_RGB_RED_MAP
#undef XA_SECONDARY
#undef XA_STRIKEOUT_ASCENT
#undef XA_STRIKEOUT_DESCENT
#undef XA_STRING
#undef XA_SUBSCRIPT_X
#undef XA_SUBSCRIPT_Y
#undef XA_SUPERSCRIPT_X
#undef XA_SUPERSCRIPT_Y
#undef XA_UNDERLINE_POSITION
#undef XA_UNDERLINE_THICKNESS
#undef XA_VISUALID
#undef XA_WEIGHT
#undef XA_WINDOW
#undef XA_WM_CLASS
#undef XA_WM_CLIENT_MACHINE
#undef XA_WM_COMMAND
#undef XA_WM_HINTS
#undef XA_WM_ICON_NAME
#undef XA_WM_ICON_SIZE
#undef XA_WM_NAME
#undef XA_WM_NORMAL_HINTS
#undef XA_WM_SIZE_HINTS
#undef XA_WM_TRANSIENT_FOR
#undef XA_WM_ZOOM_HINTS
#undef XA_X_HEIGHT
#undef XBufferOverflow
#undef XCNOENT
#undef XCNOMEM
#undef XCSUCCESS
#undef XC_X_cursor
#undef XC_arrow
#undef XC_based_arrow_down
#undef XC_based_arrow_up
#undef XC_boat
#undef XC_bogosity
#undef XC_bottom_left_corner
#undef XC_bottom_right_corner
#undef XC_bottom_side
#undef XC_bottom_tee
#undef XC_box_spiral
#undef XC_center_ptr
#undef XC_circle
#undef XC_clock
#undef XC_coffee_mug
#undef XC_cross
#undef XC_cross_reverse
#undef XC_crosshair
#undef XC_diamond_cross
#undef XC_dot
#undef XC_dotbox
#undef XC_double_arrow
#undef XC_draft_large
#undef XC_draft_small
#undef XC_draped_box
#undef XC_exchange
#undef XC_fleur
#undef XC_gobbler
#undef XC_gumby
#undef XC_hand1
#undef XC_hand2
#undef XC_heart
#undef XC_icon
#undef XC_iron_cross
#undef XC_left_ptr
#undef XC_left_side
#undef XC_left_tee
#undef XC_leftbutton
#undef XC_ll_angle
#undef XC_lr_angle
#undef XC_man
#undef XC_middlebutton
#undef XC_mouse
#undef XC_num_glyphs
#undef XC_pencil
#undef XC_pirate
#undef XC_plus
#undef XC_question_arrow
#undef XC_right_ptr
#undef XC_right_side
#undef XC_right_tee
#undef XC_rightbutton
#undef XC_rtl_logo
#undef XC_sailboat
#undef XC_sb_down_arrow
#undef XC_sb_h_double_arrow
#undef XC_sb_left_arrow
#undef XC_sb_right_arrow
#undef XC_sb_up_arrow
#undef XC_sb_v_double_arrow
#undef XC_shuttle
#undef XC_sizing
#undef XC_spider
#undef XC_spraycan
#undef XC_star
#undef XC_target
#undef XC_tcross
#undef XC_top_left_arrow
#undef XC_top_left_corner
#undef XC_top_right_corner
#undef XC_top_side
#undef XC_top_tee
#undef XC_trek
#undef XC_ul_angle
#undef XC_umbrella
#undef XC_ur_angle
#undef XC_watch
#undef XC_xterm
#undef XConverterNotFound
#undef XIMHighlight
#undef XIMHotKeyStateOFF
#undef XIMHotKeyStateON
#undef XIMInitialState
#undef XIMPreeditArea
#undef XIMPreeditCallbacks
#undef XIMPreeditDisable
#undef XIMPreeditEnable
#undef XIMPreeditNone
#undef XIMPreeditNothing
#undef XIMPreeditPosition
#undef XIMPreeditUnKnown
#undef XIMPreserveState
#undef XIMPrimary
#undef XIMReverse
#undef XIMSecondary
#undef XIMStatusArea
#undef XIMStatusCallbacks
#undef XIMStatusNone
#undef XIMStatusNothing
#undef XIMStringConversionBottomEdge
#undef XIMStringConversionBuffer
#undef XIMStringConversionChar
#undef XIMStringConversionConcealed
#undef XIMStringConversionLeftEdge
#undef XIMStringConversionLine
#undef XIMStringConversionRetrieval
#undef XIMStringConversionRightEdge
#undef XIMStringConversionSubstitution
#undef XIMStringConversionTopEdge
#undef XIMStringConversionWord
#undef XIMStringConversionWrapped
#undef XIMTertiary
#undef XIMUnderline
#undef XIMVisibleToBackword
#undef XIMVisibleToCenter
#undef XIMVisibleToForward
#undef XK_0
#undef XK_1
#undef XK_2
#undef XK_3
#undef XK_4
#undef XK_5
#undef XK_6
#undef XK_7
#undef XK_8
#undef XK_9
#undef XK_A
#undef XK_AE
#undef XK_Aacute
#undef XK_Abelowdot
#undef XK_Abreve
#undef XK_Abreveacute
#undef XK_Abrevebelowdot
#undef XK_Abrevegrave
#undef XK_Abrevehook
#undef XK_Abrevetilde
#undef XK_AccessX_Enable
#undef XK_AccessX_Feedback_Enable
#undef XK_Acircumflex
#undef XK_Acircumflexacute
#undef XK_Acircumflexbelowdot
#undef XK_Acircumflexgrave
#undef XK_Acircumflexhook
#undef XK_Acircumflextilde
#undef XK_Adiaeresis
#undef XK_Agrave
#undef XK_Ahook
#undef XK_Alt_L
#undef XK_Alt_R
#undef XK_Amacron
#undef XK_Aogonek
#undef XK_Arabic_0
#undef XK_Arabic_1
#undef XK_Arabic_2
#undef XK_Arabic_3
#undef XK_Arabic_4
#undef XK_Arabic_5
#undef XK_Arabic_6
#undef XK_Arabic_7
#undef XK_Arabic_8
#undef XK_Arabic_9
#undef XK_Arabic_ain
#undef XK_Arabic_alef
#undef XK_Arabic_alefmaksura
#undef XK_Arabic_beh
#undef XK_Arabic_comma
#undef XK_Arabic_dad
#undef XK_Arabic_dal
#undef XK_Arabic_damma
#undef XK_Arabic_dammatan
#undef XK_Arabic_ddal
#undef XK_Arabic_farsi_yeh
#undef XK_Arabic_fatha
#undef XK_Arabic_fathatan
#undef XK_Arabic_feh
#undef XK_Arabic_fullstop
#undef XK_Arabic_gaf
#undef XK_Arabic_ghain
#undef XK_Arabic_ha
#undef XK_Arabic_hah
#undef XK_Arabic_hamza
#undef XK_Arabic_hamza_above
#undef XK_Arabic_hamza_below
#undef XK_Arabic_hamzaonalef
#undef XK_Arabic_hamzaonwaw
#undef XK_Arabic_hamzaonyeh
#undef XK_Arabic_hamzaunderalef
#undef XK_Arabic_heh
#undef XK_Arabic_heh_doachashmee
#undef XK_Arabic_heh_goal
#undef XK_Arabic_jeem
#undef XK_Arabic_jeh
#undef XK_Arabic_kaf
#undef XK_Arabic_kasra
#undef XK_Arabic_kasratan
#undef XK_Arabic_keheh
#undef XK_Arabic_khah
#undef XK_Arabic_lam
#undef XK_Arabic_madda_above
#undef XK_Arabic_maddaonalef
#undef XK_Arabic_meem
#undef XK_Arabic_noon
#undef XK_Arabic_noon_ghunna
#undef XK_Arabic_peh
#undef XK_Arabic_percent
#undef XK_Arabic_qaf
#undef XK_Arabic_question_mark
#undef XK_Arabic_ra
#undef XK_Arabic_rreh
#undef XK_Arabic_sad
#undef XK_Arabic_seen
#undef XK_Arabic_semicolon
#undef XK_Arabic_shadda
#undef XK_Arabic_sheen
#undef XK_Arabic_sukun
#undef XK_Arabic_superscript_alef
#undef XK_Arabic_switch
#undef XK_Arabic_tah
#undef XK_Arabic_tatweel
#undef XK_Arabic_tcheh
#undef XK_Arabic_teh
#undef XK_Arabic_tehmarbuta
#undef XK_Arabic_thal
#undef XK_Arabic_theh
#undef XK_Arabic_tteh
#undef XK_Arabic_veh
#undef XK_Arabic_waw
#undef XK_Arabic_yeh
#undef XK_Arabic_yeh_baree
#undef XK_Arabic_zah
#undef XK_Arabic_zain
#undef XK_Aring
#undef XK_Armenian_AT
#undef XK_Armenian_AYB
#undef XK_Armenian_BEN
#undef XK_Armenian_CHA
#undef XK_Armenian_DA
#undef XK_Armenian_DZA
#undef XK_Armenian_E
#undef XK_Armenian_FE
#undef XK_Armenian_GHAT
#undef XK_Armenian_GIM
#undef XK_Armenian_HI
#undef XK_Armenian_HO
#undef XK_Armenian_INI
#undef XK_Armenian_JE
#undef XK_Armenian_KE
#undef XK_Armenian_KEN
#undef XK_Armenian_KHE
#undef XK_Armenian_LYUN
#undef XK_Armenian_MEN
#undef XK_Armenian_NU
#undef XK_Armenian_O
#undef XK_Armenian_PE
#undef XK_Armenian_PYUR
#undef XK_Armenian_RA
#undef XK_Armenian_RE
#undef XK_Armenian_SE
#undef XK_Armenian_SHA
#undef XK_Armenian_TCHE
#undef XK_Armenian_TO
#undef XK_Armenian_TSA
#undef XK_Armenian_TSO
#undef XK_Armenian_TYUN
#undef XK_Armenian_VEV
#undef XK_Armenian_VO
#undef XK_Armenian_VYUN
#undef XK_Armenian_YECH
#undef XK_Armenian_ZA
#undef XK_Armenian_ZHE
#undef XK_Armenian_accent
#undef XK_Armenian_amanak
#undef XK_Armenian_apostrophe
#undef XK_Armenian_at
#undef XK_Armenian_ayb
#undef XK_Armenian_ben
#undef XK_Armenian_but
#undef XK_Armenian_cha
#undef XK_Armenian_da
#undef XK_Armenian_dza
#undef XK_Armenian_e
#undef XK_Armenian_exclam
#undef XK_Armenian_fe
#undef XK_Armenian_full_stop
#undef XK_Armenian_ghat
#undef XK_Armenian_gim
#undef XK_Armenian_hi
#undef XK_Armenian_ho
#undef XK_Armenian_hyphen
#undef XK_Armenian_ini
#undef XK_Armenian_je
#undef XK_Armenian_ke
#undef XK_Armenian_ken
#undef XK_Armenian_khe
#undef XK_Armenian_ligature_ew
#undef XK_Armenian_lyun
#undef XK_Armenian_men
#undef XK_Armenian_nu
#undef XK_Armenian_o
#undef XK_Armenian_paruyk
#undef XK_Armenian_pe
#undef XK_Armenian_pyur
#undef XK_Armenian_question
#undef XK_Armenian_ra
#undef XK_Armenian_re
#undef XK_Armenian_se
#undef XK_Armenian_separation_mark
#undef XK_Armenian_sha
#undef XK_Armenian_shesht
#undef XK_Armenian_tche
#undef XK_Armenian_to
#undef XK_Armenian_tsa
#undef XK_Armenian_tso
#undef XK_Armenian_tyun
#undef XK_Armenian_verjaket
#undef XK_Armenian_vev
#undef XK_Armenian_vo
#undef XK_Armenian_vyun
#undef XK_Armenian_yech
#undef XK_Armenian_yentamna
#undef XK_Armenian_za
#undef XK_Armenian_zhe
#undef XK_Atilde
#undef XK_AudibleBell_Enable
#undef XK_B
#undef XK_Babovedot
#undef XK_BackSpace
#undef XK_Begin
#undef XK_BounceKeys_Enable
#undef XK_Break
#undef XK_Byelorussian_SHORTU
#undef XK_Byelorussian_shortu
#undef XK_C
#undef XK_CH
#undef XK_C_H
#undef XK_C_h
#undef XK_Cabovedot
#undef XK_Cacute
#undef XK_Cancel
#undef XK_Caps_Lock
#undef XK_Ccaron
#undef XK_Ccedilla
#undef XK_Ccircumflex
#undef XK_Ch
#undef XK_Clear
#undef XK_Codeinput
#undef XK_ColonSign
#undef XK_Control_L
#undef XK_Control_R
#undef XK_CruzeiroSign
#undef XK_Cyrillic_A
#undef XK_Cyrillic_BE
#undef XK_Cyrillic_CHE
#undef XK_Cyrillic_CHE_descender
#undef XK_Cyrillic_CHE_vertstroke
#undef XK_Cyrillic_DE
#undef XK_Cyrillic_DZHE
#undef XK_Cyrillic_E
#undef XK_Cyrillic_EF
#undef XK_Cyrillic_EL
#undef XK_Cyrillic_EM
#undef XK_Cyrillic_EN
#undef XK_Cyrillic_EN_descender
#undef XK_Cyrillic_ER
#undef XK_Cyrillic_ES
#undef XK_Cyrillic_GHE
#undef XK_Cyrillic_GHE_bar
#undef XK_Cyrillic_HA
#undef XK_Cyrillic_HARDSIGN
#undef XK_Cyrillic_HA_descender
#undef XK_Cyrillic_I
#undef XK_Cyrillic_IE
#undef XK_Cyrillic_IO
#undef XK_Cyrillic_I_macron
#undef XK_Cyrillic_JE
#undef XK_Cyrillic_KA
#undef XK_Cyrillic_KA_descender
#undef XK_Cyrillic_KA_vertstroke
#undef XK_Cyrillic_LJE
#undef XK_Cyrillic_NJE
#undef XK_Cyrillic_O
#undef XK_Cyrillic_O_bar
#undef XK_Cyrillic_PE
#undef XK_Cyrillic_SCHWA
#undef XK_Cyrillic_SHA
#undef XK_Cyrillic_SHCHA
#undef XK_Cyrillic_SHHA
#undef XK_Cyrillic_SHORTI
#undef XK_Cyrillic_SOFTSIGN
#undef XK_Cyrillic_TE
#undef XK_Cyrillic_TSE
#undef XK_Cyrillic_U
#undef XK_Cyrillic_U_macron
#undef XK_Cyrillic_U_straight
#undef XK_Cyrillic_U_straight_bar
#undef XK_Cyrillic_VE
#undef XK_Cyrillic_YA
#undef XK_Cyrillic_YERU
#undef XK_Cyrillic_YU
#undef XK_Cyrillic_ZE
#undef XK_Cyrillic_ZHE
#undef XK_Cyrillic_ZHE_descender
#undef XK_Cyrillic_a
#undef XK_Cyrillic_be
#undef XK_Cyrillic_che
#undef XK_Cyrillic_che_descender
#undef XK_Cyrillic_che_vertstroke
#undef XK_Cyrillic_de
#undef XK_Cyrillic_dzhe
#undef XK_Cyrillic_e
#undef XK_Cyrillic_ef
#undef XK_Cyrillic_el
#undef XK_Cyrillic_em
#undef XK_Cyrillic_en
#undef XK_Cyrillic_en_descender
#undef XK_Cyrillic_er
#undef XK_Cyrillic_es
#undef XK_Cyrillic_ghe
#undef XK_Cyrillic_ghe_bar
#undef XK_Cyrillic_ha
#undef XK_Cyrillic_ha_descender
#undef XK_Cyrillic_hardsign
#undef XK_Cyrillic_i
#undef XK_Cyrillic_i_macron
#undef XK_Cyrillic_ie
#undef XK_Cyrillic_io
#undef XK_Cyrillic_je
#undef XK_Cyrillic_ka
#undef XK_Cyrillic_ka_descender
#undef XK_Cyrillic_ka_vertstroke
#undef XK_Cyrillic_lje
#undef XK_Cyrillic_nje
#undef XK_Cyrillic_o
#undef XK_Cyrillic_o_bar
#undef XK_Cyrillic_pe
#undef XK_Cyrillic_schwa
#undef XK_Cyrillic_sha
#undef XK_Cyrillic_shcha
#undef XK_Cyrillic_shha
#undef XK_Cyrillic_shorti
#undef XK_Cyrillic_softsign
#undef XK_Cyrillic_te
#undef XK_Cyrillic_tse
#undef XK_Cyrillic_u
#undef XK_Cyrillic_u_macron
#undef XK_Cyrillic_u_straight
#undef XK_Cyrillic_u_straight_bar
#undef XK_Cyrillic_ve
#undef XK_Cyrillic_ya
#undef XK_Cyrillic_yeru
#undef XK_Cyrillic_yu
#undef XK_Cyrillic_ze
#undef XK_Cyrillic_zhe
#undef XK_Cyrillic_zhe_descender
#undef XK_D
#undef XK_Dabovedot
#undef XK_Dcaron
#undef XK_Delete
#undef XK_DongSign
#undef XK_Down
#undef XK_Dstroke
#undef XK_E
#undef XK_ENG
#undef XK_ETH
#undef XK_EZH
#undef XK_Eabovedot
#undef XK_Eacute
#undef XK_Ebelowdot
#undef XK_Ecaron
#undef XK_Ecircumflex
#undef XK_Ecircumflexacute
#undef XK_Ecircumflexbelowdot
#undef XK_Ecircumflexgrave
#undef XK_Ecircumflexhook
#undef XK_Ecircumflextilde
#undef XK_EcuSign
#undef XK_Ediaeresis
#undef XK_Egrave
#undef XK_Ehook
#undef XK_Eisu_Shift
#undef XK_Eisu_toggle
#undef XK_Emacron
#undef XK_End
#undef XK_Eogonek
#undef XK_Escape
#undef XK_Eth
#undef XK_Etilde
#undef XK_EuroSign
#undef XK_Execute
#undef XK_F
#undef XK_F1
#undef XK_F10
#undef XK_F11
#undef XK_F12
#undef XK_F13
#undef XK_F14
#undef XK_F15
#undef XK_F16
#undef XK_F17
#undef XK_F18
#undef XK_F19
#undef XK_F2
#undef XK_F20
#undef XK_F21
#undef XK_F22
#undef XK_F23
#undef XK_F24
#undef XK_F25
#undef XK_F26
#undef XK_F27
#undef XK_F28
#undef XK_F29
#undef XK_F3
#undef XK_F30
#undef XK_F31
#undef XK_F32
#undef XK_F33
#undef XK_F34
#undef XK_F35
#undef XK_F4
#undef XK_F5
#undef XK_F6
#undef XK_F7
#undef XK_F8
#undef XK_F9
#undef XK_FFrancSign
#undef XK_Fabovedot
#undef XK_Farsi_0
#undef XK_Farsi_1
#undef XK_Farsi_2
#undef XK_Farsi_3
#undef XK_Farsi_4
#undef XK_Farsi_5
#undef XK_Farsi_6
#undef XK_Farsi_7
#undef XK_Farsi_8
#undef XK_Farsi_9
#undef XK_Farsi_yeh
#undef XK_Find
#undef XK_First_Virtual_Screen
#undef XK_G
#undef XK_Gabovedot
#undef XK_Gbreve
#undef XK_Gcaron
#undef XK_Gcedilla
#undef XK_Gcircumflex
#undef XK_Georgian_an
#undef XK_Georgian_ban
#undef XK_Georgian_can
#undef XK_Georgian_char
#undef XK_Georgian_chin
#undef XK_Georgian_cil
#undef XK_Georgian_don
#undef XK_Georgian_en
#undef XK_Georgian_fi
#undef XK_Georgian_gan
#undef XK_Georgian_ghan
#undef XK_Georgian_hae
#undef XK_Georgian_har
#undef XK_Georgian_he
#undef XK_Georgian_hie
#undef XK_Georgian_hoe
#undef XK_Georgian_in
#undef XK_Georgian_jhan
#undef XK_Georgian_jil
#undef XK_Georgian_kan
#undef XK_Georgian_khar
#undef XK_Georgian_las
#undef XK_Georgian_man
#undef XK_Georgian_nar
#undef XK_Georgian_on
#undef XK_Georgian_par
#undef XK_Georgian_phar
#undef XK_Georgian_qar
#undef XK_Georgian_rae
#undef XK_Georgian_san
#undef XK_Georgian_shin
#undef XK_Georgian_tan
#undef XK_Georgian_tar
#undef XK_Georgian_un
#undef XK_Georgian_vin
#undef XK_Georgian_we
#undef XK_Georgian_xan
#undef XK_Georgian_zen
#undef XK_Georgian_zhar
#undef XK_Greek_ALPHA
#undef XK_Greek_ALPHAaccent
#undef XK_Greek_BETA
#undef XK_Greek_CHI
#undef XK_Greek_DELTA
#undef XK_Greek_EPSILON
#undef XK_Greek_EPSILONaccent
#undef XK_Greek_ETA
#undef XK_Greek_ETAaccent
#undef XK_Greek_GAMMA
#undef XK_Greek_IOTA
#undef XK_Greek_IOTAaccent
#undef XK_Greek_IOTAdiaeresis
#undef XK_Greek_IOTAdieresis
#undef XK_Greek_KAPPA
#undef XK_Greek_LAMBDA
#undef XK_Greek_LAMDA
#undef XK_Greek_MU
#undef XK_Greek_NU
#undef XK_Greek_OMEGA
#undef XK_Greek_OMEGAaccent
#undef XK_Greek_OMICRON
#undef XK_Greek_OMICRONaccent
#undef XK_Greek_PHI
#undef XK_Greek_PI
#undef XK_Greek_PSI
#undef XK_Greek_RHO
#undef XK_Greek_SIGMA
#undef XK_Greek_TAU
#undef XK_Greek_THETA
#undef XK_Greek_UPSILON
#undef XK_Greek_UPSILONaccent
#undef XK_Greek_UPSILONdieresis
#undef XK_Greek_XI
#undef XK_Greek_ZETA
#undef XK_Greek_accentdieresis
#undef XK_Greek_alpha
#undef XK_Greek_alphaaccent
#undef XK_Greek_beta
#undef XK_Greek_chi
#undef XK_Greek_delta
#undef XK_Greek_epsilon
#undef XK_Greek_epsilonaccent
#undef XK_Greek_eta
#undef XK_Greek_etaaccent
#undef XK_Greek_finalsmallsigma
#undef XK_Greek_gamma
#undef XK_Greek_horizbar
#undef XK_Greek_iota
#undef XK_Greek_iotaaccent
#undef XK_Greek_iotaaccentdieresis
#undef XK_Greek_iotadieresis
#undef XK_Greek_kappa
#undef XK_Greek_lambda
#undef XK_Greek_lamda
#undef XK_Greek_mu
#undef XK_Greek_nu
#undef XK_Greek_omega
#undef XK_Greek_omegaaccent
#undef XK_Greek_omicron
#undef XK_Greek_omicronaccent
#undef XK_Greek_phi
#undef XK_Greek_pi
#undef XK_Greek_psi
#undef XK_Greek_rho
#undef XK_Greek_sigma
#undef XK_Greek_switch
#undef XK_Greek_tau
#undef XK_Greek_theta
#undef XK_Greek_upsilon
#undef XK_Greek_upsilonaccent
#undef XK_Greek_upsilonaccentdieresis
#undef XK_Greek_upsilondieresis
#undef XK_Greek_xi
#undef XK_Greek_zeta
#undef XK_H
#undef XK_Hangul
#undef XK_Hangul_A
#undef XK_Hangul_AE
#undef XK_Hangul_AraeA
#undef XK_Hangul_AraeAE
#undef XK_Hangul_Banja
#undef XK_Hangul_Cieuc
#undef XK_Hangul_Codeinput
#undef XK_Hangul_Dikeud
#undef XK_Hangul_E
#undef XK_Hangul_EO
#undef XK_Hangul_EU
#undef XK_Hangul_End
#undef XK_Hangul_Hanja
#undef XK_Hangul_Hieuh
#undef XK_Hangul_I
#undef XK_Hangul_Ieung
#undef XK_Hangul_J_Cieuc
#undef XK_Hangul_J_Dikeud
#undef XK_Hangul_J_Hieuh
#undef XK_Hangul_J_Ieung
#undef XK_Hangul_J_Jieuj
#undef XK_Hangul_J_Khieuq
#undef XK_Hangul_J_Kiyeog
#undef XK_Hangul_J_KiyeogSios
#undef XK_Hangul_J_KkogjiDalrinIeung
#undef XK_Hangul_J_Mieum
#undef XK_Hangul_J_Nieun
#undef XK_Hangul_J_NieunHieuh
#undef XK_Hangul_J_NieunJieuj
#undef XK_Hangul_J_PanSios
#undef XK_Hangul_J_Phieuf
#undef XK_Hangul_J_Pieub
#undef XK_Hangul_J_PieubSios
#undef XK_Hangul_J_Rieul
#undef XK_Hangul_J_RieulHieuh
#undef XK_Hangul_J_RieulKiyeog
#undef XK_Hangul_J_RieulMieum
#undef XK_Hangul_J_RieulPhieuf
#undef XK_Hangul_J_RieulPieub
#undef XK_Hangul_J_RieulSios
#undef XK_Hangul_J_RieulTieut
#undef XK_Hangul_J_Sios
#undef XK_Hangul_J_SsangKiyeog
#undef XK_Hangul_J_SsangSios
#undef XK_Hangul_J_Tieut
#undef XK_Hangul_J_YeorinHieuh
#undef XK_Hangul_Jamo
#undef XK_Hangul_Jeonja
#undef XK_Hangul_Jieuj
#undef XK_Hangul_Khieuq
#undef XK_Hangul_Kiyeog
#undef XK_Hangul_KiyeogSios
#undef XK_Hangul_KkogjiDalrinIeung
#undef XK_Hangul_Mieum
#undef XK_Hangul_MultipleCandidate
#undef XK_Hangul_Nieun
#undef XK_Hangul_NieunHieuh
#undef XK_Hangul_NieunJieuj
#undef XK_Hangul_O
#undef XK_Hangul_OE
#undef XK_Hangul_PanSios
#undef XK_Hangul_Phieuf
#undef XK_Hangul_Pieub
#undef XK_Hangul_PieubSios
#undef XK_Hangul_PostHanja
#undef XK_Hangul_PreHanja
#undef XK_Hangul_PreviousCandidate
#undef XK_Hangul_Rieul
#undef XK_Hangul_RieulHieuh
#undef XK_Hangul_RieulKiyeog
#undef XK_Hangul_RieulMieum
#undef XK_Hangul_RieulPhieuf
#undef XK_Hangul_RieulPieub
#undef XK_Hangul_RieulSios
#undef XK_Hangul_RieulTieut
#undef XK_Hangul_RieulYeorinHieuh
#undef XK_Hangul_Romaja
#undef XK_Hangul_SingleCandidate
#undef XK_Hangul_Sios
#undef XK_Hangul_Special
#undef XK_Hangul_SsangDikeud
#undef XK_Hangul_SsangJieuj
#undef XK_Hangul_SsangKiyeog
#undef XK_Hangul_SsangPieub
#undef XK_Hangul_SsangSios
#undef XK_Hangul_Start
#undef XK_Hangul_SunkyeongeumMieum
#undef XK_Hangul_SunkyeongeumPhieuf
#undef XK_Hangul_SunkyeongeumPieub
#undef XK_Hangul_Tieut
#undef XK_Hangul_U
#undef XK_Hangul_WA
#undef XK_Hangul_WAE
#undef XK_Hangul_WE
#undef XK_Hangul_WEO
#undef XK_Hangul_WI
#undef XK_Hangul_YA
#undef XK_Hangul_YAE
#undef XK_Hangul_YE
#undef XK_Hangul_YEO
#undef XK_Hangul_YI
#undef XK_Hangul_YO
#undef XK_Hangul_YU
#undef XK_Hangul_YeorinHieuh
#undef XK_Hangul_switch
#undef XK_Hankaku
#undef XK_Hcircumflex
#undef XK_Hebrew_switch
#undef XK_Help
#undef XK_Henkan
#undef XK_Henkan_Mode
#undef XK_Hiragana
#undef XK_Hiragana_Katakana
#undef XK_Home
#undef XK_Hstroke
#undef XK_Hyper_L
#undef XK_Hyper_R
#undef XK_I
#undef XK_ISO_Center_Object
#undef XK_ISO_Continuous_Underline
#undef XK_ISO_Discontinuous_Underline
#undef XK_ISO_Emphasize
#undef XK_ISO_Enter
#undef XK_ISO_Fast_Cursor_Down
#undef XK_ISO_Fast_Cursor_Left
#undef XK_ISO_Fast_Cursor_Right
#undef XK_ISO_Fast_Cursor_Up
#undef XK_ISO_First_Group
#undef XK_ISO_First_Group_Lock
#undef XK_ISO_Group_Latch
#undef XK_ISO_Group_Lock
#undef XK_ISO_Group_Shift
#undef XK_ISO_Last_Group
#undef XK_ISO_Last_Group_Lock
#undef XK_ISO_Left_Tab
#undef XK_ISO_Level2_Latch
#undef XK_ISO_Level3_Latch
#undef XK_ISO_Level3_Lock
#undef XK_ISO_Level3_Shift
#undef XK_ISO_Level5_Latch
#undef XK_ISO_Level5_Lock
#undef XK_ISO_Level5_Shift
#undef XK_ISO_Lock
#undef XK_ISO_Move_Line_Down
#undef XK_ISO_Move_Line_Up
#undef XK_ISO_Next_Group
#undef XK_ISO_Next_Group_Lock
#undef XK_ISO_Partial_Line_Down
#undef XK_ISO_Partial_Line_Up
#undef XK_ISO_Partial_Space_Left
#undef XK_ISO_Partial_Space_Right
#undef XK_ISO_Prev_Group
#undef XK_ISO_Prev_Group_Lock
#undef XK_ISO_Release_Both_Margins
#undef XK_ISO_Release_Margin_Left
#undef XK_ISO_Release_Margin_Right
#undef XK_ISO_Set_Margin_Left
#undef XK_ISO_Set_Margin_Right
#undef XK_Iabovedot
#undef XK_Iacute
#undef XK_Ibelowdot
#undef XK_Ibreve
#undef XK_Icircumflex
#undef XK_Idiaeresis
#undef XK_Igrave
#undef XK_Ihook
#undef XK_Imacron
#undef XK_Insert
#undef XK_Iogonek
#undef XK_Itilde
#undef XK_J
#undef XK_Jcircumflex
#undef XK_K
#undef XK_KP_0
#undef XK_KP_1
#undef XK_KP_2
#undef XK_KP_3
#undef XK_KP_4
#undef XK_KP_5
#undef XK_KP_6
#undef XK_KP_7
#undef XK_KP_8
#undef XK_KP_9
#undef XK_KP_Add
#undef XK_KP_Begin
#undef XK_KP_Decimal
#undef XK_KP_Delete
#undef XK_KP_Divide
#undef XK_KP_Down
#undef XK_KP_End
#undef XK_KP_Enter
#undef XK_KP_Equal
#undef XK_KP_F1
#undef XK_KP_F2
#undef XK_KP_F3
#undef XK_KP_F4
#undef XK_KP_Home
#undef XK_KP_Insert
#undef XK_KP_Left
#undef XK_KP_Multiply
#undef XK_KP_Next
#undef XK_KP_Page_Down
#undef XK_KP_Page_Up
#undef XK_KP_Prior
#undef XK_KP_Right
#undef XK_KP_Separator
#undef XK_KP_Space
#undef XK_KP_Subtract
#undef XK_KP_Tab
#undef XK_KP_Up
#undef XK_Kana_Lock
#undef XK_Kana_Shift
#undef XK_Kanji
#undef XK_Kanji_Bangou
#undef XK_Katakana
#undef XK_Kcedilla
#undef XK_Korean_Won
#undef XK_L
#undef XK_L1
#undef XK_L10
#undef XK_L2
#undef XK_L3
#undef XK_L4
#undef XK_L5
#undef XK_L6
#undef XK_L7
#undef XK_L8
#undef XK_L9
#undef XK_Lacute
#undef XK_Last_Virtual_Screen
#undef XK_Lbelowdot
#undef XK_Lcaron
#undef XK_Lcedilla
#undef XK_Left
#undef XK_Linefeed
#undef XK_LiraSign
#undef XK_Lstroke
#undef XK_M
#undef XK_Mabovedot
#undef XK_Macedonia_DSE
#undef XK_Macedonia_GJE
#undef XK_Macedonia_KJE
#undef XK_Macedonia_dse
#undef XK_Macedonia_gje
#undef XK_Macedonia_kje
#undef XK_Mae_Koho
#undef XK_Massyo
#undef XK_Menu
#undef XK_Meta_L
#undef XK_Meta_R
#undef XK_MillSign
#undef XK_Mode_switch
#undef XK_MouseKeys_Accel_Enable
#undef XK_MouseKeys_Enable
#undef XK_Muhenkan
#undef XK_Multi_key
#undef XK_MultipleCandidate
#undef XK_N
#undef XK_Nacute
#undef XK_NairaSign
#undef XK_Ncaron
#undef XK_Ncedilla
#undef XK_NewSheqelSign
#undef XK_Next
#undef XK_Next_Virtual_Screen
#undef XK_Ntilde
#undef XK_Num_Lock
#undef XK_O
#undef XK_OE
#undef XK_Oacute
#undef XK_Obarred
#undef XK_Obelowdot
#undef XK_Ocaron
#undef XK_Ocircumflex
#undef XK_Ocircumflexacute
#undef XK_Ocircumflexbelowdot
#undef XK_Ocircumflexgrave
#undef XK_Ocircumflexhook
#undef XK_Ocircumflextilde
#undef XK_Odiaeresis
#undef XK_Odoubleacute
#undef XK_Ograve
#undef XK_Ohook
#undef XK_Ohorn
#undef XK_Ohornacute
#undef XK_Ohornbelowdot
#undef XK_Ohorngrave
#undef XK_Ohornhook
#undef XK_Ohorntilde
#undef XK_Omacron
#undef XK_Ooblique
#undef XK_Oslash
#undef XK_Otilde
#undef XK_Overlay1_Enable
#undef XK_Overlay2_Enable
#undef XK_P
#undef XK_Pabovedot
#undef XK_Page_Down
#undef XK_Page_Up
#undef XK_Pause
#undef XK_PesetaSign
#undef XK_Pointer_Accelerate
#undef XK_Pointer_Button1
#undef XK_Pointer_Button2
#undef XK_Pointer_Button3
#undef XK_Pointer_Button4
#undef XK_Pointer_Button5
#undef XK_Pointer_Button_Dflt
#undef XK_Pointer_DblClick1
#undef XK_Pointer_DblClick2
#undef XK_Pointer_DblClick3
#undef XK_Pointer_DblClick4
#undef XK_Pointer_DblClick5
#undef XK_Pointer_DblClick_Dflt
#undef XK_Pointer_DfltBtnNext
#undef XK_Pointer_DfltBtnPrev
#undef XK_Pointer_Down
#undef XK_Pointer_DownLeft
#undef XK_Pointer_DownRight
#undef XK_Pointer_Drag1
#undef XK_Pointer_Drag2
#undef XK_Pointer_Drag3
#undef XK_Pointer_Drag4
#undef XK_Pointer_Drag5
#undef XK_Pointer_Drag_Dflt
#undef XK_Pointer_EnableKeys
#undef XK_Pointer_Left
#undef XK_Pointer_Right
#undef XK_Pointer_Up
#undef XK_Pointer_UpLeft
#undef XK_Pointer_UpRight
#undef XK_Prev_Virtual_Screen
#undef XK_PreviousCandidate
#undef XK_Print
#undef XK_Prior
#undef XK_Q
#undef XK_R
#undef XK_R1
#undef XK_R10
#undef XK_R11
#undef XK_R12
#undef XK_R13
#undef XK_R14
#undef XK_R15
#undef XK_R2
#undef XK_R3
#undef XK_R4
#undef XK_R5
#undef XK_R6
#undef XK_R7
#undef XK_R8
#undef XK_R9
#undef XK_Racute
#undef XK_Rcaron
#undef XK_Rcedilla
#undef XK_Redo
#undef XK_RepeatKeys_Enable
#undef XK_Return
#undef XK_Right
#undef XK_Romaji
#undef XK_RupeeSign
#undef XK_S
#undef XK_SCHWA
#undef XK_Sabovedot
#undef XK_Sacute
#undef XK_Scaron
#undef XK_Scedilla
#undef XK_Scircumflex
#undef XK_Scroll_Lock
#undef XK_Select
#undef XK_Serbian_DJE
#undef XK_Serbian_DZE
#undef XK_Serbian_JE
#undef XK_Serbian_LJE
#undef XK_Serbian_NJE
#undef XK_Serbian_TSHE
#undef XK_Serbian_dje
#undef XK_Serbian_dze
#undef XK_Serbian_je
#undef XK_Serbian_lje
#undef XK_Serbian_nje
#undef XK_Serbian_tshe
#undef XK_Shift_L
#undef XK_Shift_Lock
#undef XK_Shift_R
#undef XK_SingleCandidate
#undef XK_Sinh_a
#undef XK_Sinh_aa
#undef XK_Sinh_aa2
#undef XK_Sinh_ae
#undef XK_Sinh_ae2
#undef XK_Sinh_aee
#undef XK_Sinh_aee2
#undef XK_Sinh_ai
#undef XK_Sinh_ai2
#undef XK_Sinh_al
#undef XK_Sinh_au
#undef XK_Sinh_au2
#undef XK_Sinh_ba
#undef XK_Sinh_bha
#undef XK_Sinh_ca
#undef XK_Sinh_cha
#undef XK_Sinh_dda
#undef XK_Sinh_ddha
#undef XK_Sinh_dha
#undef XK_Sinh_dhha
#undef XK_Sinh_e
#undef XK_Sinh_e2
#undef XK_Sinh_ee
#undef XK_Sinh_ee2
#undef XK_Sinh_fa
#undef XK_Sinh_ga
#undef XK_Sinh_gha
#undef XK_Sinh_h2
#undef XK_Sinh_ha
#undef XK_Sinh_i
#undef XK_Sinh_i2
#undef XK_Sinh_ii
#undef XK_Sinh_ii2
#undef XK_Sinh_ja
#undef XK_Sinh_jha
#undef XK_Sinh_jnya
#undef XK_Sinh_ka
#undef XK_Sinh_kha
#undef XK_Sinh_kunddaliya
#undef XK_Sinh_la
#undef XK_Sinh_lla
#undef XK_Sinh_lu
#undef XK_Sinh_lu2
#undef XK_Sinh_luu
#undef XK_Sinh_luu2
#undef XK_Sinh_ma
#undef XK_Sinh_mba
#undef XK_Sinh_na
#undef XK_Sinh_ndda
#undef XK_Sinh_ndha
#undef XK_Sinh_ng
#undef XK_Sinh_ng2
#undef XK_Sinh_nga
#undef XK_Sinh_nja
#undef XK_Sinh_nna
#undef XK_Sinh_nya
#undef XK_Sinh_o
#undef XK_Sinh_o2
#undef XK_Sinh_oo
#undef XK_Sinh_oo2
#undef XK_Sinh_pa
#undef XK_Sinh_pha
#undef XK_Sinh_ra
#undef XK_Sinh_ri
#undef XK_Sinh_rii
#undef XK_Sinh_ru2
#undef XK_Sinh_ruu2
#undef XK_Sinh_sa
#undef XK_Sinh_sha
#undef XK_Sinh_ssha
#undef XK_Sinh_tha
#undef XK_Sinh_thha
#undef XK_Sinh_tta
#undef XK_Sinh_ttha
#undef XK_Sinh_u
#undef XK_Sinh_u2
#undef XK_Sinh_uu
#undef XK_Sinh_uu2
#undef XK_Sinh_va
#undef XK_Sinh_ya
#undef XK_SlowKeys_Enable
#undef XK_StickyKeys_Enable
#undef XK_Super_L
#undef XK_Super_R
#undef XK_Sys_Req
#undef XK_T
#undef XK_THORN
#undef XK_Tab
#undef XK_Tabovedot
#undef XK_Tcaron
#undef XK_Tcedilla
#undef XK_Terminate_Server
#undef XK_Thai_baht
#undef XK_Thai_bobaimai
#undef XK_Thai_chochan
#undef XK_Thai_chochang
#undef XK_Thai_choching
#undef XK_Thai_chochoe
#undef XK_Thai_dochada
#undef XK_Thai_dodek
#undef XK_Thai_fofa
#undef XK_Thai_fofan
#undef XK_Thai_hohip
#undef XK_Thai_honokhuk
#undef XK_Thai_khokhai
#undef XK_Thai_khokhon
#undef XK_Thai_khokhuat
#undef XK_Thai_khokhwai
#undef XK_Thai_khorakhang
#undef XK_Thai_kokai
#undef XK_Thai_lakkhangyao
#undef XK_Thai_lekchet
#undef XK_Thai_lekha
#undef XK_Thai_lekhok
#undef XK_Thai_lekkao
#undef XK_Thai_leknung
#undef XK_Thai_lekpaet
#undef XK_Thai_leksam
#undef XK_Thai_leksi
#undef XK_Thai_leksong
#undef XK_Thai_leksun
#undef XK_Thai_lochula
#undef XK_Thai_loling
#undef XK_Thai_lu
#undef XK_Thai_maichattawa
#undef XK_Thai_maiek
#undef XK_Thai_maihanakat
#undef XK_Thai_maihanakat_maitho
#undef XK_Thai_maitaikhu
#undef XK_Thai_maitho
#undef XK_Thai_maitri
#undef XK_Thai_maiyamok
#undef XK_Thai_moma
#undef XK_Thai_ngongu
#undef XK_Thai_nikhahit
#undef XK_Thai_nonen
#undef XK_Thai_nonu
#undef XK_Thai_oang
#undef XK_Thai_paiyannoi
#undef XK_Thai_phinthu
#undef XK_Thai_phophan
#undef XK_Thai_phophung
#undef XK_Thai_phosamphao
#undef XK_Thai_popla
#undef XK_Thai_rorua
#undef XK_Thai_ru
#undef XK_Thai_saraa
#undef XK_Thai_saraaa
#undef XK_Thai_saraae
#undef XK_Thai_saraaimaimalai
#undef XK_Thai_saraaimaimuan
#undef XK_Thai_saraam
#undef XK_Thai_sarae
#undef XK_Thai_sarai
#undef XK_Thai_saraii
#undef XK_Thai_sarao
#undef XK_Thai_sarau
#undef XK_Thai_saraue
#undef XK_Thai_sarauee
#undef XK_Thai_sarauu
#undef XK_Thai_sorusi
#undef XK_Thai_sosala
#undef XK_Thai_soso
#undef XK_Thai_sosua
#undef XK_Thai_thanthakhat
#undef XK_Thai_thonangmontho
#undef XK_Thai_thophuthao
#undef XK_Thai_thothahan
#undef XK_Thai_thothan
#undef XK_Thai_thothong
#undef XK_Thai_thothung
#undef XK_Thai_topatak
#undef XK_Thai_totao
#undef XK_Thai_wowaen
#undef XK_Thai_yoyak
#undef XK_Thai_yoying
#undef XK_Thorn
#undef XK_Touroku
#undef XK_Tslash
#undef XK_U
#undef XK_Uacute
#undef XK_Ubelowdot
#undef XK_Ubreve
#undef XK_Ucircumflex
#undef XK_Udiaeresis
#undef XK_Udoubleacute
#undef XK_Ugrave
#undef XK_Uhook
#undef XK_Uhorn
#undef XK_Uhornacute
#undef XK_Uhornbelowdot
#undef XK_Uhorngrave
#undef XK_Uhornhook
#undef XK_Uhorntilde
#undef XK_Ukrainian_GHE_WITH_UPTURN
#undef XK_Ukrainian_I
#undef XK_Ukrainian_IE
#undef XK_Ukrainian_YI
#undef XK_Ukrainian_ghe_with_upturn
#undef XK_Ukrainian_i
#undef XK_Ukrainian_ie
#undef XK_Ukrainian_yi
#undef XK_Ukranian_I
#undef XK_Ukranian_JE
#undef XK_Ukranian_YI
#undef XK_Ukranian_i
#undef XK_Ukranian_je
#undef XK_Ukranian_yi
#undef XK_Umacron
#undef XK_Undo
#undef XK_Uogonek
#undef XK_Up
#undef XK_Uring
#undef XK_Utilde
#undef XK_V
#undef XK_VoidSymbol
#undef XK_W
#undef XK_Wacute
#undef XK_Wcircumflex
#undef XK_Wdiaeresis
#undef XK_Wgrave
#undef XK_WonSign
#undef XK_X
#undef XK_Xabovedot
#undef XK_Y
#undef XK_Yacute
#undef XK_Ybelowdot
#undef XK_Ycircumflex
#undef XK_Ydiaeresis
#undef XK_Ygrave
#undef XK_Yhook
#undef XK_Ytilde
#undef XK_Z
#undef XK_Zabovedot
#undef XK_Zacute
#undef XK_Zcaron
#undef XK_Zen_Koho
#undef XK_Zenkaku
#undef XK_Zenkaku_Hankaku
#undef XK_Zstroke
#undef XK_a
#undef XK_aacute
#undef XK_abelowdot
#undef XK_abovedot
#undef XK_abreve
#undef XK_abreveacute
#undef XK_abrevebelowdot
#undef XK_abrevegrave
#undef XK_abrevehook
#undef XK_abrevetilde
#undef XK_acircumflex
#undef XK_acircumflexacute
#undef XK_acircumflexbelowdot
#undef XK_acircumflexgrave
#undef XK_acircumflexhook
#undef XK_acircumflextilde
#undef XK_acute
#undef XK_adiaeresis
#undef XK_ae
#undef XK_agrave
#undef XK_ahook
#undef XK_amacron
#undef XK_ampersand
#undef XK_aogonek
#undef XK_apostrophe
#undef XK_approxeq
#undef XK_aring
#undef XK_asciicircum
#undef XK_asciitilde
#undef XK_asterisk
#undef XK_at
#undef XK_atilde
#undef XK_b
#undef XK_babovedot
#undef XK_backslash
#undef XK_bar
#undef XK_because
#undef XK_braceleft
#undef XK_braceright
#undef XK_bracketleft
#undef XK_bracketright
#undef XK_braille_blank
#undef XK_braille_dot_1
#undef XK_braille_dot_10
#undef XK_braille_dot_2
#undef XK_braille_dot_3
#undef XK_braille_dot_4
#undef XK_braille_dot_5
#undef XK_braille_dot_6
#undef XK_braille_dot_7
#undef XK_braille_dot_8
#undef XK_braille_dot_9
#undef XK_braille_dots_1
#undef XK_braille_dots_12
#undef XK_braille_dots_123
#undef XK_braille_dots_1234
#undef XK_braille_dots_12345
#undef XK_braille_dots_123456
#undef XK_braille_dots_1234567
#undef XK_braille_dots_12345678
#undef XK_braille_dots_1234568
#undef XK_braille_dots_123457
#undef XK_braille_dots_1234578
#undef XK_braille_dots_123458
#undef XK_braille_dots_12346
#undef XK_braille_dots_123467
#undef XK_braille_dots_1234678
#undef XK_braille_dots_123468
#undef XK_braille_dots_12347
#undef XK_braille_dots_123478
#undef XK_braille_dots_12348
#undef XK_braille_dots_1235
#undef XK_braille_dots_12356
#undef XK_braille_dots_123567
#undef XK_braille_dots_1235678
#undef XK_braille_dots_123568
#undef XK_braille_dots_12357
#undef XK_braille_dots_123578
#undef XK_braille_dots_12358
#undef XK_braille_dots_1236
#undef XK_braille_dots_12367
#undef XK_braille_dots_123678
#undef XK_braille_dots_12368
#undef XK_braille_dots_1237
#undef XK_braille_dots_12378
#undef XK_braille_dots_1238
#undef XK_braille_dots_124
#undef XK_braille_dots_1245
#undef XK_braille_dots_12456
#undef XK_braille_dots_124567
#undef XK_braille_dots_1245678
#undef XK_braille_dots_124568
#undef XK_braille_dots_12457
#undef XK_braille_dots_124578
#undef XK_braille_dots_12458
#undef XK_braille_dots_1246
#undef XK_braille_dots_12467
#undef XK_braille_dots_124678
#undef XK_braille_dots_12468
#undef XK_braille_dots_1247
#undef XK_braille_dots_12478
#undef XK_braille_dots_1248
#undef XK_braille_dots_125
#undef XK_braille_dots_1256
#undef XK_braille_dots_12567
#undef XK_braille_dots_125678
#undef XK_braille_dots_12568
#undef XK_braille_dots_1257
#undef XK_braille_dots_12578
#undef XK_braille_dots_1258
#undef XK_braille_dots_126
#undef XK_braille_dots_1267
#undef XK_braille_dots_12678
#undef XK_braille_dots_1268
#undef XK_braille_dots_127
#undef XK_braille_dots_1278
#undef XK_braille_dots_128
#undef XK_braille_dots_13
#undef XK_braille_dots_134
#undef XK_braille_dots_1345
#undef XK_braille_dots_13456
#undef XK_braille_dots_134567
#undef XK_braille_dots_1345678
#undef XK_braille_dots_134568
#undef XK_braille_dots_13457
#undef XK_braille_dots_134578
#undef XK_braille_dots_13458
#undef XK_braille_dots_1346
#undef XK_braille_dots_13467
#undef XK_braille_dots_134678
#undef XK_braille_dots_13468
#undef XK_braille_dots_1347
#undef XK_braille_dots_13478
#undef XK_braille_dots_1348
#undef XK_braille_dots_135
#undef XK_braille_dots_1356
#undef XK_braille_dots_13567
#undef XK_braille_dots_135678
#undef XK_braille_dots_13568
#undef XK_braille_dots_1357
#undef XK_braille_dots_13578
#undef XK_braille_dots_1358
#undef XK_braille_dots_136
#undef XK_braille_dots_1367
#undef XK_braille_dots_13678
#undef XK_braille_dots_1368
#undef XK_braille_dots_137
#undef XK_braille_dots_1378
#undef XK_braille_dots_138
#undef XK_braille_dots_14
#undef XK_braille_dots_145
#undef XK_braille_dots_1456
#undef XK_braille_dots_14567
#undef XK_braille_dots_145678
#undef XK_braille_dots_14568
#undef XK_braille_dots_1457
#undef XK_braille_dots_14578
#undef XK_braille_dots_1458
#undef XK_braille_dots_146
#undef XK_braille_dots_1467
#undef XK_braille_dots_14678
#undef XK_braille_dots_1468
#undef XK_braille_dots_147
#undef XK_braille_dots_1478
#undef XK_braille_dots_148
#undef XK_braille_dots_15
#undef XK_braille_dots_156
#undef XK_braille_dots_1567
#undef XK_braille_dots_15678
#undef XK_braille_dots_1568
#undef XK_braille_dots_157
#undef XK_braille_dots_1578
#undef XK_braille_dots_158
#undef XK_braille_dots_16
#undef XK_braille_dots_167
#undef XK_braille_dots_1678
#undef XK_braille_dots_168
#undef XK_braille_dots_17
#undef XK_braille_dots_178
#undef XK_braille_dots_18
#undef XK_braille_dots_2
#undef XK_braille_dots_23
#undef XK_braille_dots_234
#undef XK_braille_dots_2345
#undef XK_braille_dots_23456
#undef XK_braille_dots_234567
#undef XK_braille_dots_2345678
#undef XK_braille_dots_234568
#undef XK_braille_dots_23457
#undef XK_braille_dots_234578
#undef XK_braille_dots_23458
#undef XK_braille_dots_2346
#undef XK_braille_dots_23467
#undef XK_braille_dots_234678
#undef XK_braille_dots_23468
#undef XK_braille_dots_2347
#undef XK_braille_dots_23478
#undef XK_braille_dots_2348
#undef XK_braille_dots_235
#undef XK_braille_dots_2356
#undef XK_braille_dots_23567
#undef XK_braille_dots_235678
#undef XK_braille_dots_23568
#undef XK_braille_dots_2357
#undef XK_braille_dots_23578
#undef XK_braille_dots_2358
#undef XK_braille_dots_236
#undef XK_braille_dots_2367
#undef XK_braille_dots_23678
#undef XK_braille_dots_2368
#undef XK_braille_dots_237
#undef XK_braille_dots_2378
#undef XK_braille_dots_238
#undef XK_braille_dots_24
#undef XK_braille_dots_245
#undef XK_braille_dots_2456
#undef XK_braille_dots_24567
#undef XK_braille_dots_245678
#undef XK_braille_dots_24568
#undef XK_braille_dots_2457
#undef XK_braille_dots_24578
#undef XK_braille_dots_2458
#undef XK_braille_dots_246
#undef XK_braille_dots_2467
#undef XK_braille_dots_24678
#undef XK_braille_dots_2468
#undef XK_braille_dots_247
#undef XK_braille_dots_2478
#undef XK_braille_dots_248
#undef XK_braille_dots_25
#undef XK_braille_dots_256
#undef XK_braille_dots_2567
#undef XK_braille_dots_25678
#undef XK_braille_dots_2568
#undef XK_braille_dots_257
#undef XK_braille_dots_2578
#undef XK_braille_dots_258
#undef XK_braille_dots_26
#undef XK_braille_dots_267
#undef XK_braille_dots_2678
#undef XK_braille_dots_268
#undef XK_braille_dots_27
#undef XK_braille_dots_278
#undef XK_braille_dots_28
#undef XK_braille_dots_3
#undef XK_braille_dots_34
#undef XK_braille_dots_345
#undef XK_braille_dots_3456
#undef XK_braille_dots_34567
#undef XK_braille_dots_345678
#undef XK_braille_dots_34568
#undef XK_braille_dots_3457
#undef XK_braille_dots_34578
#undef XK_braille_dots_3458
#undef XK_braille_dots_346
#undef XK_braille_dots_3467
#undef XK_braille_dots_34678
#undef XK_braille_dots_3468
#undef XK_braille_dots_347
#undef XK_braille_dots_3478
#undef XK_braille_dots_348
#undef XK_braille_dots_35
#undef XK_braille_dots_356
#undef XK_braille_dots_3567
#undef XK_braille_dots_35678
#undef XK_braille_dots_3568
#undef XK_braille_dots_357
#undef XK_braille_dots_3578
#undef XK_braille_dots_358
#undef XK_braille_dots_36
#undef XK_braille_dots_367
#undef XK_braille_dots_3678
#undef XK_braille_dots_368
#undef XK_braille_dots_37
#undef XK_braille_dots_378
#undef XK_braille_dots_38
#undef XK_braille_dots_4
#undef XK_braille_dots_45
#undef XK_braille_dots_456
#undef XK_braille_dots_4567
#undef XK_braille_dots_45678
#undef XK_braille_dots_4568
#undef XK_braille_dots_457
#undef XK_braille_dots_4578
#undef XK_braille_dots_458
#undef XK_braille_dots_46
#undef XK_braille_dots_467
#undef XK_braille_dots_4678
#undef XK_braille_dots_468
#undef XK_braille_dots_47
#undef XK_braille_dots_478
#undef XK_braille_dots_48
#undef XK_braille_dots_5
#undef XK_braille_dots_56
#undef XK_braille_dots_567
#undef XK_braille_dots_5678
#undef XK_braille_dots_568
#undef XK_braille_dots_57
#undef XK_braille_dots_578
#undef XK_braille_dots_58
#undef XK_braille_dots_6
#undef XK_braille_dots_67
#undef XK_braille_dots_678
#undef XK_braille_dots_68
#undef XK_braille_dots_7
#undef XK_braille_dots_78
#undef XK_braille_dots_8
#undef XK_breve
#undef XK_brokenbar
#undef XK_c
#undef XK_c_h
#undef XK_cabovedot
#undef XK_cacute
#undef XK_caron
#undef XK_ccaron
#undef XK_ccedilla
#undef XK_ccircumflex
#undef XK_cedilla
#undef XK_cent
#undef XK_ch
#undef XK_colon
#undef XK_combining_acute
#undef XK_combining_belowdot
#undef XK_combining_grave
#undef XK_combining_hook
#undef XK_combining_tilde
#undef XK_comma
#undef XK_containsas
#undef XK_copyright
#undef XK_cuberoot
#undef XK_currency
#undef XK_d
#undef XK_dabovedot
#undef XK_dcaron
#undef XK_dead_A
#undef XK_dead_E
#undef XK_dead_I
#undef XK_dead_O
#undef XK_dead_SCHWA
#undef XK_dead_U
#undef XK_dead_a
#undef XK_dead_abovecomma
#undef XK_dead_abovedot
#undef XK_dead_abovereversedcomma
#undef XK_dead_abovering
#undef XK_dead_aboveverticalline
#undef XK_dead_acute
#undef XK_dead_belowbreve
#undef XK_dead_belowcircumflex
#undef XK_dead_belowcomma
#undef XK_dead_belowdiaeresis
#undef XK_dead_belowdot
#undef XK_dead_belowmacron
#undef XK_dead_belowring
#undef XK_dead_belowtilde
#undef XK_dead_belowverticalline
#undef XK_dead_breve
#undef XK_dead_capital_schwa
#undef XK_dead_caron
#undef XK_dead_cedilla
#undef XK_dead_circumflex
#undef XK_dead_currency
#undef XK_dead_dasia
#undef XK_dead_diaeresis
#undef XK_dead_doubleacute
#undef XK_dead_doublegrave
#undef XK_dead_e
#undef XK_dead_grave
#undef XK_dead_greek
#undef XK_dead_hamza
#undef XK_dead_hook
#undef XK_dead_horn
#undef XK_dead_i
#undef XK_dead_invertedbreve
#undef XK_dead_iota
#undef XK_dead_longsolidusoverlay
#undef XK_dead_lowline
#undef XK_dead_macron
#undef XK_dead_o
#undef XK_dead_ogonek
#undef XK_dead_perispomeni
#undef XK_dead_psili
#undef XK_dead_schwa
#undef XK_dead_semivoiced_sound
#undef XK_dead_small_schwa
#undef XK_dead_stroke
#undef XK_dead_tilde
#undef XK_dead_u
#undef XK_dead_voiced_sound
#undef XK_degree
#undef XK_diaeresis
#undef XK_dintegral
#undef XK_division
#undef XK_dollar
#undef XK_doubleacute
#undef XK_dstroke
#undef XK_e
#undef XK_eabovedot
#undef XK_eacute
#undef XK_ebelowdot
#undef XK_ecaron
#undef XK_ecircumflex
#undef XK_ecircumflexacute
#undef XK_ecircumflexbelowdot
#undef XK_ecircumflexgrave
#undef XK_ecircumflexhook
#undef XK_ecircumflextilde
#undef XK_ediaeresis
#undef XK_egrave
#undef XK_ehook
#undef XK_eightsubscript
#undef XK_eightsuperior
#undef XK_elementof
#undef XK_emacron
#undef XK_emptyset
#undef XK_eng
#undef XK_eogonek
#undef XK_equal
#undef XK_eth
#undef XK_etilde
#undef XK_exclam
#undef XK_exclamdown
#undef XK_ezh
#undef XK_f
#undef XK_fabovedot
#undef XK_fivesubscript
#undef XK_fivesuperior
#undef XK_foursubscript
#undef XK_foursuperior
#undef XK_fourthroot
#undef XK_g
#undef XK_gabovedot
#undef XK_gbreve
#undef XK_gcaron
#undef XK_gcedilla
#undef XK_gcircumflex
#undef XK_grave
#undef XK_greater
#undef XK_guillemetleft
#undef XK_guillemetright
#undef XK_guillemotleft
#undef XK_guillemotright
#undef XK_h
#undef XK_hcircumflex
#undef XK_hebrew_aleph
#undef XK_hebrew_ayin
#undef XK_hebrew_bet
#undef XK_hebrew_beth
#undef XK_hebrew_chet
#undef XK_hebrew_dalet
#undef XK_hebrew_daleth
#undef XK_hebrew_doublelowline
#undef XK_hebrew_finalkaph
#undef XK_hebrew_finalmem
#undef XK_hebrew_finalnun
#undef XK_hebrew_finalpe
#undef XK_hebrew_finalzade
#undef XK_hebrew_finalzadi
#undef XK_hebrew_gimel
#undef XK_hebrew_gimmel
#undef XK_hebrew_he
#undef XK_hebrew_het
#undef XK_hebrew_kaph
#undef XK_hebrew_kuf
#undef XK_hebrew_lamed
#undef XK_hebrew_mem
#undef XK_hebrew_nun
#undef XK_hebrew_pe
#undef XK_hebrew_qoph
#undef XK_hebrew_resh
#undef XK_hebrew_samech
#undef XK_hebrew_samekh
#undef XK_hebrew_shin
#undef XK_hebrew_taf
#undef XK_hebrew_taw
#undef XK_hebrew_tet
#undef XK_hebrew_teth
#undef XK_hebrew_waw
#undef XK_hebrew_yod
#undef XK_hebrew_zade
#undef XK_hebrew_zadi
#undef XK_hebrew_zain
#undef XK_hebrew_zayin
#undef XK_hstroke
#undef XK_hyphen
#undef XK_i
#undef XK_iacute
#undef XK_ibelowdot
#undef XK_ibreve
#undef XK_icircumflex
#undef XK_idiaeresis
#undef XK_idotless
#undef XK_igrave
#undef XK_ihook
#undef XK_imacron
#undef XK_iogonek
#undef XK_itilde
#undef XK_j
#undef XK_jcircumflex
#undef XK_k
#undef XK_kana_A
#undef XK_kana_CHI
#undef XK_kana_E
#undef XK_kana_FU
#undef XK_kana_HA
#undef XK_kana_HE
#undef XK_kana_HI
#undef XK_kana_HO
#undef XK_kana_HU
#undef XK_kana_I
#undef XK_kana_KA
#undef XK_kana_KE
#undef XK_kana_KI
#undef XK_kana_KO
#undef XK_kana_KU
#undef XK_kana_MA
#undef XK_kana_ME
#undef XK_kana_MI
#undef XK_kana_MO
#undef XK_kana_MU
#undef XK_kana_N
#undef XK_kana_NA
#undef XK_kana_NE
#undef XK_kana_NI
#undef XK_kana_NO
#undef XK_kana_NU
#undef XK_kana_O
#undef XK_kana_RA
#undef XK_kana_RE
#undef XK_kana_RI
#undef XK_kana_RO
#undef XK_kana_RU
#undef XK_kana_SA
#undef XK_kana_SE
#undef XK_kana_SHI
#undef XK_kana_SO
#undef XK_kana_SU
#undef XK_kana_TA
#undef XK_kana_TE
#undef XK_kana_TI
#undef XK_kana_TO
#undef XK_kana_TSU
#undef XK_kana_TU
#undef XK_kana_U
#undef XK_kana_WA
#undef XK_kana_WO
#undef XK_kana_YA
#undef XK_kana_YO
#undef XK_kana_YU
#undef XK_kana_a
#undef XK_kana_closingbracket
#undef XK_kana_comma
#undef XK_kana_conjunctive
#undef XK_kana_e
#undef XK_kana_fullstop
#undef XK_kana_i
#undef XK_kana_middledot
#undef XK_kana_o
#undef XK_kana_openingbracket
#undef XK_kana_switch
#undef XK_kana_tsu
#undef XK_kana_tu
#undef XK_kana_u
#undef XK_kana_ya
#undef XK_kana_yo
#undef XK_kana_yu
#undef XK_kappa
#undef XK_kcedilla
#undef XK_kra
#undef XK_l
#undef XK_lacute
#undef XK_lbelowdot
#undef XK_lcaron
#undef XK_lcedilla
#undef XK_less
#undef XK_lstroke
#undef XK_m
#undef XK_mabovedot
#undef XK_macron
#undef XK_masculine
#undef XK_minus
#undef XK_mu
#undef XK_multiply
#undef XK_n
#undef XK_nacute
#undef XK_ncaron
#undef XK_ncedilla
#undef XK_ninesubscript
#undef XK_ninesuperior
#undef XK_nobreakspace
#undef XK_notapproxeq
#undef XK_notelementof
#undef XK_notidentical
#undef XK_notsign
#undef XK_ntilde
#undef XK_numbersign
#undef XK_numerosign
#undef XK_o
#undef XK_oacute
#undef XK_obarred
#undef XK_obelowdot
#undef XK_ocaron
#undef XK_ocircumflex
#undef XK_ocircumflexacute
#undef XK_ocircumflexbelowdot
#undef XK_ocircumflexgrave
#undef XK_ocircumflexhook
#undef XK_ocircumflextilde
#undef XK_odiaeresis
#undef XK_odoubleacute
#undef XK_oe
#undef XK_ogonek
#undef XK_ograve
#undef XK_ohook
#undef XK_ohorn
#undef XK_ohornacute
#undef XK_ohornbelowdot
#undef XK_ohorngrave
#undef XK_ohornhook
#undef XK_ohorntilde
#undef XK_omacron
#undef XK_onehalf
#undef XK_onequarter
#undef XK_onesubscript
#undef XK_onesuperior
#undef XK_ooblique
#undef XK_ordfeminine
#undef XK_ordmasculine
#undef XK_oslash
#undef XK_otilde
#undef XK_overline
#undef XK_p
#undef XK_pabovedot
#undef XK_paragraph
#undef XK_parenleft
#undef XK_parenright
#undef XK_partdifferential
#undef XK_percent
#undef XK_period
#undef XK_periodcentered
#undef XK_plus
#undef XK_plusminus
#undef XK_prolongedsound
#undef XK_q
#undef XK_question
#undef XK_questiondown
#undef XK_quotedbl
#undef XK_quoteleft
#undef XK_quoteright
#undef XK_r
#undef XK_racute
#undef XK_rcaron
#undef XK_rcedilla
#undef XK_registered
#undef XK_s
#undef XK_sabovedot
#undef XK_sacute
#undef XK_scaron
#undef XK_scedilla
#undef XK_schwa
#undef XK_scircumflex
#undef XK_script_switch
#undef XK_section
#undef XK_semicolon
#undef XK_semivoicedsound
#undef XK_sevensubscript
#undef XK_sevensuperior
#undef XK_sixsubscript
#undef XK_sixsuperior
#undef XK_slash
#undef XK_space
#undef XK_squareroot
#undef XK_ssharp
#undef XK_sterling
#undef XK_stricteq
#undef XK_t
#undef XK_tabovedot
#undef XK_tcaron
#undef XK_tcedilla
#undef XK_thorn
#undef XK_threequarters
#undef XK_threesubscript
#undef XK_threesuperior
#undef XK_tintegral
#undef XK_tslash
#undef XK_twosubscript
#undef XK_twosuperior
#undef XK_u
#undef XK_uacute
#undef XK_ubelowdot
#undef XK_ubreve
#undef XK_ucircumflex
#undef XK_udiaeresis
#undef XK_udoubleacute
#undef XK_ugrave
#undef XK_uhook
#undef XK_uhorn
#undef XK_uhornacute
#undef XK_uhornbelowdot
#undef XK_uhorngrave
#undef XK_uhornhook
#undef XK_uhorntilde
#undef XK_umacron
#undef XK_underscore
#undef XK_uogonek
#undef XK_uring
#undef XK_utilde
#undef XK_v
#undef XK_voicedsound
#undef XK_w
#undef XK_wacute
#undef XK_wcircumflex
#undef XK_wdiaeresis
#undef XK_wgrave
#undef XK_x
#undef XK_xabovedot
#undef XK_y
#undef XK_yacute
#undef XK_ybelowdot
#undef XK_ycircumflex
#undef XK_ydiaeresis
#undef XK_yen
#undef XK_ygrave
#undef XK_yhook
#undef XK_ytilde
#undef XK_z
#undef XK_zabovedot
#undef XK_zacute
#undef XK_zcaron
#undef XK_zerosubscript
#undef XK_zerosuperior
#undef XK_zstroke
#undef XLocaleNotSupported
#undef XLookupBoth
#undef XLookupChars
#undef XLookupKeySym
#undef XLookupNone
#undef XNArea
#undef XNAreaNeeded
#undef XNBackground
#undef XNBackgroundPixmap
#undef XNBaseFontName
#undef XNClientWindow
#undef XNColormap
#undef XNContextualDrawing
#undef XNCursor
#undef XNDefaultString
#undef XNDestroyCallback
#undef XNDirectionalDependentDrawing
#undef XNFilterEvents
#undef XNFocusWindow
#undef XNFontInfo
#undef XNFontSet
#undef XNForeground
#undef XNGeometryCallback
#undef XNHotKey
#undef XNHotKeyState
#undef XNInputStyle
#undef XNLineSpace
#undef XNMissingCharSet
#undef XNOMAutomatic
#undef XNOrientation
#undef XNPreeditAttributes
#undef XNPreeditCaretCallback
#undef XNPreeditDoneCallback
#undef XNPreeditDrawCallback
#undef XNPreeditStartCallback
#undef XNPreeditState
#undef XNPreeditStateNotifyCallback
#undef XNQueryICValuesList
#undef XNQueryIMValuesList
#undef XNQueryInputStyle
#undef XNQueryOrientation
#undef XNR6PreeditCallback
#undef XNRequiredCharSet
#undef XNResetState
#undef XNResourceClass
#undef XNResourceName
#undef XNSeparatorofNestedList
#undef XNSpotLocation
#undef XNStatusAttributes
#undef XNStatusDoneCallback
#undef XNStatusDrawCallback
#undef XNStatusStartCallback
#undef XNStdColormap
#undef XNStringConversion
#undef XNStringConversionCallback
#undef XNVaNestedList
#undef XNVisiblePosition
#undef XNegative
#undef XNoMemory
#undef XUrgencyHint
#undef XValue
#undef XYBitmap
#undef XYPixmap
#undef X_HAVE_UTF8_STRING
#undef X_PROTOCOL
#undef X_PROTOCOL_REVISION
#undef X_kbBell
#undef X_kbGetCompatMap
#undef X_kbGetControls
#undef X_kbGetDeviceInfo
#undef X_kbGetGeometry
#undef X_kbGetIndicatorMap
#undef X_kbGetIndicatorState
#undef X_kbGetKbdByName
#undef X_kbGetMap
#undef X_kbGetNamedIndicator
#undef X_kbGetNames
#undef X_kbGetState
#undef X_kbLatchLockState
#undef X_kbListComponents
#undef X_kbPerClientFlags
#undef X_kbSelectEvents
#undef X_kbSetCompatMap
#undef X_kbSetControls
#undef X_kbSetDebuggingFlags
#undef X_kbSetDeviceInfo
#undef X_kbSetGeometry
#undef X_kbSetIndicatorMap
#undef X_kbSetMap
#undef X_kbSetNamedIndicator
#undef X_kbSetNames
#undef X_kbUseExtension
#undef XcmsCIELabFormat
#undef XcmsCIELuvFormat
#undef XcmsCIEXYZFormat
#undef XcmsCIEuvYFormat
#undef XcmsCIExyYFormat
#undef XcmsFailure
#undef XcmsInitFailure
#undef XcmsInitNone
#undef XcmsInitSuccess
#undef XcmsRGBFormat
#undef XcmsRGBiFormat
#undef XcmsSuccess
#undef XcmsSuccessWithCompression
#undef XcmsTekHVCFormat
#undef XcmsUndefinedFormat
#undef XkbAXN_AXKWarning
#undef XkbAXN_AXKWarningMask
#undef XkbAXN_BKAccept
#undef XkbAXN_BKAcceptMask
#undef XkbAXN_BKReject
#undef XkbAXN_BKRejectMask
#undef XkbAXN_SKAccept
#undef XkbAXN_SKAcceptMask
#undef XkbAXN_SKPress
#undef XkbAXN_SKPressMask
#undef XkbAXN_SKReject
#undef XkbAXN_SKRejectMask
#undef XkbAXN_SKRelease
#undef XkbAXN_SKReleaseMask
#undef XkbAX_AllOptionsMask
#undef XkbAX_BKRejectFBMask
#undef XkbAX_DumbBellFBMask
#undef XkbAX_FBOptionsMask
#undef XkbAX_FeatureFBMask
#undef XkbAX_IndicatorFBMask
#undef XkbAX_LatchToLockMask
#undef XkbAX_SKAcceptFBMask
#undef XkbAX_SKOptionsMask
#undef XkbAX_SKPressFBMask
#undef XkbAX_SKRejectFBMask
#undef XkbAX_SKReleaseFBMask
#undef XkbAX_SlowWarnFBMask
#undef XkbAX_StickyKeysFBMask
#undef XkbAX_TwoKeysMask
#undef XkbAccessXFeedbackMask
#undef XkbAccessXKeysMask
#undef XkbAccessXNotify
#undef XkbAccessXNotifyMask
#undef XkbAccessXOptionsMask
#undef XkbAccessXTimeoutMask
#undef XkbActionMessage
#undef XkbActionMessageLength
#undef XkbActionMessageMask
#undef XkbAllAccessXEventsMask
#undef XkbAllActionMessagesMask
#undef XkbAllBellEventsMask
#undef XkbAllBooleanCtrlsMask
#undef XkbAllClientInfoMask
#undef XkbAllCompatMapEventsMask
#undef XkbAllCompatMask
#undef XkbAllComponentsMask
#undef XkbAllControlEventsMask
#undef XkbAllControlsMask
#undef XkbAllEventsMask
#undef XkbAllExplicitMask
#undef XkbAllExtensionDeviceEventsMask
#undef XkbAllGroups
#undef XkbAllGroupsMask
#undef XkbAllIndicatorEventsMask
#undef XkbAllIndicatorsMask
#undef XkbAllMapComponentsMask
#undef XkbAllMapEventsMask
#undef XkbAllModifiersMask
#undef XkbAllNameEventsMask
#undef XkbAllNamesMask
#undef XkbAllNewKeyboardEventsMask
#undef XkbAllRadioGroupsMask
#undef XkbAllRequiredTypes
#undef XkbAllServerInfoMask
#undef XkbAllStateComponentsMask
#undef XkbAllStateEventsMask
#undef XkbAllVirtualModsMask
#undef XkbAllXIClasses
#undef XkbAllXIIds
#undef XkbAlphabeticIndex
#undef XkbAlphabeticMask
#undef XkbAnyActionDataSize
#undef XkbAnyGroup
#undef XkbAnyGroupMask
#undef XkbAudibleBellMask
#undef XkbBellNotify
#undef XkbBellNotifyMask
#undef XkbBounceKeysMask
#undef XkbClampIntoRange
#undef XkbClientMapMask
#undef XkbCompatGrabModsMask
#undef XkbCompatLookupModsMask
#undef XkbCompatMapMask
#undef XkbCompatMapNotify
#undef XkbCompatMapNotifyMask
#undef XkbCompatNameMask
#undef XkbCompatStateMask
#undef XkbComponentNamesMask
#undef XkbControlsEnabledMask
#undef XkbControlsMask
#undef XkbControlsNotify
#undef XkbControlsNotifyMask
#undef XkbDF_DisableLocks
#undef XkbDfltXIClass
#undef XkbDfltXIId
#undef XkbErr_BadClass
#undef XkbErr_BadDevice
#undef XkbErr_BadId
#undef XkbEventCode
#undef XkbExplicitAutoRepeatMask
#undef XkbExplicitBehaviorMask
#undef XkbExplicitComponentsMask
#undef XkbExplicitInterpretMask
#undef XkbExplicitKeyType1Mask
#undef XkbExplicitKeyType2Mask
#undef XkbExplicitKeyType3Mask
#undef XkbExplicitKeyType4Mask
#undef XkbExplicitKeyTypesMask
#undef XkbExplicitVModMapMask
#undef XkbExtensionDeviceNotify
#undef XkbExtensionDeviceNotifyMask
#undef XkbGBN_AllComponentsMask
#undef XkbGBN_ClientSymbolsMask
#undef XkbGBN_CompatMapMask
#undef XkbGBN_GeometryMask
#undef XkbGBN_IndicatorMapMask
#undef XkbGBN_KeyNamesMask
#undef XkbGBN_OtherNamesMask
#undef XkbGBN_ServerSymbolsMask
#undef XkbGBN_SymbolsMask
#undef XkbGBN_TypesMask
#undef XkbGeomAllMask
#undef XkbGeomColorsMask
#undef XkbGeomDoodadsMask
#undef XkbGeomKeyAliasesMask
#undef XkbGeomMaxColors
#undef XkbGeomMaxLabelColors
#undef XkbGeomMaxPriority
#undef XkbGeomPropertiesMask
#undef XkbGeomPtsPerMM
#undef XkbGeomSectionsMask
#undef XkbGeomShapesMask
#undef XkbGeometryMask
#undef XkbGeometryNameMask
#undef XkbGrabModsMask
#undef XkbGroup1Index
#undef XkbGroup1Mask
#undef XkbGroup2Index
#undef XkbGroup2Mask
#undef XkbGroup3Index
#undef XkbGroup3Mask
#undef XkbGroup4Index
#undef XkbGroup4Mask
#undef XkbGroupBaseMask
#undef XkbGroupCompatMask
#undef XkbGroupLatchMask
#undef XkbGroupLockMask
#undef XkbGroupNamesMask
#undef XkbGroupStateMask
#undef XkbGroupsWrapMask
#undef XkbIM_LEDDrivesKB
#undef XkbIM_NoAutomatic
#undef XkbIM_NoExplicit
#undef XkbIM_UseAnyGroup
#undef XkbIM_UseAnyMods
#undef XkbIM_UseBase
#undef XkbIM_UseCompat
#undef XkbIM_UseEffective
#undef XkbIM_UseLatched
#undef XkbIM_UseLocked
#undef XkbIM_UseNone
#undef XkbIgnoreGroupLockMask
#undef XkbIgnoreLockModsMask
#undef XkbIndicatorDoodad
#undef XkbIndicatorMapMask
#undef XkbIndicatorMapNotify
#undef XkbIndicatorMapNotifyMask
#undef XkbIndicatorNamesMask
#undef XkbIndicatorStateNotify
#undef XkbIndicatorStateNotifyMask
#undef XkbInternalModsMask
#undef XkbKB_Default
#undef XkbKB_Lock
#undef XkbKB_OpMask
#undef XkbKB_Overlay1
#undef XkbKB_Overlay2
#undef XkbKB_Permanent
#undef XkbKB_RGAllowNone
#undef XkbKB_RadioGroup
#undef XkbKTLevelNamesMask
#undef XkbKeyActionsMask
#undef XkbKeyAliasesMask
#undef XkbKeyBehaviorsMask
#undef XkbKeyNameLength
#undef XkbKeyNamesMask
#undef XkbKeySymsMask
#undef XkbKeyTypeNamesMask
#undef XkbKeyTypesMask
#undef XkbKeyboard
#undef XkbKeycodesNameMask
#undef XkbKeypadIndex
#undef XkbKeypadMask
#undef XkbLC_AllComposeControls
#undef XkbLC_AllControls
#undef XkbLC_AlphanumericKeys
#undef XkbLC_AlternateGroup
#undef XkbLC_AlwaysConsumeShiftAndLock
#undef XkbLC_BeepOnComposeFail
#undef XkbLC_ComposeLED
#undef XkbLC_ConsumeKeysOnComposeFail
#undef XkbLC_ConsumeLookupMods
#undef XkbLC_ControlFallback
#undef XkbLC_Default
#undef XkbLC_ForceLatin1Lookup
#undef XkbLC_FunctionKeys
#undef XkbLC_Hidden
#undef XkbLC_IgnoreNewKeyboards
#undef XkbLC_KeypadKeys
#undef XkbLC_ModifierKeys
#undef XkbLC_Partial
#undef XkbLastRequiredType
#undef XkbLogoDoodad
#undef XkbLookupModsMask
#undef XkbMajorVersion
#undef XkbMapNotify
#undef XkbMapNotifyMask
#undef XkbMaxKbdGroup
#undef XkbMaxKeyCount
#undef XkbMaxKeyTypes
#undef XkbMaxLegalKeyCode
#undef XkbMaxMouseKeysBtn
#undef XkbMaxRadioGroups
#undef XkbMaxRedirectCount
#undef XkbMaxShiftLevel
#undef XkbMaxSymsPerKey
#undef XkbMinLegalKeyCode
#undef XkbMinorVersion
#undef XkbModifierBaseMask
#undef XkbModifierLatchMask
#undef XkbModifierLockMask
#undef XkbModifierMapMask
#undef XkbModifierStateMask
#undef XkbMouseKeysAccelMask
#undef XkbMouseKeysMask
#undef XkbNKN_DeviceIDMask
#undef XkbNKN_GeometryMask
#undef XkbNKN_KeycodesMask
#undef XkbName
#undef XkbNamesMask
#undef XkbNamesNotify
#undef XkbNamesNotifyMask
#undef XkbNewKeyboardNotify
#undef XkbNewKeyboardNotifyMask
#undef XkbNoIndicator
#undef XkbNoModifier
#undef XkbNoModifierMask
#undef XkbNoShape
#undef XkbNoShiftLevel
#undef XkbNumIndicators
#undef XkbNumKbdGroups
#undef XkbNumModifiers
#undef XkbNumRequiredTypes
#undef XkbNumVirtualMods
#undef XkbNumberErrors
#undef XkbNumberEvents
#undef XkbOD_BadLibraryVersion
#undef XkbOD_BadServerVersion
#undef XkbOD_ConnectionRefused
#undef XkbOD_NonXkbServer
#undef XkbOD_Success
#undef XkbOneLevelIndex
#undef XkbOneLevelMask
#undef XkbOutlineDoodad
#undef XkbOverlay1Mask
#undef XkbOverlay2Mask
#undef XkbPCF_AllFlagsMask
#undef XkbPCF_AutoResetControlsMask
#undef XkbPCF_DetectableAutoRepeatMask
#undef XkbPCF_GrabsUseXKBStateMask
#undef XkbPCF_LookupStateWhenGrabbed
#undef XkbPCF_SendEventUsesXKBState
#undef XkbPerKeyBitArraySize
#undef XkbPerKeyRepeatMask
#undef XkbPhysSymbolsNameMask
#undef XkbPointerButtonMask
#undef XkbRGMaxMembers
#undef XkbRGNamesMask
#undef XkbRedirectIntoRange
#undef XkbRepeatKeysMask
#undef XkbSA_ActionMessage
#undef XkbSA_AffectDfltBtn
#undef XkbSA_BreakLatch
#undef XkbSA_ClearLocks
#undef XkbSA_DeviceBtn
#undef XkbSA_DeviceValuator
#undef XkbSA_DfltBtnAbsolute
#undef XkbSA_GroupAbsolute
#undef XkbSA_ISOAffectMask
#undef XkbSA_ISODfltIsGroup
#undef XkbSA_ISOLock
#undef XkbSA_ISONoAffectCtrls
#undef XkbSA_ISONoAffectGroup
#undef XkbSA_ISONoAffectMods
#undef XkbSA_ISONoAffectPtr
#undef XkbSA_IgnoreVal
#undef XkbSA_LastAction
#undef XkbSA_LatchGroup
#undef XkbSA_LatchMods
#undef XkbSA_LatchToLock
#undef XkbSA_LockControls
#undef XkbSA_LockDeviceBtn
#undef XkbSA_LockGroup
#undef XkbSA_LockMods
#undef XkbSA_LockNoLock
#undef XkbSA_LockNoUnlock
#undef XkbSA_LockPtrBtn
#undef XkbSA_MessageGenKeyEvent
#undef XkbSA_MessageOnPress
#undef XkbSA_MessageOnRelease
#undef XkbSA_MoveAbsoluteX
#undef XkbSA_MoveAbsoluteY
#undef XkbSA_MovePtr
#undef XkbSA_NoAcceleration
#undef XkbSA_NoAction
#undef XkbSA_NumActions
#undef XkbSA_PtrBtn
#undef XkbSA_RedirectKey
#undef XkbSA_SetControls
#undef XkbSA_SetGroup
#undef XkbSA_SetMods
#undef XkbSA_SetPtrDflt
#undef XkbSA_SetValAbsolute
#undef XkbSA_SetValCenter
#undef XkbSA_SetValMax
#undef XkbSA_SetValMin
#undef XkbSA_SetValRelative
#undef XkbSA_SwitchAbsolute
#undef XkbSA_SwitchApplication
#undef XkbSA_SwitchScreen
#undef XkbSA_Terminate
#undef XkbSA_UseDfltButton
#undef XkbSA_UseModMapMods
#undef XkbSA_ValOpMask
#undef XkbSA_ValScaleMask
#undef XkbSA_XFree86Private
#undef XkbSI_AllOf
#undef XkbSI_AnyOf
#undef XkbSI_AnyOfOrNone
#undef XkbSI_AutoRepeat
#undef XkbSI_Exactly
#undef XkbSI_LevelOneOnly
#undef XkbSI_LockingKey
#undef XkbSI_NoneOf
#undef XkbSI_OpMask
#undef XkbServerMapMask
#undef XkbSlowKeysMask
#undef XkbSolidDoodad
#undef XkbStateNotify
#undef XkbStateNotifyMask
#undef XkbStickyKeysMask
#undef XkbSymInterpMask
#undef XkbSymbolsNameMask
#undef XkbTextDoodad
#undef XkbTwoLevelIndex
#undef XkbTwoLevelMask
#undef XkbTypesNameMask
#undef XkbUnknownDoodad
#undef XkbUseCoreKbd
#undef XkbUseCorePtr
#undef XkbVirtualModMapMask
#undef XkbVirtualModNamesMask
#undef XkbVirtualModsMask
#undef XkbWrapIntoRange
#undef XkbXINone
#undef XkbXI_AllDeviceFeaturesMask
#undef XkbXI_AllFeaturesMask
#undef XkbXI_ButtonActionsMask
#undef XkbXI_IndicatorMapsMask
#undef XkbXI_IndicatorNamesMask
#undef XkbXI_IndicatorStateMask
#undef XkbXI_IndicatorsMask
#undef XkbXI_KeyboardsMask
#undef XkbXI_UnsupportedFeatureMask
#undef XlibSpecificationRelease
#undef XrmEnumAllLevels
#undef XrmEnumOneLevel
#undef YNegative
#undef YSorted
#undef YValue
#undef YXBanded
#undef YXSorted
#undef ZPixmap
#undef ZoomState

#undef BitmapBitOrder
#undef BitmapPad
#undef BitmapUnit
#undef BlackPixel
#undef BlackPixelOfScreen
#undef CellsOfScreen
#undef ClientWhitePointOfCCC
#undef ConnectionNumber
#undef DefaultColormap
#undef DefaultColormapOfScreen
#undef DefaultDepth
#undef DefaultDepthOfScreen
#undef DefaultGC
#undef DefaultGCOfScreen
#undef DefaultRootWindow
#undef DefaultScreen
#undef DefaultScreenOfDisplay
#undef DefaultVisual
#undef DefaultVisualOfScreen
#undef DisplayCells
#undef DisplayHeight
#undef DisplayHeightMM
#undef DisplayOfCCC
#undef DisplayOfScreen
#undef DisplayPlanes
#undef DisplayString
#undef DisplayWidth
#undef DisplayWidthMM
#undef DoesBackingStore
#undef DoesSaveUnders
#undef EventMaskOfScreen
#undef FunctionSetOfCCC
#undef HeightMMOfScreen
#undef HeightOfScreen
#undef ImageByteOrder
#undef IsCursorKey
#undef IsFunctionKey
#undef IsKeypadKey
#undef IsMiscFunctionKey
#undef IsModifierKey
#undef IsPFKey
#undef IsPrivateKeypadKey
#undef LastKnownRequestProcessed
#undef MaxCmapsOfScreen
#undef MinCmapsOfScreen
#undef NextRequest
#undef PlanesOfScreen
#undef ProtocolRevision
#undef ProtocolVersion
#undef QLength
#undef RootWindow
#undef RootWindowOfScreen
#undef ScreenCount
#undef ScreenNumberOfCCC
#undef ScreenOfDisplay
#undef ScreenWhitePointOfCCC
#undef ServerVendor
#undef VendorRelease
#undef VisualOfCCC
#undef WhitePixel
#undef WhitePixelOfScreen
#undef WidthMMOfScreen
#undef WidthOfScreen
#undef XAddPixel
#undef XAllocID
#undef XDestroyImage
#undef XGetPixel
#undef XPutPixel
#undef XStringToContext
#undef XSubImage
#undef XUniqueContext
#undef Xkb2CharsToInt
#undef XkbAX_AnyFeedback
#undef XkbAX_NeedFeedback
#undef XkbAX_NeedOption
#undef XkbActionCtrls
#undef XkbActionSetCtrls
#undef XkbBoundsHeight
#undef XkbBoundsWidth
#undef XkbBuildCoreState
#undef XkbCMKeyGroupInfo
#undef XkbCMKeyGroupWidth
#undef XkbCMKeyGroupsWidth
#undef XkbCMKeyNumGroups
#undef XkbCMKeyNumSyms
#undef XkbCMKeySymsOffset
#undef XkbCMKeySymsPtr
#undef XkbCMKeyType
#undef XkbCMKeyTypeIndex
#undef XkbChangeControls
#undef XkbChangeIndicatorMaps
#undef XkbCharToInt
#undef XkbExplicitXIClass
#undef XkbExplicitXIDevice
#undef XkbExplicitXIId
#undef XkbGeomColorIndex
#undef XkbGetControlsChanges
#undef XkbGetIndicatorMapChanges
#undef XkbGrabStateFromRec
#undef XkbGroupForCoreState
#undef XkbGroupLock
#undef XkbIM_InUse
#undef XkbIM_IsAuto
#undef XkbIndicatorDoodadOffColor
#undef XkbIndicatorDoodadOnColor
#undef XkbIndicatorDoodadShape
#undef XkbIntTo2Chars
#undef XkbIsGroupAction
#undef XkbIsLegalGroup
#undef XkbIsLegalKeycode
#undef XkbIsPtrAction
#undef XkbKeyAction
#undef XkbKeyActionEntry
#undef XkbKeyActionsPtr
#undef XkbKeyColor
#undef XkbKeyGroupInfo
#undef XkbKeyGroupWidth
#undef XkbKeyGroupsWidth
#undef XkbKeyHasActions
#undef XkbKeyKeyType
#undef XkbKeyKeyTypeIndex
#undef XkbKeyNumActions
#undef XkbKeyNumGroups
#undef XkbKeyNumSyms
#undef XkbKeyShape
#undef XkbKeySym
#undef XkbKeySymEntry
#undef XkbKeySymsPtr
#undef XkbKeycodeInRange
#undef XkbLegalXIBellClass
#undef XkbLegalXILedClass
#undef XkbLogoDoodadColor
#undef XkbLogoDoodadShape
#undef XkbModActionVMods
#undef XkbModLocks
#undef XkbNoteIndicatorMapChanges
#undef XkbNoteIndicatorStateChanges
#undef XkbNumGroups
#undef XkbNumKeys
#undef XkbOutOfRangeGroupAction
#undef XkbOutOfRangeGroupInfo
#undef XkbOutOfRangeGroupNumber
#undef XkbOutlineIndex
#undef XkbPtrActionX
#undef XkbPtrActionY
#undef XkbSAGroup
#undef XkbSAPtrDfltValue
#undef XkbSARedirectSetVMods
#undef XkbSARedirectSetVModsMask
#undef XkbSARedirectVMods
#undef XkbSARedirectVModsMask
#undef XkbSAScreen
#undef XkbSASetGroup
#undef XkbSASetPtrDfltValue
#undef XkbSASetScreen
#undef XkbSA_ValOp
#undef XkbSA_ValScale
#undef XkbSMKeyActionsPtr
#undef XkbSetGroupInfo
#undef XkbSetIndicatorDoodadOffColor
#undef XkbSetIndicatorDoodadOnColor
#undef XkbSetIndicatorDoodadShape
#undef XkbSetKeyColor
#undef XkbSetKeyShape
#undef XkbSetLogoDoodadColor
#undef XkbSetLogoDoodadShape
#undef XkbSetModActionVMods
#undef XkbSetNumGroups
#undef XkbSetPtrActionX
#undef XkbSetPtrActionY
#undef XkbSetShapeDoodadColor
#undef XkbSetShapeDoodadShape
#undef XkbSetTextDoodadColor
#undef XkbShapeDoodadColor
#undef XkbShapeDoodadShape
#undef XkbShiftLevel
#undef XkbShiftLevelMask
#undef XkbSingleXIClass
#undef XkbSingleXIId
#undef XkbStateFieldFromRec
#undef XkbStateGroup
#undef XkbStateMods
#undef XkbTextDoodadColor
#undef XkbXI_DevHasBtnActs
#undef XkbXI_DevHasLeds
#undef XkbXI_LegalDevBtn
#undef XrmClassToString
#undef XrmNameToString
#undef XrmRepresentationToString
#undef XrmStringToClass
#undef XrmStringToClassList
#undef XrmStringToName
#undef XrmStringToNameList
#undef XrmStringToRepresentation
#undef XrmStringsEqual

export module mcpplibs.mwrap.libx11.macros;

export namespace mcpplibs::mwrap::libx11::macros {
inline constexpr auto Above = mwrap_libx11_capture::value_Above;
inline constexpr auto AllHints = mwrap_libx11_capture::value_AllHints;
inline constexpr auto AllPlanes = mwrap_libx11_capture::value_AllPlanes;
inline constexpr auto AllTemporary = mwrap_libx11_capture::value_AllTemporary;
inline constexpr auto AllValues = mwrap_libx11_capture::value_AllValues;
inline constexpr auto AllocAll = mwrap_libx11_capture::value_AllocAll;
inline constexpr auto AllocNone = mwrap_libx11_capture::value_AllocNone;
inline constexpr auto AllowExposures = mwrap_libx11_capture::value_AllowExposures;
inline constexpr auto AlreadyGrabbed = mwrap_libx11_capture::value_AlreadyGrabbed;
inline constexpr auto Always = mwrap_libx11_capture::value_Always;
inline constexpr auto AnyButton = mwrap_libx11_capture::value_AnyButton;
inline constexpr auto AnyKey = mwrap_libx11_capture::value_AnyKey;
inline constexpr auto AnyModifier = mwrap_libx11_capture::value_AnyModifier;
inline constexpr auto AnyPropertyType = mwrap_libx11_capture::value_AnyPropertyType;
inline constexpr auto ArcChord = mwrap_libx11_capture::value_ArcChord;
inline constexpr auto ArcPieSlice = mwrap_libx11_capture::value_ArcPieSlice;
inline constexpr auto AsyncBoth = mwrap_libx11_capture::value_AsyncBoth;
inline constexpr auto AsyncKeyboard = mwrap_libx11_capture::value_AsyncKeyboard;
inline constexpr auto AsyncPointer = mwrap_libx11_capture::value_AsyncPointer;
inline constexpr auto AutoRepeatModeDefault = mwrap_libx11_capture::value_AutoRepeatModeDefault;
inline constexpr auto AutoRepeatModeOff = mwrap_libx11_capture::value_AutoRepeatModeOff;
inline constexpr auto AutoRepeatModeOn = mwrap_libx11_capture::value_AutoRepeatModeOn;
inline constexpr auto BadAccess = mwrap_libx11_capture::value_BadAccess;
inline constexpr auto BadAlloc = mwrap_libx11_capture::value_BadAlloc;
inline constexpr auto BadAtom = mwrap_libx11_capture::value_BadAtom;
inline constexpr auto BadColor = mwrap_libx11_capture::value_BadColor;
inline constexpr auto BadCursor = mwrap_libx11_capture::value_BadCursor;
inline constexpr auto BadDrawable = mwrap_libx11_capture::value_BadDrawable;
inline constexpr auto BadFont = mwrap_libx11_capture::value_BadFont;
inline constexpr auto BadGC = mwrap_libx11_capture::value_BadGC;
inline constexpr auto BadIDChoice = mwrap_libx11_capture::value_BadIDChoice;
inline constexpr auto BadImplementation = mwrap_libx11_capture::value_BadImplementation;
inline constexpr auto BadLength = mwrap_libx11_capture::value_BadLength;
inline constexpr auto BadMatch = mwrap_libx11_capture::value_BadMatch;
inline constexpr auto BadName = mwrap_libx11_capture::value_BadName;
inline constexpr auto BadPixmap = mwrap_libx11_capture::value_BadPixmap;
inline constexpr auto BadRequest = mwrap_libx11_capture::value_BadRequest;
inline constexpr auto BadValue = mwrap_libx11_capture::value_BadValue;
inline constexpr auto BadWindow = mwrap_libx11_capture::value_BadWindow;
inline constexpr auto Below = mwrap_libx11_capture::value_Below;
inline constexpr auto BitmapFileInvalid = mwrap_libx11_capture::value_BitmapFileInvalid;
inline constexpr auto BitmapNoMemory = mwrap_libx11_capture::value_BitmapNoMemory;
inline constexpr auto BitmapOpenFailed = mwrap_libx11_capture::value_BitmapOpenFailed;
inline constexpr auto BitmapSuccess = mwrap_libx11_capture::value_BitmapSuccess;
using Bool = int;
inline constexpr auto BottomIf = mwrap_libx11_capture::value_BottomIf;
inline constexpr auto Button1 = mwrap_libx11_capture::value_Button1;
inline constexpr auto Button1Mask = mwrap_libx11_capture::value_Button1Mask;
inline constexpr auto Button1MotionMask = mwrap_libx11_capture::value_Button1MotionMask;
inline constexpr auto Button2 = mwrap_libx11_capture::value_Button2;
inline constexpr auto Button2Mask = mwrap_libx11_capture::value_Button2Mask;
inline constexpr auto Button2MotionMask = mwrap_libx11_capture::value_Button2MotionMask;
inline constexpr auto Button3 = mwrap_libx11_capture::value_Button3;
inline constexpr auto Button3Mask = mwrap_libx11_capture::value_Button3Mask;
inline constexpr auto Button3MotionMask = mwrap_libx11_capture::value_Button3MotionMask;
inline constexpr auto Button4 = mwrap_libx11_capture::value_Button4;
inline constexpr auto Button4Mask = mwrap_libx11_capture::value_Button4Mask;
inline constexpr auto Button4MotionMask = mwrap_libx11_capture::value_Button4MotionMask;
inline constexpr auto Button5 = mwrap_libx11_capture::value_Button5;
inline constexpr auto Button5Mask = mwrap_libx11_capture::value_Button5Mask;
inline constexpr auto Button5MotionMask = mwrap_libx11_capture::value_Button5MotionMask;
inline constexpr auto ButtonMotionMask = mwrap_libx11_capture::value_ButtonMotionMask;
inline constexpr auto ButtonPress = mwrap_libx11_capture::value_ButtonPress;
inline constexpr auto ButtonPressMask = mwrap_libx11_capture::value_ButtonPressMask;
inline constexpr auto ButtonRelease = mwrap_libx11_capture::value_ButtonRelease;
inline constexpr auto ButtonReleaseMask = mwrap_libx11_capture::value_ButtonReleaseMask;
inline constexpr auto CWBackPixel = mwrap_libx11_capture::value_CWBackPixel;
inline constexpr auto CWBackPixmap = mwrap_libx11_capture::value_CWBackPixmap;
inline constexpr auto CWBackingPixel = mwrap_libx11_capture::value_CWBackingPixel;
inline constexpr auto CWBackingPlanes = mwrap_libx11_capture::value_CWBackingPlanes;
inline constexpr auto CWBackingStore = mwrap_libx11_capture::value_CWBackingStore;
inline constexpr auto CWBitGravity = mwrap_libx11_capture::value_CWBitGravity;
inline constexpr auto CWBorderPixel = mwrap_libx11_capture::value_CWBorderPixel;
inline constexpr auto CWBorderPixmap = mwrap_libx11_capture::value_CWBorderPixmap;
inline constexpr auto CWBorderWidth = mwrap_libx11_capture::value_CWBorderWidth;
inline constexpr auto CWColormap = mwrap_libx11_capture::value_CWColormap;
inline constexpr auto CWCursor = mwrap_libx11_capture::value_CWCursor;
inline constexpr auto CWDontPropagate = mwrap_libx11_capture::value_CWDontPropagate;
inline constexpr auto CWEventMask = mwrap_libx11_capture::value_CWEventMask;
inline constexpr auto CWHeight = mwrap_libx11_capture::value_CWHeight;
inline constexpr auto CWOverrideRedirect = mwrap_libx11_capture::value_CWOverrideRedirect;
inline constexpr auto CWSaveUnder = mwrap_libx11_capture::value_CWSaveUnder;
inline constexpr auto CWSibling = mwrap_libx11_capture::value_CWSibling;
inline constexpr auto CWStackMode = mwrap_libx11_capture::value_CWStackMode;
inline constexpr auto CWWidth = mwrap_libx11_capture::value_CWWidth;
inline constexpr auto CWWinGravity = mwrap_libx11_capture::value_CWWinGravity;
inline constexpr auto CWX = mwrap_libx11_capture::value_CWX;
inline constexpr auto CWY = mwrap_libx11_capture::value_CWY;
inline constexpr auto CapButt = mwrap_libx11_capture::value_CapButt;
inline constexpr auto CapNotLast = mwrap_libx11_capture::value_CapNotLast;
inline constexpr auto CapProjecting = mwrap_libx11_capture::value_CapProjecting;
inline constexpr auto CapRound = mwrap_libx11_capture::value_CapRound;
inline constexpr auto CenterGravity = mwrap_libx11_capture::value_CenterGravity;
inline constexpr auto CirculateNotify = mwrap_libx11_capture::value_CirculateNotify;
inline constexpr auto CirculateRequest = mwrap_libx11_capture::value_CirculateRequest;
inline constexpr auto ClientMessage = mwrap_libx11_capture::value_ClientMessage;
inline constexpr auto ClipByChildren = mwrap_libx11_capture::value_ClipByChildren;
inline constexpr auto ColormapChangeMask = mwrap_libx11_capture::value_ColormapChangeMask;
inline constexpr auto ColormapInstalled = mwrap_libx11_capture::value_ColormapInstalled;
inline constexpr auto ColormapNotify = mwrap_libx11_capture::value_ColormapNotify;
inline constexpr auto ColormapUninstalled = mwrap_libx11_capture::value_ColormapUninstalled;
inline constexpr auto Complex = mwrap_libx11_capture::value_Complex;
inline constexpr auto ConfigureNotify = mwrap_libx11_capture::value_ConfigureNotify;
inline constexpr auto ConfigureRequest = mwrap_libx11_capture::value_ConfigureRequest;
inline constexpr auto ControlMapIndex = mwrap_libx11_capture::value_ControlMapIndex;
inline constexpr auto ControlMask = mwrap_libx11_capture::value_ControlMask;
inline constexpr auto Convex = mwrap_libx11_capture::value_Convex;
inline constexpr auto CoordModeOrigin = mwrap_libx11_capture::value_CoordModeOrigin;
inline constexpr auto CoordModePrevious = mwrap_libx11_capture::value_CoordModePrevious;
inline constexpr auto CopyFromParent = mwrap_libx11_capture::value_CopyFromParent;
inline constexpr auto CreateNotify = mwrap_libx11_capture::value_CreateNotify;
inline constexpr auto CurrentTime = mwrap_libx11_capture::value_CurrentTime;
inline constexpr auto CursorShape = mwrap_libx11_capture::value_CursorShape;
inline constexpr auto DefaultBlanking = mwrap_libx11_capture::value_DefaultBlanking;
inline constexpr auto DefaultExposures = mwrap_libx11_capture::value_DefaultExposures;
inline constexpr auto DestroyAll = mwrap_libx11_capture::value_DestroyAll;
inline constexpr auto DestroyNotify = mwrap_libx11_capture::value_DestroyNotify;
inline constexpr auto DirectColor = mwrap_libx11_capture::value_DirectColor;
inline constexpr auto DisableAccess = mwrap_libx11_capture::value_DisableAccess;
inline constexpr auto DisableScreenInterval = mwrap_libx11_capture::value_DisableScreenInterval;
inline constexpr auto DisableScreenSaver = mwrap_libx11_capture::value_DisableScreenSaver;
inline constexpr auto DoBlue = mwrap_libx11_capture::value_DoBlue;
inline constexpr auto DoGreen = mwrap_libx11_capture::value_DoGreen;
inline constexpr auto DoRed = mwrap_libx11_capture::value_DoRed;
inline constexpr auto DontAllowExposures = mwrap_libx11_capture::value_DontAllowExposures;
inline constexpr auto DontCareState = mwrap_libx11_capture::value_DontCareState;
inline constexpr auto DontPreferBlanking = mwrap_libx11_capture::value_DontPreferBlanking;
inline constexpr auto EastGravity = mwrap_libx11_capture::value_EastGravity;
inline constexpr auto EnableAccess = mwrap_libx11_capture::value_EnableAccess;
inline constexpr auto EnterNotify = mwrap_libx11_capture::value_EnterNotify;
inline constexpr auto EnterWindowMask = mwrap_libx11_capture::value_EnterWindowMask;
inline constexpr auto EvenOddRule = mwrap_libx11_capture::value_EvenOddRule;
inline constexpr auto Expose = mwrap_libx11_capture::value_Expose;
inline constexpr auto ExposureMask = mwrap_libx11_capture::value_ExposureMask;
inline constexpr auto False = mwrap_libx11_capture::value_False;
inline constexpr auto FamilyChaos = mwrap_libx11_capture::value_FamilyChaos;
inline constexpr auto FamilyDECnet = mwrap_libx11_capture::value_FamilyDECnet;
inline constexpr auto FamilyInternet = mwrap_libx11_capture::value_FamilyInternet;
inline constexpr auto FamilyInternet6 = mwrap_libx11_capture::value_FamilyInternet6;
inline constexpr auto FamilyServerInterpreted = mwrap_libx11_capture::value_FamilyServerInterpreted;
inline constexpr auto FillOpaqueStippled = mwrap_libx11_capture::value_FillOpaqueStippled;
inline constexpr auto FillSolid = mwrap_libx11_capture::value_FillSolid;
inline constexpr auto FillStippled = mwrap_libx11_capture::value_FillStippled;
inline constexpr auto FillTiled = mwrap_libx11_capture::value_FillTiled;
inline constexpr auto FirstExtensionError = mwrap_libx11_capture::value_FirstExtensionError;
inline constexpr auto FocusChangeMask = mwrap_libx11_capture::value_FocusChangeMask;
inline constexpr auto FocusIn = mwrap_libx11_capture::value_FocusIn;
inline constexpr auto FocusOut = mwrap_libx11_capture::value_FocusOut;
inline constexpr auto FontChange = mwrap_libx11_capture::value_FontChange;
inline constexpr auto FontLeftToRight = mwrap_libx11_capture::value_FontLeftToRight;
inline constexpr auto FontRightToLeft = mwrap_libx11_capture::value_FontRightToLeft;
inline constexpr auto ForgetGravity = mwrap_libx11_capture::value_ForgetGravity;
inline constexpr auto GCArcMode = mwrap_libx11_capture::value_GCArcMode;
inline constexpr auto GCBackground = mwrap_libx11_capture::value_GCBackground;
inline constexpr auto GCCapStyle = mwrap_libx11_capture::value_GCCapStyle;
inline constexpr auto GCClipMask = mwrap_libx11_capture::value_GCClipMask;
inline constexpr auto GCClipXOrigin = mwrap_libx11_capture::value_GCClipXOrigin;
inline constexpr auto GCClipYOrigin = mwrap_libx11_capture::value_GCClipYOrigin;
inline constexpr auto GCDashList = mwrap_libx11_capture::value_GCDashList;
inline constexpr auto GCDashOffset = mwrap_libx11_capture::value_GCDashOffset;
inline constexpr auto GCFillRule = mwrap_libx11_capture::value_GCFillRule;
inline constexpr auto GCFillStyle = mwrap_libx11_capture::value_GCFillStyle;
inline constexpr auto GCFont = mwrap_libx11_capture::value_GCFont;
inline constexpr auto GCForeground = mwrap_libx11_capture::value_GCForeground;
inline constexpr auto GCFunction = mwrap_libx11_capture::value_GCFunction;
inline constexpr auto GCGraphicsExposures = mwrap_libx11_capture::value_GCGraphicsExposures;
inline constexpr auto GCJoinStyle = mwrap_libx11_capture::value_GCJoinStyle;
inline constexpr auto GCLastBit = mwrap_libx11_capture::value_GCLastBit;
inline constexpr auto GCLineStyle = mwrap_libx11_capture::value_GCLineStyle;
inline constexpr auto GCLineWidth = mwrap_libx11_capture::value_GCLineWidth;
inline constexpr auto GCPlaneMask = mwrap_libx11_capture::value_GCPlaneMask;
inline constexpr auto GCStipple = mwrap_libx11_capture::value_GCStipple;
inline constexpr auto GCSubwindowMode = mwrap_libx11_capture::value_GCSubwindowMode;
inline constexpr auto GCTile = mwrap_libx11_capture::value_GCTile;
inline constexpr auto GCTileStipXOrigin = mwrap_libx11_capture::value_GCTileStipXOrigin;
inline constexpr auto GCTileStipYOrigin = mwrap_libx11_capture::value_GCTileStipYOrigin;
inline constexpr auto GXand = mwrap_libx11_capture::value_GXand;
inline constexpr auto GXandInverted = mwrap_libx11_capture::value_GXandInverted;
inline constexpr auto GXandReverse = mwrap_libx11_capture::value_GXandReverse;
inline constexpr auto GXclear = mwrap_libx11_capture::value_GXclear;
inline constexpr auto GXcopy = mwrap_libx11_capture::value_GXcopy;
inline constexpr auto GXcopyInverted = mwrap_libx11_capture::value_GXcopyInverted;
inline constexpr auto GXequiv = mwrap_libx11_capture::value_GXequiv;
inline constexpr auto GXinvert = mwrap_libx11_capture::value_GXinvert;
inline constexpr auto GXnand = mwrap_libx11_capture::value_GXnand;
inline constexpr auto GXnoop = mwrap_libx11_capture::value_GXnoop;
inline constexpr auto GXnor = mwrap_libx11_capture::value_GXnor;
inline constexpr auto GXor = mwrap_libx11_capture::value_GXor;
inline constexpr auto GXorInverted = mwrap_libx11_capture::value_GXorInverted;
inline constexpr auto GXorReverse = mwrap_libx11_capture::value_GXorReverse;
inline constexpr auto GXset = mwrap_libx11_capture::value_GXset;
inline constexpr auto GXxor = mwrap_libx11_capture::value_GXxor;
inline constexpr auto GenericEvent = mwrap_libx11_capture::value_GenericEvent;
inline constexpr auto GrabFrozen = mwrap_libx11_capture::value_GrabFrozen;
inline constexpr auto GrabInvalidTime = mwrap_libx11_capture::value_GrabInvalidTime;
inline constexpr auto GrabModeAsync = mwrap_libx11_capture::value_GrabModeAsync;
inline constexpr auto GrabModeSync = mwrap_libx11_capture::value_GrabModeSync;
inline constexpr auto GrabNotViewable = mwrap_libx11_capture::value_GrabNotViewable;
inline constexpr auto GrabSuccess = mwrap_libx11_capture::value_GrabSuccess;
inline constexpr auto GraphicsExpose = mwrap_libx11_capture::value_GraphicsExpose;
inline constexpr auto GravityNotify = mwrap_libx11_capture::value_GravityNotify;
inline constexpr auto GrayScale = mwrap_libx11_capture::value_GrayScale;
inline constexpr auto HeightValue = mwrap_libx11_capture::value_HeightValue;
inline constexpr auto HostDelete = mwrap_libx11_capture::value_HostDelete;
inline constexpr auto HostInsert = mwrap_libx11_capture::value_HostInsert;
inline constexpr auto IconMaskHint = mwrap_libx11_capture::value_IconMaskHint;
inline constexpr auto IconPixmapHint = mwrap_libx11_capture::value_IconPixmapHint;
inline constexpr auto IconPositionHint = mwrap_libx11_capture::value_IconPositionHint;
inline constexpr auto IconWindowHint = mwrap_libx11_capture::value_IconWindowHint;
inline constexpr auto IconicState = mwrap_libx11_capture::value_IconicState;
inline constexpr auto InactiveState = mwrap_libx11_capture::value_InactiveState;
inline constexpr auto IncludeInferiors = mwrap_libx11_capture::value_IncludeInferiors;
inline constexpr auto InputFocus = mwrap_libx11_capture::value_InputFocus;
inline constexpr auto InputHint = mwrap_libx11_capture::value_InputHint;
inline constexpr auto InputOnly = mwrap_libx11_capture::value_InputOnly;
inline constexpr auto InputOutput = mwrap_libx11_capture::value_InputOutput;
inline constexpr auto IsUnmapped = mwrap_libx11_capture::value_IsUnmapped;
inline constexpr auto IsUnviewable = mwrap_libx11_capture::value_IsUnviewable;
inline constexpr auto IsViewable = mwrap_libx11_capture::value_IsViewable;
inline constexpr auto JoinBevel = mwrap_libx11_capture::value_JoinBevel;
inline constexpr auto JoinMiter = mwrap_libx11_capture::value_JoinMiter;
inline constexpr auto JoinRound = mwrap_libx11_capture::value_JoinRound;
inline constexpr auto KBAutoRepeatMode = mwrap_libx11_capture::value_KBAutoRepeatMode;
inline constexpr auto KBBellDuration = mwrap_libx11_capture::value_KBBellDuration;
inline constexpr auto KBBellPercent = mwrap_libx11_capture::value_KBBellPercent;
inline constexpr auto KBBellPitch = mwrap_libx11_capture::value_KBBellPitch;
inline constexpr auto KBKey = mwrap_libx11_capture::value_KBKey;
inline constexpr auto KBKeyClickPercent = mwrap_libx11_capture::value_KBKeyClickPercent;
inline constexpr auto KBLed = mwrap_libx11_capture::value_KBLed;
inline constexpr auto KBLedMode = mwrap_libx11_capture::value_KBLedMode;
inline constexpr auto KeyPress = mwrap_libx11_capture::value_KeyPress;
inline constexpr auto KeyPressMask = mwrap_libx11_capture::value_KeyPressMask;
inline constexpr auto KeyRelease = mwrap_libx11_capture::value_KeyRelease;
inline constexpr auto KeyReleaseMask = mwrap_libx11_capture::value_KeyReleaseMask;
inline constexpr auto KeymapNotify = mwrap_libx11_capture::value_KeymapNotify;
inline constexpr auto KeymapStateMask = mwrap_libx11_capture::value_KeymapStateMask;
inline constexpr auto LASTEvent = mwrap_libx11_capture::value_LASTEvent;
inline constexpr auto LSBFirst = mwrap_libx11_capture::value_LSBFirst;
inline constexpr auto LastExtensionError = mwrap_libx11_capture::value_LastExtensionError;
inline constexpr auto LeaveNotify = mwrap_libx11_capture::value_LeaveNotify;
inline constexpr auto LeaveWindowMask = mwrap_libx11_capture::value_LeaveWindowMask;
inline constexpr auto LedModeOff = mwrap_libx11_capture::value_LedModeOff;
inline constexpr auto LedModeOn = mwrap_libx11_capture::value_LedModeOn;
inline constexpr auto LineDoubleDash = mwrap_libx11_capture::value_LineDoubleDash;
inline constexpr auto LineOnOffDash = mwrap_libx11_capture::value_LineOnOffDash;
inline constexpr auto LineSolid = mwrap_libx11_capture::value_LineSolid;
inline constexpr auto LockMapIndex = mwrap_libx11_capture::value_LockMapIndex;
inline constexpr auto LockMask = mwrap_libx11_capture::value_LockMask;
inline constexpr auto LowerHighest = mwrap_libx11_capture::value_LowerHighest;
inline constexpr auto MSBFirst = mwrap_libx11_capture::value_MSBFirst;
inline constexpr auto MapNotify = mwrap_libx11_capture::value_MapNotify;
inline constexpr auto MapRequest = mwrap_libx11_capture::value_MapRequest;
inline constexpr auto MappingBusy = mwrap_libx11_capture::value_MappingBusy;
inline constexpr auto MappingFailed = mwrap_libx11_capture::value_MappingFailed;
inline constexpr auto MappingKeyboard = mwrap_libx11_capture::value_MappingKeyboard;
inline constexpr auto MappingModifier = mwrap_libx11_capture::value_MappingModifier;
inline constexpr auto MappingNotify = mwrap_libx11_capture::value_MappingNotify;
inline constexpr auto MappingPointer = mwrap_libx11_capture::value_MappingPointer;
inline constexpr auto MappingSuccess = mwrap_libx11_capture::value_MappingSuccess;
inline constexpr auto Mod1MapIndex = mwrap_libx11_capture::value_Mod1MapIndex;
inline constexpr auto Mod1Mask = mwrap_libx11_capture::value_Mod1Mask;
inline constexpr auto Mod2MapIndex = mwrap_libx11_capture::value_Mod2MapIndex;
inline constexpr auto Mod2Mask = mwrap_libx11_capture::value_Mod2Mask;
inline constexpr auto Mod3MapIndex = mwrap_libx11_capture::value_Mod3MapIndex;
inline constexpr auto Mod3Mask = mwrap_libx11_capture::value_Mod3Mask;
inline constexpr auto Mod4MapIndex = mwrap_libx11_capture::value_Mod4MapIndex;
inline constexpr auto Mod4Mask = mwrap_libx11_capture::value_Mod4Mask;
inline constexpr auto Mod5MapIndex = mwrap_libx11_capture::value_Mod5MapIndex;
inline constexpr auto Mod5Mask = mwrap_libx11_capture::value_Mod5Mask;
inline constexpr auto MotionNotify = mwrap_libx11_capture::value_MotionNotify;
inline constexpr auto NULLQUARK = mwrap_libx11_capture::value_NULLQUARK;
inline constexpr auto NULLSTRING = mwrap_libx11_capture::value_NULLSTRING;
inline constexpr auto NoEventMask = mwrap_libx11_capture::value_NoEventMask;
inline constexpr auto NoExpose = mwrap_libx11_capture::value_NoExpose;
inline constexpr auto NoSymbol = mwrap_libx11_capture::value_NoSymbol;
inline constexpr auto NoValue = mwrap_libx11_capture::value_NoValue;
inline constexpr auto Nonconvex = mwrap_libx11_capture::value_Nonconvex;
inline constexpr auto None = mwrap_libx11_capture::value_None;
inline constexpr auto NormalState = mwrap_libx11_capture::value_NormalState;
inline constexpr auto NorthEastGravity = mwrap_libx11_capture::value_NorthEastGravity;
inline constexpr auto NorthGravity = mwrap_libx11_capture::value_NorthGravity;
inline constexpr auto NorthWestGravity = mwrap_libx11_capture::value_NorthWestGravity;
inline constexpr auto NotUseful = mwrap_libx11_capture::value_NotUseful;
inline constexpr auto NotifyAncestor = mwrap_libx11_capture::value_NotifyAncestor;
inline constexpr auto NotifyDetailNone = mwrap_libx11_capture::value_NotifyDetailNone;
inline constexpr auto NotifyGrab = mwrap_libx11_capture::value_NotifyGrab;
inline constexpr auto NotifyHint = mwrap_libx11_capture::value_NotifyHint;
inline constexpr auto NotifyInferior = mwrap_libx11_capture::value_NotifyInferior;
inline constexpr auto NotifyNonlinear = mwrap_libx11_capture::value_NotifyNonlinear;
inline constexpr auto NotifyNonlinearVirtual = mwrap_libx11_capture::value_NotifyNonlinearVirtual;
inline constexpr auto NotifyNormal = mwrap_libx11_capture::value_NotifyNormal;
inline constexpr auto NotifyPointer = mwrap_libx11_capture::value_NotifyPointer;
inline constexpr auto NotifyPointerRoot = mwrap_libx11_capture::value_NotifyPointerRoot;
inline constexpr auto NotifyUngrab = mwrap_libx11_capture::value_NotifyUngrab;
inline constexpr auto NotifyVirtual = mwrap_libx11_capture::value_NotifyVirtual;
inline constexpr auto NotifyWhileGrabbed = mwrap_libx11_capture::value_NotifyWhileGrabbed;
inline constexpr auto Opposite = mwrap_libx11_capture::value_Opposite;
inline constexpr auto OwnerGrabButtonMask = mwrap_libx11_capture::value_OwnerGrabButtonMask;
inline constexpr auto PAllHints = mwrap_libx11_capture::value_PAllHints;
inline constexpr auto PAspect = mwrap_libx11_capture::value_PAspect;
inline constexpr auto PBaseSize = mwrap_libx11_capture::value_PBaseSize;
inline constexpr auto PMaxSize = mwrap_libx11_capture::value_PMaxSize;
inline constexpr auto PMinSize = mwrap_libx11_capture::value_PMinSize;
inline constexpr auto PPosition = mwrap_libx11_capture::value_PPosition;
inline constexpr auto PResizeInc = mwrap_libx11_capture::value_PResizeInc;
inline constexpr auto PSize = mwrap_libx11_capture::value_PSize;
inline constexpr auto PWinGravity = mwrap_libx11_capture::value_PWinGravity;
inline constexpr auto ParentRelative = mwrap_libx11_capture::value_ParentRelative;
inline constexpr auto PlaceOnBottom = mwrap_libx11_capture::value_PlaceOnBottom;
inline constexpr auto PlaceOnTop = mwrap_libx11_capture::value_PlaceOnTop;
inline constexpr auto PointerMotionHintMask = mwrap_libx11_capture::value_PointerMotionHintMask;
inline constexpr auto PointerMotionMask = mwrap_libx11_capture::value_PointerMotionMask;
inline constexpr auto PointerRoot = mwrap_libx11_capture::value_PointerRoot;
inline constexpr auto PointerWindow = mwrap_libx11_capture::value_PointerWindow;
inline constexpr auto PreferBlanking = mwrap_libx11_capture::value_PreferBlanking;
inline constexpr auto PropModeAppend = mwrap_libx11_capture::value_PropModeAppend;
inline constexpr auto PropModePrepend = mwrap_libx11_capture::value_PropModePrepend;
inline constexpr auto PropModeReplace = mwrap_libx11_capture::value_PropModeReplace;
inline constexpr auto PropertyChangeMask = mwrap_libx11_capture::value_PropertyChangeMask;
inline constexpr auto PropertyDelete = mwrap_libx11_capture::value_PropertyDelete;
inline constexpr auto PropertyNewValue = mwrap_libx11_capture::value_PropertyNewValue;
inline constexpr auto PropertyNotify = mwrap_libx11_capture::value_PropertyNotify;
inline constexpr auto PseudoColor = mwrap_libx11_capture::value_PseudoColor;
inline constexpr auto QueuedAfterFlush = mwrap_libx11_capture::value_QueuedAfterFlush;
inline constexpr auto QueuedAfterReading = mwrap_libx11_capture::value_QueuedAfterReading;
inline constexpr auto QueuedAlready = mwrap_libx11_capture::value_QueuedAlready;
inline constexpr auto RaiseLowest = mwrap_libx11_capture::value_RaiseLowest;
inline constexpr auto RectangleIn = mwrap_libx11_capture::value_RectangleIn;
inline constexpr auto RectangleOut = mwrap_libx11_capture::value_RectangleOut;
inline constexpr auto RectanglePart = mwrap_libx11_capture::value_RectanglePart;
inline constexpr auto ReleaseByFreeingColormap = mwrap_libx11_capture::value_ReleaseByFreeingColormap;
inline constexpr auto ReparentNotify = mwrap_libx11_capture::value_ReparentNotify;
inline constexpr auto ReplayKeyboard = mwrap_libx11_capture::value_ReplayKeyboard;
inline constexpr auto ReplayPointer = mwrap_libx11_capture::value_ReplayPointer;
inline constexpr auto ResizeRedirectMask = mwrap_libx11_capture::value_ResizeRedirectMask;
inline constexpr auto ResizeRequest = mwrap_libx11_capture::value_ResizeRequest;
inline constexpr auto RetainPermanent = mwrap_libx11_capture::value_RetainPermanent;
inline constexpr auto RetainTemporary = mwrap_libx11_capture::value_RetainTemporary;
inline constexpr auto RevertToNone = mwrap_libx11_capture::value_RevertToNone;
inline constexpr auto RevertToParent = mwrap_libx11_capture::value_RevertToParent;
inline constexpr auto RevertToPointerRoot = mwrap_libx11_capture::value_RevertToPointerRoot;
inline constexpr auto ScreenSaverActive = mwrap_libx11_capture::value_ScreenSaverActive;
inline constexpr auto ScreenSaverReset = mwrap_libx11_capture::value_ScreenSaverReset;
inline constexpr auto SelectionClear = mwrap_libx11_capture::value_SelectionClear;
inline constexpr auto SelectionNotify = mwrap_libx11_capture::value_SelectionNotify;
inline constexpr auto SelectionRequest = mwrap_libx11_capture::value_SelectionRequest;
inline constexpr auto SetModeDelete = mwrap_libx11_capture::value_SetModeDelete;
inline constexpr auto SetModeInsert = mwrap_libx11_capture::value_SetModeInsert;
inline constexpr auto ShiftMapIndex = mwrap_libx11_capture::value_ShiftMapIndex;
inline constexpr auto ShiftMask = mwrap_libx11_capture::value_ShiftMask;
inline constexpr auto SouthEastGravity = mwrap_libx11_capture::value_SouthEastGravity;
inline constexpr auto SouthGravity = mwrap_libx11_capture::value_SouthGravity;
inline constexpr auto SouthWestGravity = mwrap_libx11_capture::value_SouthWestGravity;
inline constexpr auto StateHint = mwrap_libx11_capture::value_StateHint;
inline constexpr auto StaticColor = mwrap_libx11_capture::value_StaticColor;
inline constexpr auto StaticGravity = mwrap_libx11_capture::value_StaticGravity;
inline constexpr auto StaticGray = mwrap_libx11_capture::value_StaticGray;
using Status = int;
inline constexpr auto StippleShape = mwrap_libx11_capture::value_StippleShape;
inline constexpr auto StructureNotifyMask = mwrap_libx11_capture::value_StructureNotifyMask;
inline constexpr auto SubstructureNotifyMask = mwrap_libx11_capture::value_SubstructureNotifyMask;
inline constexpr auto SubstructureRedirectMask = mwrap_libx11_capture::value_SubstructureRedirectMask;
inline constexpr auto Success = mwrap_libx11_capture::value_Success;
inline constexpr auto SyncBoth = mwrap_libx11_capture::value_SyncBoth;
inline constexpr auto SyncKeyboard = mwrap_libx11_capture::value_SyncKeyboard;
inline constexpr auto SyncPointer = mwrap_libx11_capture::value_SyncPointer;
inline constexpr auto TileShape = mwrap_libx11_capture::value_TileShape;
inline constexpr auto TopIf = mwrap_libx11_capture::value_TopIf;
inline constexpr auto True = mwrap_libx11_capture::value_True;
inline constexpr auto TrueColor = mwrap_libx11_capture::value_TrueColor;
inline constexpr auto USPosition = mwrap_libx11_capture::value_USPosition;
inline constexpr auto USSize = mwrap_libx11_capture::value_USSize;
inline constexpr auto UnmapGravity = mwrap_libx11_capture::value_UnmapGravity;
inline constexpr auto UnmapNotify = mwrap_libx11_capture::value_UnmapNotify;
inline constexpr auto Unsorted = mwrap_libx11_capture::value_Unsorted;
inline constexpr auto VisibilityChangeMask = mwrap_libx11_capture::value_VisibilityChangeMask;
inline constexpr auto VisibilityFullyObscured = mwrap_libx11_capture::value_VisibilityFullyObscured;
inline constexpr auto VisibilityNotify = mwrap_libx11_capture::value_VisibilityNotify;
inline constexpr auto VisibilityPartiallyObscured = mwrap_libx11_capture::value_VisibilityPartiallyObscured;
inline constexpr auto VisibilityUnobscured = mwrap_libx11_capture::value_VisibilityUnobscured;
inline constexpr auto VisualAllMask = mwrap_libx11_capture::value_VisualAllMask;
inline constexpr auto VisualBitsPerRGBMask = mwrap_libx11_capture::value_VisualBitsPerRGBMask;
inline constexpr auto VisualBlueMaskMask = mwrap_libx11_capture::value_VisualBlueMaskMask;
inline constexpr auto VisualClassMask = mwrap_libx11_capture::value_VisualClassMask;
inline constexpr auto VisualColormapSizeMask = mwrap_libx11_capture::value_VisualColormapSizeMask;
inline constexpr auto VisualDepthMask = mwrap_libx11_capture::value_VisualDepthMask;
inline constexpr auto VisualGreenMaskMask = mwrap_libx11_capture::value_VisualGreenMaskMask;
inline constexpr auto VisualIDMask = mwrap_libx11_capture::value_VisualIDMask;
inline constexpr auto VisualNoMask = mwrap_libx11_capture::value_VisualNoMask;
inline constexpr auto VisualRedMaskMask = mwrap_libx11_capture::value_VisualRedMaskMask;
inline constexpr auto VisualScreenMask = mwrap_libx11_capture::value_VisualScreenMask;
inline constexpr auto WestGravity = mwrap_libx11_capture::value_WestGravity;
inline constexpr auto WhenMapped = mwrap_libx11_capture::value_WhenMapped;
inline constexpr auto WidthValue = mwrap_libx11_capture::value_WidthValue;
inline constexpr auto WindingRule = mwrap_libx11_capture::value_WindingRule;
inline constexpr auto WindowGroupHint = mwrap_libx11_capture::value_WindowGroupHint;
inline constexpr auto WithdrawnState = mwrap_libx11_capture::value_WithdrawnState;
inline constexpr auto XA_ARC = mwrap_libx11_capture::value_XA_ARC;
inline constexpr auto XA_ATOM = mwrap_libx11_capture::value_XA_ATOM;
inline constexpr auto XA_BITMAP = mwrap_libx11_capture::value_XA_BITMAP;
inline constexpr auto XA_CAP_HEIGHT = mwrap_libx11_capture::value_XA_CAP_HEIGHT;
inline constexpr auto XA_CARDINAL = mwrap_libx11_capture::value_XA_CARDINAL;
inline constexpr auto XA_COLORMAP = mwrap_libx11_capture::value_XA_COLORMAP;
inline constexpr auto XA_COPYRIGHT = mwrap_libx11_capture::value_XA_COPYRIGHT;
inline constexpr auto XA_CURSOR = mwrap_libx11_capture::value_XA_CURSOR;
inline constexpr auto XA_CUT_BUFFER0 = mwrap_libx11_capture::value_XA_CUT_BUFFER0;
inline constexpr auto XA_CUT_BUFFER1 = mwrap_libx11_capture::value_XA_CUT_BUFFER1;
inline constexpr auto XA_CUT_BUFFER2 = mwrap_libx11_capture::value_XA_CUT_BUFFER2;
inline constexpr auto XA_CUT_BUFFER3 = mwrap_libx11_capture::value_XA_CUT_BUFFER3;
inline constexpr auto XA_CUT_BUFFER4 = mwrap_libx11_capture::value_XA_CUT_BUFFER4;
inline constexpr auto XA_CUT_BUFFER5 = mwrap_libx11_capture::value_XA_CUT_BUFFER5;
inline constexpr auto XA_CUT_BUFFER6 = mwrap_libx11_capture::value_XA_CUT_BUFFER6;
inline constexpr auto XA_CUT_BUFFER7 = mwrap_libx11_capture::value_XA_CUT_BUFFER7;
inline constexpr auto XA_DRAWABLE = mwrap_libx11_capture::value_XA_DRAWABLE;
inline constexpr auto XA_END_SPACE = mwrap_libx11_capture::value_XA_END_SPACE;
inline constexpr auto XA_FAMILY_NAME = mwrap_libx11_capture::value_XA_FAMILY_NAME;
inline constexpr auto XA_FONT = mwrap_libx11_capture::value_XA_FONT;
inline constexpr auto XA_FONT_NAME = mwrap_libx11_capture::value_XA_FONT_NAME;
inline constexpr auto XA_FULL_NAME = mwrap_libx11_capture::value_XA_FULL_NAME;
inline constexpr auto XA_INTEGER = mwrap_libx11_capture::value_XA_INTEGER;
inline constexpr auto XA_ITALIC_ANGLE = mwrap_libx11_capture::value_XA_ITALIC_ANGLE;
inline constexpr auto XA_LAST_PREDEFINED = mwrap_libx11_capture::value_XA_LAST_PREDEFINED;
inline constexpr auto XA_MAX_SPACE = mwrap_libx11_capture::value_XA_MAX_SPACE;
inline constexpr auto XA_MIN_SPACE = mwrap_libx11_capture::value_XA_MIN_SPACE;
inline constexpr auto XA_NORM_SPACE = mwrap_libx11_capture::value_XA_NORM_SPACE;
inline constexpr auto XA_NOTICE = mwrap_libx11_capture::value_XA_NOTICE;
inline constexpr auto XA_PIXMAP = mwrap_libx11_capture::value_XA_PIXMAP;
inline constexpr auto XA_POINT = mwrap_libx11_capture::value_XA_POINT;
inline constexpr auto XA_POINT_SIZE = mwrap_libx11_capture::value_XA_POINT_SIZE;
inline constexpr auto XA_PRIMARY = mwrap_libx11_capture::value_XA_PRIMARY;
inline constexpr auto XA_QUAD_WIDTH = mwrap_libx11_capture::value_XA_QUAD_WIDTH;
inline constexpr auto XA_RECTANGLE = mwrap_libx11_capture::value_XA_RECTANGLE;
inline constexpr auto XA_RESOLUTION = mwrap_libx11_capture::value_XA_RESOLUTION;
inline constexpr auto XA_RESOURCE_MANAGER = mwrap_libx11_capture::value_XA_RESOURCE_MANAGER;
inline constexpr auto XA_RGB_BEST_MAP = mwrap_libx11_capture::value_XA_RGB_BEST_MAP;
inline constexpr auto XA_RGB_BLUE_MAP = mwrap_libx11_capture::value_XA_RGB_BLUE_MAP;
inline constexpr auto XA_RGB_COLOR_MAP = mwrap_libx11_capture::value_XA_RGB_COLOR_MAP;
inline constexpr auto XA_RGB_DEFAULT_MAP = mwrap_libx11_capture::value_XA_RGB_DEFAULT_MAP;
inline constexpr auto XA_RGB_GRAY_MAP = mwrap_libx11_capture::value_XA_RGB_GRAY_MAP;
inline constexpr auto XA_RGB_GREEN_MAP = mwrap_libx11_capture::value_XA_RGB_GREEN_MAP;
inline constexpr auto XA_RGB_RED_MAP = mwrap_libx11_capture::value_XA_RGB_RED_MAP;
inline constexpr auto XA_SECONDARY = mwrap_libx11_capture::value_XA_SECONDARY;
inline constexpr auto XA_STRIKEOUT_ASCENT = mwrap_libx11_capture::value_XA_STRIKEOUT_ASCENT;
inline constexpr auto XA_STRIKEOUT_DESCENT = mwrap_libx11_capture::value_XA_STRIKEOUT_DESCENT;
inline constexpr auto XA_STRING = mwrap_libx11_capture::value_XA_STRING;
inline constexpr auto XA_SUBSCRIPT_X = mwrap_libx11_capture::value_XA_SUBSCRIPT_X;
inline constexpr auto XA_SUBSCRIPT_Y = mwrap_libx11_capture::value_XA_SUBSCRIPT_Y;
inline constexpr auto XA_SUPERSCRIPT_X = mwrap_libx11_capture::value_XA_SUPERSCRIPT_X;
inline constexpr auto XA_SUPERSCRIPT_Y = mwrap_libx11_capture::value_XA_SUPERSCRIPT_Y;
inline constexpr auto XA_UNDERLINE_POSITION = mwrap_libx11_capture::value_XA_UNDERLINE_POSITION;
inline constexpr auto XA_UNDERLINE_THICKNESS = mwrap_libx11_capture::value_XA_UNDERLINE_THICKNESS;
inline constexpr auto XA_VISUALID = mwrap_libx11_capture::value_XA_VISUALID;
inline constexpr auto XA_WEIGHT = mwrap_libx11_capture::value_XA_WEIGHT;
inline constexpr auto XA_WINDOW = mwrap_libx11_capture::value_XA_WINDOW;
inline constexpr auto XA_WM_CLASS = mwrap_libx11_capture::value_XA_WM_CLASS;
inline constexpr auto XA_WM_CLIENT_MACHINE = mwrap_libx11_capture::value_XA_WM_CLIENT_MACHINE;
inline constexpr auto XA_WM_COMMAND = mwrap_libx11_capture::value_XA_WM_COMMAND;
inline constexpr auto XA_WM_HINTS = mwrap_libx11_capture::value_XA_WM_HINTS;
inline constexpr auto XA_WM_ICON_NAME = mwrap_libx11_capture::value_XA_WM_ICON_NAME;
inline constexpr auto XA_WM_ICON_SIZE = mwrap_libx11_capture::value_XA_WM_ICON_SIZE;
inline constexpr auto XA_WM_NAME = mwrap_libx11_capture::value_XA_WM_NAME;
inline constexpr auto XA_WM_NORMAL_HINTS = mwrap_libx11_capture::value_XA_WM_NORMAL_HINTS;
inline constexpr auto XA_WM_SIZE_HINTS = mwrap_libx11_capture::value_XA_WM_SIZE_HINTS;
inline constexpr auto XA_WM_TRANSIENT_FOR = mwrap_libx11_capture::value_XA_WM_TRANSIENT_FOR;
inline constexpr auto XA_WM_ZOOM_HINTS = mwrap_libx11_capture::value_XA_WM_ZOOM_HINTS;
inline constexpr auto XA_X_HEIGHT = mwrap_libx11_capture::value_XA_X_HEIGHT;
inline constexpr auto XBufferOverflow = mwrap_libx11_capture::value_XBufferOverflow;
inline constexpr auto XCNOENT = mwrap_libx11_capture::value_XCNOENT;
inline constexpr auto XCNOMEM = mwrap_libx11_capture::value_XCNOMEM;
inline constexpr auto XCSUCCESS = mwrap_libx11_capture::value_XCSUCCESS;
inline constexpr auto XC_X_cursor = mwrap_libx11_capture::value_XC_X_cursor;
inline constexpr auto XC_arrow = mwrap_libx11_capture::value_XC_arrow;
inline constexpr auto XC_based_arrow_down = mwrap_libx11_capture::value_XC_based_arrow_down;
inline constexpr auto XC_based_arrow_up = mwrap_libx11_capture::value_XC_based_arrow_up;
inline constexpr auto XC_boat = mwrap_libx11_capture::value_XC_boat;
inline constexpr auto XC_bogosity = mwrap_libx11_capture::value_XC_bogosity;
inline constexpr auto XC_bottom_left_corner = mwrap_libx11_capture::value_XC_bottom_left_corner;
inline constexpr auto XC_bottom_right_corner = mwrap_libx11_capture::value_XC_bottom_right_corner;
inline constexpr auto XC_bottom_side = mwrap_libx11_capture::value_XC_bottom_side;
inline constexpr auto XC_bottom_tee = mwrap_libx11_capture::value_XC_bottom_tee;
inline constexpr auto XC_box_spiral = mwrap_libx11_capture::value_XC_box_spiral;
inline constexpr auto XC_center_ptr = mwrap_libx11_capture::value_XC_center_ptr;
inline constexpr auto XC_circle = mwrap_libx11_capture::value_XC_circle;
inline constexpr auto XC_clock = mwrap_libx11_capture::value_XC_clock;
inline constexpr auto XC_coffee_mug = mwrap_libx11_capture::value_XC_coffee_mug;
inline constexpr auto XC_cross = mwrap_libx11_capture::value_XC_cross;
inline constexpr auto XC_cross_reverse = mwrap_libx11_capture::value_XC_cross_reverse;
inline constexpr auto XC_crosshair = mwrap_libx11_capture::value_XC_crosshair;
inline constexpr auto XC_diamond_cross = mwrap_libx11_capture::value_XC_diamond_cross;
inline constexpr auto XC_dot = mwrap_libx11_capture::value_XC_dot;
inline constexpr auto XC_dotbox = mwrap_libx11_capture::value_XC_dotbox;
inline constexpr auto XC_double_arrow = mwrap_libx11_capture::value_XC_double_arrow;
inline constexpr auto XC_draft_large = mwrap_libx11_capture::value_XC_draft_large;
inline constexpr auto XC_draft_small = mwrap_libx11_capture::value_XC_draft_small;
inline constexpr auto XC_draped_box = mwrap_libx11_capture::value_XC_draped_box;
inline constexpr auto XC_exchange = mwrap_libx11_capture::value_XC_exchange;
inline constexpr auto XC_fleur = mwrap_libx11_capture::value_XC_fleur;
inline constexpr auto XC_gobbler = mwrap_libx11_capture::value_XC_gobbler;
inline constexpr auto XC_gumby = mwrap_libx11_capture::value_XC_gumby;
inline constexpr auto XC_hand1 = mwrap_libx11_capture::value_XC_hand1;
inline constexpr auto XC_hand2 = mwrap_libx11_capture::value_XC_hand2;
inline constexpr auto XC_heart = mwrap_libx11_capture::value_XC_heart;
inline constexpr auto XC_icon = mwrap_libx11_capture::value_XC_icon;
inline constexpr auto XC_iron_cross = mwrap_libx11_capture::value_XC_iron_cross;
inline constexpr auto XC_left_ptr = mwrap_libx11_capture::value_XC_left_ptr;
inline constexpr auto XC_left_side = mwrap_libx11_capture::value_XC_left_side;
inline constexpr auto XC_left_tee = mwrap_libx11_capture::value_XC_left_tee;
inline constexpr auto XC_leftbutton = mwrap_libx11_capture::value_XC_leftbutton;
inline constexpr auto XC_ll_angle = mwrap_libx11_capture::value_XC_ll_angle;
inline constexpr auto XC_lr_angle = mwrap_libx11_capture::value_XC_lr_angle;
inline constexpr auto XC_man = mwrap_libx11_capture::value_XC_man;
inline constexpr auto XC_middlebutton = mwrap_libx11_capture::value_XC_middlebutton;
inline constexpr auto XC_mouse = mwrap_libx11_capture::value_XC_mouse;
inline constexpr auto XC_num_glyphs = mwrap_libx11_capture::value_XC_num_glyphs;
inline constexpr auto XC_pencil = mwrap_libx11_capture::value_XC_pencil;
inline constexpr auto XC_pirate = mwrap_libx11_capture::value_XC_pirate;
inline constexpr auto XC_plus = mwrap_libx11_capture::value_XC_plus;
inline constexpr auto XC_question_arrow = mwrap_libx11_capture::value_XC_question_arrow;
inline constexpr auto XC_right_ptr = mwrap_libx11_capture::value_XC_right_ptr;
inline constexpr auto XC_right_side = mwrap_libx11_capture::value_XC_right_side;
inline constexpr auto XC_right_tee = mwrap_libx11_capture::value_XC_right_tee;
inline constexpr auto XC_rightbutton = mwrap_libx11_capture::value_XC_rightbutton;
inline constexpr auto XC_rtl_logo = mwrap_libx11_capture::value_XC_rtl_logo;
inline constexpr auto XC_sailboat = mwrap_libx11_capture::value_XC_sailboat;
inline constexpr auto XC_sb_down_arrow = mwrap_libx11_capture::value_XC_sb_down_arrow;
inline constexpr auto XC_sb_h_double_arrow = mwrap_libx11_capture::value_XC_sb_h_double_arrow;
inline constexpr auto XC_sb_left_arrow = mwrap_libx11_capture::value_XC_sb_left_arrow;
inline constexpr auto XC_sb_right_arrow = mwrap_libx11_capture::value_XC_sb_right_arrow;
inline constexpr auto XC_sb_up_arrow = mwrap_libx11_capture::value_XC_sb_up_arrow;
inline constexpr auto XC_sb_v_double_arrow = mwrap_libx11_capture::value_XC_sb_v_double_arrow;
inline constexpr auto XC_shuttle = mwrap_libx11_capture::value_XC_shuttle;
inline constexpr auto XC_sizing = mwrap_libx11_capture::value_XC_sizing;
inline constexpr auto XC_spider = mwrap_libx11_capture::value_XC_spider;
inline constexpr auto XC_spraycan = mwrap_libx11_capture::value_XC_spraycan;
inline constexpr auto XC_star = mwrap_libx11_capture::value_XC_star;
inline constexpr auto XC_target = mwrap_libx11_capture::value_XC_target;
inline constexpr auto XC_tcross = mwrap_libx11_capture::value_XC_tcross;
inline constexpr auto XC_top_left_arrow = mwrap_libx11_capture::value_XC_top_left_arrow;
inline constexpr auto XC_top_left_corner = mwrap_libx11_capture::value_XC_top_left_corner;
inline constexpr auto XC_top_right_corner = mwrap_libx11_capture::value_XC_top_right_corner;
inline constexpr auto XC_top_side = mwrap_libx11_capture::value_XC_top_side;
inline constexpr auto XC_top_tee = mwrap_libx11_capture::value_XC_top_tee;
inline constexpr auto XC_trek = mwrap_libx11_capture::value_XC_trek;
inline constexpr auto XC_ul_angle = mwrap_libx11_capture::value_XC_ul_angle;
inline constexpr auto XC_umbrella = mwrap_libx11_capture::value_XC_umbrella;
inline constexpr auto XC_ur_angle = mwrap_libx11_capture::value_XC_ur_angle;
inline constexpr auto XC_watch = mwrap_libx11_capture::value_XC_watch;
inline constexpr auto XC_xterm = mwrap_libx11_capture::value_XC_xterm;
inline constexpr auto XConverterNotFound = mwrap_libx11_capture::value_XConverterNotFound;
inline constexpr auto XIMHighlight = mwrap_libx11_capture::value_XIMHighlight;
inline constexpr auto XIMHotKeyStateOFF = mwrap_libx11_capture::value_XIMHotKeyStateOFF;
inline constexpr auto XIMHotKeyStateON = mwrap_libx11_capture::value_XIMHotKeyStateON;
inline constexpr auto XIMInitialState = mwrap_libx11_capture::value_XIMInitialState;
inline constexpr auto XIMPreeditArea = mwrap_libx11_capture::value_XIMPreeditArea;
inline constexpr auto XIMPreeditCallbacks = mwrap_libx11_capture::value_XIMPreeditCallbacks;
inline constexpr auto XIMPreeditDisable = mwrap_libx11_capture::value_XIMPreeditDisable;
inline constexpr auto XIMPreeditEnable = mwrap_libx11_capture::value_XIMPreeditEnable;
inline constexpr auto XIMPreeditNone = mwrap_libx11_capture::value_XIMPreeditNone;
inline constexpr auto XIMPreeditNothing = mwrap_libx11_capture::value_XIMPreeditNothing;
inline constexpr auto XIMPreeditPosition = mwrap_libx11_capture::value_XIMPreeditPosition;
inline constexpr auto XIMPreeditUnKnown = mwrap_libx11_capture::value_XIMPreeditUnKnown;
inline constexpr auto XIMPreserveState = mwrap_libx11_capture::value_XIMPreserveState;
inline constexpr auto XIMPrimary = mwrap_libx11_capture::value_XIMPrimary;
inline constexpr auto XIMReverse = mwrap_libx11_capture::value_XIMReverse;
inline constexpr auto XIMSecondary = mwrap_libx11_capture::value_XIMSecondary;
inline constexpr auto XIMStatusArea = mwrap_libx11_capture::value_XIMStatusArea;
inline constexpr auto XIMStatusCallbacks = mwrap_libx11_capture::value_XIMStatusCallbacks;
inline constexpr auto XIMStatusNone = mwrap_libx11_capture::value_XIMStatusNone;
inline constexpr auto XIMStatusNothing = mwrap_libx11_capture::value_XIMStatusNothing;
inline constexpr auto XIMStringConversionBottomEdge = mwrap_libx11_capture::value_XIMStringConversionBottomEdge;
inline constexpr auto XIMStringConversionBuffer = mwrap_libx11_capture::value_XIMStringConversionBuffer;
inline constexpr auto XIMStringConversionChar = mwrap_libx11_capture::value_XIMStringConversionChar;
inline constexpr auto XIMStringConversionConcealed = mwrap_libx11_capture::value_XIMStringConversionConcealed;
inline constexpr auto XIMStringConversionLeftEdge = mwrap_libx11_capture::value_XIMStringConversionLeftEdge;
inline constexpr auto XIMStringConversionLine = mwrap_libx11_capture::value_XIMStringConversionLine;
inline constexpr auto XIMStringConversionRetrieval = mwrap_libx11_capture::value_XIMStringConversionRetrieval;
inline constexpr auto XIMStringConversionRightEdge = mwrap_libx11_capture::value_XIMStringConversionRightEdge;
inline constexpr auto XIMStringConversionSubstitution = mwrap_libx11_capture::value_XIMStringConversionSubstitution;
inline constexpr auto XIMStringConversionTopEdge = mwrap_libx11_capture::value_XIMStringConversionTopEdge;
inline constexpr auto XIMStringConversionWord = mwrap_libx11_capture::value_XIMStringConversionWord;
inline constexpr auto XIMStringConversionWrapped = mwrap_libx11_capture::value_XIMStringConversionWrapped;
inline constexpr auto XIMTertiary = mwrap_libx11_capture::value_XIMTertiary;
inline constexpr auto XIMUnderline = mwrap_libx11_capture::value_XIMUnderline;
inline constexpr auto XIMVisibleToBackword = mwrap_libx11_capture::value_XIMVisibleToBackword;
inline constexpr auto XIMVisibleToCenter = mwrap_libx11_capture::value_XIMVisibleToCenter;
inline constexpr auto XIMVisibleToForward = mwrap_libx11_capture::value_XIMVisibleToForward;
inline constexpr auto XK_0 = mwrap_libx11_capture::value_XK_0;
inline constexpr auto XK_1 = mwrap_libx11_capture::value_XK_1;
inline constexpr auto XK_2 = mwrap_libx11_capture::value_XK_2;
inline constexpr auto XK_3 = mwrap_libx11_capture::value_XK_3;
inline constexpr auto XK_4 = mwrap_libx11_capture::value_XK_4;
inline constexpr auto XK_5 = mwrap_libx11_capture::value_XK_5;
inline constexpr auto XK_6 = mwrap_libx11_capture::value_XK_6;
inline constexpr auto XK_7 = mwrap_libx11_capture::value_XK_7;
inline constexpr auto XK_8 = mwrap_libx11_capture::value_XK_8;
inline constexpr auto XK_9 = mwrap_libx11_capture::value_XK_9;
inline constexpr auto XK_A = mwrap_libx11_capture::value_XK_A;
inline constexpr auto XK_AE = mwrap_libx11_capture::value_XK_AE;
inline constexpr auto XK_Aacute = mwrap_libx11_capture::value_XK_Aacute;
inline constexpr auto XK_Abelowdot = mwrap_libx11_capture::value_XK_Abelowdot;
inline constexpr auto XK_Abreve = mwrap_libx11_capture::value_XK_Abreve;
inline constexpr auto XK_Abreveacute = mwrap_libx11_capture::value_XK_Abreveacute;
inline constexpr auto XK_Abrevebelowdot = mwrap_libx11_capture::value_XK_Abrevebelowdot;
inline constexpr auto XK_Abrevegrave = mwrap_libx11_capture::value_XK_Abrevegrave;
inline constexpr auto XK_Abrevehook = mwrap_libx11_capture::value_XK_Abrevehook;
inline constexpr auto XK_Abrevetilde = mwrap_libx11_capture::value_XK_Abrevetilde;
inline constexpr auto XK_AccessX_Enable = mwrap_libx11_capture::value_XK_AccessX_Enable;
inline constexpr auto XK_AccessX_Feedback_Enable = mwrap_libx11_capture::value_XK_AccessX_Feedback_Enable;
inline constexpr auto XK_Acircumflex = mwrap_libx11_capture::value_XK_Acircumflex;
inline constexpr auto XK_Acircumflexacute = mwrap_libx11_capture::value_XK_Acircumflexacute;
inline constexpr auto XK_Acircumflexbelowdot = mwrap_libx11_capture::value_XK_Acircumflexbelowdot;
inline constexpr auto XK_Acircumflexgrave = mwrap_libx11_capture::value_XK_Acircumflexgrave;
inline constexpr auto XK_Acircumflexhook = mwrap_libx11_capture::value_XK_Acircumflexhook;
inline constexpr auto XK_Acircumflextilde = mwrap_libx11_capture::value_XK_Acircumflextilde;
inline constexpr auto XK_Adiaeresis = mwrap_libx11_capture::value_XK_Adiaeresis;
inline constexpr auto XK_Agrave = mwrap_libx11_capture::value_XK_Agrave;
inline constexpr auto XK_Ahook = mwrap_libx11_capture::value_XK_Ahook;
inline constexpr auto XK_Alt_L = mwrap_libx11_capture::value_XK_Alt_L;
inline constexpr auto XK_Alt_R = mwrap_libx11_capture::value_XK_Alt_R;
inline constexpr auto XK_Amacron = mwrap_libx11_capture::value_XK_Amacron;
inline constexpr auto XK_Aogonek = mwrap_libx11_capture::value_XK_Aogonek;
inline constexpr auto XK_Arabic_0 = mwrap_libx11_capture::value_XK_Arabic_0;
inline constexpr auto XK_Arabic_1 = mwrap_libx11_capture::value_XK_Arabic_1;
inline constexpr auto XK_Arabic_2 = mwrap_libx11_capture::value_XK_Arabic_2;
inline constexpr auto XK_Arabic_3 = mwrap_libx11_capture::value_XK_Arabic_3;
inline constexpr auto XK_Arabic_4 = mwrap_libx11_capture::value_XK_Arabic_4;
inline constexpr auto XK_Arabic_5 = mwrap_libx11_capture::value_XK_Arabic_5;
inline constexpr auto XK_Arabic_6 = mwrap_libx11_capture::value_XK_Arabic_6;
inline constexpr auto XK_Arabic_7 = mwrap_libx11_capture::value_XK_Arabic_7;
inline constexpr auto XK_Arabic_8 = mwrap_libx11_capture::value_XK_Arabic_8;
inline constexpr auto XK_Arabic_9 = mwrap_libx11_capture::value_XK_Arabic_9;
inline constexpr auto XK_Arabic_ain = mwrap_libx11_capture::value_XK_Arabic_ain;
inline constexpr auto XK_Arabic_alef = mwrap_libx11_capture::value_XK_Arabic_alef;
inline constexpr auto XK_Arabic_alefmaksura = mwrap_libx11_capture::value_XK_Arabic_alefmaksura;
inline constexpr auto XK_Arabic_beh = mwrap_libx11_capture::value_XK_Arabic_beh;
inline constexpr auto XK_Arabic_comma = mwrap_libx11_capture::value_XK_Arabic_comma;
inline constexpr auto XK_Arabic_dad = mwrap_libx11_capture::value_XK_Arabic_dad;
inline constexpr auto XK_Arabic_dal = mwrap_libx11_capture::value_XK_Arabic_dal;
inline constexpr auto XK_Arabic_damma = mwrap_libx11_capture::value_XK_Arabic_damma;
inline constexpr auto XK_Arabic_dammatan = mwrap_libx11_capture::value_XK_Arabic_dammatan;
inline constexpr auto XK_Arabic_ddal = mwrap_libx11_capture::value_XK_Arabic_ddal;
inline constexpr auto XK_Arabic_farsi_yeh = mwrap_libx11_capture::value_XK_Arabic_farsi_yeh;
inline constexpr auto XK_Arabic_fatha = mwrap_libx11_capture::value_XK_Arabic_fatha;
inline constexpr auto XK_Arabic_fathatan = mwrap_libx11_capture::value_XK_Arabic_fathatan;
inline constexpr auto XK_Arabic_feh = mwrap_libx11_capture::value_XK_Arabic_feh;
inline constexpr auto XK_Arabic_fullstop = mwrap_libx11_capture::value_XK_Arabic_fullstop;
inline constexpr auto XK_Arabic_gaf = mwrap_libx11_capture::value_XK_Arabic_gaf;
inline constexpr auto XK_Arabic_ghain = mwrap_libx11_capture::value_XK_Arabic_ghain;
inline constexpr auto XK_Arabic_ha = mwrap_libx11_capture::value_XK_Arabic_ha;
inline constexpr auto XK_Arabic_hah = mwrap_libx11_capture::value_XK_Arabic_hah;
inline constexpr auto XK_Arabic_hamza = mwrap_libx11_capture::value_XK_Arabic_hamza;
inline constexpr auto XK_Arabic_hamza_above = mwrap_libx11_capture::value_XK_Arabic_hamza_above;
inline constexpr auto XK_Arabic_hamza_below = mwrap_libx11_capture::value_XK_Arabic_hamza_below;
inline constexpr auto XK_Arabic_hamzaonalef = mwrap_libx11_capture::value_XK_Arabic_hamzaonalef;
inline constexpr auto XK_Arabic_hamzaonwaw = mwrap_libx11_capture::value_XK_Arabic_hamzaonwaw;
inline constexpr auto XK_Arabic_hamzaonyeh = mwrap_libx11_capture::value_XK_Arabic_hamzaonyeh;
inline constexpr auto XK_Arabic_hamzaunderalef = mwrap_libx11_capture::value_XK_Arabic_hamzaunderalef;
inline constexpr auto XK_Arabic_heh = mwrap_libx11_capture::value_XK_Arabic_heh;
inline constexpr auto XK_Arabic_heh_doachashmee = mwrap_libx11_capture::value_XK_Arabic_heh_doachashmee;
inline constexpr auto XK_Arabic_heh_goal = mwrap_libx11_capture::value_XK_Arabic_heh_goal;
inline constexpr auto XK_Arabic_jeem = mwrap_libx11_capture::value_XK_Arabic_jeem;
inline constexpr auto XK_Arabic_jeh = mwrap_libx11_capture::value_XK_Arabic_jeh;
inline constexpr auto XK_Arabic_kaf = mwrap_libx11_capture::value_XK_Arabic_kaf;
inline constexpr auto XK_Arabic_kasra = mwrap_libx11_capture::value_XK_Arabic_kasra;
inline constexpr auto XK_Arabic_kasratan = mwrap_libx11_capture::value_XK_Arabic_kasratan;
inline constexpr auto XK_Arabic_keheh = mwrap_libx11_capture::value_XK_Arabic_keheh;
inline constexpr auto XK_Arabic_khah = mwrap_libx11_capture::value_XK_Arabic_khah;
inline constexpr auto XK_Arabic_lam = mwrap_libx11_capture::value_XK_Arabic_lam;
inline constexpr auto XK_Arabic_madda_above = mwrap_libx11_capture::value_XK_Arabic_madda_above;
inline constexpr auto XK_Arabic_maddaonalef = mwrap_libx11_capture::value_XK_Arabic_maddaonalef;
inline constexpr auto XK_Arabic_meem = mwrap_libx11_capture::value_XK_Arabic_meem;
inline constexpr auto XK_Arabic_noon = mwrap_libx11_capture::value_XK_Arabic_noon;
inline constexpr auto XK_Arabic_noon_ghunna = mwrap_libx11_capture::value_XK_Arabic_noon_ghunna;
inline constexpr auto XK_Arabic_peh = mwrap_libx11_capture::value_XK_Arabic_peh;
inline constexpr auto XK_Arabic_percent = mwrap_libx11_capture::value_XK_Arabic_percent;
inline constexpr auto XK_Arabic_qaf = mwrap_libx11_capture::value_XK_Arabic_qaf;
inline constexpr auto XK_Arabic_question_mark = mwrap_libx11_capture::value_XK_Arabic_question_mark;
inline constexpr auto XK_Arabic_ra = mwrap_libx11_capture::value_XK_Arabic_ra;
inline constexpr auto XK_Arabic_rreh = mwrap_libx11_capture::value_XK_Arabic_rreh;
inline constexpr auto XK_Arabic_sad = mwrap_libx11_capture::value_XK_Arabic_sad;
inline constexpr auto XK_Arabic_seen = mwrap_libx11_capture::value_XK_Arabic_seen;
inline constexpr auto XK_Arabic_semicolon = mwrap_libx11_capture::value_XK_Arabic_semicolon;
inline constexpr auto XK_Arabic_shadda = mwrap_libx11_capture::value_XK_Arabic_shadda;
inline constexpr auto XK_Arabic_sheen = mwrap_libx11_capture::value_XK_Arabic_sheen;
inline constexpr auto XK_Arabic_sukun = mwrap_libx11_capture::value_XK_Arabic_sukun;
inline constexpr auto XK_Arabic_superscript_alef = mwrap_libx11_capture::value_XK_Arabic_superscript_alef;
inline constexpr auto XK_Arabic_switch = mwrap_libx11_capture::value_XK_Arabic_switch;
inline constexpr auto XK_Arabic_tah = mwrap_libx11_capture::value_XK_Arabic_tah;
inline constexpr auto XK_Arabic_tatweel = mwrap_libx11_capture::value_XK_Arabic_tatweel;
inline constexpr auto XK_Arabic_tcheh = mwrap_libx11_capture::value_XK_Arabic_tcheh;
inline constexpr auto XK_Arabic_teh = mwrap_libx11_capture::value_XK_Arabic_teh;
inline constexpr auto XK_Arabic_tehmarbuta = mwrap_libx11_capture::value_XK_Arabic_tehmarbuta;
inline constexpr auto XK_Arabic_thal = mwrap_libx11_capture::value_XK_Arabic_thal;
inline constexpr auto XK_Arabic_theh = mwrap_libx11_capture::value_XK_Arabic_theh;
inline constexpr auto XK_Arabic_tteh = mwrap_libx11_capture::value_XK_Arabic_tteh;
inline constexpr auto XK_Arabic_veh = mwrap_libx11_capture::value_XK_Arabic_veh;
inline constexpr auto XK_Arabic_waw = mwrap_libx11_capture::value_XK_Arabic_waw;
inline constexpr auto XK_Arabic_yeh = mwrap_libx11_capture::value_XK_Arabic_yeh;
inline constexpr auto XK_Arabic_yeh_baree = mwrap_libx11_capture::value_XK_Arabic_yeh_baree;
inline constexpr auto XK_Arabic_zah = mwrap_libx11_capture::value_XK_Arabic_zah;
inline constexpr auto XK_Arabic_zain = mwrap_libx11_capture::value_XK_Arabic_zain;
inline constexpr auto XK_Aring = mwrap_libx11_capture::value_XK_Aring;
inline constexpr auto XK_Armenian_AT = mwrap_libx11_capture::value_XK_Armenian_AT;
inline constexpr auto XK_Armenian_AYB = mwrap_libx11_capture::value_XK_Armenian_AYB;
inline constexpr auto XK_Armenian_BEN = mwrap_libx11_capture::value_XK_Armenian_BEN;
inline constexpr auto XK_Armenian_CHA = mwrap_libx11_capture::value_XK_Armenian_CHA;
inline constexpr auto XK_Armenian_DA = mwrap_libx11_capture::value_XK_Armenian_DA;
inline constexpr auto XK_Armenian_DZA = mwrap_libx11_capture::value_XK_Armenian_DZA;
inline constexpr auto XK_Armenian_E = mwrap_libx11_capture::value_XK_Armenian_E;
inline constexpr auto XK_Armenian_FE = mwrap_libx11_capture::value_XK_Armenian_FE;
inline constexpr auto XK_Armenian_GHAT = mwrap_libx11_capture::value_XK_Armenian_GHAT;
inline constexpr auto XK_Armenian_GIM = mwrap_libx11_capture::value_XK_Armenian_GIM;
inline constexpr auto XK_Armenian_HI = mwrap_libx11_capture::value_XK_Armenian_HI;
inline constexpr auto XK_Armenian_HO = mwrap_libx11_capture::value_XK_Armenian_HO;
inline constexpr auto XK_Armenian_INI = mwrap_libx11_capture::value_XK_Armenian_INI;
inline constexpr auto XK_Armenian_JE = mwrap_libx11_capture::value_XK_Armenian_JE;
inline constexpr auto XK_Armenian_KE = mwrap_libx11_capture::value_XK_Armenian_KE;
inline constexpr auto XK_Armenian_KEN = mwrap_libx11_capture::value_XK_Armenian_KEN;
inline constexpr auto XK_Armenian_KHE = mwrap_libx11_capture::value_XK_Armenian_KHE;
inline constexpr auto XK_Armenian_LYUN = mwrap_libx11_capture::value_XK_Armenian_LYUN;
inline constexpr auto XK_Armenian_MEN = mwrap_libx11_capture::value_XK_Armenian_MEN;
inline constexpr auto XK_Armenian_NU = mwrap_libx11_capture::value_XK_Armenian_NU;
inline constexpr auto XK_Armenian_O = mwrap_libx11_capture::value_XK_Armenian_O;
inline constexpr auto XK_Armenian_PE = mwrap_libx11_capture::value_XK_Armenian_PE;
inline constexpr auto XK_Armenian_PYUR = mwrap_libx11_capture::value_XK_Armenian_PYUR;
inline constexpr auto XK_Armenian_RA = mwrap_libx11_capture::value_XK_Armenian_RA;
inline constexpr auto XK_Armenian_RE = mwrap_libx11_capture::value_XK_Armenian_RE;
inline constexpr auto XK_Armenian_SE = mwrap_libx11_capture::value_XK_Armenian_SE;
inline constexpr auto XK_Armenian_SHA = mwrap_libx11_capture::value_XK_Armenian_SHA;
inline constexpr auto XK_Armenian_TCHE = mwrap_libx11_capture::value_XK_Armenian_TCHE;
inline constexpr auto XK_Armenian_TO = mwrap_libx11_capture::value_XK_Armenian_TO;
inline constexpr auto XK_Armenian_TSA = mwrap_libx11_capture::value_XK_Armenian_TSA;
inline constexpr auto XK_Armenian_TSO = mwrap_libx11_capture::value_XK_Armenian_TSO;
inline constexpr auto XK_Armenian_TYUN = mwrap_libx11_capture::value_XK_Armenian_TYUN;
inline constexpr auto XK_Armenian_VEV = mwrap_libx11_capture::value_XK_Armenian_VEV;
inline constexpr auto XK_Armenian_VO = mwrap_libx11_capture::value_XK_Armenian_VO;
inline constexpr auto XK_Armenian_VYUN = mwrap_libx11_capture::value_XK_Armenian_VYUN;
inline constexpr auto XK_Armenian_YECH = mwrap_libx11_capture::value_XK_Armenian_YECH;
inline constexpr auto XK_Armenian_ZA = mwrap_libx11_capture::value_XK_Armenian_ZA;
inline constexpr auto XK_Armenian_ZHE = mwrap_libx11_capture::value_XK_Armenian_ZHE;
inline constexpr auto XK_Armenian_accent = mwrap_libx11_capture::value_XK_Armenian_accent;
inline constexpr auto XK_Armenian_amanak = mwrap_libx11_capture::value_XK_Armenian_amanak;
inline constexpr auto XK_Armenian_apostrophe = mwrap_libx11_capture::value_XK_Armenian_apostrophe;
inline constexpr auto XK_Armenian_at = mwrap_libx11_capture::value_XK_Armenian_at;
inline constexpr auto XK_Armenian_ayb = mwrap_libx11_capture::value_XK_Armenian_ayb;
inline constexpr auto XK_Armenian_ben = mwrap_libx11_capture::value_XK_Armenian_ben;
inline constexpr auto XK_Armenian_but = mwrap_libx11_capture::value_XK_Armenian_but;
inline constexpr auto XK_Armenian_cha = mwrap_libx11_capture::value_XK_Armenian_cha;
inline constexpr auto XK_Armenian_da = mwrap_libx11_capture::value_XK_Armenian_da;
inline constexpr auto XK_Armenian_dza = mwrap_libx11_capture::value_XK_Armenian_dza;
inline constexpr auto XK_Armenian_e = mwrap_libx11_capture::value_XK_Armenian_e;
inline constexpr auto XK_Armenian_exclam = mwrap_libx11_capture::value_XK_Armenian_exclam;
inline constexpr auto XK_Armenian_fe = mwrap_libx11_capture::value_XK_Armenian_fe;
inline constexpr auto XK_Armenian_full_stop = mwrap_libx11_capture::value_XK_Armenian_full_stop;
inline constexpr auto XK_Armenian_ghat = mwrap_libx11_capture::value_XK_Armenian_ghat;
inline constexpr auto XK_Armenian_gim = mwrap_libx11_capture::value_XK_Armenian_gim;
inline constexpr auto XK_Armenian_hi = mwrap_libx11_capture::value_XK_Armenian_hi;
inline constexpr auto XK_Armenian_ho = mwrap_libx11_capture::value_XK_Armenian_ho;
inline constexpr auto XK_Armenian_hyphen = mwrap_libx11_capture::value_XK_Armenian_hyphen;
inline constexpr auto XK_Armenian_ini = mwrap_libx11_capture::value_XK_Armenian_ini;
inline constexpr auto XK_Armenian_je = mwrap_libx11_capture::value_XK_Armenian_je;
inline constexpr auto XK_Armenian_ke = mwrap_libx11_capture::value_XK_Armenian_ke;
inline constexpr auto XK_Armenian_ken = mwrap_libx11_capture::value_XK_Armenian_ken;
inline constexpr auto XK_Armenian_khe = mwrap_libx11_capture::value_XK_Armenian_khe;
inline constexpr auto XK_Armenian_ligature_ew = mwrap_libx11_capture::value_XK_Armenian_ligature_ew;
inline constexpr auto XK_Armenian_lyun = mwrap_libx11_capture::value_XK_Armenian_lyun;
inline constexpr auto XK_Armenian_men = mwrap_libx11_capture::value_XK_Armenian_men;
inline constexpr auto XK_Armenian_nu = mwrap_libx11_capture::value_XK_Armenian_nu;
inline constexpr auto XK_Armenian_o = mwrap_libx11_capture::value_XK_Armenian_o;
inline constexpr auto XK_Armenian_paruyk = mwrap_libx11_capture::value_XK_Armenian_paruyk;
inline constexpr auto XK_Armenian_pe = mwrap_libx11_capture::value_XK_Armenian_pe;
inline constexpr auto XK_Armenian_pyur = mwrap_libx11_capture::value_XK_Armenian_pyur;
inline constexpr auto XK_Armenian_question = mwrap_libx11_capture::value_XK_Armenian_question;
inline constexpr auto XK_Armenian_ra = mwrap_libx11_capture::value_XK_Armenian_ra;
inline constexpr auto XK_Armenian_re = mwrap_libx11_capture::value_XK_Armenian_re;
inline constexpr auto XK_Armenian_se = mwrap_libx11_capture::value_XK_Armenian_se;
inline constexpr auto XK_Armenian_separation_mark = mwrap_libx11_capture::value_XK_Armenian_separation_mark;
inline constexpr auto XK_Armenian_sha = mwrap_libx11_capture::value_XK_Armenian_sha;
inline constexpr auto XK_Armenian_shesht = mwrap_libx11_capture::value_XK_Armenian_shesht;
inline constexpr auto XK_Armenian_tche = mwrap_libx11_capture::value_XK_Armenian_tche;
inline constexpr auto XK_Armenian_to = mwrap_libx11_capture::value_XK_Armenian_to;
inline constexpr auto XK_Armenian_tsa = mwrap_libx11_capture::value_XK_Armenian_tsa;
inline constexpr auto XK_Armenian_tso = mwrap_libx11_capture::value_XK_Armenian_tso;
inline constexpr auto XK_Armenian_tyun = mwrap_libx11_capture::value_XK_Armenian_tyun;
inline constexpr auto XK_Armenian_verjaket = mwrap_libx11_capture::value_XK_Armenian_verjaket;
inline constexpr auto XK_Armenian_vev = mwrap_libx11_capture::value_XK_Armenian_vev;
inline constexpr auto XK_Armenian_vo = mwrap_libx11_capture::value_XK_Armenian_vo;
inline constexpr auto XK_Armenian_vyun = mwrap_libx11_capture::value_XK_Armenian_vyun;
inline constexpr auto XK_Armenian_yech = mwrap_libx11_capture::value_XK_Armenian_yech;
inline constexpr auto XK_Armenian_yentamna = mwrap_libx11_capture::value_XK_Armenian_yentamna;
inline constexpr auto XK_Armenian_za = mwrap_libx11_capture::value_XK_Armenian_za;
inline constexpr auto XK_Armenian_zhe = mwrap_libx11_capture::value_XK_Armenian_zhe;
inline constexpr auto XK_Atilde = mwrap_libx11_capture::value_XK_Atilde;
inline constexpr auto XK_AudibleBell_Enable = mwrap_libx11_capture::value_XK_AudibleBell_Enable;
inline constexpr auto XK_B = mwrap_libx11_capture::value_XK_B;
inline constexpr auto XK_Babovedot = mwrap_libx11_capture::value_XK_Babovedot;
inline constexpr auto XK_BackSpace = mwrap_libx11_capture::value_XK_BackSpace;
inline constexpr auto XK_Begin = mwrap_libx11_capture::value_XK_Begin;
inline constexpr auto XK_BounceKeys_Enable = mwrap_libx11_capture::value_XK_BounceKeys_Enable;
inline constexpr auto XK_Break = mwrap_libx11_capture::value_XK_Break;
inline constexpr auto XK_Byelorussian_SHORTU = mwrap_libx11_capture::value_XK_Byelorussian_SHORTU;
inline constexpr auto XK_Byelorussian_shortu = mwrap_libx11_capture::value_XK_Byelorussian_shortu;
inline constexpr auto XK_C = mwrap_libx11_capture::value_XK_C;
inline constexpr auto XK_CH = mwrap_libx11_capture::value_XK_CH;
inline constexpr auto XK_C_H = mwrap_libx11_capture::value_XK_C_H;
inline constexpr auto XK_C_h = mwrap_libx11_capture::value_XK_C_h;
inline constexpr auto XK_Cabovedot = mwrap_libx11_capture::value_XK_Cabovedot;
inline constexpr auto XK_Cacute = mwrap_libx11_capture::value_XK_Cacute;
inline constexpr auto XK_Cancel = mwrap_libx11_capture::value_XK_Cancel;
inline constexpr auto XK_Caps_Lock = mwrap_libx11_capture::value_XK_Caps_Lock;
inline constexpr auto XK_Ccaron = mwrap_libx11_capture::value_XK_Ccaron;
inline constexpr auto XK_Ccedilla = mwrap_libx11_capture::value_XK_Ccedilla;
inline constexpr auto XK_Ccircumflex = mwrap_libx11_capture::value_XK_Ccircumflex;
inline constexpr auto XK_Ch = mwrap_libx11_capture::value_XK_Ch;
inline constexpr auto XK_Clear = mwrap_libx11_capture::value_XK_Clear;
inline constexpr auto XK_Codeinput = mwrap_libx11_capture::value_XK_Codeinput;
inline constexpr auto XK_ColonSign = mwrap_libx11_capture::value_XK_ColonSign;
inline constexpr auto XK_Control_L = mwrap_libx11_capture::value_XK_Control_L;
inline constexpr auto XK_Control_R = mwrap_libx11_capture::value_XK_Control_R;
inline constexpr auto XK_CruzeiroSign = mwrap_libx11_capture::value_XK_CruzeiroSign;
inline constexpr auto XK_Cyrillic_A = mwrap_libx11_capture::value_XK_Cyrillic_A;
inline constexpr auto XK_Cyrillic_BE = mwrap_libx11_capture::value_XK_Cyrillic_BE;
inline constexpr auto XK_Cyrillic_CHE = mwrap_libx11_capture::value_XK_Cyrillic_CHE;
inline constexpr auto XK_Cyrillic_CHE_descender = mwrap_libx11_capture::value_XK_Cyrillic_CHE_descender;
inline constexpr auto XK_Cyrillic_CHE_vertstroke = mwrap_libx11_capture::value_XK_Cyrillic_CHE_vertstroke;
inline constexpr auto XK_Cyrillic_DE = mwrap_libx11_capture::value_XK_Cyrillic_DE;
inline constexpr auto XK_Cyrillic_DZHE = mwrap_libx11_capture::value_XK_Cyrillic_DZHE;
inline constexpr auto XK_Cyrillic_E = mwrap_libx11_capture::value_XK_Cyrillic_E;
inline constexpr auto XK_Cyrillic_EF = mwrap_libx11_capture::value_XK_Cyrillic_EF;
inline constexpr auto XK_Cyrillic_EL = mwrap_libx11_capture::value_XK_Cyrillic_EL;
inline constexpr auto XK_Cyrillic_EM = mwrap_libx11_capture::value_XK_Cyrillic_EM;
inline constexpr auto XK_Cyrillic_EN = mwrap_libx11_capture::value_XK_Cyrillic_EN;
inline constexpr auto XK_Cyrillic_EN_descender = mwrap_libx11_capture::value_XK_Cyrillic_EN_descender;
inline constexpr auto XK_Cyrillic_ER = mwrap_libx11_capture::value_XK_Cyrillic_ER;
inline constexpr auto XK_Cyrillic_ES = mwrap_libx11_capture::value_XK_Cyrillic_ES;
inline constexpr auto XK_Cyrillic_GHE = mwrap_libx11_capture::value_XK_Cyrillic_GHE;
inline constexpr auto XK_Cyrillic_GHE_bar = mwrap_libx11_capture::value_XK_Cyrillic_GHE_bar;
inline constexpr auto XK_Cyrillic_HA = mwrap_libx11_capture::value_XK_Cyrillic_HA;
inline constexpr auto XK_Cyrillic_HARDSIGN = mwrap_libx11_capture::value_XK_Cyrillic_HARDSIGN;
inline constexpr auto XK_Cyrillic_HA_descender = mwrap_libx11_capture::value_XK_Cyrillic_HA_descender;
inline constexpr auto XK_Cyrillic_I = mwrap_libx11_capture::value_XK_Cyrillic_I;
inline constexpr auto XK_Cyrillic_IE = mwrap_libx11_capture::value_XK_Cyrillic_IE;
inline constexpr auto XK_Cyrillic_IO = mwrap_libx11_capture::value_XK_Cyrillic_IO;
inline constexpr auto XK_Cyrillic_I_macron = mwrap_libx11_capture::value_XK_Cyrillic_I_macron;
inline constexpr auto XK_Cyrillic_JE = mwrap_libx11_capture::value_XK_Cyrillic_JE;
inline constexpr auto XK_Cyrillic_KA = mwrap_libx11_capture::value_XK_Cyrillic_KA;
inline constexpr auto XK_Cyrillic_KA_descender = mwrap_libx11_capture::value_XK_Cyrillic_KA_descender;
inline constexpr auto XK_Cyrillic_KA_vertstroke = mwrap_libx11_capture::value_XK_Cyrillic_KA_vertstroke;
inline constexpr auto XK_Cyrillic_LJE = mwrap_libx11_capture::value_XK_Cyrillic_LJE;
inline constexpr auto XK_Cyrillic_NJE = mwrap_libx11_capture::value_XK_Cyrillic_NJE;
inline constexpr auto XK_Cyrillic_O = mwrap_libx11_capture::value_XK_Cyrillic_O;
inline constexpr auto XK_Cyrillic_O_bar = mwrap_libx11_capture::value_XK_Cyrillic_O_bar;
inline constexpr auto XK_Cyrillic_PE = mwrap_libx11_capture::value_XK_Cyrillic_PE;
inline constexpr auto XK_Cyrillic_SCHWA = mwrap_libx11_capture::value_XK_Cyrillic_SCHWA;
inline constexpr auto XK_Cyrillic_SHA = mwrap_libx11_capture::value_XK_Cyrillic_SHA;
inline constexpr auto XK_Cyrillic_SHCHA = mwrap_libx11_capture::value_XK_Cyrillic_SHCHA;
inline constexpr auto XK_Cyrillic_SHHA = mwrap_libx11_capture::value_XK_Cyrillic_SHHA;
inline constexpr auto XK_Cyrillic_SHORTI = mwrap_libx11_capture::value_XK_Cyrillic_SHORTI;
inline constexpr auto XK_Cyrillic_SOFTSIGN = mwrap_libx11_capture::value_XK_Cyrillic_SOFTSIGN;
inline constexpr auto XK_Cyrillic_TE = mwrap_libx11_capture::value_XK_Cyrillic_TE;
inline constexpr auto XK_Cyrillic_TSE = mwrap_libx11_capture::value_XK_Cyrillic_TSE;
inline constexpr auto XK_Cyrillic_U = mwrap_libx11_capture::value_XK_Cyrillic_U;
inline constexpr auto XK_Cyrillic_U_macron = mwrap_libx11_capture::value_XK_Cyrillic_U_macron;
inline constexpr auto XK_Cyrillic_U_straight = mwrap_libx11_capture::value_XK_Cyrillic_U_straight;
inline constexpr auto XK_Cyrillic_U_straight_bar = mwrap_libx11_capture::value_XK_Cyrillic_U_straight_bar;
inline constexpr auto XK_Cyrillic_VE = mwrap_libx11_capture::value_XK_Cyrillic_VE;
inline constexpr auto XK_Cyrillic_YA = mwrap_libx11_capture::value_XK_Cyrillic_YA;
inline constexpr auto XK_Cyrillic_YERU = mwrap_libx11_capture::value_XK_Cyrillic_YERU;
inline constexpr auto XK_Cyrillic_YU = mwrap_libx11_capture::value_XK_Cyrillic_YU;
inline constexpr auto XK_Cyrillic_ZE = mwrap_libx11_capture::value_XK_Cyrillic_ZE;
inline constexpr auto XK_Cyrillic_ZHE = mwrap_libx11_capture::value_XK_Cyrillic_ZHE;
inline constexpr auto XK_Cyrillic_ZHE_descender = mwrap_libx11_capture::value_XK_Cyrillic_ZHE_descender;
inline constexpr auto XK_Cyrillic_a = mwrap_libx11_capture::value_XK_Cyrillic_a;
inline constexpr auto XK_Cyrillic_be = mwrap_libx11_capture::value_XK_Cyrillic_be;
inline constexpr auto XK_Cyrillic_che = mwrap_libx11_capture::value_XK_Cyrillic_che;
inline constexpr auto XK_Cyrillic_che_descender = mwrap_libx11_capture::value_XK_Cyrillic_che_descender;
inline constexpr auto XK_Cyrillic_che_vertstroke = mwrap_libx11_capture::value_XK_Cyrillic_che_vertstroke;
inline constexpr auto XK_Cyrillic_de = mwrap_libx11_capture::value_XK_Cyrillic_de;
inline constexpr auto XK_Cyrillic_dzhe = mwrap_libx11_capture::value_XK_Cyrillic_dzhe;
inline constexpr auto XK_Cyrillic_e = mwrap_libx11_capture::value_XK_Cyrillic_e;
inline constexpr auto XK_Cyrillic_ef = mwrap_libx11_capture::value_XK_Cyrillic_ef;
inline constexpr auto XK_Cyrillic_el = mwrap_libx11_capture::value_XK_Cyrillic_el;
inline constexpr auto XK_Cyrillic_em = mwrap_libx11_capture::value_XK_Cyrillic_em;
inline constexpr auto XK_Cyrillic_en = mwrap_libx11_capture::value_XK_Cyrillic_en;
inline constexpr auto XK_Cyrillic_en_descender = mwrap_libx11_capture::value_XK_Cyrillic_en_descender;
inline constexpr auto XK_Cyrillic_er = mwrap_libx11_capture::value_XK_Cyrillic_er;
inline constexpr auto XK_Cyrillic_es = mwrap_libx11_capture::value_XK_Cyrillic_es;
inline constexpr auto XK_Cyrillic_ghe = mwrap_libx11_capture::value_XK_Cyrillic_ghe;
inline constexpr auto XK_Cyrillic_ghe_bar = mwrap_libx11_capture::value_XK_Cyrillic_ghe_bar;
inline constexpr auto XK_Cyrillic_ha = mwrap_libx11_capture::value_XK_Cyrillic_ha;
inline constexpr auto XK_Cyrillic_ha_descender = mwrap_libx11_capture::value_XK_Cyrillic_ha_descender;
inline constexpr auto XK_Cyrillic_hardsign = mwrap_libx11_capture::value_XK_Cyrillic_hardsign;
inline constexpr auto XK_Cyrillic_i = mwrap_libx11_capture::value_XK_Cyrillic_i;
inline constexpr auto XK_Cyrillic_i_macron = mwrap_libx11_capture::value_XK_Cyrillic_i_macron;
inline constexpr auto XK_Cyrillic_ie = mwrap_libx11_capture::value_XK_Cyrillic_ie;
inline constexpr auto XK_Cyrillic_io = mwrap_libx11_capture::value_XK_Cyrillic_io;
inline constexpr auto XK_Cyrillic_je = mwrap_libx11_capture::value_XK_Cyrillic_je;
inline constexpr auto XK_Cyrillic_ka = mwrap_libx11_capture::value_XK_Cyrillic_ka;
inline constexpr auto XK_Cyrillic_ka_descender = mwrap_libx11_capture::value_XK_Cyrillic_ka_descender;
inline constexpr auto XK_Cyrillic_ka_vertstroke = mwrap_libx11_capture::value_XK_Cyrillic_ka_vertstroke;
inline constexpr auto XK_Cyrillic_lje = mwrap_libx11_capture::value_XK_Cyrillic_lje;
inline constexpr auto XK_Cyrillic_nje = mwrap_libx11_capture::value_XK_Cyrillic_nje;
inline constexpr auto XK_Cyrillic_o = mwrap_libx11_capture::value_XK_Cyrillic_o;
inline constexpr auto XK_Cyrillic_o_bar = mwrap_libx11_capture::value_XK_Cyrillic_o_bar;
inline constexpr auto XK_Cyrillic_pe = mwrap_libx11_capture::value_XK_Cyrillic_pe;
inline constexpr auto XK_Cyrillic_schwa = mwrap_libx11_capture::value_XK_Cyrillic_schwa;
inline constexpr auto XK_Cyrillic_sha = mwrap_libx11_capture::value_XK_Cyrillic_sha;
inline constexpr auto XK_Cyrillic_shcha = mwrap_libx11_capture::value_XK_Cyrillic_shcha;
inline constexpr auto XK_Cyrillic_shha = mwrap_libx11_capture::value_XK_Cyrillic_shha;
inline constexpr auto XK_Cyrillic_shorti = mwrap_libx11_capture::value_XK_Cyrillic_shorti;
inline constexpr auto XK_Cyrillic_softsign = mwrap_libx11_capture::value_XK_Cyrillic_softsign;
inline constexpr auto XK_Cyrillic_te = mwrap_libx11_capture::value_XK_Cyrillic_te;
inline constexpr auto XK_Cyrillic_tse = mwrap_libx11_capture::value_XK_Cyrillic_tse;
inline constexpr auto XK_Cyrillic_u = mwrap_libx11_capture::value_XK_Cyrillic_u;
inline constexpr auto XK_Cyrillic_u_macron = mwrap_libx11_capture::value_XK_Cyrillic_u_macron;
inline constexpr auto XK_Cyrillic_u_straight = mwrap_libx11_capture::value_XK_Cyrillic_u_straight;
inline constexpr auto XK_Cyrillic_u_straight_bar = mwrap_libx11_capture::value_XK_Cyrillic_u_straight_bar;
inline constexpr auto XK_Cyrillic_ve = mwrap_libx11_capture::value_XK_Cyrillic_ve;
inline constexpr auto XK_Cyrillic_ya = mwrap_libx11_capture::value_XK_Cyrillic_ya;
inline constexpr auto XK_Cyrillic_yeru = mwrap_libx11_capture::value_XK_Cyrillic_yeru;
inline constexpr auto XK_Cyrillic_yu = mwrap_libx11_capture::value_XK_Cyrillic_yu;
inline constexpr auto XK_Cyrillic_ze = mwrap_libx11_capture::value_XK_Cyrillic_ze;
inline constexpr auto XK_Cyrillic_zhe = mwrap_libx11_capture::value_XK_Cyrillic_zhe;
inline constexpr auto XK_Cyrillic_zhe_descender = mwrap_libx11_capture::value_XK_Cyrillic_zhe_descender;
inline constexpr auto XK_D = mwrap_libx11_capture::value_XK_D;
inline constexpr auto XK_Dabovedot = mwrap_libx11_capture::value_XK_Dabovedot;
inline constexpr auto XK_Dcaron = mwrap_libx11_capture::value_XK_Dcaron;
inline constexpr auto XK_Delete = mwrap_libx11_capture::value_XK_Delete;
inline constexpr auto XK_DongSign = mwrap_libx11_capture::value_XK_DongSign;
inline constexpr auto XK_Down = mwrap_libx11_capture::value_XK_Down;
inline constexpr auto XK_Dstroke = mwrap_libx11_capture::value_XK_Dstroke;
inline constexpr auto XK_E = mwrap_libx11_capture::value_XK_E;
inline constexpr auto XK_ENG = mwrap_libx11_capture::value_XK_ENG;
inline constexpr auto XK_ETH = mwrap_libx11_capture::value_XK_ETH;
inline constexpr auto XK_EZH = mwrap_libx11_capture::value_XK_EZH;
inline constexpr auto XK_Eabovedot = mwrap_libx11_capture::value_XK_Eabovedot;
inline constexpr auto XK_Eacute = mwrap_libx11_capture::value_XK_Eacute;
inline constexpr auto XK_Ebelowdot = mwrap_libx11_capture::value_XK_Ebelowdot;
inline constexpr auto XK_Ecaron = mwrap_libx11_capture::value_XK_Ecaron;
inline constexpr auto XK_Ecircumflex = mwrap_libx11_capture::value_XK_Ecircumflex;
inline constexpr auto XK_Ecircumflexacute = mwrap_libx11_capture::value_XK_Ecircumflexacute;
inline constexpr auto XK_Ecircumflexbelowdot = mwrap_libx11_capture::value_XK_Ecircumflexbelowdot;
inline constexpr auto XK_Ecircumflexgrave = mwrap_libx11_capture::value_XK_Ecircumflexgrave;
inline constexpr auto XK_Ecircumflexhook = mwrap_libx11_capture::value_XK_Ecircumflexhook;
inline constexpr auto XK_Ecircumflextilde = mwrap_libx11_capture::value_XK_Ecircumflextilde;
inline constexpr auto XK_EcuSign = mwrap_libx11_capture::value_XK_EcuSign;
inline constexpr auto XK_Ediaeresis = mwrap_libx11_capture::value_XK_Ediaeresis;
inline constexpr auto XK_Egrave = mwrap_libx11_capture::value_XK_Egrave;
inline constexpr auto XK_Ehook = mwrap_libx11_capture::value_XK_Ehook;
inline constexpr auto XK_Eisu_Shift = mwrap_libx11_capture::value_XK_Eisu_Shift;
inline constexpr auto XK_Eisu_toggle = mwrap_libx11_capture::value_XK_Eisu_toggle;
inline constexpr auto XK_Emacron = mwrap_libx11_capture::value_XK_Emacron;
inline constexpr auto XK_End = mwrap_libx11_capture::value_XK_End;
inline constexpr auto XK_Eogonek = mwrap_libx11_capture::value_XK_Eogonek;
inline constexpr auto XK_Escape = mwrap_libx11_capture::value_XK_Escape;
inline constexpr auto XK_Eth = mwrap_libx11_capture::value_XK_Eth;
inline constexpr auto XK_Etilde = mwrap_libx11_capture::value_XK_Etilde;
inline constexpr auto XK_EuroSign = mwrap_libx11_capture::value_XK_EuroSign;
inline constexpr auto XK_Execute = mwrap_libx11_capture::value_XK_Execute;
inline constexpr auto XK_F = mwrap_libx11_capture::value_XK_F;
inline constexpr auto XK_F1 = mwrap_libx11_capture::value_XK_F1;
inline constexpr auto XK_F10 = mwrap_libx11_capture::value_XK_F10;
inline constexpr auto XK_F11 = mwrap_libx11_capture::value_XK_F11;
inline constexpr auto XK_F12 = mwrap_libx11_capture::value_XK_F12;
inline constexpr auto XK_F13 = mwrap_libx11_capture::value_XK_F13;
inline constexpr auto XK_F14 = mwrap_libx11_capture::value_XK_F14;
inline constexpr auto XK_F15 = mwrap_libx11_capture::value_XK_F15;
inline constexpr auto XK_F16 = mwrap_libx11_capture::value_XK_F16;
inline constexpr auto XK_F17 = mwrap_libx11_capture::value_XK_F17;
inline constexpr auto XK_F18 = mwrap_libx11_capture::value_XK_F18;
inline constexpr auto XK_F19 = mwrap_libx11_capture::value_XK_F19;
inline constexpr auto XK_F2 = mwrap_libx11_capture::value_XK_F2;
inline constexpr auto XK_F20 = mwrap_libx11_capture::value_XK_F20;
inline constexpr auto XK_F21 = mwrap_libx11_capture::value_XK_F21;
inline constexpr auto XK_F22 = mwrap_libx11_capture::value_XK_F22;
inline constexpr auto XK_F23 = mwrap_libx11_capture::value_XK_F23;
inline constexpr auto XK_F24 = mwrap_libx11_capture::value_XK_F24;
inline constexpr auto XK_F25 = mwrap_libx11_capture::value_XK_F25;
inline constexpr auto XK_F26 = mwrap_libx11_capture::value_XK_F26;
inline constexpr auto XK_F27 = mwrap_libx11_capture::value_XK_F27;
inline constexpr auto XK_F28 = mwrap_libx11_capture::value_XK_F28;
inline constexpr auto XK_F29 = mwrap_libx11_capture::value_XK_F29;
inline constexpr auto XK_F3 = mwrap_libx11_capture::value_XK_F3;
inline constexpr auto XK_F30 = mwrap_libx11_capture::value_XK_F30;
inline constexpr auto XK_F31 = mwrap_libx11_capture::value_XK_F31;
inline constexpr auto XK_F32 = mwrap_libx11_capture::value_XK_F32;
inline constexpr auto XK_F33 = mwrap_libx11_capture::value_XK_F33;
inline constexpr auto XK_F34 = mwrap_libx11_capture::value_XK_F34;
inline constexpr auto XK_F35 = mwrap_libx11_capture::value_XK_F35;
inline constexpr auto XK_F4 = mwrap_libx11_capture::value_XK_F4;
inline constexpr auto XK_F5 = mwrap_libx11_capture::value_XK_F5;
inline constexpr auto XK_F6 = mwrap_libx11_capture::value_XK_F6;
inline constexpr auto XK_F7 = mwrap_libx11_capture::value_XK_F7;
inline constexpr auto XK_F8 = mwrap_libx11_capture::value_XK_F8;
inline constexpr auto XK_F9 = mwrap_libx11_capture::value_XK_F9;
inline constexpr auto XK_FFrancSign = mwrap_libx11_capture::value_XK_FFrancSign;
inline constexpr auto XK_Fabovedot = mwrap_libx11_capture::value_XK_Fabovedot;
inline constexpr auto XK_Farsi_0 = mwrap_libx11_capture::value_XK_Farsi_0;
inline constexpr auto XK_Farsi_1 = mwrap_libx11_capture::value_XK_Farsi_1;
inline constexpr auto XK_Farsi_2 = mwrap_libx11_capture::value_XK_Farsi_2;
inline constexpr auto XK_Farsi_3 = mwrap_libx11_capture::value_XK_Farsi_3;
inline constexpr auto XK_Farsi_4 = mwrap_libx11_capture::value_XK_Farsi_4;
inline constexpr auto XK_Farsi_5 = mwrap_libx11_capture::value_XK_Farsi_5;
inline constexpr auto XK_Farsi_6 = mwrap_libx11_capture::value_XK_Farsi_6;
inline constexpr auto XK_Farsi_7 = mwrap_libx11_capture::value_XK_Farsi_7;
inline constexpr auto XK_Farsi_8 = mwrap_libx11_capture::value_XK_Farsi_8;
inline constexpr auto XK_Farsi_9 = mwrap_libx11_capture::value_XK_Farsi_9;
inline constexpr auto XK_Farsi_yeh = mwrap_libx11_capture::value_XK_Farsi_yeh;
inline constexpr auto XK_Find = mwrap_libx11_capture::value_XK_Find;
inline constexpr auto XK_First_Virtual_Screen = mwrap_libx11_capture::value_XK_First_Virtual_Screen;
inline constexpr auto XK_G = mwrap_libx11_capture::value_XK_G;
inline constexpr auto XK_Gabovedot = mwrap_libx11_capture::value_XK_Gabovedot;
inline constexpr auto XK_Gbreve = mwrap_libx11_capture::value_XK_Gbreve;
inline constexpr auto XK_Gcaron = mwrap_libx11_capture::value_XK_Gcaron;
inline constexpr auto XK_Gcedilla = mwrap_libx11_capture::value_XK_Gcedilla;
inline constexpr auto XK_Gcircumflex = mwrap_libx11_capture::value_XK_Gcircumflex;
inline constexpr auto XK_Georgian_an = mwrap_libx11_capture::value_XK_Georgian_an;
inline constexpr auto XK_Georgian_ban = mwrap_libx11_capture::value_XK_Georgian_ban;
inline constexpr auto XK_Georgian_can = mwrap_libx11_capture::value_XK_Georgian_can;
inline constexpr auto XK_Georgian_char = mwrap_libx11_capture::value_XK_Georgian_char;
inline constexpr auto XK_Georgian_chin = mwrap_libx11_capture::value_XK_Georgian_chin;
inline constexpr auto XK_Georgian_cil = mwrap_libx11_capture::value_XK_Georgian_cil;
inline constexpr auto XK_Georgian_don = mwrap_libx11_capture::value_XK_Georgian_don;
inline constexpr auto XK_Georgian_en = mwrap_libx11_capture::value_XK_Georgian_en;
inline constexpr auto XK_Georgian_fi = mwrap_libx11_capture::value_XK_Georgian_fi;
inline constexpr auto XK_Georgian_gan = mwrap_libx11_capture::value_XK_Georgian_gan;
inline constexpr auto XK_Georgian_ghan = mwrap_libx11_capture::value_XK_Georgian_ghan;
inline constexpr auto XK_Georgian_hae = mwrap_libx11_capture::value_XK_Georgian_hae;
inline constexpr auto XK_Georgian_har = mwrap_libx11_capture::value_XK_Georgian_har;
inline constexpr auto XK_Georgian_he = mwrap_libx11_capture::value_XK_Georgian_he;
inline constexpr auto XK_Georgian_hie = mwrap_libx11_capture::value_XK_Georgian_hie;
inline constexpr auto XK_Georgian_hoe = mwrap_libx11_capture::value_XK_Georgian_hoe;
inline constexpr auto XK_Georgian_in = mwrap_libx11_capture::value_XK_Georgian_in;
inline constexpr auto XK_Georgian_jhan = mwrap_libx11_capture::value_XK_Georgian_jhan;
inline constexpr auto XK_Georgian_jil = mwrap_libx11_capture::value_XK_Georgian_jil;
inline constexpr auto XK_Georgian_kan = mwrap_libx11_capture::value_XK_Georgian_kan;
inline constexpr auto XK_Georgian_khar = mwrap_libx11_capture::value_XK_Georgian_khar;
inline constexpr auto XK_Georgian_las = mwrap_libx11_capture::value_XK_Georgian_las;
inline constexpr auto XK_Georgian_man = mwrap_libx11_capture::value_XK_Georgian_man;
inline constexpr auto XK_Georgian_nar = mwrap_libx11_capture::value_XK_Georgian_nar;
inline constexpr auto XK_Georgian_on = mwrap_libx11_capture::value_XK_Georgian_on;
inline constexpr auto XK_Georgian_par = mwrap_libx11_capture::value_XK_Georgian_par;
inline constexpr auto XK_Georgian_phar = mwrap_libx11_capture::value_XK_Georgian_phar;
inline constexpr auto XK_Georgian_qar = mwrap_libx11_capture::value_XK_Georgian_qar;
inline constexpr auto XK_Georgian_rae = mwrap_libx11_capture::value_XK_Georgian_rae;
inline constexpr auto XK_Georgian_san = mwrap_libx11_capture::value_XK_Georgian_san;
inline constexpr auto XK_Georgian_shin = mwrap_libx11_capture::value_XK_Georgian_shin;
inline constexpr auto XK_Georgian_tan = mwrap_libx11_capture::value_XK_Georgian_tan;
inline constexpr auto XK_Georgian_tar = mwrap_libx11_capture::value_XK_Georgian_tar;
inline constexpr auto XK_Georgian_un = mwrap_libx11_capture::value_XK_Georgian_un;
inline constexpr auto XK_Georgian_vin = mwrap_libx11_capture::value_XK_Georgian_vin;
inline constexpr auto XK_Georgian_we = mwrap_libx11_capture::value_XK_Georgian_we;
inline constexpr auto XK_Georgian_xan = mwrap_libx11_capture::value_XK_Georgian_xan;
inline constexpr auto XK_Georgian_zen = mwrap_libx11_capture::value_XK_Georgian_zen;
inline constexpr auto XK_Georgian_zhar = mwrap_libx11_capture::value_XK_Georgian_zhar;
inline constexpr auto XK_Greek_ALPHA = mwrap_libx11_capture::value_XK_Greek_ALPHA;
inline constexpr auto XK_Greek_ALPHAaccent = mwrap_libx11_capture::value_XK_Greek_ALPHAaccent;
inline constexpr auto XK_Greek_BETA = mwrap_libx11_capture::value_XK_Greek_BETA;
inline constexpr auto XK_Greek_CHI = mwrap_libx11_capture::value_XK_Greek_CHI;
inline constexpr auto XK_Greek_DELTA = mwrap_libx11_capture::value_XK_Greek_DELTA;
inline constexpr auto XK_Greek_EPSILON = mwrap_libx11_capture::value_XK_Greek_EPSILON;
inline constexpr auto XK_Greek_EPSILONaccent = mwrap_libx11_capture::value_XK_Greek_EPSILONaccent;
inline constexpr auto XK_Greek_ETA = mwrap_libx11_capture::value_XK_Greek_ETA;
inline constexpr auto XK_Greek_ETAaccent = mwrap_libx11_capture::value_XK_Greek_ETAaccent;
inline constexpr auto XK_Greek_GAMMA = mwrap_libx11_capture::value_XK_Greek_GAMMA;
inline constexpr auto XK_Greek_IOTA = mwrap_libx11_capture::value_XK_Greek_IOTA;
inline constexpr auto XK_Greek_IOTAaccent = mwrap_libx11_capture::value_XK_Greek_IOTAaccent;
inline constexpr auto XK_Greek_IOTAdiaeresis = mwrap_libx11_capture::value_XK_Greek_IOTAdiaeresis;
inline constexpr auto XK_Greek_IOTAdieresis = mwrap_libx11_capture::value_XK_Greek_IOTAdieresis;
inline constexpr auto XK_Greek_KAPPA = mwrap_libx11_capture::value_XK_Greek_KAPPA;
inline constexpr auto XK_Greek_LAMBDA = mwrap_libx11_capture::value_XK_Greek_LAMBDA;
inline constexpr auto XK_Greek_LAMDA = mwrap_libx11_capture::value_XK_Greek_LAMDA;
inline constexpr auto XK_Greek_MU = mwrap_libx11_capture::value_XK_Greek_MU;
inline constexpr auto XK_Greek_NU = mwrap_libx11_capture::value_XK_Greek_NU;
inline constexpr auto XK_Greek_OMEGA = mwrap_libx11_capture::value_XK_Greek_OMEGA;
inline constexpr auto XK_Greek_OMEGAaccent = mwrap_libx11_capture::value_XK_Greek_OMEGAaccent;
inline constexpr auto XK_Greek_OMICRON = mwrap_libx11_capture::value_XK_Greek_OMICRON;
inline constexpr auto XK_Greek_OMICRONaccent = mwrap_libx11_capture::value_XK_Greek_OMICRONaccent;
inline constexpr auto XK_Greek_PHI = mwrap_libx11_capture::value_XK_Greek_PHI;
inline constexpr auto XK_Greek_PI = mwrap_libx11_capture::value_XK_Greek_PI;
inline constexpr auto XK_Greek_PSI = mwrap_libx11_capture::value_XK_Greek_PSI;
inline constexpr auto XK_Greek_RHO = mwrap_libx11_capture::value_XK_Greek_RHO;
inline constexpr auto XK_Greek_SIGMA = mwrap_libx11_capture::value_XK_Greek_SIGMA;
inline constexpr auto XK_Greek_TAU = mwrap_libx11_capture::value_XK_Greek_TAU;
inline constexpr auto XK_Greek_THETA = mwrap_libx11_capture::value_XK_Greek_THETA;
inline constexpr auto XK_Greek_UPSILON = mwrap_libx11_capture::value_XK_Greek_UPSILON;
inline constexpr auto XK_Greek_UPSILONaccent = mwrap_libx11_capture::value_XK_Greek_UPSILONaccent;
inline constexpr auto XK_Greek_UPSILONdieresis = mwrap_libx11_capture::value_XK_Greek_UPSILONdieresis;
inline constexpr auto XK_Greek_XI = mwrap_libx11_capture::value_XK_Greek_XI;
inline constexpr auto XK_Greek_ZETA = mwrap_libx11_capture::value_XK_Greek_ZETA;
inline constexpr auto XK_Greek_accentdieresis = mwrap_libx11_capture::value_XK_Greek_accentdieresis;
inline constexpr auto XK_Greek_alpha = mwrap_libx11_capture::value_XK_Greek_alpha;
inline constexpr auto XK_Greek_alphaaccent = mwrap_libx11_capture::value_XK_Greek_alphaaccent;
inline constexpr auto XK_Greek_beta = mwrap_libx11_capture::value_XK_Greek_beta;
inline constexpr auto XK_Greek_chi = mwrap_libx11_capture::value_XK_Greek_chi;
inline constexpr auto XK_Greek_delta = mwrap_libx11_capture::value_XK_Greek_delta;
inline constexpr auto XK_Greek_epsilon = mwrap_libx11_capture::value_XK_Greek_epsilon;
inline constexpr auto XK_Greek_epsilonaccent = mwrap_libx11_capture::value_XK_Greek_epsilonaccent;
inline constexpr auto XK_Greek_eta = mwrap_libx11_capture::value_XK_Greek_eta;
inline constexpr auto XK_Greek_etaaccent = mwrap_libx11_capture::value_XK_Greek_etaaccent;
inline constexpr auto XK_Greek_finalsmallsigma = mwrap_libx11_capture::value_XK_Greek_finalsmallsigma;
inline constexpr auto XK_Greek_gamma = mwrap_libx11_capture::value_XK_Greek_gamma;
inline constexpr auto XK_Greek_horizbar = mwrap_libx11_capture::value_XK_Greek_horizbar;
inline constexpr auto XK_Greek_iota = mwrap_libx11_capture::value_XK_Greek_iota;
inline constexpr auto XK_Greek_iotaaccent = mwrap_libx11_capture::value_XK_Greek_iotaaccent;
inline constexpr auto XK_Greek_iotaaccentdieresis = mwrap_libx11_capture::value_XK_Greek_iotaaccentdieresis;
inline constexpr auto XK_Greek_iotadieresis = mwrap_libx11_capture::value_XK_Greek_iotadieresis;
inline constexpr auto XK_Greek_kappa = mwrap_libx11_capture::value_XK_Greek_kappa;
inline constexpr auto XK_Greek_lambda = mwrap_libx11_capture::value_XK_Greek_lambda;
inline constexpr auto XK_Greek_lamda = mwrap_libx11_capture::value_XK_Greek_lamda;
inline constexpr auto XK_Greek_mu = mwrap_libx11_capture::value_XK_Greek_mu;
inline constexpr auto XK_Greek_nu = mwrap_libx11_capture::value_XK_Greek_nu;
inline constexpr auto XK_Greek_omega = mwrap_libx11_capture::value_XK_Greek_omega;
inline constexpr auto XK_Greek_omegaaccent = mwrap_libx11_capture::value_XK_Greek_omegaaccent;
inline constexpr auto XK_Greek_omicron = mwrap_libx11_capture::value_XK_Greek_omicron;
inline constexpr auto XK_Greek_omicronaccent = mwrap_libx11_capture::value_XK_Greek_omicronaccent;
inline constexpr auto XK_Greek_phi = mwrap_libx11_capture::value_XK_Greek_phi;
inline constexpr auto XK_Greek_pi = mwrap_libx11_capture::value_XK_Greek_pi;
inline constexpr auto XK_Greek_psi = mwrap_libx11_capture::value_XK_Greek_psi;
inline constexpr auto XK_Greek_rho = mwrap_libx11_capture::value_XK_Greek_rho;
inline constexpr auto XK_Greek_sigma = mwrap_libx11_capture::value_XK_Greek_sigma;
inline constexpr auto XK_Greek_switch = mwrap_libx11_capture::value_XK_Greek_switch;
inline constexpr auto XK_Greek_tau = mwrap_libx11_capture::value_XK_Greek_tau;
inline constexpr auto XK_Greek_theta = mwrap_libx11_capture::value_XK_Greek_theta;
inline constexpr auto XK_Greek_upsilon = mwrap_libx11_capture::value_XK_Greek_upsilon;
inline constexpr auto XK_Greek_upsilonaccent = mwrap_libx11_capture::value_XK_Greek_upsilonaccent;
inline constexpr auto XK_Greek_upsilonaccentdieresis = mwrap_libx11_capture::value_XK_Greek_upsilonaccentdieresis;
inline constexpr auto XK_Greek_upsilondieresis = mwrap_libx11_capture::value_XK_Greek_upsilondieresis;
inline constexpr auto XK_Greek_xi = mwrap_libx11_capture::value_XK_Greek_xi;
inline constexpr auto XK_Greek_zeta = mwrap_libx11_capture::value_XK_Greek_zeta;
inline constexpr auto XK_H = mwrap_libx11_capture::value_XK_H;
inline constexpr auto XK_Hangul = mwrap_libx11_capture::value_XK_Hangul;
inline constexpr auto XK_Hangul_A = mwrap_libx11_capture::value_XK_Hangul_A;
inline constexpr auto XK_Hangul_AE = mwrap_libx11_capture::value_XK_Hangul_AE;
inline constexpr auto XK_Hangul_AraeA = mwrap_libx11_capture::value_XK_Hangul_AraeA;
inline constexpr auto XK_Hangul_AraeAE = mwrap_libx11_capture::value_XK_Hangul_AraeAE;
inline constexpr auto XK_Hangul_Banja = mwrap_libx11_capture::value_XK_Hangul_Banja;
inline constexpr auto XK_Hangul_Cieuc = mwrap_libx11_capture::value_XK_Hangul_Cieuc;
inline constexpr auto XK_Hangul_Codeinput = mwrap_libx11_capture::value_XK_Hangul_Codeinput;
inline constexpr auto XK_Hangul_Dikeud = mwrap_libx11_capture::value_XK_Hangul_Dikeud;
inline constexpr auto XK_Hangul_E = mwrap_libx11_capture::value_XK_Hangul_E;
inline constexpr auto XK_Hangul_EO = mwrap_libx11_capture::value_XK_Hangul_EO;
inline constexpr auto XK_Hangul_EU = mwrap_libx11_capture::value_XK_Hangul_EU;
inline constexpr auto XK_Hangul_End = mwrap_libx11_capture::value_XK_Hangul_End;
inline constexpr auto XK_Hangul_Hanja = mwrap_libx11_capture::value_XK_Hangul_Hanja;
inline constexpr auto XK_Hangul_Hieuh = mwrap_libx11_capture::value_XK_Hangul_Hieuh;
inline constexpr auto XK_Hangul_I = mwrap_libx11_capture::value_XK_Hangul_I;
inline constexpr auto XK_Hangul_Ieung = mwrap_libx11_capture::value_XK_Hangul_Ieung;
inline constexpr auto XK_Hangul_J_Cieuc = mwrap_libx11_capture::value_XK_Hangul_J_Cieuc;
inline constexpr auto XK_Hangul_J_Dikeud = mwrap_libx11_capture::value_XK_Hangul_J_Dikeud;
inline constexpr auto XK_Hangul_J_Hieuh = mwrap_libx11_capture::value_XK_Hangul_J_Hieuh;
inline constexpr auto XK_Hangul_J_Ieung = mwrap_libx11_capture::value_XK_Hangul_J_Ieung;
inline constexpr auto XK_Hangul_J_Jieuj = mwrap_libx11_capture::value_XK_Hangul_J_Jieuj;
inline constexpr auto XK_Hangul_J_Khieuq = mwrap_libx11_capture::value_XK_Hangul_J_Khieuq;
inline constexpr auto XK_Hangul_J_Kiyeog = mwrap_libx11_capture::value_XK_Hangul_J_Kiyeog;
inline constexpr auto XK_Hangul_J_KiyeogSios = mwrap_libx11_capture::value_XK_Hangul_J_KiyeogSios;
inline constexpr auto XK_Hangul_J_KkogjiDalrinIeung = mwrap_libx11_capture::value_XK_Hangul_J_KkogjiDalrinIeung;
inline constexpr auto XK_Hangul_J_Mieum = mwrap_libx11_capture::value_XK_Hangul_J_Mieum;
inline constexpr auto XK_Hangul_J_Nieun = mwrap_libx11_capture::value_XK_Hangul_J_Nieun;
inline constexpr auto XK_Hangul_J_NieunHieuh = mwrap_libx11_capture::value_XK_Hangul_J_NieunHieuh;
inline constexpr auto XK_Hangul_J_NieunJieuj = mwrap_libx11_capture::value_XK_Hangul_J_NieunJieuj;
inline constexpr auto XK_Hangul_J_PanSios = mwrap_libx11_capture::value_XK_Hangul_J_PanSios;
inline constexpr auto XK_Hangul_J_Phieuf = mwrap_libx11_capture::value_XK_Hangul_J_Phieuf;
inline constexpr auto XK_Hangul_J_Pieub = mwrap_libx11_capture::value_XK_Hangul_J_Pieub;
inline constexpr auto XK_Hangul_J_PieubSios = mwrap_libx11_capture::value_XK_Hangul_J_PieubSios;
inline constexpr auto XK_Hangul_J_Rieul = mwrap_libx11_capture::value_XK_Hangul_J_Rieul;
inline constexpr auto XK_Hangul_J_RieulHieuh = mwrap_libx11_capture::value_XK_Hangul_J_RieulHieuh;
inline constexpr auto XK_Hangul_J_RieulKiyeog = mwrap_libx11_capture::value_XK_Hangul_J_RieulKiyeog;
inline constexpr auto XK_Hangul_J_RieulMieum = mwrap_libx11_capture::value_XK_Hangul_J_RieulMieum;
inline constexpr auto XK_Hangul_J_RieulPhieuf = mwrap_libx11_capture::value_XK_Hangul_J_RieulPhieuf;
inline constexpr auto XK_Hangul_J_RieulPieub = mwrap_libx11_capture::value_XK_Hangul_J_RieulPieub;
inline constexpr auto XK_Hangul_J_RieulSios = mwrap_libx11_capture::value_XK_Hangul_J_RieulSios;
inline constexpr auto XK_Hangul_J_RieulTieut = mwrap_libx11_capture::value_XK_Hangul_J_RieulTieut;
inline constexpr auto XK_Hangul_J_Sios = mwrap_libx11_capture::value_XK_Hangul_J_Sios;
inline constexpr auto XK_Hangul_J_SsangKiyeog = mwrap_libx11_capture::value_XK_Hangul_J_SsangKiyeog;
inline constexpr auto XK_Hangul_J_SsangSios = mwrap_libx11_capture::value_XK_Hangul_J_SsangSios;
inline constexpr auto XK_Hangul_J_Tieut = mwrap_libx11_capture::value_XK_Hangul_J_Tieut;
inline constexpr auto XK_Hangul_J_YeorinHieuh = mwrap_libx11_capture::value_XK_Hangul_J_YeorinHieuh;
inline constexpr auto XK_Hangul_Jamo = mwrap_libx11_capture::value_XK_Hangul_Jamo;
inline constexpr auto XK_Hangul_Jeonja = mwrap_libx11_capture::value_XK_Hangul_Jeonja;
inline constexpr auto XK_Hangul_Jieuj = mwrap_libx11_capture::value_XK_Hangul_Jieuj;
inline constexpr auto XK_Hangul_Khieuq = mwrap_libx11_capture::value_XK_Hangul_Khieuq;
inline constexpr auto XK_Hangul_Kiyeog = mwrap_libx11_capture::value_XK_Hangul_Kiyeog;
inline constexpr auto XK_Hangul_KiyeogSios = mwrap_libx11_capture::value_XK_Hangul_KiyeogSios;
inline constexpr auto XK_Hangul_KkogjiDalrinIeung = mwrap_libx11_capture::value_XK_Hangul_KkogjiDalrinIeung;
inline constexpr auto XK_Hangul_Mieum = mwrap_libx11_capture::value_XK_Hangul_Mieum;
inline constexpr auto XK_Hangul_MultipleCandidate = mwrap_libx11_capture::value_XK_Hangul_MultipleCandidate;
inline constexpr auto XK_Hangul_Nieun = mwrap_libx11_capture::value_XK_Hangul_Nieun;
inline constexpr auto XK_Hangul_NieunHieuh = mwrap_libx11_capture::value_XK_Hangul_NieunHieuh;
inline constexpr auto XK_Hangul_NieunJieuj = mwrap_libx11_capture::value_XK_Hangul_NieunJieuj;
inline constexpr auto XK_Hangul_O = mwrap_libx11_capture::value_XK_Hangul_O;
inline constexpr auto XK_Hangul_OE = mwrap_libx11_capture::value_XK_Hangul_OE;
inline constexpr auto XK_Hangul_PanSios = mwrap_libx11_capture::value_XK_Hangul_PanSios;
inline constexpr auto XK_Hangul_Phieuf = mwrap_libx11_capture::value_XK_Hangul_Phieuf;
inline constexpr auto XK_Hangul_Pieub = mwrap_libx11_capture::value_XK_Hangul_Pieub;
inline constexpr auto XK_Hangul_PieubSios = mwrap_libx11_capture::value_XK_Hangul_PieubSios;
inline constexpr auto XK_Hangul_PostHanja = mwrap_libx11_capture::value_XK_Hangul_PostHanja;
inline constexpr auto XK_Hangul_PreHanja = mwrap_libx11_capture::value_XK_Hangul_PreHanja;
inline constexpr auto XK_Hangul_PreviousCandidate = mwrap_libx11_capture::value_XK_Hangul_PreviousCandidate;
inline constexpr auto XK_Hangul_Rieul = mwrap_libx11_capture::value_XK_Hangul_Rieul;
inline constexpr auto XK_Hangul_RieulHieuh = mwrap_libx11_capture::value_XK_Hangul_RieulHieuh;
inline constexpr auto XK_Hangul_RieulKiyeog = mwrap_libx11_capture::value_XK_Hangul_RieulKiyeog;
inline constexpr auto XK_Hangul_RieulMieum = mwrap_libx11_capture::value_XK_Hangul_RieulMieum;
inline constexpr auto XK_Hangul_RieulPhieuf = mwrap_libx11_capture::value_XK_Hangul_RieulPhieuf;
inline constexpr auto XK_Hangul_RieulPieub = mwrap_libx11_capture::value_XK_Hangul_RieulPieub;
inline constexpr auto XK_Hangul_RieulSios = mwrap_libx11_capture::value_XK_Hangul_RieulSios;
inline constexpr auto XK_Hangul_RieulTieut = mwrap_libx11_capture::value_XK_Hangul_RieulTieut;
inline constexpr auto XK_Hangul_RieulYeorinHieuh = mwrap_libx11_capture::value_XK_Hangul_RieulYeorinHieuh;
inline constexpr auto XK_Hangul_Romaja = mwrap_libx11_capture::value_XK_Hangul_Romaja;
inline constexpr auto XK_Hangul_SingleCandidate = mwrap_libx11_capture::value_XK_Hangul_SingleCandidate;
inline constexpr auto XK_Hangul_Sios = mwrap_libx11_capture::value_XK_Hangul_Sios;
inline constexpr auto XK_Hangul_Special = mwrap_libx11_capture::value_XK_Hangul_Special;
inline constexpr auto XK_Hangul_SsangDikeud = mwrap_libx11_capture::value_XK_Hangul_SsangDikeud;
inline constexpr auto XK_Hangul_SsangJieuj = mwrap_libx11_capture::value_XK_Hangul_SsangJieuj;
inline constexpr auto XK_Hangul_SsangKiyeog = mwrap_libx11_capture::value_XK_Hangul_SsangKiyeog;
inline constexpr auto XK_Hangul_SsangPieub = mwrap_libx11_capture::value_XK_Hangul_SsangPieub;
inline constexpr auto XK_Hangul_SsangSios = mwrap_libx11_capture::value_XK_Hangul_SsangSios;
inline constexpr auto XK_Hangul_Start = mwrap_libx11_capture::value_XK_Hangul_Start;
inline constexpr auto XK_Hangul_SunkyeongeumMieum = mwrap_libx11_capture::value_XK_Hangul_SunkyeongeumMieum;
inline constexpr auto XK_Hangul_SunkyeongeumPhieuf = mwrap_libx11_capture::value_XK_Hangul_SunkyeongeumPhieuf;
inline constexpr auto XK_Hangul_SunkyeongeumPieub = mwrap_libx11_capture::value_XK_Hangul_SunkyeongeumPieub;
inline constexpr auto XK_Hangul_Tieut = mwrap_libx11_capture::value_XK_Hangul_Tieut;
inline constexpr auto XK_Hangul_U = mwrap_libx11_capture::value_XK_Hangul_U;
inline constexpr auto XK_Hangul_WA = mwrap_libx11_capture::value_XK_Hangul_WA;
inline constexpr auto XK_Hangul_WAE = mwrap_libx11_capture::value_XK_Hangul_WAE;
inline constexpr auto XK_Hangul_WE = mwrap_libx11_capture::value_XK_Hangul_WE;
inline constexpr auto XK_Hangul_WEO = mwrap_libx11_capture::value_XK_Hangul_WEO;
inline constexpr auto XK_Hangul_WI = mwrap_libx11_capture::value_XK_Hangul_WI;
inline constexpr auto XK_Hangul_YA = mwrap_libx11_capture::value_XK_Hangul_YA;
inline constexpr auto XK_Hangul_YAE = mwrap_libx11_capture::value_XK_Hangul_YAE;
inline constexpr auto XK_Hangul_YE = mwrap_libx11_capture::value_XK_Hangul_YE;
inline constexpr auto XK_Hangul_YEO = mwrap_libx11_capture::value_XK_Hangul_YEO;
inline constexpr auto XK_Hangul_YI = mwrap_libx11_capture::value_XK_Hangul_YI;
inline constexpr auto XK_Hangul_YO = mwrap_libx11_capture::value_XK_Hangul_YO;
inline constexpr auto XK_Hangul_YU = mwrap_libx11_capture::value_XK_Hangul_YU;
inline constexpr auto XK_Hangul_YeorinHieuh = mwrap_libx11_capture::value_XK_Hangul_YeorinHieuh;
inline constexpr auto XK_Hangul_switch = mwrap_libx11_capture::value_XK_Hangul_switch;
inline constexpr auto XK_Hankaku = mwrap_libx11_capture::value_XK_Hankaku;
inline constexpr auto XK_Hcircumflex = mwrap_libx11_capture::value_XK_Hcircumflex;
inline constexpr auto XK_Hebrew_switch = mwrap_libx11_capture::value_XK_Hebrew_switch;
inline constexpr auto XK_Help = mwrap_libx11_capture::value_XK_Help;
inline constexpr auto XK_Henkan = mwrap_libx11_capture::value_XK_Henkan;
inline constexpr auto XK_Henkan_Mode = mwrap_libx11_capture::value_XK_Henkan_Mode;
inline constexpr auto XK_Hiragana = mwrap_libx11_capture::value_XK_Hiragana;
inline constexpr auto XK_Hiragana_Katakana = mwrap_libx11_capture::value_XK_Hiragana_Katakana;
inline constexpr auto XK_Home = mwrap_libx11_capture::value_XK_Home;
inline constexpr auto XK_Hstroke = mwrap_libx11_capture::value_XK_Hstroke;
inline constexpr auto XK_Hyper_L = mwrap_libx11_capture::value_XK_Hyper_L;
inline constexpr auto XK_Hyper_R = mwrap_libx11_capture::value_XK_Hyper_R;
inline constexpr auto XK_I = mwrap_libx11_capture::value_XK_I;
inline constexpr auto XK_ISO_Center_Object = mwrap_libx11_capture::value_XK_ISO_Center_Object;
inline constexpr auto XK_ISO_Continuous_Underline = mwrap_libx11_capture::value_XK_ISO_Continuous_Underline;
inline constexpr auto XK_ISO_Discontinuous_Underline = mwrap_libx11_capture::value_XK_ISO_Discontinuous_Underline;
inline constexpr auto XK_ISO_Emphasize = mwrap_libx11_capture::value_XK_ISO_Emphasize;
inline constexpr auto XK_ISO_Enter = mwrap_libx11_capture::value_XK_ISO_Enter;
inline constexpr auto XK_ISO_Fast_Cursor_Down = mwrap_libx11_capture::value_XK_ISO_Fast_Cursor_Down;
inline constexpr auto XK_ISO_Fast_Cursor_Left = mwrap_libx11_capture::value_XK_ISO_Fast_Cursor_Left;
inline constexpr auto XK_ISO_Fast_Cursor_Right = mwrap_libx11_capture::value_XK_ISO_Fast_Cursor_Right;
inline constexpr auto XK_ISO_Fast_Cursor_Up = mwrap_libx11_capture::value_XK_ISO_Fast_Cursor_Up;
inline constexpr auto XK_ISO_First_Group = mwrap_libx11_capture::value_XK_ISO_First_Group;
inline constexpr auto XK_ISO_First_Group_Lock = mwrap_libx11_capture::value_XK_ISO_First_Group_Lock;
inline constexpr auto XK_ISO_Group_Latch = mwrap_libx11_capture::value_XK_ISO_Group_Latch;
inline constexpr auto XK_ISO_Group_Lock = mwrap_libx11_capture::value_XK_ISO_Group_Lock;
inline constexpr auto XK_ISO_Group_Shift = mwrap_libx11_capture::value_XK_ISO_Group_Shift;
inline constexpr auto XK_ISO_Last_Group = mwrap_libx11_capture::value_XK_ISO_Last_Group;
inline constexpr auto XK_ISO_Last_Group_Lock = mwrap_libx11_capture::value_XK_ISO_Last_Group_Lock;
inline constexpr auto XK_ISO_Left_Tab = mwrap_libx11_capture::value_XK_ISO_Left_Tab;
inline constexpr auto XK_ISO_Level2_Latch = mwrap_libx11_capture::value_XK_ISO_Level2_Latch;
inline constexpr auto XK_ISO_Level3_Latch = mwrap_libx11_capture::value_XK_ISO_Level3_Latch;
inline constexpr auto XK_ISO_Level3_Lock = mwrap_libx11_capture::value_XK_ISO_Level3_Lock;
inline constexpr auto XK_ISO_Level3_Shift = mwrap_libx11_capture::value_XK_ISO_Level3_Shift;
inline constexpr auto XK_ISO_Level5_Latch = mwrap_libx11_capture::value_XK_ISO_Level5_Latch;
inline constexpr auto XK_ISO_Level5_Lock = mwrap_libx11_capture::value_XK_ISO_Level5_Lock;
inline constexpr auto XK_ISO_Level5_Shift = mwrap_libx11_capture::value_XK_ISO_Level5_Shift;
inline constexpr auto XK_ISO_Lock = mwrap_libx11_capture::value_XK_ISO_Lock;
inline constexpr auto XK_ISO_Move_Line_Down = mwrap_libx11_capture::value_XK_ISO_Move_Line_Down;
inline constexpr auto XK_ISO_Move_Line_Up = mwrap_libx11_capture::value_XK_ISO_Move_Line_Up;
inline constexpr auto XK_ISO_Next_Group = mwrap_libx11_capture::value_XK_ISO_Next_Group;
inline constexpr auto XK_ISO_Next_Group_Lock = mwrap_libx11_capture::value_XK_ISO_Next_Group_Lock;
inline constexpr auto XK_ISO_Partial_Line_Down = mwrap_libx11_capture::value_XK_ISO_Partial_Line_Down;
inline constexpr auto XK_ISO_Partial_Line_Up = mwrap_libx11_capture::value_XK_ISO_Partial_Line_Up;
inline constexpr auto XK_ISO_Partial_Space_Left = mwrap_libx11_capture::value_XK_ISO_Partial_Space_Left;
inline constexpr auto XK_ISO_Partial_Space_Right = mwrap_libx11_capture::value_XK_ISO_Partial_Space_Right;
inline constexpr auto XK_ISO_Prev_Group = mwrap_libx11_capture::value_XK_ISO_Prev_Group;
inline constexpr auto XK_ISO_Prev_Group_Lock = mwrap_libx11_capture::value_XK_ISO_Prev_Group_Lock;
inline constexpr auto XK_ISO_Release_Both_Margins = mwrap_libx11_capture::value_XK_ISO_Release_Both_Margins;
inline constexpr auto XK_ISO_Release_Margin_Left = mwrap_libx11_capture::value_XK_ISO_Release_Margin_Left;
inline constexpr auto XK_ISO_Release_Margin_Right = mwrap_libx11_capture::value_XK_ISO_Release_Margin_Right;
inline constexpr auto XK_ISO_Set_Margin_Left = mwrap_libx11_capture::value_XK_ISO_Set_Margin_Left;
inline constexpr auto XK_ISO_Set_Margin_Right = mwrap_libx11_capture::value_XK_ISO_Set_Margin_Right;
inline constexpr auto XK_Iabovedot = mwrap_libx11_capture::value_XK_Iabovedot;
inline constexpr auto XK_Iacute = mwrap_libx11_capture::value_XK_Iacute;
inline constexpr auto XK_Ibelowdot = mwrap_libx11_capture::value_XK_Ibelowdot;
inline constexpr auto XK_Ibreve = mwrap_libx11_capture::value_XK_Ibreve;
inline constexpr auto XK_Icircumflex = mwrap_libx11_capture::value_XK_Icircumflex;
inline constexpr auto XK_Idiaeresis = mwrap_libx11_capture::value_XK_Idiaeresis;
inline constexpr auto XK_Igrave = mwrap_libx11_capture::value_XK_Igrave;
inline constexpr auto XK_Ihook = mwrap_libx11_capture::value_XK_Ihook;
inline constexpr auto XK_Imacron = mwrap_libx11_capture::value_XK_Imacron;
inline constexpr auto XK_Insert = mwrap_libx11_capture::value_XK_Insert;
inline constexpr auto XK_Iogonek = mwrap_libx11_capture::value_XK_Iogonek;
inline constexpr auto XK_Itilde = mwrap_libx11_capture::value_XK_Itilde;
inline constexpr auto XK_J = mwrap_libx11_capture::value_XK_J;
inline constexpr auto XK_Jcircumflex = mwrap_libx11_capture::value_XK_Jcircumflex;
inline constexpr auto XK_K = mwrap_libx11_capture::value_XK_K;
inline constexpr auto XK_KP_0 = mwrap_libx11_capture::value_XK_KP_0;
inline constexpr auto XK_KP_1 = mwrap_libx11_capture::value_XK_KP_1;
inline constexpr auto XK_KP_2 = mwrap_libx11_capture::value_XK_KP_2;
inline constexpr auto XK_KP_3 = mwrap_libx11_capture::value_XK_KP_3;
inline constexpr auto XK_KP_4 = mwrap_libx11_capture::value_XK_KP_4;
inline constexpr auto XK_KP_5 = mwrap_libx11_capture::value_XK_KP_5;
inline constexpr auto XK_KP_6 = mwrap_libx11_capture::value_XK_KP_6;
inline constexpr auto XK_KP_7 = mwrap_libx11_capture::value_XK_KP_7;
inline constexpr auto XK_KP_8 = mwrap_libx11_capture::value_XK_KP_8;
inline constexpr auto XK_KP_9 = mwrap_libx11_capture::value_XK_KP_9;
inline constexpr auto XK_KP_Add = mwrap_libx11_capture::value_XK_KP_Add;
inline constexpr auto XK_KP_Begin = mwrap_libx11_capture::value_XK_KP_Begin;
inline constexpr auto XK_KP_Decimal = mwrap_libx11_capture::value_XK_KP_Decimal;
inline constexpr auto XK_KP_Delete = mwrap_libx11_capture::value_XK_KP_Delete;
inline constexpr auto XK_KP_Divide = mwrap_libx11_capture::value_XK_KP_Divide;
inline constexpr auto XK_KP_Down = mwrap_libx11_capture::value_XK_KP_Down;
inline constexpr auto XK_KP_End = mwrap_libx11_capture::value_XK_KP_End;
inline constexpr auto XK_KP_Enter = mwrap_libx11_capture::value_XK_KP_Enter;
inline constexpr auto XK_KP_Equal = mwrap_libx11_capture::value_XK_KP_Equal;
inline constexpr auto XK_KP_F1 = mwrap_libx11_capture::value_XK_KP_F1;
inline constexpr auto XK_KP_F2 = mwrap_libx11_capture::value_XK_KP_F2;
inline constexpr auto XK_KP_F3 = mwrap_libx11_capture::value_XK_KP_F3;
inline constexpr auto XK_KP_F4 = mwrap_libx11_capture::value_XK_KP_F4;
inline constexpr auto XK_KP_Home = mwrap_libx11_capture::value_XK_KP_Home;
inline constexpr auto XK_KP_Insert = mwrap_libx11_capture::value_XK_KP_Insert;
inline constexpr auto XK_KP_Left = mwrap_libx11_capture::value_XK_KP_Left;
inline constexpr auto XK_KP_Multiply = mwrap_libx11_capture::value_XK_KP_Multiply;
inline constexpr auto XK_KP_Next = mwrap_libx11_capture::value_XK_KP_Next;
inline constexpr auto XK_KP_Page_Down = mwrap_libx11_capture::value_XK_KP_Page_Down;
inline constexpr auto XK_KP_Page_Up = mwrap_libx11_capture::value_XK_KP_Page_Up;
inline constexpr auto XK_KP_Prior = mwrap_libx11_capture::value_XK_KP_Prior;
inline constexpr auto XK_KP_Right = mwrap_libx11_capture::value_XK_KP_Right;
inline constexpr auto XK_KP_Separator = mwrap_libx11_capture::value_XK_KP_Separator;
inline constexpr auto XK_KP_Space = mwrap_libx11_capture::value_XK_KP_Space;
inline constexpr auto XK_KP_Subtract = mwrap_libx11_capture::value_XK_KP_Subtract;
inline constexpr auto XK_KP_Tab = mwrap_libx11_capture::value_XK_KP_Tab;
inline constexpr auto XK_KP_Up = mwrap_libx11_capture::value_XK_KP_Up;
inline constexpr auto XK_Kana_Lock = mwrap_libx11_capture::value_XK_Kana_Lock;
inline constexpr auto XK_Kana_Shift = mwrap_libx11_capture::value_XK_Kana_Shift;
inline constexpr auto XK_Kanji = mwrap_libx11_capture::value_XK_Kanji;
inline constexpr auto XK_Kanji_Bangou = mwrap_libx11_capture::value_XK_Kanji_Bangou;
inline constexpr auto XK_Katakana = mwrap_libx11_capture::value_XK_Katakana;
inline constexpr auto XK_Kcedilla = mwrap_libx11_capture::value_XK_Kcedilla;
inline constexpr auto XK_Korean_Won = mwrap_libx11_capture::value_XK_Korean_Won;
inline constexpr auto XK_L = mwrap_libx11_capture::value_XK_L;
inline constexpr auto XK_L1 = mwrap_libx11_capture::value_XK_L1;
inline constexpr auto XK_L10 = mwrap_libx11_capture::value_XK_L10;
inline constexpr auto XK_L2 = mwrap_libx11_capture::value_XK_L2;
inline constexpr auto XK_L3 = mwrap_libx11_capture::value_XK_L3;
inline constexpr auto XK_L4 = mwrap_libx11_capture::value_XK_L4;
inline constexpr auto XK_L5 = mwrap_libx11_capture::value_XK_L5;
inline constexpr auto XK_L6 = mwrap_libx11_capture::value_XK_L6;
inline constexpr auto XK_L7 = mwrap_libx11_capture::value_XK_L7;
inline constexpr auto XK_L8 = mwrap_libx11_capture::value_XK_L8;
inline constexpr auto XK_L9 = mwrap_libx11_capture::value_XK_L9;
inline constexpr auto XK_Lacute = mwrap_libx11_capture::value_XK_Lacute;
inline constexpr auto XK_Last_Virtual_Screen = mwrap_libx11_capture::value_XK_Last_Virtual_Screen;
inline constexpr auto XK_Lbelowdot = mwrap_libx11_capture::value_XK_Lbelowdot;
inline constexpr auto XK_Lcaron = mwrap_libx11_capture::value_XK_Lcaron;
inline constexpr auto XK_Lcedilla = mwrap_libx11_capture::value_XK_Lcedilla;
inline constexpr auto XK_Left = mwrap_libx11_capture::value_XK_Left;
inline constexpr auto XK_Linefeed = mwrap_libx11_capture::value_XK_Linefeed;
inline constexpr auto XK_LiraSign = mwrap_libx11_capture::value_XK_LiraSign;
inline constexpr auto XK_Lstroke = mwrap_libx11_capture::value_XK_Lstroke;
inline constexpr auto XK_M = mwrap_libx11_capture::value_XK_M;
inline constexpr auto XK_Mabovedot = mwrap_libx11_capture::value_XK_Mabovedot;
inline constexpr auto XK_Macedonia_DSE = mwrap_libx11_capture::value_XK_Macedonia_DSE;
inline constexpr auto XK_Macedonia_GJE = mwrap_libx11_capture::value_XK_Macedonia_GJE;
inline constexpr auto XK_Macedonia_KJE = mwrap_libx11_capture::value_XK_Macedonia_KJE;
inline constexpr auto XK_Macedonia_dse = mwrap_libx11_capture::value_XK_Macedonia_dse;
inline constexpr auto XK_Macedonia_gje = mwrap_libx11_capture::value_XK_Macedonia_gje;
inline constexpr auto XK_Macedonia_kje = mwrap_libx11_capture::value_XK_Macedonia_kje;
inline constexpr auto XK_Mae_Koho = mwrap_libx11_capture::value_XK_Mae_Koho;
inline constexpr auto XK_Massyo = mwrap_libx11_capture::value_XK_Massyo;
inline constexpr auto XK_Menu = mwrap_libx11_capture::value_XK_Menu;
inline constexpr auto XK_Meta_L = mwrap_libx11_capture::value_XK_Meta_L;
inline constexpr auto XK_Meta_R = mwrap_libx11_capture::value_XK_Meta_R;
inline constexpr auto XK_MillSign = mwrap_libx11_capture::value_XK_MillSign;
inline constexpr auto XK_Mode_switch = mwrap_libx11_capture::value_XK_Mode_switch;
inline constexpr auto XK_MouseKeys_Accel_Enable = mwrap_libx11_capture::value_XK_MouseKeys_Accel_Enable;
inline constexpr auto XK_MouseKeys_Enable = mwrap_libx11_capture::value_XK_MouseKeys_Enable;
inline constexpr auto XK_Muhenkan = mwrap_libx11_capture::value_XK_Muhenkan;
inline constexpr auto XK_Multi_key = mwrap_libx11_capture::value_XK_Multi_key;
inline constexpr auto XK_MultipleCandidate = mwrap_libx11_capture::value_XK_MultipleCandidate;
inline constexpr auto XK_N = mwrap_libx11_capture::value_XK_N;
inline constexpr auto XK_Nacute = mwrap_libx11_capture::value_XK_Nacute;
inline constexpr auto XK_NairaSign = mwrap_libx11_capture::value_XK_NairaSign;
inline constexpr auto XK_Ncaron = mwrap_libx11_capture::value_XK_Ncaron;
inline constexpr auto XK_Ncedilla = mwrap_libx11_capture::value_XK_Ncedilla;
inline constexpr auto XK_NewSheqelSign = mwrap_libx11_capture::value_XK_NewSheqelSign;
inline constexpr auto XK_Next = mwrap_libx11_capture::value_XK_Next;
inline constexpr auto XK_Next_Virtual_Screen = mwrap_libx11_capture::value_XK_Next_Virtual_Screen;
inline constexpr auto XK_Ntilde = mwrap_libx11_capture::value_XK_Ntilde;
inline constexpr auto XK_Num_Lock = mwrap_libx11_capture::value_XK_Num_Lock;
inline constexpr auto XK_O = mwrap_libx11_capture::value_XK_O;
inline constexpr auto XK_OE = mwrap_libx11_capture::value_XK_OE;
inline constexpr auto XK_Oacute = mwrap_libx11_capture::value_XK_Oacute;
inline constexpr auto XK_Obarred = mwrap_libx11_capture::value_XK_Obarred;
inline constexpr auto XK_Obelowdot = mwrap_libx11_capture::value_XK_Obelowdot;
inline constexpr auto XK_Ocaron = mwrap_libx11_capture::value_XK_Ocaron;
inline constexpr auto XK_Ocircumflex = mwrap_libx11_capture::value_XK_Ocircumflex;
inline constexpr auto XK_Ocircumflexacute = mwrap_libx11_capture::value_XK_Ocircumflexacute;
inline constexpr auto XK_Ocircumflexbelowdot = mwrap_libx11_capture::value_XK_Ocircumflexbelowdot;
inline constexpr auto XK_Ocircumflexgrave = mwrap_libx11_capture::value_XK_Ocircumflexgrave;
inline constexpr auto XK_Ocircumflexhook = mwrap_libx11_capture::value_XK_Ocircumflexhook;
inline constexpr auto XK_Ocircumflextilde = mwrap_libx11_capture::value_XK_Ocircumflextilde;
inline constexpr auto XK_Odiaeresis = mwrap_libx11_capture::value_XK_Odiaeresis;
inline constexpr auto XK_Odoubleacute = mwrap_libx11_capture::value_XK_Odoubleacute;
inline constexpr auto XK_Ograve = mwrap_libx11_capture::value_XK_Ograve;
inline constexpr auto XK_Ohook = mwrap_libx11_capture::value_XK_Ohook;
inline constexpr auto XK_Ohorn = mwrap_libx11_capture::value_XK_Ohorn;
inline constexpr auto XK_Ohornacute = mwrap_libx11_capture::value_XK_Ohornacute;
inline constexpr auto XK_Ohornbelowdot = mwrap_libx11_capture::value_XK_Ohornbelowdot;
inline constexpr auto XK_Ohorngrave = mwrap_libx11_capture::value_XK_Ohorngrave;
inline constexpr auto XK_Ohornhook = mwrap_libx11_capture::value_XK_Ohornhook;
inline constexpr auto XK_Ohorntilde = mwrap_libx11_capture::value_XK_Ohorntilde;
inline constexpr auto XK_Omacron = mwrap_libx11_capture::value_XK_Omacron;
inline constexpr auto XK_Ooblique = mwrap_libx11_capture::value_XK_Ooblique;
inline constexpr auto XK_Oslash = mwrap_libx11_capture::value_XK_Oslash;
inline constexpr auto XK_Otilde = mwrap_libx11_capture::value_XK_Otilde;
inline constexpr auto XK_Overlay1_Enable = mwrap_libx11_capture::value_XK_Overlay1_Enable;
inline constexpr auto XK_Overlay2_Enable = mwrap_libx11_capture::value_XK_Overlay2_Enable;
inline constexpr auto XK_P = mwrap_libx11_capture::value_XK_P;
inline constexpr auto XK_Pabovedot = mwrap_libx11_capture::value_XK_Pabovedot;
inline constexpr auto XK_Page_Down = mwrap_libx11_capture::value_XK_Page_Down;
inline constexpr auto XK_Page_Up = mwrap_libx11_capture::value_XK_Page_Up;
inline constexpr auto XK_Pause = mwrap_libx11_capture::value_XK_Pause;
inline constexpr auto XK_PesetaSign = mwrap_libx11_capture::value_XK_PesetaSign;
inline constexpr auto XK_Pointer_Accelerate = mwrap_libx11_capture::value_XK_Pointer_Accelerate;
inline constexpr auto XK_Pointer_Button1 = mwrap_libx11_capture::value_XK_Pointer_Button1;
inline constexpr auto XK_Pointer_Button2 = mwrap_libx11_capture::value_XK_Pointer_Button2;
inline constexpr auto XK_Pointer_Button3 = mwrap_libx11_capture::value_XK_Pointer_Button3;
inline constexpr auto XK_Pointer_Button4 = mwrap_libx11_capture::value_XK_Pointer_Button4;
inline constexpr auto XK_Pointer_Button5 = mwrap_libx11_capture::value_XK_Pointer_Button5;
inline constexpr auto XK_Pointer_Button_Dflt = mwrap_libx11_capture::value_XK_Pointer_Button_Dflt;
inline constexpr auto XK_Pointer_DblClick1 = mwrap_libx11_capture::value_XK_Pointer_DblClick1;
inline constexpr auto XK_Pointer_DblClick2 = mwrap_libx11_capture::value_XK_Pointer_DblClick2;
inline constexpr auto XK_Pointer_DblClick3 = mwrap_libx11_capture::value_XK_Pointer_DblClick3;
inline constexpr auto XK_Pointer_DblClick4 = mwrap_libx11_capture::value_XK_Pointer_DblClick4;
inline constexpr auto XK_Pointer_DblClick5 = mwrap_libx11_capture::value_XK_Pointer_DblClick5;
inline constexpr auto XK_Pointer_DblClick_Dflt = mwrap_libx11_capture::value_XK_Pointer_DblClick_Dflt;
inline constexpr auto XK_Pointer_DfltBtnNext = mwrap_libx11_capture::value_XK_Pointer_DfltBtnNext;
inline constexpr auto XK_Pointer_DfltBtnPrev = mwrap_libx11_capture::value_XK_Pointer_DfltBtnPrev;
inline constexpr auto XK_Pointer_Down = mwrap_libx11_capture::value_XK_Pointer_Down;
inline constexpr auto XK_Pointer_DownLeft = mwrap_libx11_capture::value_XK_Pointer_DownLeft;
inline constexpr auto XK_Pointer_DownRight = mwrap_libx11_capture::value_XK_Pointer_DownRight;
inline constexpr auto XK_Pointer_Drag1 = mwrap_libx11_capture::value_XK_Pointer_Drag1;
inline constexpr auto XK_Pointer_Drag2 = mwrap_libx11_capture::value_XK_Pointer_Drag2;
inline constexpr auto XK_Pointer_Drag3 = mwrap_libx11_capture::value_XK_Pointer_Drag3;
inline constexpr auto XK_Pointer_Drag4 = mwrap_libx11_capture::value_XK_Pointer_Drag4;
inline constexpr auto XK_Pointer_Drag5 = mwrap_libx11_capture::value_XK_Pointer_Drag5;
inline constexpr auto XK_Pointer_Drag_Dflt = mwrap_libx11_capture::value_XK_Pointer_Drag_Dflt;
inline constexpr auto XK_Pointer_EnableKeys = mwrap_libx11_capture::value_XK_Pointer_EnableKeys;
inline constexpr auto XK_Pointer_Left = mwrap_libx11_capture::value_XK_Pointer_Left;
inline constexpr auto XK_Pointer_Right = mwrap_libx11_capture::value_XK_Pointer_Right;
inline constexpr auto XK_Pointer_Up = mwrap_libx11_capture::value_XK_Pointer_Up;
inline constexpr auto XK_Pointer_UpLeft = mwrap_libx11_capture::value_XK_Pointer_UpLeft;
inline constexpr auto XK_Pointer_UpRight = mwrap_libx11_capture::value_XK_Pointer_UpRight;
inline constexpr auto XK_Prev_Virtual_Screen = mwrap_libx11_capture::value_XK_Prev_Virtual_Screen;
inline constexpr auto XK_PreviousCandidate = mwrap_libx11_capture::value_XK_PreviousCandidate;
inline constexpr auto XK_Print = mwrap_libx11_capture::value_XK_Print;
inline constexpr auto XK_Prior = mwrap_libx11_capture::value_XK_Prior;
inline constexpr auto XK_Q = mwrap_libx11_capture::value_XK_Q;
inline constexpr auto XK_R = mwrap_libx11_capture::value_XK_R;
inline constexpr auto XK_R1 = mwrap_libx11_capture::value_XK_R1;
inline constexpr auto XK_R10 = mwrap_libx11_capture::value_XK_R10;
inline constexpr auto XK_R11 = mwrap_libx11_capture::value_XK_R11;
inline constexpr auto XK_R12 = mwrap_libx11_capture::value_XK_R12;
inline constexpr auto XK_R13 = mwrap_libx11_capture::value_XK_R13;
inline constexpr auto XK_R14 = mwrap_libx11_capture::value_XK_R14;
inline constexpr auto XK_R15 = mwrap_libx11_capture::value_XK_R15;
inline constexpr auto XK_R2 = mwrap_libx11_capture::value_XK_R2;
inline constexpr auto XK_R3 = mwrap_libx11_capture::value_XK_R3;
inline constexpr auto XK_R4 = mwrap_libx11_capture::value_XK_R4;
inline constexpr auto XK_R5 = mwrap_libx11_capture::value_XK_R5;
inline constexpr auto XK_R6 = mwrap_libx11_capture::value_XK_R6;
inline constexpr auto XK_R7 = mwrap_libx11_capture::value_XK_R7;
inline constexpr auto XK_R8 = mwrap_libx11_capture::value_XK_R8;
inline constexpr auto XK_R9 = mwrap_libx11_capture::value_XK_R9;
inline constexpr auto XK_Racute = mwrap_libx11_capture::value_XK_Racute;
inline constexpr auto XK_Rcaron = mwrap_libx11_capture::value_XK_Rcaron;
inline constexpr auto XK_Rcedilla = mwrap_libx11_capture::value_XK_Rcedilla;
inline constexpr auto XK_Redo = mwrap_libx11_capture::value_XK_Redo;
inline constexpr auto XK_RepeatKeys_Enable = mwrap_libx11_capture::value_XK_RepeatKeys_Enable;
inline constexpr auto XK_Return = mwrap_libx11_capture::value_XK_Return;
inline constexpr auto XK_Right = mwrap_libx11_capture::value_XK_Right;
inline constexpr auto XK_Romaji = mwrap_libx11_capture::value_XK_Romaji;
inline constexpr auto XK_RupeeSign = mwrap_libx11_capture::value_XK_RupeeSign;
inline constexpr auto XK_S = mwrap_libx11_capture::value_XK_S;
inline constexpr auto XK_SCHWA = mwrap_libx11_capture::value_XK_SCHWA;
inline constexpr auto XK_Sabovedot = mwrap_libx11_capture::value_XK_Sabovedot;
inline constexpr auto XK_Sacute = mwrap_libx11_capture::value_XK_Sacute;
inline constexpr auto XK_Scaron = mwrap_libx11_capture::value_XK_Scaron;
inline constexpr auto XK_Scedilla = mwrap_libx11_capture::value_XK_Scedilla;
inline constexpr auto XK_Scircumflex = mwrap_libx11_capture::value_XK_Scircumflex;
inline constexpr auto XK_Scroll_Lock = mwrap_libx11_capture::value_XK_Scroll_Lock;
inline constexpr auto XK_Select = mwrap_libx11_capture::value_XK_Select;
inline constexpr auto XK_Serbian_DJE = mwrap_libx11_capture::value_XK_Serbian_DJE;
inline constexpr auto XK_Serbian_DZE = mwrap_libx11_capture::value_XK_Serbian_DZE;
inline constexpr auto XK_Serbian_JE = mwrap_libx11_capture::value_XK_Serbian_JE;
inline constexpr auto XK_Serbian_LJE = mwrap_libx11_capture::value_XK_Serbian_LJE;
inline constexpr auto XK_Serbian_NJE = mwrap_libx11_capture::value_XK_Serbian_NJE;
inline constexpr auto XK_Serbian_TSHE = mwrap_libx11_capture::value_XK_Serbian_TSHE;
inline constexpr auto XK_Serbian_dje = mwrap_libx11_capture::value_XK_Serbian_dje;
inline constexpr auto XK_Serbian_dze = mwrap_libx11_capture::value_XK_Serbian_dze;
inline constexpr auto XK_Serbian_je = mwrap_libx11_capture::value_XK_Serbian_je;
inline constexpr auto XK_Serbian_lje = mwrap_libx11_capture::value_XK_Serbian_lje;
inline constexpr auto XK_Serbian_nje = mwrap_libx11_capture::value_XK_Serbian_nje;
inline constexpr auto XK_Serbian_tshe = mwrap_libx11_capture::value_XK_Serbian_tshe;
inline constexpr auto XK_Shift_L = mwrap_libx11_capture::value_XK_Shift_L;
inline constexpr auto XK_Shift_Lock = mwrap_libx11_capture::value_XK_Shift_Lock;
inline constexpr auto XK_Shift_R = mwrap_libx11_capture::value_XK_Shift_R;
inline constexpr auto XK_SingleCandidate = mwrap_libx11_capture::value_XK_SingleCandidate;
inline constexpr auto XK_Sinh_a = mwrap_libx11_capture::value_XK_Sinh_a;
inline constexpr auto XK_Sinh_aa = mwrap_libx11_capture::value_XK_Sinh_aa;
inline constexpr auto XK_Sinh_aa2 = mwrap_libx11_capture::value_XK_Sinh_aa2;
inline constexpr auto XK_Sinh_ae = mwrap_libx11_capture::value_XK_Sinh_ae;
inline constexpr auto XK_Sinh_ae2 = mwrap_libx11_capture::value_XK_Sinh_ae2;
inline constexpr auto XK_Sinh_aee = mwrap_libx11_capture::value_XK_Sinh_aee;
inline constexpr auto XK_Sinh_aee2 = mwrap_libx11_capture::value_XK_Sinh_aee2;
inline constexpr auto XK_Sinh_ai = mwrap_libx11_capture::value_XK_Sinh_ai;
inline constexpr auto XK_Sinh_ai2 = mwrap_libx11_capture::value_XK_Sinh_ai2;
inline constexpr auto XK_Sinh_al = mwrap_libx11_capture::value_XK_Sinh_al;
inline constexpr auto XK_Sinh_au = mwrap_libx11_capture::value_XK_Sinh_au;
inline constexpr auto XK_Sinh_au2 = mwrap_libx11_capture::value_XK_Sinh_au2;
inline constexpr auto XK_Sinh_ba = mwrap_libx11_capture::value_XK_Sinh_ba;
inline constexpr auto XK_Sinh_bha = mwrap_libx11_capture::value_XK_Sinh_bha;
inline constexpr auto XK_Sinh_ca = mwrap_libx11_capture::value_XK_Sinh_ca;
inline constexpr auto XK_Sinh_cha = mwrap_libx11_capture::value_XK_Sinh_cha;
inline constexpr auto XK_Sinh_dda = mwrap_libx11_capture::value_XK_Sinh_dda;
inline constexpr auto XK_Sinh_ddha = mwrap_libx11_capture::value_XK_Sinh_ddha;
inline constexpr auto XK_Sinh_dha = mwrap_libx11_capture::value_XK_Sinh_dha;
inline constexpr auto XK_Sinh_dhha = mwrap_libx11_capture::value_XK_Sinh_dhha;
inline constexpr auto XK_Sinh_e = mwrap_libx11_capture::value_XK_Sinh_e;
inline constexpr auto XK_Sinh_e2 = mwrap_libx11_capture::value_XK_Sinh_e2;
inline constexpr auto XK_Sinh_ee = mwrap_libx11_capture::value_XK_Sinh_ee;
inline constexpr auto XK_Sinh_ee2 = mwrap_libx11_capture::value_XK_Sinh_ee2;
inline constexpr auto XK_Sinh_fa = mwrap_libx11_capture::value_XK_Sinh_fa;
inline constexpr auto XK_Sinh_ga = mwrap_libx11_capture::value_XK_Sinh_ga;
inline constexpr auto XK_Sinh_gha = mwrap_libx11_capture::value_XK_Sinh_gha;
inline constexpr auto XK_Sinh_h2 = mwrap_libx11_capture::value_XK_Sinh_h2;
inline constexpr auto XK_Sinh_ha = mwrap_libx11_capture::value_XK_Sinh_ha;
inline constexpr auto XK_Sinh_i = mwrap_libx11_capture::value_XK_Sinh_i;
inline constexpr auto XK_Sinh_i2 = mwrap_libx11_capture::value_XK_Sinh_i2;
inline constexpr auto XK_Sinh_ii = mwrap_libx11_capture::value_XK_Sinh_ii;
inline constexpr auto XK_Sinh_ii2 = mwrap_libx11_capture::value_XK_Sinh_ii2;
inline constexpr auto XK_Sinh_ja = mwrap_libx11_capture::value_XK_Sinh_ja;
inline constexpr auto XK_Sinh_jha = mwrap_libx11_capture::value_XK_Sinh_jha;
inline constexpr auto XK_Sinh_jnya = mwrap_libx11_capture::value_XK_Sinh_jnya;
inline constexpr auto XK_Sinh_ka = mwrap_libx11_capture::value_XK_Sinh_ka;
inline constexpr auto XK_Sinh_kha = mwrap_libx11_capture::value_XK_Sinh_kha;
inline constexpr auto XK_Sinh_kunddaliya = mwrap_libx11_capture::value_XK_Sinh_kunddaliya;
inline constexpr auto XK_Sinh_la = mwrap_libx11_capture::value_XK_Sinh_la;
inline constexpr auto XK_Sinh_lla = mwrap_libx11_capture::value_XK_Sinh_lla;
inline constexpr auto XK_Sinh_lu = mwrap_libx11_capture::value_XK_Sinh_lu;
inline constexpr auto XK_Sinh_lu2 = mwrap_libx11_capture::value_XK_Sinh_lu2;
inline constexpr auto XK_Sinh_luu = mwrap_libx11_capture::value_XK_Sinh_luu;
inline constexpr auto XK_Sinh_luu2 = mwrap_libx11_capture::value_XK_Sinh_luu2;
inline constexpr auto XK_Sinh_ma = mwrap_libx11_capture::value_XK_Sinh_ma;
inline constexpr auto XK_Sinh_mba = mwrap_libx11_capture::value_XK_Sinh_mba;
inline constexpr auto XK_Sinh_na = mwrap_libx11_capture::value_XK_Sinh_na;
inline constexpr auto XK_Sinh_ndda = mwrap_libx11_capture::value_XK_Sinh_ndda;
inline constexpr auto XK_Sinh_ndha = mwrap_libx11_capture::value_XK_Sinh_ndha;
inline constexpr auto XK_Sinh_ng = mwrap_libx11_capture::value_XK_Sinh_ng;
inline constexpr auto XK_Sinh_ng2 = mwrap_libx11_capture::value_XK_Sinh_ng2;
inline constexpr auto XK_Sinh_nga = mwrap_libx11_capture::value_XK_Sinh_nga;
inline constexpr auto XK_Sinh_nja = mwrap_libx11_capture::value_XK_Sinh_nja;
inline constexpr auto XK_Sinh_nna = mwrap_libx11_capture::value_XK_Sinh_nna;
inline constexpr auto XK_Sinh_nya = mwrap_libx11_capture::value_XK_Sinh_nya;
inline constexpr auto XK_Sinh_o = mwrap_libx11_capture::value_XK_Sinh_o;
inline constexpr auto XK_Sinh_o2 = mwrap_libx11_capture::value_XK_Sinh_o2;
inline constexpr auto XK_Sinh_oo = mwrap_libx11_capture::value_XK_Sinh_oo;
inline constexpr auto XK_Sinh_oo2 = mwrap_libx11_capture::value_XK_Sinh_oo2;
inline constexpr auto XK_Sinh_pa = mwrap_libx11_capture::value_XK_Sinh_pa;
inline constexpr auto XK_Sinh_pha = mwrap_libx11_capture::value_XK_Sinh_pha;
inline constexpr auto XK_Sinh_ra = mwrap_libx11_capture::value_XK_Sinh_ra;
inline constexpr auto XK_Sinh_ri = mwrap_libx11_capture::value_XK_Sinh_ri;
inline constexpr auto XK_Sinh_rii = mwrap_libx11_capture::value_XK_Sinh_rii;
inline constexpr auto XK_Sinh_ru2 = mwrap_libx11_capture::value_XK_Sinh_ru2;
inline constexpr auto XK_Sinh_ruu2 = mwrap_libx11_capture::value_XK_Sinh_ruu2;
inline constexpr auto XK_Sinh_sa = mwrap_libx11_capture::value_XK_Sinh_sa;
inline constexpr auto XK_Sinh_sha = mwrap_libx11_capture::value_XK_Sinh_sha;
inline constexpr auto XK_Sinh_ssha = mwrap_libx11_capture::value_XK_Sinh_ssha;
inline constexpr auto XK_Sinh_tha = mwrap_libx11_capture::value_XK_Sinh_tha;
inline constexpr auto XK_Sinh_thha = mwrap_libx11_capture::value_XK_Sinh_thha;
inline constexpr auto XK_Sinh_tta = mwrap_libx11_capture::value_XK_Sinh_tta;
inline constexpr auto XK_Sinh_ttha = mwrap_libx11_capture::value_XK_Sinh_ttha;
inline constexpr auto XK_Sinh_u = mwrap_libx11_capture::value_XK_Sinh_u;
inline constexpr auto XK_Sinh_u2 = mwrap_libx11_capture::value_XK_Sinh_u2;
inline constexpr auto XK_Sinh_uu = mwrap_libx11_capture::value_XK_Sinh_uu;
inline constexpr auto XK_Sinh_uu2 = mwrap_libx11_capture::value_XK_Sinh_uu2;
inline constexpr auto XK_Sinh_va = mwrap_libx11_capture::value_XK_Sinh_va;
inline constexpr auto XK_Sinh_ya = mwrap_libx11_capture::value_XK_Sinh_ya;
inline constexpr auto XK_SlowKeys_Enable = mwrap_libx11_capture::value_XK_SlowKeys_Enable;
inline constexpr auto XK_StickyKeys_Enable = mwrap_libx11_capture::value_XK_StickyKeys_Enable;
inline constexpr auto XK_Super_L = mwrap_libx11_capture::value_XK_Super_L;
inline constexpr auto XK_Super_R = mwrap_libx11_capture::value_XK_Super_R;
inline constexpr auto XK_Sys_Req = mwrap_libx11_capture::value_XK_Sys_Req;
inline constexpr auto XK_T = mwrap_libx11_capture::value_XK_T;
inline constexpr auto XK_THORN = mwrap_libx11_capture::value_XK_THORN;
inline constexpr auto XK_Tab = mwrap_libx11_capture::value_XK_Tab;
inline constexpr auto XK_Tabovedot = mwrap_libx11_capture::value_XK_Tabovedot;
inline constexpr auto XK_Tcaron = mwrap_libx11_capture::value_XK_Tcaron;
inline constexpr auto XK_Tcedilla = mwrap_libx11_capture::value_XK_Tcedilla;
inline constexpr auto XK_Terminate_Server = mwrap_libx11_capture::value_XK_Terminate_Server;
inline constexpr auto XK_Thai_baht = mwrap_libx11_capture::value_XK_Thai_baht;
inline constexpr auto XK_Thai_bobaimai = mwrap_libx11_capture::value_XK_Thai_bobaimai;
inline constexpr auto XK_Thai_chochan = mwrap_libx11_capture::value_XK_Thai_chochan;
inline constexpr auto XK_Thai_chochang = mwrap_libx11_capture::value_XK_Thai_chochang;
inline constexpr auto XK_Thai_choching = mwrap_libx11_capture::value_XK_Thai_choching;
inline constexpr auto XK_Thai_chochoe = mwrap_libx11_capture::value_XK_Thai_chochoe;
inline constexpr auto XK_Thai_dochada = mwrap_libx11_capture::value_XK_Thai_dochada;
inline constexpr auto XK_Thai_dodek = mwrap_libx11_capture::value_XK_Thai_dodek;
inline constexpr auto XK_Thai_fofa = mwrap_libx11_capture::value_XK_Thai_fofa;
inline constexpr auto XK_Thai_fofan = mwrap_libx11_capture::value_XK_Thai_fofan;
inline constexpr auto XK_Thai_hohip = mwrap_libx11_capture::value_XK_Thai_hohip;
inline constexpr auto XK_Thai_honokhuk = mwrap_libx11_capture::value_XK_Thai_honokhuk;
inline constexpr auto XK_Thai_khokhai = mwrap_libx11_capture::value_XK_Thai_khokhai;
inline constexpr auto XK_Thai_khokhon = mwrap_libx11_capture::value_XK_Thai_khokhon;
inline constexpr auto XK_Thai_khokhuat = mwrap_libx11_capture::value_XK_Thai_khokhuat;
inline constexpr auto XK_Thai_khokhwai = mwrap_libx11_capture::value_XK_Thai_khokhwai;
inline constexpr auto XK_Thai_khorakhang = mwrap_libx11_capture::value_XK_Thai_khorakhang;
inline constexpr auto XK_Thai_kokai = mwrap_libx11_capture::value_XK_Thai_kokai;
inline constexpr auto XK_Thai_lakkhangyao = mwrap_libx11_capture::value_XK_Thai_lakkhangyao;
inline constexpr auto XK_Thai_lekchet = mwrap_libx11_capture::value_XK_Thai_lekchet;
inline constexpr auto XK_Thai_lekha = mwrap_libx11_capture::value_XK_Thai_lekha;
inline constexpr auto XK_Thai_lekhok = mwrap_libx11_capture::value_XK_Thai_lekhok;
inline constexpr auto XK_Thai_lekkao = mwrap_libx11_capture::value_XK_Thai_lekkao;
inline constexpr auto XK_Thai_leknung = mwrap_libx11_capture::value_XK_Thai_leknung;
inline constexpr auto XK_Thai_lekpaet = mwrap_libx11_capture::value_XK_Thai_lekpaet;
inline constexpr auto XK_Thai_leksam = mwrap_libx11_capture::value_XK_Thai_leksam;
inline constexpr auto XK_Thai_leksi = mwrap_libx11_capture::value_XK_Thai_leksi;
inline constexpr auto XK_Thai_leksong = mwrap_libx11_capture::value_XK_Thai_leksong;
inline constexpr auto XK_Thai_leksun = mwrap_libx11_capture::value_XK_Thai_leksun;
inline constexpr auto XK_Thai_lochula = mwrap_libx11_capture::value_XK_Thai_lochula;
inline constexpr auto XK_Thai_loling = mwrap_libx11_capture::value_XK_Thai_loling;
inline constexpr auto XK_Thai_lu = mwrap_libx11_capture::value_XK_Thai_lu;
inline constexpr auto XK_Thai_maichattawa = mwrap_libx11_capture::value_XK_Thai_maichattawa;
inline constexpr auto XK_Thai_maiek = mwrap_libx11_capture::value_XK_Thai_maiek;
inline constexpr auto XK_Thai_maihanakat = mwrap_libx11_capture::value_XK_Thai_maihanakat;
inline constexpr auto XK_Thai_maihanakat_maitho = mwrap_libx11_capture::value_XK_Thai_maihanakat_maitho;
inline constexpr auto XK_Thai_maitaikhu = mwrap_libx11_capture::value_XK_Thai_maitaikhu;
inline constexpr auto XK_Thai_maitho = mwrap_libx11_capture::value_XK_Thai_maitho;
inline constexpr auto XK_Thai_maitri = mwrap_libx11_capture::value_XK_Thai_maitri;
inline constexpr auto XK_Thai_maiyamok = mwrap_libx11_capture::value_XK_Thai_maiyamok;
inline constexpr auto XK_Thai_moma = mwrap_libx11_capture::value_XK_Thai_moma;
inline constexpr auto XK_Thai_ngongu = mwrap_libx11_capture::value_XK_Thai_ngongu;
inline constexpr auto XK_Thai_nikhahit = mwrap_libx11_capture::value_XK_Thai_nikhahit;
inline constexpr auto XK_Thai_nonen = mwrap_libx11_capture::value_XK_Thai_nonen;
inline constexpr auto XK_Thai_nonu = mwrap_libx11_capture::value_XK_Thai_nonu;
inline constexpr auto XK_Thai_oang = mwrap_libx11_capture::value_XK_Thai_oang;
inline constexpr auto XK_Thai_paiyannoi = mwrap_libx11_capture::value_XK_Thai_paiyannoi;
inline constexpr auto XK_Thai_phinthu = mwrap_libx11_capture::value_XK_Thai_phinthu;
inline constexpr auto XK_Thai_phophan = mwrap_libx11_capture::value_XK_Thai_phophan;
inline constexpr auto XK_Thai_phophung = mwrap_libx11_capture::value_XK_Thai_phophung;
inline constexpr auto XK_Thai_phosamphao = mwrap_libx11_capture::value_XK_Thai_phosamphao;
inline constexpr auto XK_Thai_popla = mwrap_libx11_capture::value_XK_Thai_popla;
inline constexpr auto XK_Thai_rorua = mwrap_libx11_capture::value_XK_Thai_rorua;
inline constexpr auto XK_Thai_ru = mwrap_libx11_capture::value_XK_Thai_ru;
inline constexpr auto XK_Thai_saraa = mwrap_libx11_capture::value_XK_Thai_saraa;
inline constexpr auto XK_Thai_saraaa = mwrap_libx11_capture::value_XK_Thai_saraaa;
inline constexpr auto XK_Thai_saraae = mwrap_libx11_capture::value_XK_Thai_saraae;
inline constexpr auto XK_Thai_saraaimaimalai = mwrap_libx11_capture::value_XK_Thai_saraaimaimalai;
inline constexpr auto XK_Thai_saraaimaimuan = mwrap_libx11_capture::value_XK_Thai_saraaimaimuan;
inline constexpr auto XK_Thai_saraam = mwrap_libx11_capture::value_XK_Thai_saraam;
inline constexpr auto XK_Thai_sarae = mwrap_libx11_capture::value_XK_Thai_sarae;
inline constexpr auto XK_Thai_sarai = mwrap_libx11_capture::value_XK_Thai_sarai;
inline constexpr auto XK_Thai_saraii = mwrap_libx11_capture::value_XK_Thai_saraii;
inline constexpr auto XK_Thai_sarao = mwrap_libx11_capture::value_XK_Thai_sarao;
inline constexpr auto XK_Thai_sarau = mwrap_libx11_capture::value_XK_Thai_sarau;
inline constexpr auto XK_Thai_saraue = mwrap_libx11_capture::value_XK_Thai_saraue;
inline constexpr auto XK_Thai_sarauee = mwrap_libx11_capture::value_XK_Thai_sarauee;
inline constexpr auto XK_Thai_sarauu = mwrap_libx11_capture::value_XK_Thai_sarauu;
inline constexpr auto XK_Thai_sorusi = mwrap_libx11_capture::value_XK_Thai_sorusi;
inline constexpr auto XK_Thai_sosala = mwrap_libx11_capture::value_XK_Thai_sosala;
inline constexpr auto XK_Thai_soso = mwrap_libx11_capture::value_XK_Thai_soso;
inline constexpr auto XK_Thai_sosua = mwrap_libx11_capture::value_XK_Thai_sosua;
inline constexpr auto XK_Thai_thanthakhat = mwrap_libx11_capture::value_XK_Thai_thanthakhat;
inline constexpr auto XK_Thai_thonangmontho = mwrap_libx11_capture::value_XK_Thai_thonangmontho;
inline constexpr auto XK_Thai_thophuthao = mwrap_libx11_capture::value_XK_Thai_thophuthao;
inline constexpr auto XK_Thai_thothahan = mwrap_libx11_capture::value_XK_Thai_thothahan;
inline constexpr auto XK_Thai_thothan = mwrap_libx11_capture::value_XK_Thai_thothan;
inline constexpr auto XK_Thai_thothong = mwrap_libx11_capture::value_XK_Thai_thothong;
inline constexpr auto XK_Thai_thothung = mwrap_libx11_capture::value_XK_Thai_thothung;
inline constexpr auto XK_Thai_topatak = mwrap_libx11_capture::value_XK_Thai_topatak;
inline constexpr auto XK_Thai_totao = mwrap_libx11_capture::value_XK_Thai_totao;
inline constexpr auto XK_Thai_wowaen = mwrap_libx11_capture::value_XK_Thai_wowaen;
inline constexpr auto XK_Thai_yoyak = mwrap_libx11_capture::value_XK_Thai_yoyak;
inline constexpr auto XK_Thai_yoying = mwrap_libx11_capture::value_XK_Thai_yoying;
inline constexpr auto XK_Thorn = mwrap_libx11_capture::value_XK_Thorn;
inline constexpr auto XK_Touroku = mwrap_libx11_capture::value_XK_Touroku;
inline constexpr auto XK_Tslash = mwrap_libx11_capture::value_XK_Tslash;
inline constexpr auto XK_U = mwrap_libx11_capture::value_XK_U;
inline constexpr auto XK_Uacute = mwrap_libx11_capture::value_XK_Uacute;
inline constexpr auto XK_Ubelowdot = mwrap_libx11_capture::value_XK_Ubelowdot;
inline constexpr auto XK_Ubreve = mwrap_libx11_capture::value_XK_Ubreve;
inline constexpr auto XK_Ucircumflex = mwrap_libx11_capture::value_XK_Ucircumflex;
inline constexpr auto XK_Udiaeresis = mwrap_libx11_capture::value_XK_Udiaeresis;
inline constexpr auto XK_Udoubleacute = mwrap_libx11_capture::value_XK_Udoubleacute;
inline constexpr auto XK_Ugrave = mwrap_libx11_capture::value_XK_Ugrave;
inline constexpr auto XK_Uhook = mwrap_libx11_capture::value_XK_Uhook;
inline constexpr auto XK_Uhorn = mwrap_libx11_capture::value_XK_Uhorn;
inline constexpr auto XK_Uhornacute = mwrap_libx11_capture::value_XK_Uhornacute;
inline constexpr auto XK_Uhornbelowdot = mwrap_libx11_capture::value_XK_Uhornbelowdot;
inline constexpr auto XK_Uhorngrave = mwrap_libx11_capture::value_XK_Uhorngrave;
inline constexpr auto XK_Uhornhook = mwrap_libx11_capture::value_XK_Uhornhook;
inline constexpr auto XK_Uhorntilde = mwrap_libx11_capture::value_XK_Uhorntilde;
inline constexpr auto XK_Ukrainian_GHE_WITH_UPTURN = mwrap_libx11_capture::value_XK_Ukrainian_GHE_WITH_UPTURN;
inline constexpr auto XK_Ukrainian_I = mwrap_libx11_capture::value_XK_Ukrainian_I;
inline constexpr auto XK_Ukrainian_IE = mwrap_libx11_capture::value_XK_Ukrainian_IE;
inline constexpr auto XK_Ukrainian_YI = mwrap_libx11_capture::value_XK_Ukrainian_YI;
inline constexpr auto XK_Ukrainian_ghe_with_upturn = mwrap_libx11_capture::value_XK_Ukrainian_ghe_with_upturn;
inline constexpr auto XK_Ukrainian_i = mwrap_libx11_capture::value_XK_Ukrainian_i;
inline constexpr auto XK_Ukrainian_ie = mwrap_libx11_capture::value_XK_Ukrainian_ie;
inline constexpr auto XK_Ukrainian_yi = mwrap_libx11_capture::value_XK_Ukrainian_yi;
inline constexpr auto XK_Ukranian_I = mwrap_libx11_capture::value_XK_Ukranian_I;
inline constexpr auto XK_Ukranian_JE = mwrap_libx11_capture::value_XK_Ukranian_JE;
inline constexpr auto XK_Ukranian_YI = mwrap_libx11_capture::value_XK_Ukranian_YI;
inline constexpr auto XK_Ukranian_i = mwrap_libx11_capture::value_XK_Ukranian_i;
inline constexpr auto XK_Ukranian_je = mwrap_libx11_capture::value_XK_Ukranian_je;
inline constexpr auto XK_Ukranian_yi = mwrap_libx11_capture::value_XK_Ukranian_yi;
inline constexpr auto XK_Umacron = mwrap_libx11_capture::value_XK_Umacron;
inline constexpr auto XK_Undo = mwrap_libx11_capture::value_XK_Undo;
inline constexpr auto XK_Uogonek = mwrap_libx11_capture::value_XK_Uogonek;
inline constexpr auto XK_Up = mwrap_libx11_capture::value_XK_Up;
inline constexpr auto XK_Uring = mwrap_libx11_capture::value_XK_Uring;
inline constexpr auto XK_Utilde = mwrap_libx11_capture::value_XK_Utilde;
inline constexpr auto XK_V = mwrap_libx11_capture::value_XK_V;
inline constexpr auto XK_VoidSymbol = mwrap_libx11_capture::value_XK_VoidSymbol;
inline constexpr auto XK_W = mwrap_libx11_capture::value_XK_W;
inline constexpr auto XK_Wacute = mwrap_libx11_capture::value_XK_Wacute;
inline constexpr auto XK_Wcircumflex = mwrap_libx11_capture::value_XK_Wcircumflex;
inline constexpr auto XK_Wdiaeresis = mwrap_libx11_capture::value_XK_Wdiaeresis;
inline constexpr auto XK_Wgrave = mwrap_libx11_capture::value_XK_Wgrave;
inline constexpr auto XK_WonSign = mwrap_libx11_capture::value_XK_WonSign;
inline constexpr auto XK_X = mwrap_libx11_capture::value_XK_X;
inline constexpr auto XK_Xabovedot = mwrap_libx11_capture::value_XK_Xabovedot;
inline constexpr auto XK_Y = mwrap_libx11_capture::value_XK_Y;
inline constexpr auto XK_Yacute = mwrap_libx11_capture::value_XK_Yacute;
inline constexpr auto XK_Ybelowdot = mwrap_libx11_capture::value_XK_Ybelowdot;
inline constexpr auto XK_Ycircumflex = mwrap_libx11_capture::value_XK_Ycircumflex;
inline constexpr auto XK_Ydiaeresis = mwrap_libx11_capture::value_XK_Ydiaeresis;
inline constexpr auto XK_Ygrave = mwrap_libx11_capture::value_XK_Ygrave;
inline constexpr auto XK_Yhook = mwrap_libx11_capture::value_XK_Yhook;
inline constexpr auto XK_Ytilde = mwrap_libx11_capture::value_XK_Ytilde;
inline constexpr auto XK_Z = mwrap_libx11_capture::value_XK_Z;
inline constexpr auto XK_Zabovedot = mwrap_libx11_capture::value_XK_Zabovedot;
inline constexpr auto XK_Zacute = mwrap_libx11_capture::value_XK_Zacute;
inline constexpr auto XK_Zcaron = mwrap_libx11_capture::value_XK_Zcaron;
inline constexpr auto XK_Zen_Koho = mwrap_libx11_capture::value_XK_Zen_Koho;
inline constexpr auto XK_Zenkaku = mwrap_libx11_capture::value_XK_Zenkaku;
inline constexpr auto XK_Zenkaku_Hankaku = mwrap_libx11_capture::value_XK_Zenkaku_Hankaku;
inline constexpr auto XK_Zstroke = mwrap_libx11_capture::value_XK_Zstroke;
inline constexpr auto XK_a = mwrap_libx11_capture::value_XK_a;
inline constexpr auto XK_aacute = mwrap_libx11_capture::value_XK_aacute;
inline constexpr auto XK_abelowdot = mwrap_libx11_capture::value_XK_abelowdot;
inline constexpr auto XK_abovedot = mwrap_libx11_capture::value_XK_abovedot;
inline constexpr auto XK_abreve = mwrap_libx11_capture::value_XK_abreve;
inline constexpr auto XK_abreveacute = mwrap_libx11_capture::value_XK_abreveacute;
inline constexpr auto XK_abrevebelowdot = mwrap_libx11_capture::value_XK_abrevebelowdot;
inline constexpr auto XK_abrevegrave = mwrap_libx11_capture::value_XK_abrevegrave;
inline constexpr auto XK_abrevehook = mwrap_libx11_capture::value_XK_abrevehook;
inline constexpr auto XK_abrevetilde = mwrap_libx11_capture::value_XK_abrevetilde;
inline constexpr auto XK_acircumflex = mwrap_libx11_capture::value_XK_acircumflex;
inline constexpr auto XK_acircumflexacute = mwrap_libx11_capture::value_XK_acircumflexacute;
inline constexpr auto XK_acircumflexbelowdot = mwrap_libx11_capture::value_XK_acircumflexbelowdot;
inline constexpr auto XK_acircumflexgrave = mwrap_libx11_capture::value_XK_acircumflexgrave;
inline constexpr auto XK_acircumflexhook = mwrap_libx11_capture::value_XK_acircumflexhook;
inline constexpr auto XK_acircumflextilde = mwrap_libx11_capture::value_XK_acircumflextilde;
inline constexpr auto XK_acute = mwrap_libx11_capture::value_XK_acute;
inline constexpr auto XK_adiaeresis = mwrap_libx11_capture::value_XK_adiaeresis;
inline constexpr auto XK_ae = mwrap_libx11_capture::value_XK_ae;
inline constexpr auto XK_agrave = mwrap_libx11_capture::value_XK_agrave;
inline constexpr auto XK_ahook = mwrap_libx11_capture::value_XK_ahook;
inline constexpr auto XK_amacron = mwrap_libx11_capture::value_XK_amacron;
inline constexpr auto XK_ampersand = mwrap_libx11_capture::value_XK_ampersand;
inline constexpr auto XK_aogonek = mwrap_libx11_capture::value_XK_aogonek;
inline constexpr auto XK_apostrophe = mwrap_libx11_capture::value_XK_apostrophe;
inline constexpr auto XK_approxeq = mwrap_libx11_capture::value_XK_approxeq;
inline constexpr auto XK_aring = mwrap_libx11_capture::value_XK_aring;
inline constexpr auto XK_asciicircum = mwrap_libx11_capture::value_XK_asciicircum;
inline constexpr auto XK_asciitilde = mwrap_libx11_capture::value_XK_asciitilde;
inline constexpr auto XK_asterisk = mwrap_libx11_capture::value_XK_asterisk;
inline constexpr auto XK_at = mwrap_libx11_capture::value_XK_at;
inline constexpr auto XK_atilde = mwrap_libx11_capture::value_XK_atilde;
inline constexpr auto XK_b = mwrap_libx11_capture::value_XK_b;
inline constexpr auto XK_babovedot = mwrap_libx11_capture::value_XK_babovedot;
inline constexpr auto XK_backslash = mwrap_libx11_capture::value_XK_backslash;
inline constexpr auto XK_bar = mwrap_libx11_capture::value_XK_bar;
inline constexpr auto XK_because = mwrap_libx11_capture::value_XK_because;
inline constexpr auto XK_braceleft = mwrap_libx11_capture::value_XK_braceleft;
inline constexpr auto XK_braceright = mwrap_libx11_capture::value_XK_braceright;
inline constexpr auto XK_bracketleft = mwrap_libx11_capture::value_XK_bracketleft;
inline constexpr auto XK_bracketright = mwrap_libx11_capture::value_XK_bracketright;
inline constexpr auto XK_braille_blank = mwrap_libx11_capture::value_XK_braille_blank;
inline constexpr auto XK_braille_dot_1 = mwrap_libx11_capture::value_XK_braille_dot_1;
inline constexpr auto XK_braille_dot_10 = mwrap_libx11_capture::value_XK_braille_dot_10;
inline constexpr auto XK_braille_dot_2 = mwrap_libx11_capture::value_XK_braille_dot_2;
inline constexpr auto XK_braille_dot_3 = mwrap_libx11_capture::value_XK_braille_dot_3;
inline constexpr auto XK_braille_dot_4 = mwrap_libx11_capture::value_XK_braille_dot_4;
inline constexpr auto XK_braille_dot_5 = mwrap_libx11_capture::value_XK_braille_dot_5;
inline constexpr auto XK_braille_dot_6 = mwrap_libx11_capture::value_XK_braille_dot_6;
inline constexpr auto XK_braille_dot_7 = mwrap_libx11_capture::value_XK_braille_dot_7;
inline constexpr auto XK_braille_dot_8 = mwrap_libx11_capture::value_XK_braille_dot_8;
inline constexpr auto XK_braille_dot_9 = mwrap_libx11_capture::value_XK_braille_dot_9;
inline constexpr auto XK_braille_dots_1 = mwrap_libx11_capture::value_XK_braille_dots_1;
inline constexpr auto XK_braille_dots_12 = mwrap_libx11_capture::value_XK_braille_dots_12;
inline constexpr auto XK_braille_dots_123 = mwrap_libx11_capture::value_XK_braille_dots_123;
inline constexpr auto XK_braille_dots_1234 = mwrap_libx11_capture::value_XK_braille_dots_1234;
inline constexpr auto XK_braille_dots_12345 = mwrap_libx11_capture::value_XK_braille_dots_12345;
inline constexpr auto XK_braille_dots_123456 = mwrap_libx11_capture::value_XK_braille_dots_123456;
inline constexpr auto XK_braille_dots_1234567 = mwrap_libx11_capture::value_XK_braille_dots_1234567;
inline constexpr auto XK_braille_dots_12345678 = mwrap_libx11_capture::value_XK_braille_dots_12345678;
inline constexpr auto XK_braille_dots_1234568 = mwrap_libx11_capture::value_XK_braille_dots_1234568;
inline constexpr auto XK_braille_dots_123457 = mwrap_libx11_capture::value_XK_braille_dots_123457;
inline constexpr auto XK_braille_dots_1234578 = mwrap_libx11_capture::value_XK_braille_dots_1234578;
inline constexpr auto XK_braille_dots_123458 = mwrap_libx11_capture::value_XK_braille_dots_123458;
inline constexpr auto XK_braille_dots_12346 = mwrap_libx11_capture::value_XK_braille_dots_12346;
inline constexpr auto XK_braille_dots_123467 = mwrap_libx11_capture::value_XK_braille_dots_123467;
inline constexpr auto XK_braille_dots_1234678 = mwrap_libx11_capture::value_XK_braille_dots_1234678;
inline constexpr auto XK_braille_dots_123468 = mwrap_libx11_capture::value_XK_braille_dots_123468;
inline constexpr auto XK_braille_dots_12347 = mwrap_libx11_capture::value_XK_braille_dots_12347;
inline constexpr auto XK_braille_dots_123478 = mwrap_libx11_capture::value_XK_braille_dots_123478;
inline constexpr auto XK_braille_dots_12348 = mwrap_libx11_capture::value_XK_braille_dots_12348;
inline constexpr auto XK_braille_dots_1235 = mwrap_libx11_capture::value_XK_braille_dots_1235;
inline constexpr auto XK_braille_dots_12356 = mwrap_libx11_capture::value_XK_braille_dots_12356;
inline constexpr auto XK_braille_dots_123567 = mwrap_libx11_capture::value_XK_braille_dots_123567;
inline constexpr auto XK_braille_dots_1235678 = mwrap_libx11_capture::value_XK_braille_dots_1235678;
inline constexpr auto XK_braille_dots_123568 = mwrap_libx11_capture::value_XK_braille_dots_123568;
inline constexpr auto XK_braille_dots_12357 = mwrap_libx11_capture::value_XK_braille_dots_12357;
inline constexpr auto XK_braille_dots_123578 = mwrap_libx11_capture::value_XK_braille_dots_123578;
inline constexpr auto XK_braille_dots_12358 = mwrap_libx11_capture::value_XK_braille_dots_12358;
inline constexpr auto XK_braille_dots_1236 = mwrap_libx11_capture::value_XK_braille_dots_1236;
inline constexpr auto XK_braille_dots_12367 = mwrap_libx11_capture::value_XK_braille_dots_12367;
inline constexpr auto XK_braille_dots_123678 = mwrap_libx11_capture::value_XK_braille_dots_123678;
inline constexpr auto XK_braille_dots_12368 = mwrap_libx11_capture::value_XK_braille_dots_12368;
inline constexpr auto XK_braille_dots_1237 = mwrap_libx11_capture::value_XK_braille_dots_1237;
inline constexpr auto XK_braille_dots_12378 = mwrap_libx11_capture::value_XK_braille_dots_12378;
inline constexpr auto XK_braille_dots_1238 = mwrap_libx11_capture::value_XK_braille_dots_1238;
inline constexpr auto XK_braille_dots_124 = mwrap_libx11_capture::value_XK_braille_dots_124;
inline constexpr auto XK_braille_dots_1245 = mwrap_libx11_capture::value_XK_braille_dots_1245;
inline constexpr auto XK_braille_dots_12456 = mwrap_libx11_capture::value_XK_braille_dots_12456;
inline constexpr auto XK_braille_dots_124567 = mwrap_libx11_capture::value_XK_braille_dots_124567;
inline constexpr auto XK_braille_dots_1245678 = mwrap_libx11_capture::value_XK_braille_dots_1245678;
inline constexpr auto XK_braille_dots_124568 = mwrap_libx11_capture::value_XK_braille_dots_124568;
inline constexpr auto XK_braille_dots_12457 = mwrap_libx11_capture::value_XK_braille_dots_12457;
inline constexpr auto XK_braille_dots_124578 = mwrap_libx11_capture::value_XK_braille_dots_124578;
inline constexpr auto XK_braille_dots_12458 = mwrap_libx11_capture::value_XK_braille_dots_12458;
inline constexpr auto XK_braille_dots_1246 = mwrap_libx11_capture::value_XK_braille_dots_1246;
inline constexpr auto XK_braille_dots_12467 = mwrap_libx11_capture::value_XK_braille_dots_12467;
inline constexpr auto XK_braille_dots_124678 = mwrap_libx11_capture::value_XK_braille_dots_124678;
inline constexpr auto XK_braille_dots_12468 = mwrap_libx11_capture::value_XK_braille_dots_12468;
inline constexpr auto XK_braille_dots_1247 = mwrap_libx11_capture::value_XK_braille_dots_1247;
inline constexpr auto XK_braille_dots_12478 = mwrap_libx11_capture::value_XK_braille_dots_12478;
inline constexpr auto XK_braille_dots_1248 = mwrap_libx11_capture::value_XK_braille_dots_1248;
inline constexpr auto XK_braille_dots_125 = mwrap_libx11_capture::value_XK_braille_dots_125;
inline constexpr auto XK_braille_dots_1256 = mwrap_libx11_capture::value_XK_braille_dots_1256;
inline constexpr auto XK_braille_dots_12567 = mwrap_libx11_capture::value_XK_braille_dots_12567;
inline constexpr auto XK_braille_dots_125678 = mwrap_libx11_capture::value_XK_braille_dots_125678;
inline constexpr auto XK_braille_dots_12568 = mwrap_libx11_capture::value_XK_braille_dots_12568;
inline constexpr auto XK_braille_dots_1257 = mwrap_libx11_capture::value_XK_braille_dots_1257;
inline constexpr auto XK_braille_dots_12578 = mwrap_libx11_capture::value_XK_braille_dots_12578;
inline constexpr auto XK_braille_dots_1258 = mwrap_libx11_capture::value_XK_braille_dots_1258;
inline constexpr auto XK_braille_dots_126 = mwrap_libx11_capture::value_XK_braille_dots_126;
inline constexpr auto XK_braille_dots_1267 = mwrap_libx11_capture::value_XK_braille_dots_1267;
inline constexpr auto XK_braille_dots_12678 = mwrap_libx11_capture::value_XK_braille_dots_12678;
inline constexpr auto XK_braille_dots_1268 = mwrap_libx11_capture::value_XK_braille_dots_1268;
inline constexpr auto XK_braille_dots_127 = mwrap_libx11_capture::value_XK_braille_dots_127;
inline constexpr auto XK_braille_dots_1278 = mwrap_libx11_capture::value_XK_braille_dots_1278;
inline constexpr auto XK_braille_dots_128 = mwrap_libx11_capture::value_XK_braille_dots_128;
inline constexpr auto XK_braille_dots_13 = mwrap_libx11_capture::value_XK_braille_dots_13;
inline constexpr auto XK_braille_dots_134 = mwrap_libx11_capture::value_XK_braille_dots_134;
inline constexpr auto XK_braille_dots_1345 = mwrap_libx11_capture::value_XK_braille_dots_1345;
inline constexpr auto XK_braille_dots_13456 = mwrap_libx11_capture::value_XK_braille_dots_13456;
inline constexpr auto XK_braille_dots_134567 = mwrap_libx11_capture::value_XK_braille_dots_134567;
inline constexpr auto XK_braille_dots_1345678 = mwrap_libx11_capture::value_XK_braille_dots_1345678;
inline constexpr auto XK_braille_dots_134568 = mwrap_libx11_capture::value_XK_braille_dots_134568;
inline constexpr auto XK_braille_dots_13457 = mwrap_libx11_capture::value_XK_braille_dots_13457;
inline constexpr auto XK_braille_dots_134578 = mwrap_libx11_capture::value_XK_braille_dots_134578;
inline constexpr auto XK_braille_dots_13458 = mwrap_libx11_capture::value_XK_braille_dots_13458;
inline constexpr auto XK_braille_dots_1346 = mwrap_libx11_capture::value_XK_braille_dots_1346;
inline constexpr auto XK_braille_dots_13467 = mwrap_libx11_capture::value_XK_braille_dots_13467;
inline constexpr auto XK_braille_dots_134678 = mwrap_libx11_capture::value_XK_braille_dots_134678;
inline constexpr auto XK_braille_dots_13468 = mwrap_libx11_capture::value_XK_braille_dots_13468;
inline constexpr auto XK_braille_dots_1347 = mwrap_libx11_capture::value_XK_braille_dots_1347;
inline constexpr auto XK_braille_dots_13478 = mwrap_libx11_capture::value_XK_braille_dots_13478;
inline constexpr auto XK_braille_dots_1348 = mwrap_libx11_capture::value_XK_braille_dots_1348;
inline constexpr auto XK_braille_dots_135 = mwrap_libx11_capture::value_XK_braille_dots_135;
inline constexpr auto XK_braille_dots_1356 = mwrap_libx11_capture::value_XK_braille_dots_1356;
inline constexpr auto XK_braille_dots_13567 = mwrap_libx11_capture::value_XK_braille_dots_13567;
inline constexpr auto XK_braille_dots_135678 = mwrap_libx11_capture::value_XK_braille_dots_135678;
inline constexpr auto XK_braille_dots_13568 = mwrap_libx11_capture::value_XK_braille_dots_13568;
inline constexpr auto XK_braille_dots_1357 = mwrap_libx11_capture::value_XK_braille_dots_1357;
inline constexpr auto XK_braille_dots_13578 = mwrap_libx11_capture::value_XK_braille_dots_13578;
inline constexpr auto XK_braille_dots_1358 = mwrap_libx11_capture::value_XK_braille_dots_1358;
inline constexpr auto XK_braille_dots_136 = mwrap_libx11_capture::value_XK_braille_dots_136;
inline constexpr auto XK_braille_dots_1367 = mwrap_libx11_capture::value_XK_braille_dots_1367;
inline constexpr auto XK_braille_dots_13678 = mwrap_libx11_capture::value_XK_braille_dots_13678;
inline constexpr auto XK_braille_dots_1368 = mwrap_libx11_capture::value_XK_braille_dots_1368;
inline constexpr auto XK_braille_dots_137 = mwrap_libx11_capture::value_XK_braille_dots_137;
inline constexpr auto XK_braille_dots_1378 = mwrap_libx11_capture::value_XK_braille_dots_1378;
inline constexpr auto XK_braille_dots_138 = mwrap_libx11_capture::value_XK_braille_dots_138;
inline constexpr auto XK_braille_dots_14 = mwrap_libx11_capture::value_XK_braille_dots_14;
inline constexpr auto XK_braille_dots_145 = mwrap_libx11_capture::value_XK_braille_dots_145;
inline constexpr auto XK_braille_dots_1456 = mwrap_libx11_capture::value_XK_braille_dots_1456;
inline constexpr auto XK_braille_dots_14567 = mwrap_libx11_capture::value_XK_braille_dots_14567;
inline constexpr auto XK_braille_dots_145678 = mwrap_libx11_capture::value_XK_braille_dots_145678;
inline constexpr auto XK_braille_dots_14568 = mwrap_libx11_capture::value_XK_braille_dots_14568;
inline constexpr auto XK_braille_dots_1457 = mwrap_libx11_capture::value_XK_braille_dots_1457;
inline constexpr auto XK_braille_dots_14578 = mwrap_libx11_capture::value_XK_braille_dots_14578;
inline constexpr auto XK_braille_dots_1458 = mwrap_libx11_capture::value_XK_braille_dots_1458;
inline constexpr auto XK_braille_dots_146 = mwrap_libx11_capture::value_XK_braille_dots_146;
inline constexpr auto XK_braille_dots_1467 = mwrap_libx11_capture::value_XK_braille_dots_1467;
inline constexpr auto XK_braille_dots_14678 = mwrap_libx11_capture::value_XK_braille_dots_14678;
inline constexpr auto XK_braille_dots_1468 = mwrap_libx11_capture::value_XK_braille_dots_1468;
inline constexpr auto XK_braille_dots_147 = mwrap_libx11_capture::value_XK_braille_dots_147;
inline constexpr auto XK_braille_dots_1478 = mwrap_libx11_capture::value_XK_braille_dots_1478;
inline constexpr auto XK_braille_dots_148 = mwrap_libx11_capture::value_XK_braille_dots_148;
inline constexpr auto XK_braille_dots_15 = mwrap_libx11_capture::value_XK_braille_dots_15;
inline constexpr auto XK_braille_dots_156 = mwrap_libx11_capture::value_XK_braille_dots_156;
inline constexpr auto XK_braille_dots_1567 = mwrap_libx11_capture::value_XK_braille_dots_1567;
inline constexpr auto XK_braille_dots_15678 = mwrap_libx11_capture::value_XK_braille_dots_15678;
inline constexpr auto XK_braille_dots_1568 = mwrap_libx11_capture::value_XK_braille_dots_1568;
inline constexpr auto XK_braille_dots_157 = mwrap_libx11_capture::value_XK_braille_dots_157;
inline constexpr auto XK_braille_dots_1578 = mwrap_libx11_capture::value_XK_braille_dots_1578;
inline constexpr auto XK_braille_dots_158 = mwrap_libx11_capture::value_XK_braille_dots_158;
inline constexpr auto XK_braille_dots_16 = mwrap_libx11_capture::value_XK_braille_dots_16;
inline constexpr auto XK_braille_dots_167 = mwrap_libx11_capture::value_XK_braille_dots_167;
inline constexpr auto XK_braille_dots_1678 = mwrap_libx11_capture::value_XK_braille_dots_1678;
inline constexpr auto XK_braille_dots_168 = mwrap_libx11_capture::value_XK_braille_dots_168;
inline constexpr auto XK_braille_dots_17 = mwrap_libx11_capture::value_XK_braille_dots_17;
inline constexpr auto XK_braille_dots_178 = mwrap_libx11_capture::value_XK_braille_dots_178;
inline constexpr auto XK_braille_dots_18 = mwrap_libx11_capture::value_XK_braille_dots_18;
inline constexpr auto XK_braille_dots_2 = mwrap_libx11_capture::value_XK_braille_dots_2;
inline constexpr auto XK_braille_dots_23 = mwrap_libx11_capture::value_XK_braille_dots_23;
inline constexpr auto XK_braille_dots_234 = mwrap_libx11_capture::value_XK_braille_dots_234;
inline constexpr auto XK_braille_dots_2345 = mwrap_libx11_capture::value_XK_braille_dots_2345;
inline constexpr auto XK_braille_dots_23456 = mwrap_libx11_capture::value_XK_braille_dots_23456;
inline constexpr auto XK_braille_dots_234567 = mwrap_libx11_capture::value_XK_braille_dots_234567;
inline constexpr auto XK_braille_dots_2345678 = mwrap_libx11_capture::value_XK_braille_dots_2345678;
inline constexpr auto XK_braille_dots_234568 = mwrap_libx11_capture::value_XK_braille_dots_234568;
inline constexpr auto XK_braille_dots_23457 = mwrap_libx11_capture::value_XK_braille_dots_23457;
inline constexpr auto XK_braille_dots_234578 = mwrap_libx11_capture::value_XK_braille_dots_234578;
inline constexpr auto XK_braille_dots_23458 = mwrap_libx11_capture::value_XK_braille_dots_23458;
inline constexpr auto XK_braille_dots_2346 = mwrap_libx11_capture::value_XK_braille_dots_2346;
inline constexpr auto XK_braille_dots_23467 = mwrap_libx11_capture::value_XK_braille_dots_23467;
inline constexpr auto XK_braille_dots_234678 = mwrap_libx11_capture::value_XK_braille_dots_234678;
inline constexpr auto XK_braille_dots_23468 = mwrap_libx11_capture::value_XK_braille_dots_23468;
inline constexpr auto XK_braille_dots_2347 = mwrap_libx11_capture::value_XK_braille_dots_2347;
inline constexpr auto XK_braille_dots_23478 = mwrap_libx11_capture::value_XK_braille_dots_23478;
inline constexpr auto XK_braille_dots_2348 = mwrap_libx11_capture::value_XK_braille_dots_2348;
inline constexpr auto XK_braille_dots_235 = mwrap_libx11_capture::value_XK_braille_dots_235;
inline constexpr auto XK_braille_dots_2356 = mwrap_libx11_capture::value_XK_braille_dots_2356;
inline constexpr auto XK_braille_dots_23567 = mwrap_libx11_capture::value_XK_braille_dots_23567;
inline constexpr auto XK_braille_dots_235678 = mwrap_libx11_capture::value_XK_braille_dots_235678;
inline constexpr auto XK_braille_dots_23568 = mwrap_libx11_capture::value_XK_braille_dots_23568;
inline constexpr auto XK_braille_dots_2357 = mwrap_libx11_capture::value_XK_braille_dots_2357;
inline constexpr auto XK_braille_dots_23578 = mwrap_libx11_capture::value_XK_braille_dots_23578;
inline constexpr auto XK_braille_dots_2358 = mwrap_libx11_capture::value_XK_braille_dots_2358;
inline constexpr auto XK_braille_dots_236 = mwrap_libx11_capture::value_XK_braille_dots_236;
inline constexpr auto XK_braille_dots_2367 = mwrap_libx11_capture::value_XK_braille_dots_2367;
inline constexpr auto XK_braille_dots_23678 = mwrap_libx11_capture::value_XK_braille_dots_23678;
inline constexpr auto XK_braille_dots_2368 = mwrap_libx11_capture::value_XK_braille_dots_2368;
inline constexpr auto XK_braille_dots_237 = mwrap_libx11_capture::value_XK_braille_dots_237;
inline constexpr auto XK_braille_dots_2378 = mwrap_libx11_capture::value_XK_braille_dots_2378;
inline constexpr auto XK_braille_dots_238 = mwrap_libx11_capture::value_XK_braille_dots_238;
inline constexpr auto XK_braille_dots_24 = mwrap_libx11_capture::value_XK_braille_dots_24;
inline constexpr auto XK_braille_dots_245 = mwrap_libx11_capture::value_XK_braille_dots_245;
inline constexpr auto XK_braille_dots_2456 = mwrap_libx11_capture::value_XK_braille_dots_2456;
inline constexpr auto XK_braille_dots_24567 = mwrap_libx11_capture::value_XK_braille_dots_24567;
inline constexpr auto XK_braille_dots_245678 = mwrap_libx11_capture::value_XK_braille_dots_245678;
inline constexpr auto XK_braille_dots_24568 = mwrap_libx11_capture::value_XK_braille_dots_24568;
inline constexpr auto XK_braille_dots_2457 = mwrap_libx11_capture::value_XK_braille_dots_2457;
inline constexpr auto XK_braille_dots_24578 = mwrap_libx11_capture::value_XK_braille_dots_24578;
inline constexpr auto XK_braille_dots_2458 = mwrap_libx11_capture::value_XK_braille_dots_2458;
inline constexpr auto XK_braille_dots_246 = mwrap_libx11_capture::value_XK_braille_dots_246;
inline constexpr auto XK_braille_dots_2467 = mwrap_libx11_capture::value_XK_braille_dots_2467;
inline constexpr auto XK_braille_dots_24678 = mwrap_libx11_capture::value_XK_braille_dots_24678;
inline constexpr auto XK_braille_dots_2468 = mwrap_libx11_capture::value_XK_braille_dots_2468;
inline constexpr auto XK_braille_dots_247 = mwrap_libx11_capture::value_XK_braille_dots_247;
inline constexpr auto XK_braille_dots_2478 = mwrap_libx11_capture::value_XK_braille_dots_2478;
inline constexpr auto XK_braille_dots_248 = mwrap_libx11_capture::value_XK_braille_dots_248;
inline constexpr auto XK_braille_dots_25 = mwrap_libx11_capture::value_XK_braille_dots_25;
inline constexpr auto XK_braille_dots_256 = mwrap_libx11_capture::value_XK_braille_dots_256;
inline constexpr auto XK_braille_dots_2567 = mwrap_libx11_capture::value_XK_braille_dots_2567;
inline constexpr auto XK_braille_dots_25678 = mwrap_libx11_capture::value_XK_braille_dots_25678;
inline constexpr auto XK_braille_dots_2568 = mwrap_libx11_capture::value_XK_braille_dots_2568;
inline constexpr auto XK_braille_dots_257 = mwrap_libx11_capture::value_XK_braille_dots_257;
inline constexpr auto XK_braille_dots_2578 = mwrap_libx11_capture::value_XK_braille_dots_2578;
inline constexpr auto XK_braille_dots_258 = mwrap_libx11_capture::value_XK_braille_dots_258;
inline constexpr auto XK_braille_dots_26 = mwrap_libx11_capture::value_XK_braille_dots_26;
inline constexpr auto XK_braille_dots_267 = mwrap_libx11_capture::value_XK_braille_dots_267;
inline constexpr auto XK_braille_dots_2678 = mwrap_libx11_capture::value_XK_braille_dots_2678;
inline constexpr auto XK_braille_dots_268 = mwrap_libx11_capture::value_XK_braille_dots_268;
inline constexpr auto XK_braille_dots_27 = mwrap_libx11_capture::value_XK_braille_dots_27;
inline constexpr auto XK_braille_dots_278 = mwrap_libx11_capture::value_XK_braille_dots_278;
inline constexpr auto XK_braille_dots_28 = mwrap_libx11_capture::value_XK_braille_dots_28;
inline constexpr auto XK_braille_dots_3 = mwrap_libx11_capture::value_XK_braille_dots_3;
inline constexpr auto XK_braille_dots_34 = mwrap_libx11_capture::value_XK_braille_dots_34;
inline constexpr auto XK_braille_dots_345 = mwrap_libx11_capture::value_XK_braille_dots_345;
inline constexpr auto XK_braille_dots_3456 = mwrap_libx11_capture::value_XK_braille_dots_3456;
inline constexpr auto XK_braille_dots_34567 = mwrap_libx11_capture::value_XK_braille_dots_34567;
inline constexpr auto XK_braille_dots_345678 = mwrap_libx11_capture::value_XK_braille_dots_345678;
inline constexpr auto XK_braille_dots_34568 = mwrap_libx11_capture::value_XK_braille_dots_34568;
inline constexpr auto XK_braille_dots_3457 = mwrap_libx11_capture::value_XK_braille_dots_3457;
inline constexpr auto XK_braille_dots_34578 = mwrap_libx11_capture::value_XK_braille_dots_34578;
inline constexpr auto XK_braille_dots_3458 = mwrap_libx11_capture::value_XK_braille_dots_3458;
inline constexpr auto XK_braille_dots_346 = mwrap_libx11_capture::value_XK_braille_dots_346;
inline constexpr auto XK_braille_dots_3467 = mwrap_libx11_capture::value_XK_braille_dots_3467;
inline constexpr auto XK_braille_dots_34678 = mwrap_libx11_capture::value_XK_braille_dots_34678;
inline constexpr auto XK_braille_dots_3468 = mwrap_libx11_capture::value_XK_braille_dots_3468;
inline constexpr auto XK_braille_dots_347 = mwrap_libx11_capture::value_XK_braille_dots_347;
inline constexpr auto XK_braille_dots_3478 = mwrap_libx11_capture::value_XK_braille_dots_3478;
inline constexpr auto XK_braille_dots_348 = mwrap_libx11_capture::value_XK_braille_dots_348;
inline constexpr auto XK_braille_dots_35 = mwrap_libx11_capture::value_XK_braille_dots_35;
inline constexpr auto XK_braille_dots_356 = mwrap_libx11_capture::value_XK_braille_dots_356;
inline constexpr auto XK_braille_dots_3567 = mwrap_libx11_capture::value_XK_braille_dots_3567;
inline constexpr auto XK_braille_dots_35678 = mwrap_libx11_capture::value_XK_braille_dots_35678;
inline constexpr auto XK_braille_dots_3568 = mwrap_libx11_capture::value_XK_braille_dots_3568;
inline constexpr auto XK_braille_dots_357 = mwrap_libx11_capture::value_XK_braille_dots_357;
inline constexpr auto XK_braille_dots_3578 = mwrap_libx11_capture::value_XK_braille_dots_3578;
inline constexpr auto XK_braille_dots_358 = mwrap_libx11_capture::value_XK_braille_dots_358;
inline constexpr auto XK_braille_dots_36 = mwrap_libx11_capture::value_XK_braille_dots_36;
inline constexpr auto XK_braille_dots_367 = mwrap_libx11_capture::value_XK_braille_dots_367;
inline constexpr auto XK_braille_dots_3678 = mwrap_libx11_capture::value_XK_braille_dots_3678;
inline constexpr auto XK_braille_dots_368 = mwrap_libx11_capture::value_XK_braille_dots_368;
inline constexpr auto XK_braille_dots_37 = mwrap_libx11_capture::value_XK_braille_dots_37;
inline constexpr auto XK_braille_dots_378 = mwrap_libx11_capture::value_XK_braille_dots_378;
inline constexpr auto XK_braille_dots_38 = mwrap_libx11_capture::value_XK_braille_dots_38;
inline constexpr auto XK_braille_dots_4 = mwrap_libx11_capture::value_XK_braille_dots_4;
inline constexpr auto XK_braille_dots_45 = mwrap_libx11_capture::value_XK_braille_dots_45;
inline constexpr auto XK_braille_dots_456 = mwrap_libx11_capture::value_XK_braille_dots_456;
inline constexpr auto XK_braille_dots_4567 = mwrap_libx11_capture::value_XK_braille_dots_4567;
inline constexpr auto XK_braille_dots_45678 = mwrap_libx11_capture::value_XK_braille_dots_45678;
inline constexpr auto XK_braille_dots_4568 = mwrap_libx11_capture::value_XK_braille_dots_4568;
inline constexpr auto XK_braille_dots_457 = mwrap_libx11_capture::value_XK_braille_dots_457;
inline constexpr auto XK_braille_dots_4578 = mwrap_libx11_capture::value_XK_braille_dots_4578;
inline constexpr auto XK_braille_dots_458 = mwrap_libx11_capture::value_XK_braille_dots_458;
inline constexpr auto XK_braille_dots_46 = mwrap_libx11_capture::value_XK_braille_dots_46;
inline constexpr auto XK_braille_dots_467 = mwrap_libx11_capture::value_XK_braille_dots_467;
inline constexpr auto XK_braille_dots_4678 = mwrap_libx11_capture::value_XK_braille_dots_4678;
inline constexpr auto XK_braille_dots_468 = mwrap_libx11_capture::value_XK_braille_dots_468;
inline constexpr auto XK_braille_dots_47 = mwrap_libx11_capture::value_XK_braille_dots_47;
inline constexpr auto XK_braille_dots_478 = mwrap_libx11_capture::value_XK_braille_dots_478;
inline constexpr auto XK_braille_dots_48 = mwrap_libx11_capture::value_XK_braille_dots_48;
inline constexpr auto XK_braille_dots_5 = mwrap_libx11_capture::value_XK_braille_dots_5;
inline constexpr auto XK_braille_dots_56 = mwrap_libx11_capture::value_XK_braille_dots_56;
inline constexpr auto XK_braille_dots_567 = mwrap_libx11_capture::value_XK_braille_dots_567;
inline constexpr auto XK_braille_dots_5678 = mwrap_libx11_capture::value_XK_braille_dots_5678;
inline constexpr auto XK_braille_dots_568 = mwrap_libx11_capture::value_XK_braille_dots_568;
inline constexpr auto XK_braille_dots_57 = mwrap_libx11_capture::value_XK_braille_dots_57;
inline constexpr auto XK_braille_dots_578 = mwrap_libx11_capture::value_XK_braille_dots_578;
inline constexpr auto XK_braille_dots_58 = mwrap_libx11_capture::value_XK_braille_dots_58;
inline constexpr auto XK_braille_dots_6 = mwrap_libx11_capture::value_XK_braille_dots_6;
inline constexpr auto XK_braille_dots_67 = mwrap_libx11_capture::value_XK_braille_dots_67;
inline constexpr auto XK_braille_dots_678 = mwrap_libx11_capture::value_XK_braille_dots_678;
inline constexpr auto XK_braille_dots_68 = mwrap_libx11_capture::value_XK_braille_dots_68;
inline constexpr auto XK_braille_dots_7 = mwrap_libx11_capture::value_XK_braille_dots_7;
inline constexpr auto XK_braille_dots_78 = mwrap_libx11_capture::value_XK_braille_dots_78;
inline constexpr auto XK_braille_dots_8 = mwrap_libx11_capture::value_XK_braille_dots_8;
inline constexpr auto XK_breve = mwrap_libx11_capture::value_XK_breve;
inline constexpr auto XK_brokenbar = mwrap_libx11_capture::value_XK_brokenbar;
inline constexpr auto XK_c = mwrap_libx11_capture::value_XK_c;
inline constexpr auto XK_c_h = mwrap_libx11_capture::value_XK_c_h;
inline constexpr auto XK_cabovedot = mwrap_libx11_capture::value_XK_cabovedot;
inline constexpr auto XK_cacute = mwrap_libx11_capture::value_XK_cacute;
inline constexpr auto XK_caron = mwrap_libx11_capture::value_XK_caron;
inline constexpr auto XK_ccaron = mwrap_libx11_capture::value_XK_ccaron;
inline constexpr auto XK_ccedilla = mwrap_libx11_capture::value_XK_ccedilla;
inline constexpr auto XK_ccircumflex = mwrap_libx11_capture::value_XK_ccircumflex;
inline constexpr auto XK_cedilla = mwrap_libx11_capture::value_XK_cedilla;
inline constexpr auto XK_cent = mwrap_libx11_capture::value_XK_cent;
inline constexpr auto XK_ch = mwrap_libx11_capture::value_XK_ch;
inline constexpr auto XK_colon = mwrap_libx11_capture::value_XK_colon;
inline constexpr auto XK_combining_acute = mwrap_libx11_capture::value_XK_combining_acute;
inline constexpr auto XK_combining_belowdot = mwrap_libx11_capture::value_XK_combining_belowdot;
inline constexpr auto XK_combining_grave = mwrap_libx11_capture::value_XK_combining_grave;
inline constexpr auto XK_combining_hook = mwrap_libx11_capture::value_XK_combining_hook;
inline constexpr auto XK_combining_tilde = mwrap_libx11_capture::value_XK_combining_tilde;
inline constexpr auto XK_comma = mwrap_libx11_capture::value_XK_comma;
inline constexpr auto XK_containsas = mwrap_libx11_capture::value_XK_containsas;
inline constexpr auto XK_copyright = mwrap_libx11_capture::value_XK_copyright;
inline constexpr auto XK_cuberoot = mwrap_libx11_capture::value_XK_cuberoot;
inline constexpr auto XK_currency = mwrap_libx11_capture::value_XK_currency;
inline constexpr auto XK_d = mwrap_libx11_capture::value_XK_d;
inline constexpr auto XK_dabovedot = mwrap_libx11_capture::value_XK_dabovedot;
inline constexpr auto XK_dcaron = mwrap_libx11_capture::value_XK_dcaron;
inline constexpr auto XK_dead_A = mwrap_libx11_capture::value_XK_dead_A;
inline constexpr auto XK_dead_E = mwrap_libx11_capture::value_XK_dead_E;
inline constexpr auto XK_dead_I = mwrap_libx11_capture::value_XK_dead_I;
inline constexpr auto XK_dead_O = mwrap_libx11_capture::value_XK_dead_O;
inline constexpr auto XK_dead_SCHWA = mwrap_libx11_capture::value_XK_dead_SCHWA;
inline constexpr auto XK_dead_U = mwrap_libx11_capture::value_XK_dead_U;
inline constexpr auto XK_dead_a = mwrap_libx11_capture::value_XK_dead_a;
inline constexpr auto XK_dead_abovecomma = mwrap_libx11_capture::value_XK_dead_abovecomma;
inline constexpr auto XK_dead_abovedot = mwrap_libx11_capture::value_XK_dead_abovedot;
inline constexpr auto XK_dead_abovereversedcomma = mwrap_libx11_capture::value_XK_dead_abovereversedcomma;
inline constexpr auto XK_dead_abovering = mwrap_libx11_capture::value_XK_dead_abovering;
inline constexpr auto XK_dead_aboveverticalline = mwrap_libx11_capture::value_XK_dead_aboveverticalline;
inline constexpr auto XK_dead_acute = mwrap_libx11_capture::value_XK_dead_acute;
inline constexpr auto XK_dead_belowbreve = mwrap_libx11_capture::value_XK_dead_belowbreve;
inline constexpr auto XK_dead_belowcircumflex = mwrap_libx11_capture::value_XK_dead_belowcircumflex;
inline constexpr auto XK_dead_belowcomma = mwrap_libx11_capture::value_XK_dead_belowcomma;
inline constexpr auto XK_dead_belowdiaeresis = mwrap_libx11_capture::value_XK_dead_belowdiaeresis;
inline constexpr auto XK_dead_belowdot = mwrap_libx11_capture::value_XK_dead_belowdot;
inline constexpr auto XK_dead_belowmacron = mwrap_libx11_capture::value_XK_dead_belowmacron;
inline constexpr auto XK_dead_belowring = mwrap_libx11_capture::value_XK_dead_belowring;
inline constexpr auto XK_dead_belowtilde = mwrap_libx11_capture::value_XK_dead_belowtilde;
inline constexpr auto XK_dead_belowverticalline = mwrap_libx11_capture::value_XK_dead_belowverticalline;
inline constexpr auto XK_dead_breve = mwrap_libx11_capture::value_XK_dead_breve;
inline constexpr auto XK_dead_capital_schwa = mwrap_libx11_capture::value_XK_dead_capital_schwa;
inline constexpr auto XK_dead_caron = mwrap_libx11_capture::value_XK_dead_caron;
inline constexpr auto XK_dead_cedilla = mwrap_libx11_capture::value_XK_dead_cedilla;
inline constexpr auto XK_dead_circumflex = mwrap_libx11_capture::value_XK_dead_circumflex;
inline constexpr auto XK_dead_currency = mwrap_libx11_capture::value_XK_dead_currency;
inline constexpr auto XK_dead_dasia = mwrap_libx11_capture::value_XK_dead_dasia;
inline constexpr auto XK_dead_diaeresis = mwrap_libx11_capture::value_XK_dead_diaeresis;
inline constexpr auto XK_dead_doubleacute = mwrap_libx11_capture::value_XK_dead_doubleacute;
inline constexpr auto XK_dead_doublegrave = mwrap_libx11_capture::value_XK_dead_doublegrave;
inline constexpr auto XK_dead_e = mwrap_libx11_capture::value_XK_dead_e;
inline constexpr auto XK_dead_grave = mwrap_libx11_capture::value_XK_dead_grave;
inline constexpr auto XK_dead_greek = mwrap_libx11_capture::value_XK_dead_greek;
inline constexpr auto XK_dead_hamza = mwrap_libx11_capture::value_XK_dead_hamza;
inline constexpr auto XK_dead_hook = mwrap_libx11_capture::value_XK_dead_hook;
inline constexpr auto XK_dead_horn = mwrap_libx11_capture::value_XK_dead_horn;
inline constexpr auto XK_dead_i = mwrap_libx11_capture::value_XK_dead_i;
inline constexpr auto XK_dead_invertedbreve = mwrap_libx11_capture::value_XK_dead_invertedbreve;
inline constexpr auto XK_dead_iota = mwrap_libx11_capture::value_XK_dead_iota;
inline constexpr auto XK_dead_longsolidusoverlay = mwrap_libx11_capture::value_XK_dead_longsolidusoverlay;
inline constexpr auto XK_dead_lowline = mwrap_libx11_capture::value_XK_dead_lowline;
inline constexpr auto XK_dead_macron = mwrap_libx11_capture::value_XK_dead_macron;
inline constexpr auto XK_dead_o = mwrap_libx11_capture::value_XK_dead_o;
inline constexpr auto XK_dead_ogonek = mwrap_libx11_capture::value_XK_dead_ogonek;
inline constexpr auto XK_dead_perispomeni = mwrap_libx11_capture::value_XK_dead_perispomeni;
inline constexpr auto XK_dead_psili = mwrap_libx11_capture::value_XK_dead_psili;
inline constexpr auto XK_dead_schwa = mwrap_libx11_capture::value_XK_dead_schwa;
inline constexpr auto XK_dead_semivoiced_sound = mwrap_libx11_capture::value_XK_dead_semivoiced_sound;
inline constexpr auto XK_dead_small_schwa = mwrap_libx11_capture::value_XK_dead_small_schwa;
inline constexpr auto XK_dead_stroke = mwrap_libx11_capture::value_XK_dead_stroke;
inline constexpr auto XK_dead_tilde = mwrap_libx11_capture::value_XK_dead_tilde;
inline constexpr auto XK_dead_u = mwrap_libx11_capture::value_XK_dead_u;
inline constexpr auto XK_dead_voiced_sound = mwrap_libx11_capture::value_XK_dead_voiced_sound;
inline constexpr auto XK_degree = mwrap_libx11_capture::value_XK_degree;
inline constexpr auto XK_diaeresis = mwrap_libx11_capture::value_XK_diaeresis;
inline constexpr auto XK_dintegral = mwrap_libx11_capture::value_XK_dintegral;
inline constexpr auto XK_division = mwrap_libx11_capture::value_XK_division;
inline constexpr auto XK_dollar = mwrap_libx11_capture::value_XK_dollar;
inline constexpr auto XK_doubleacute = mwrap_libx11_capture::value_XK_doubleacute;
inline constexpr auto XK_dstroke = mwrap_libx11_capture::value_XK_dstroke;
inline constexpr auto XK_e = mwrap_libx11_capture::value_XK_e;
inline constexpr auto XK_eabovedot = mwrap_libx11_capture::value_XK_eabovedot;
inline constexpr auto XK_eacute = mwrap_libx11_capture::value_XK_eacute;
inline constexpr auto XK_ebelowdot = mwrap_libx11_capture::value_XK_ebelowdot;
inline constexpr auto XK_ecaron = mwrap_libx11_capture::value_XK_ecaron;
inline constexpr auto XK_ecircumflex = mwrap_libx11_capture::value_XK_ecircumflex;
inline constexpr auto XK_ecircumflexacute = mwrap_libx11_capture::value_XK_ecircumflexacute;
inline constexpr auto XK_ecircumflexbelowdot = mwrap_libx11_capture::value_XK_ecircumflexbelowdot;
inline constexpr auto XK_ecircumflexgrave = mwrap_libx11_capture::value_XK_ecircumflexgrave;
inline constexpr auto XK_ecircumflexhook = mwrap_libx11_capture::value_XK_ecircumflexhook;
inline constexpr auto XK_ecircumflextilde = mwrap_libx11_capture::value_XK_ecircumflextilde;
inline constexpr auto XK_ediaeresis = mwrap_libx11_capture::value_XK_ediaeresis;
inline constexpr auto XK_egrave = mwrap_libx11_capture::value_XK_egrave;
inline constexpr auto XK_ehook = mwrap_libx11_capture::value_XK_ehook;
inline constexpr auto XK_eightsubscript = mwrap_libx11_capture::value_XK_eightsubscript;
inline constexpr auto XK_eightsuperior = mwrap_libx11_capture::value_XK_eightsuperior;
inline constexpr auto XK_elementof = mwrap_libx11_capture::value_XK_elementof;
inline constexpr auto XK_emacron = mwrap_libx11_capture::value_XK_emacron;
inline constexpr auto XK_emptyset = mwrap_libx11_capture::value_XK_emptyset;
inline constexpr auto XK_eng = mwrap_libx11_capture::value_XK_eng;
inline constexpr auto XK_eogonek = mwrap_libx11_capture::value_XK_eogonek;
inline constexpr auto XK_equal = mwrap_libx11_capture::value_XK_equal;
inline constexpr auto XK_eth = mwrap_libx11_capture::value_XK_eth;
inline constexpr auto XK_etilde = mwrap_libx11_capture::value_XK_etilde;
inline constexpr auto XK_exclam = mwrap_libx11_capture::value_XK_exclam;
inline constexpr auto XK_exclamdown = mwrap_libx11_capture::value_XK_exclamdown;
inline constexpr auto XK_ezh = mwrap_libx11_capture::value_XK_ezh;
inline constexpr auto XK_f = mwrap_libx11_capture::value_XK_f;
inline constexpr auto XK_fabovedot = mwrap_libx11_capture::value_XK_fabovedot;
inline constexpr auto XK_fivesubscript = mwrap_libx11_capture::value_XK_fivesubscript;
inline constexpr auto XK_fivesuperior = mwrap_libx11_capture::value_XK_fivesuperior;
inline constexpr auto XK_foursubscript = mwrap_libx11_capture::value_XK_foursubscript;
inline constexpr auto XK_foursuperior = mwrap_libx11_capture::value_XK_foursuperior;
inline constexpr auto XK_fourthroot = mwrap_libx11_capture::value_XK_fourthroot;
inline constexpr auto XK_g = mwrap_libx11_capture::value_XK_g;
inline constexpr auto XK_gabovedot = mwrap_libx11_capture::value_XK_gabovedot;
inline constexpr auto XK_gbreve = mwrap_libx11_capture::value_XK_gbreve;
inline constexpr auto XK_gcaron = mwrap_libx11_capture::value_XK_gcaron;
inline constexpr auto XK_gcedilla = mwrap_libx11_capture::value_XK_gcedilla;
inline constexpr auto XK_gcircumflex = mwrap_libx11_capture::value_XK_gcircumflex;
inline constexpr auto XK_grave = mwrap_libx11_capture::value_XK_grave;
inline constexpr auto XK_greater = mwrap_libx11_capture::value_XK_greater;
inline constexpr auto XK_guillemetleft = mwrap_libx11_capture::value_XK_guillemetleft;
inline constexpr auto XK_guillemetright = mwrap_libx11_capture::value_XK_guillemetright;
inline constexpr auto XK_guillemotleft = mwrap_libx11_capture::value_XK_guillemotleft;
inline constexpr auto XK_guillemotright = mwrap_libx11_capture::value_XK_guillemotright;
inline constexpr auto XK_h = mwrap_libx11_capture::value_XK_h;
inline constexpr auto XK_hcircumflex = mwrap_libx11_capture::value_XK_hcircumflex;
inline constexpr auto XK_hebrew_aleph = mwrap_libx11_capture::value_XK_hebrew_aleph;
inline constexpr auto XK_hebrew_ayin = mwrap_libx11_capture::value_XK_hebrew_ayin;
inline constexpr auto XK_hebrew_bet = mwrap_libx11_capture::value_XK_hebrew_bet;
inline constexpr auto XK_hebrew_beth = mwrap_libx11_capture::value_XK_hebrew_beth;
inline constexpr auto XK_hebrew_chet = mwrap_libx11_capture::value_XK_hebrew_chet;
inline constexpr auto XK_hebrew_dalet = mwrap_libx11_capture::value_XK_hebrew_dalet;
inline constexpr auto XK_hebrew_daleth = mwrap_libx11_capture::value_XK_hebrew_daleth;
inline constexpr auto XK_hebrew_doublelowline = mwrap_libx11_capture::value_XK_hebrew_doublelowline;
inline constexpr auto XK_hebrew_finalkaph = mwrap_libx11_capture::value_XK_hebrew_finalkaph;
inline constexpr auto XK_hebrew_finalmem = mwrap_libx11_capture::value_XK_hebrew_finalmem;
inline constexpr auto XK_hebrew_finalnun = mwrap_libx11_capture::value_XK_hebrew_finalnun;
inline constexpr auto XK_hebrew_finalpe = mwrap_libx11_capture::value_XK_hebrew_finalpe;
inline constexpr auto XK_hebrew_finalzade = mwrap_libx11_capture::value_XK_hebrew_finalzade;
inline constexpr auto XK_hebrew_finalzadi = mwrap_libx11_capture::value_XK_hebrew_finalzadi;
inline constexpr auto XK_hebrew_gimel = mwrap_libx11_capture::value_XK_hebrew_gimel;
inline constexpr auto XK_hebrew_gimmel = mwrap_libx11_capture::value_XK_hebrew_gimmel;
inline constexpr auto XK_hebrew_he = mwrap_libx11_capture::value_XK_hebrew_he;
inline constexpr auto XK_hebrew_het = mwrap_libx11_capture::value_XK_hebrew_het;
inline constexpr auto XK_hebrew_kaph = mwrap_libx11_capture::value_XK_hebrew_kaph;
inline constexpr auto XK_hebrew_kuf = mwrap_libx11_capture::value_XK_hebrew_kuf;
inline constexpr auto XK_hebrew_lamed = mwrap_libx11_capture::value_XK_hebrew_lamed;
inline constexpr auto XK_hebrew_mem = mwrap_libx11_capture::value_XK_hebrew_mem;
inline constexpr auto XK_hebrew_nun = mwrap_libx11_capture::value_XK_hebrew_nun;
inline constexpr auto XK_hebrew_pe = mwrap_libx11_capture::value_XK_hebrew_pe;
inline constexpr auto XK_hebrew_qoph = mwrap_libx11_capture::value_XK_hebrew_qoph;
inline constexpr auto XK_hebrew_resh = mwrap_libx11_capture::value_XK_hebrew_resh;
inline constexpr auto XK_hebrew_samech = mwrap_libx11_capture::value_XK_hebrew_samech;
inline constexpr auto XK_hebrew_samekh = mwrap_libx11_capture::value_XK_hebrew_samekh;
inline constexpr auto XK_hebrew_shin = mwrap_libx11_capture::value_XK_hebrew_shin;
inline constexpr auto XK_hebrew_taf = mwrap_libx11_capture::value_XK_hebrew_taf;
inline constexpr auto XK_hebrew_taw = mwrap_libx11_capture::value_XK_hebrew_taw;
inline constexpr auto XK_hebrew_tet = mwrap_libx11_capture::value_XK_hebrew_tet;
inline constexpr auto XK_hebrew_teth = mwrap_libx11_capture::value_XK_hebrew_teth;
inline constexpr auto XK_hebrew_waw = mwrap_libx11_capture::value_XK_hebrew_waw;
inline constexpr auto XK_hebrew_yod = mwrap_libx11_capture::value_XK_hebrew_yod;
inline constexpr auto XK_hebrew_zade = mwrap_libx11_capture::value_XK_hebrew_zade;
inline constexpr auto XK_hebrew_zadi = mwrap_libx11_capture::value_XK_hebrew_zadi;
inline constexpr auto XK_hebrew_zain = mwrap_libx11_capture::value_XK_hebrew_zain;
inline constexpr auto XK_hebrew_zayin = mwrap_libx11_capture::value_XK_hebrew_zayin;
inline constexpr auto XK_hstroke = mwrap_libx11_capture::value_XK_hstroke;
inline constexpr auto XK_hyphen = mwrap_libx11_capture::value_XK_hyphen;
inline constexpr auto XK_i = mwrap_libx11_capture::value_XK_i;
inline constexpr auto XK_iacute = mwrap_libx11_capture::value_XK_iacute;
inline constexpr auto XK_ibelowdot = mwrap_libx11_capture::value_XK_ibelowdot;
inline constexpr auto XK_ibreve = mwrap_libx11_capture::value_XK_ibreve;
inline constexpr auto XK_icircumflex = mwrap_libx11_capture::value_XK_icircumflex;
inline constexpr auto XK_idiaeresis = mwrap_libx11_capture::value_XK_idiaeresis;
inline constexpr auto XK_idotless = mwrap_libx11_capture::value_XK_idotless;
inline constexpr auto XK_igrave = mwrap_libx11_capture::value_XK_igrave;
inline constexpr auto XK_ihook = mwrap_libx11_capture::value_XK_ihook;
inline constexpr auto XK_imacron = mwrap_libx11_capture::value_XK_imacron;
inline constexpr auto XK_iogonek = mwrap_libx11_capture::value_XK_iogonek;
inline constexpr auto XK_itilde = mwrap_libx11_capture::value_XK_itilde;
inline constexpr auto XK_j = mwrap_libx11_capture::value_XK_j;
inline constexpr auto XK_jcircumflex = mwrap_libx11_capture::value_XK_jcircumflex;
inline constexpr auto XK_k = mwrap_libx11_capture::value_XK_k;
inline constexpr auto XK_kana_A = mwrap_libx11_capture::value_XK_kana_A;
inline constexpr auto XK_kana_CHI = mwrap_libx11_capture::value_XK_kana_CHI;
inline constexpr auto XK_kana_E = mwrap_libx11_capture::value_XK_kana_E;
inline constexpr auto XK_kana_FU = mwrap_libx11_capture::value_XK_kana_FU;
inline constexpr auto XK_kana_HA = mwrap_libx11_capture::value_XK_kana_HA;
inline constexpr auto XK_kana_HE = mwrap_libx11_capture::value_XK_kana_HE;
inline constexpr auto XK_kana_HI = mwrap_libx11_capture::value_XK_kana_HI;
inline constexpr auto XK_kana_HO = mwrap_libx11_capture::value_XK_kana_HO;
inline constexpr auto XK_kana_HU = mwrap_libx11_capture::value_XK_kana_HU;
inline constexpr auto XK_kana_I = mwrap_libx11_capture::value_XK_kana_I;
inline constexpr auto XK_kana_KA = mwrap_libx11_capture::value_XK_kana_KA;
inline constexpr auto XK_kana_KE = mwrap_libx11_capture::value_XK_kana_KE;
inline constexpr auto XK_kana_KI = mwrap_libx11_capture::value_XK_kana_KI;
inline constexpr auto XK_kana_KO = mwrap_libx11_capture::value_XK_kana_KO;
inline constexpr auto XK_kana_KU = mwrap_libx11_capture::value_XK_kana_KU;
inline constexpr auto XK_kana_MA = mwrap_libx11_capture::value_XK_kana_MA;
inline constexpr auto XK_kana_ME = mwrap_libx11_capture::value_XK_kana_ME;
inline constexpr auto XK_kana_MI = mwrap_libx11_capture::value_XK_kana_MI;
inline constexpr auto XK_kana_MO = mwrap_libx11_capture::value_XK_kana_MO;
inline constexpr auto XK_kana_MU = mwrap_libx11_capture::value_XK_kana_MU;
inline constexpr auto XK_kana_N = mwrap_libx11_capture::value_XK_kana_N;
inline constexpr auto XK_kana_NA = mwrap_libx11_capture::value_XK_kana_NA;
inline constexpr auto XK_kana_NE = mwrap_libx11_capture::value_XK_kana_NE;
inline constexpr auto XK_kana_NI = mwrap_libx11_capture::value_XK_kana_NI;
inline constexpr auto XK_kana_NO = mwrap_libx11_capture::value_XK_kana_NO;
inline constexpr auto XK_kana_NU = mwrap_libx11_capture::value_XK_kana_NU;
inline constexpr auto XK_kana_O = mwrap_libx11_capture::value_XK_kana_O;
inline constexpr auto XK_kana_RA = mwrap_libx11_capture::value_XK_kana_RA;
inline constexpr auto XK_kana_RE = mwrap_libx11_capture::value_XK_kana_RE;
inline constexpr auto XK_kana_RI = mwrap_libx11_capture::value_XK_kana_RI;
inline constexpr auto XK_kana_RO = mwrap_libx11_capture::value_XK_kana_RO;
inline constexpr auto XK_kana_RU = mwrap_libx11_capture::value_XK_kana_RU;
inline constexpr auto XK_kana_SA = mwrap_libx11_capture::value_XK_kana_SA;
inline constexpr auto XK_kana_SE = mwrap_libx11_capture::value_XK_kana_SE;
inline constexpr auto XK_kana_SHI = mwrap_libx11_capture::value_XK_kana_SHI;
inline constexpr auto XK_kana_SO = mwrap_libx11_capture::value_XK_kana_SO;
inline constexpr auto XK_kana_SU = mwrap_libx11_capture::value_XK_kana_SU;
inline constexpr auto XK_kana_TA = mwrap_libx11_capture::value_XK_kana_TA;
inline constexpr auto XK_kana_TE = mwrap_libx11_capture::value_XK_kana_TE;
inline constexpr auto XK_kana_TI = mwrap_libx11_capture::value_XK_kana_TI;
inline constexpr auto XK_kana_TO = mwrap_libx11_capture::value_XK_kana_TO;
inline constexpr auto XK_kana_TSU = mwrap_libx11_capture::value_XK_kana_TSU;
inline constexpr auto XK_kana_TU = mwrap_libx11_capture::value_XK_kana_TU;
inline constexpr auto XK_kana_U = mwrap_libx11_capture::value_XK_kana_U;
inline constexpr auto XK_kana_WA = mwrap_libx11_capture::value_XK_kana_WA;
inline constexpr auto XK_kana_WO = mwrap_libx11_capture::value_XK_kana_WO;
inline constexpr auto XK_kana_YA = mwrap_libx11_capture::value_XK_kana_YA;
inline constexpr auto XK_kana_YO = mwrap_libx11_capture::value_XK_kana_YO;
inline constexpr auto XK_kana_YU = mwrap_libx11_capture::value_XK_kana_YU;
inline constexpr auto XK_kana_a = mwrap_libx11_capture::value_XK_kana_a;
inline constexpr auto XK_kana_closingbracket = mwrap_libx11_capture::value_XK_kana_closingbracket;
inline constexpr auto XK_kana_comma = mwrap_libx11_capture::value_XK_kana_comma;
inline constexpr auto XK_kana_conjunctive = mwrap_libx11_capture::value_XK_kana_conjunctive;
inline constexpr auto XK_kana_e = mwrap_libx11_capture::value_XK_kana_e;
inline constexpr auto XK_kana_fullstop = mwrap_libx11_capture::value_XK_kana_fullstop;
inline constexpr auto XK_kana_i = mwrap_libx11_capture::value_XK_kana_i;
inline constexpr auto XK_kana_middledot = mwrap_libx11_capture::value_XK_kana_middledot;
inline constexpr auto XK_kana_o = mwrap_libx11_capture::value_XK_kana_o;
inline constexpr auto XK_kana_openingbracket = mwrap_libx11_capture::value_XK_kana_openingbracket;
inline constexpr auto XK_kana_switch = mwrap_libx11_capture::value_XK_kana_switch;
inline constexpr auto XK_kana_tsu = mwrap_libx11_capture::value_XK_kana_tsu;
inline constexpr auto XK_kana_tu = mwrap_libx11_capture::value_XK_kana_tu;
inline constexpr auto XK_kana_u = mwrap_libx11_capture::value_XK_kana_u;
inline constexpr auto XK_kana_ya = mwrap_libx11_capture::value_XK_kana_ya;
inline constexpr auto XK_kana_yo = mwrap_libx11_capture::value_XK_kana_yo;
inline constexpr auto XK_kana_yu = mwrap_libx11_capture::value_XK_kana_yu;
inline constexpr auto XK_kappa = mwrap_libx11_capture::value_XK_kappa;
inline constexpr auto XK_kcedilla = mwrap_libx11_capture::value_XK_kcedilla;
inline constexpr auto XK_kra = mwrap_libx11_capture::value_XK_kra;
inline constexpr auto XK_l = mwrap_libx11_capture::value_XK_l;
inline constexpr auto XK_lacute = mwrap_libx11_capture::value_XK_lacute;
inline constexpr auto XK_lbelowdot = mwrap_libx11_capture::value_XK_lbelowdot;
inline constexpr auto XK_lcaron = mwrap_libx11_capture::value_XK_lcaron;
inline constexpr auto XK_lcedilla = mwrap_libx11_capture::value_XK_lcedilla;
inline constexpr auto XK_less = mwrap_libx11_capture::value_XK_less;
inline constexpr auto XK_lstroke = mwrap_libx11_capture::value_XK_lstroke;
inline constexpr auto XK_m = mwrap_libx11_capture::value_XK_m;
inline constexpr auto XK_mabovedot = mwrap_libx11_capture::value_XK_mabovedot;
inline constexpr auto XK_macron = mwrap_libx11_capture::value_XK_macron;
inline constexpr auto XK_masculine = mwrap_libx11_capture::value_XK_masculine;
inline constexpr auto XK_minus = mwrap_libx11_capture::value_XK_minus;
inline constexpr auto XK_mu = mwrap_libx11_capture::value_XK_mu;
inline constexpr auto XK_multiply = mwrap_libx11_capture::value_XK_multiply;
inline constexpr auto XK_n = mwrap_libx11_capture::value_XK_n;
inline constexpr auto XK_nacute = mwrap_libx11_capture::value_XK_nacute;
inline constexpr auto XK_ncaron = mwrap_libx11_capture::value_XK_ncaron;
inline constexpr auto XK_ncedilla = mwrap_libx11_capture::value_XK_ncedilla;
inline constexpr auto XK_ninesubscript = mwrap_libx11_capture::value_XK_ninesubscript;
inline constexpr auto XK_ninesuperior = mwrap_libx11_capture::value_XK_ninesuperior;
inline constexpr auto XK_nobreakspace = mwrap_libx11_capture::value_XK_nobreakspace;
inline constexpr auto XK_notapproxeq = mwrap_libx11_capture::value_XK_notapproxeq;
inline constexpr auto XK_notelementof = mwrap_libx11_capture::value_XK_notelementof;
inline constexpr auto XK_notidentical = mwrap_libx11_capture::value_XK_notidentical;
inline constexpr auto XK_notsign = mwrap_libx11_capture::value_XK_notsign;
inline constexpr auto XK_ntilde = mwrap_libx11_capture::value_XK_ntilde;
inline constexpr auto XK_numbersign = mwrap_libx11_capture::value_XK_numbersign;
inline constexpr auto XK_numerosign = mwrap_libx11_capture::value_XK_numerosign;
inline constexpr auto XK_o = mwrap_libx11_capture::value_XK_o;
inline constexpr auto XK_oacute = mwrap_libx11_capture::value_XK_oacute;
inline constexpr auto XK_obarred = mwrap_libx11_capture::value_XK_obarred;
inline constexpr auto XK_obelowdot = mwrap_libx11_capture::value_XK_obelowdot;
inline constexpr auto XK_ocaron = mwrap_libx11_capture::value_XK_ocaron;
inline constexpr auto XK_ocircumflex = mwrap_libx11_capture::value_XK_ocircumflex;
inline constexpr auto XK_ocircumflexacute = mwrap_libx11_capture::value_XK_ocircumflexacute;
inline constexpr auto XK_ocircumflexbelowdot = mwrap_libx11_capture::value_XK_ocircumflexbelowdot;
inline constexpr auto XK_ocircumflexgrave = mwrap_libx11_capture::value_XK_ocircumflexgrave;
inline constexpr auto XK_ocircumflexhook = mwrap_libx11_capture::value_XK_ocircumflexhook;
inline constexpr auto XK_ocircumflextilde = mwrap_libx11_capture::value_XK_ocircumflextilde;
inline constexpr auto XK_odiaeresis = mwrap_libx11_capture::value_XK_odiaeresis;
inline constexpr auto XK_odoubleacute = mwrap_libx11_capture::value_XK_odoubleacute;
inline constexpr auto XK_oe = mwrap_libx11_capture::value_XK_oe;
inline constexpr auto XK_ogonek = mwrap_libx11_capture::value_XK_ogonek;
inline constexpr auto XK_ograve = mwrap_libx11_capture::value_XK_ograve;
inline constexpr auto XK_ohook = mwrap_libx11_capture::value_XK_ohook;
inline constexpr auto XK_ohorn = mwrap_libx11_capture::value_XK_ohorn;
inline constexpr auto XK_ohornacute = mwrap_libx11_capture::value_XK_ohornacute;
inline constexpr auto XK_ohornbelowdot = mwrap_libx11_capture::value_XK_ohornbelowdot;
inline constexpr auto XK_ohorngrave = mwrap_libx11_capture::value_XK_ohorngrave;
inline constexpr auto XK_ohornhook = mwrap_libx11_capture::value_XK_ohornhook;
inline constexpr auto XK_ohorntilde = mwrap_libx11_capture::value_XK_ohorntilde;
inline constexpr auto XK_omacron = mwrap_libx11_capture::value_XK_omacron;
inline constexpr auto XK_onehalf = mwrap_libx11_capture::value_XK_onehalf;
inline constexpr auto XK_onequarter = mwrap_libx11_capture::value_XK_onequarter;
inline constexpr auto XK_onesubscript = mwrap_libx11_capture::value_XK_onesubscript;
inline constexpr auto XK_onesuperior = mwrap_libx11_capture::value_XK_onesuperior;
inline constexpr auto XK_ooblique = mwrap_libx11_capture::value_XK_ooblique;
inline constexpr auto XK_ordfeminine = mwrap_libx11_capture::value_XK_ordfeminine;
inline constexpr auto XK_ordmasculine = mwrap_libx11_capture::value_XK_ordmasculine;
inline constexpr auto XK_oslash = mwrap_libx11_capture::value_XK_oslash;
inline constexpr auto XK_otilde = mwrap_libx11_capture::value_XK_otilde;
inline constexpr auto XK_overline = mwrap_libx11_capture::value_XK_overline;
inline constexpr auto XK_p = mwrap_libx11_capture::value_XK_p;
inline constexpr auto XK_pabovedot = mwrap_libx11_capture::value_XK_pabovedot;
inline constexpr auto XK_paragraph = mwrap_libx11_capture::value_XK_paragraph;
inline constexpr auto XK_parenleft = mwrap_libx11_capture::value_XK_parenleft;
inline constexpr auto XK_parenright = mwrap_libx11_capture::value_XK_parenright;
inline constexpr auto XK_partdifferential = mwrap_libx11_capture::value_XK_partdifferential;
inline constexpr auto XK_percent = mwrap_libx11_capture::value_XK_percent;
inline constexpr auto XK_period = mwrap_libx11_capture::value_XK_period;
inline constexpr auto XK_periodcentered = mwrap_libx11_capture::value_XK_periodcentered;
inline constexpr auto XK_plus = mwrap_libx11_capture::value_XK_plus;
inline constexpr auto XK_plusminus = mwrap_libx11_capture::value_XK_plusminus;
inline constexpr auto XK_prolongedsound = mwrap_libx11_capture::value_XK_prolongedsound;
inline constexpr auto XK_q = mwrap_libx11_capture::value_XK_q;
inline constexpr auto XK_question = mwrap_libx11_capture::value_XK_question;
inline constexpr auto XK_questiondown = mwrap_libx11_capture::value_XK_questiondown;
inline constexpr auto XK_quotedbl = mwrap_libx11_capture::value_XK_quotedbl;
inline constexpr auto XK_quoteleft = mwrap_libx11_capture::value_XK_quoteleft;
inline constexpr auto XK_quoteright = mwrap_libx11_capture::value_XK_quoteright;
inline constexpr auto XK_r = mwrap_libx11_capture::value_XK_r;
inline constexpr auto XK_racute = mwrap_libx11_capture::value_XK_racute;
inline constexpr auto XK_rcaron = mwrap_libx11_capture::value_XK_rcaron;
inline constexpr auto XK_rcedilla = mwrap_libx11_capture::value_XK_rcedilla;
inline constexpr auto XK_registered = mwrap_libx11_capture::value_XK_registered;
inline constexpr auto XK_s = mwrap_libx11_capture::value_XK_s;
inline constexpr auto XK_sabovedot = mwrap_libx11_capture::value_XK_sabovedot;
inline constexpr auto XK_sacute = mwrap_libx11_capture::value_XK_sacute;
inline constexpr auto XK_scaron = mwrap_libx11_capture::value_XK_scaron;
inline constexpr auto XK_scedilla = mwrap_libx11_capture::value_XK_scedilla;
inline constexpr auto XK_schwa = mwrap_libx11_capture::value_XK_schwa;
inline constexpr auto XK_scircumflex = mwrap_libx11_capture::value_XK_scircumflex;
inline constexpr auto XK_script_switch = mwrap_libx11_capture::value_XK_script_switch;
inline constexpr auto XK_section = mwrap_libx11_capture::value_XK_section;
inline constexpr auto XK_semicolon = mwrap_libx11_capture::value_XK_semicolon;
inline constexpr auto XK_semivoicedsound = mwrap_libx11_capture::value_XK_semivoicedsound;
inline constexpr auto XK_sevensubscript = mwrap_libx11_capture::value_XK_sevensubscript;
inline constexpr auto XK_sevensuperior = mwrap_libx11_capture::value_XK_sevensuperior;
inline constexpr auto XK_sixsubscript = mwrap_libx11_capture::value_XK_sixsubscript;
inline constexpr auto XK_sixsuperior = mwrap_libx11_capture::value_XK_sixsuperior;
inline constexpr auto XK_slash = mwrap_libx11_capture::value_XK_slash;
inline constexpr auto XK_space = mwrap_libx11_capture::value_XK_space;
inline constexpr auto XK_squareroot = mwrap_libx11_capture::value_XK_squareroot;
inline constexpr auto XK_ssharp = mwrap_libx11_capture::value_XK_ssharp;
inline constexpr auto XK_sterling = mwrap_libx11_capture::value_XK_sterling;
inline constexpr auto XK_stricteq = mwrap_libx11_capture::value_XK_stricteq;
inline constexpr auto XK_t = mwrap_libx11_capture::value_XK_t;
inline constexpr auto XK_tabovedot = mwrap_libx11_capture::value_XK_tabovedot;
inline constexpr auto XK_tcaron = mwrap_libx11_capture::value_XK_tcaron;
inline constexpr auto XK_tcedilla = mwrap_libx11_capture::value_XK_tcedilla;
inline constexpr auto XK_thorn = mwrap_libx11_capture::value_XK_thorn;
inline constexpr auto XK_threequarters = mwrap_libx11_capture::value_XK_threequarters;
inline constexpr auto XK_threesubscript = mwrap_libx11_capture::value_XK_threesubscript;
inline constexpr auto XK_threesuperior = mwrap_libx11_capture::value_XK_threesuperior;
inline constexpr auto XK_tintegral = mwrap_libx11_capture::value_XK_tintegral;
inline constexpr auto XK_tslash = mwrap_libx11_capture::value_XK_tslash;
inline constexpr auto XK_twosubscript = mwrap_libx11_capture::value_XK_twosubscript;
inline constexpr auto XK_twosuperior = mwrap_libx11_capture::value_XK_twosuperior;
inline constexpr auto XK_u = mwrap_libx11_capture::value_XK_u;
inline constexpr auto XK_uacute = mwrap_libx11_capture::value_XK_uacute;
inline constexpr auto XK_ubelowdot = mwrap_libx11_capture::value_XK_ubelowdot;
inline constexpr auto XK_ubreve = mwrap_libx11_capture::value_XK_ubreve;
inline constexpr auto XK_ucircumflex = mwrap_libx11_capture::value_XK_ucircumflex;
inline constexpr auto XK_udiaeresis = mwrap_libx11_capture::value_XK_udiaeresis;
inline constexpr auto XK_udoubleacute = mwrap_libx11_capture::value_XK_udoubleacute;
inline constexpr auto XK_ugrave = mwrap_libx11_capture::value_XK_ugrave;
inline constexpr auto XK_uhook = mwrap_libx11_capture::value_XK_uhook;
inline constexpr auto XK_uhorn = mwrap_libx11_capture::value_XK_uhorn;
inline constexpr auto XK_uhornacute = mwrap_libx11_capture::value_XK_uhornacute;
inline constexpr auto XK_uhornbelowdot = mwrap_libx11_capture::value_XK_uhornbelowdot;
inline constexpr auto XK_uhorngrave = mwrap_libx11_capture::value_XK_uhorngrave;
inline constexpr auto XK_uhornhook = mwrap_libx11_capture::value_XK_uhornhook;
inline constexpr auto XK_uhorntilde = mwrap_libx11_capture::value_XK_uhorntilde;
inline constexpr auto XK_umacron = mwrap_libx11_capture::value_XK_umacron;
inline constexpr auto XK_underscore = mwrap_libx11_capture::value_XK_underscore;
inline constexpr auto XK_uogonek = mwrap_libx11_capture::value_XK_uogonek;
inline constexpr auto XK_uring = mwrap_libx11_capture::value_XK_uring;
inline constexpr auto XK_utilde = mwrap_libx11_capture::value_XK_utilde;
inline constexpr auto XK_v = mwrap_libx11_capture::value_XK_v;
inline constexpr auto XK_voicedsound = mwrap_libx11_capture::value_XK_voicedsound;
inline constexpr auto XK_w = mwrap_libx11_capture::value_XK_w;
inline constexpr auto XK_wacute = mwrap_libx11_capture::value_XK_wacute;
inline constexpr auto XK_wcircumflex = mwrap_libx11_capture::value_XK_wcircumflex;
inline constexpr auto XK_wdiaeresis = mwrap_libx11_capture::value_XK_wdiaeresis;
inline constexpr auto XK_wgrave = mwrap_libx11_capture::value_XK_wgrave;
inline constexpr auto XK_x = mwrap_libx11_capture::value_XK_x;
inline constexpr auto XK_xabovedot = mwrap_libx11_capture::value_XK_xabovedot;
inline constexpr auto XK_y = mwrap_libx11_capture::value_XK_y;
inline constexpr auto XK_yacute = mwrap_libx11_capture::value_XK_yacute;
inline constexpr auto XK_ybelowdot = mwrap_libx11_capture::value_XK_ybelowdot;
inline constexpr auto XK_ycircumflex = mwrap_libx11_capture::value_XK_ycircumflex;
inline constexpr auto XK_ydiaeresis = mwrap_libx11_capture::value_XK_ydiaeresis;
inline constexpr auto XK_yen = mwrap_libx11_capture::value_XK_yen;
inline constexpr auto XK_ygrave = mwrap_libx11_capture::value_XK_ygrave;
inline constexpr auto XK_yhook = mwrap_libx11_capture::value_XK_yhook;
inline constexpr auto XK_ytilde = mwrap_libx11_capture::value_XK_ytilde;
inline constexpr auto XK_z = mwrap_libx11_capture::value_XK_z;
inline constexpr auto XK_zabovedot = mwrap_libx11_capture::value_XK_zabovedot;
inline constexpr auto XK_zacute = mwrap_libx11_capture::value_XK_zacute;
inline constexpr auto XK_zcaron = mwrap_libx11_capture::value_XK_zcaron;
inline constexpr auto XK_zerosubscript = mwrap_libx11_capture::value_XK_zerosubscript;
inline constexpr auto XK_zerosuperior = mwrap_libx11_capture::value_XK_zerosuperior;
inline constexpr auto XK_zstroke = mwrap_libx11_capture::value_XK_zstroke;
inline constexpr auto XLocaleNotSupported = mwrap_libx11_capture::value_XLocaleNotSupported;
inline constexpr auto XLookupBoth = mwrap_libx11_capture::value_XLookupBoth;
inline constexpr auto XLookupChars = mwrap_libx11_capture::value_XLookupChars;
inline constexpr auto XLookupKeySym = mwrap_libx11_capture::value_XLookupKeySym;
inline constexpr auto XLookupNone = mwrap_libx11_capture::value_XLookupNone;
inline constexpr auto XNArea = mwrap_libx11_capture::value_XNArea;
inline constexpr auto XNAreaNeeded = mwrap_libx11_capture::value_XNAreaNeeded;
inline constexpr auto XNBackground = mwrap_libx11_capture::value_XNBackground;
inline constexpr auto XNBackgroundPixmap = mwrap_libx11_capture::value_XNBackgroundPixmap;
inline constexpr auto XNBaseFontName = mwrap_libx11_capture::value_XNBaseFontName;
inline constexpr auto XNClientWindow = mwrap_libx11_capture::value_XNClientWindow;
inline constexpr auto XNColormap = mwrap_libx11_capture::value_XNColormap;
inline constexpr auto XNContextualDrawing = mwrap_libx11_capture::value_XNContextualDrawing;
inline constexpr auto XNCursor = mwrap_libx11_capture::value_XNCursor;
inline constexpr auto XNDefaultString = mwrap_libx11_capture::value_XNDefaultString;
inline constexpr auto XNDestroyCallback = mwrap_libx11_capture::value_XNDestroyCallback;
inline constexpr auto XNDirectionalDependentDrawing = mwrap_libx11_capture::value_XNDirectionalDependentDrawing;
inline constexpr auto XNFilterEvents = mwrap_libx11_capture::value_XNFilterEvents;
inline constexpr auto XNFocusWindow = mwrap_libx11_capture::value_XNFocusWindow;
inline constexpr auto XNFontInfo = mwrap_libx11_capture::value_XNFontInfo;
inline constexpr auto XNFontSet = mwrap_libx11_capture::value_XNFontSet;
inline constexpr auto XNForeground = mwrap_libx11_capture::value_XNForeground;
inline constexpr auto XNGeometryCallback = mwrap_libx11_capture::value_XNGeometryCallback;
inline constexpr auto XNHotKey = mwrap_libx11_capture::value_XNHotKey;
inline constexpr auto XNHotKeyState = mwrap_libx11_capture::value_XNHotKeyState;
inline constexpr auto XNInputStyle = mwrap_libx11_capture::value_XNInputStyle;
inline constexpr auto XNLineSpace = mwrap_libx11_capture::value_XNLineSpace;
inline constexpr auto XNMissingCharSet = mwrap_libx11_capture::value_XNMissingCharSet;
inline constexpr auto XNOMAutomatic = mwrap_libx11_capture::value_XNOMAutomatic;
inline constexpr auto XNOrientation = mwrap_libx11_capture::value_XNOrientation;
inline constexpr auto XNPreeditAttributes = mwrap_libx11_capture::value_XNPreeditAttributes;
inline constexpr auto XNPreeditCaretCallback = mwrap_libx11_capture::value_XNPreeditCaretCallback;
inline constexpr auto XNPreeditDoneCallback = mwrap_libx11_capture::value_XNPreeditDoneCallback;
inline constexpr auto XNPreeditDrawCallback = mwrap_libx11_capture::value_XNPreeditDrawCallback;
inline constexpr auto XNPreeditStartCallback = mwrap_libx11_capture::value_XNPreeditStartCallback;
inline constexpr auto XNPreeditState = mwrap_libx11_capture::value_XNPreeditState;
inline constexpr auto XNPreeditStateNotifyCallback = mwrap_libx11_capture::value_XNPreeditStateNotifyCallback;
inline constexpr auto XNQueryICValuesList = mwrap_libx11_capture::value_XNQueryICValuesList;
inline constexpr auto XNQueryIMValuesList = mwrap_libx11_capture::value_XNQueryIMValuesList;
inline constexpr auto XNQueryInputStyle = mwrap_libx11_capture::value_XNQueryInputStyle;
inline constexpr auto XNQueryOrientation = mwrap_libx11_capture::value_XNQueryOrientation;
inline constexpr auto XNR6PreeditCallback = mwrap_libx11_capture::value_XNR6PreeditCallback;
inline constexpr auto XNRequiredCharSet = mwrap_libx11_capture::value_XNRequiredCharSet;
inline constexpr auto XNResetState = mwrap_libx11_capture::value_XNResetState;
inline constexpr auto XNResourceClass = mwrap_libx11_capture::value_XNResourceClass;
inline constexpr auto XNResourceName = mwrap_libx11_capture::value_XNResourceName;
inline constexpr auto XNSeparatorofNestedList = mwrap_libx11_capture::value_XNSeparatorofNestedList;
inline constexpr auto XNSpotLocation = mwrap_libx11_capture::value_XNSpotLocation;
inline constexpr auto XNStatusAttributes = mwrap_libx11_capture::value_XNStatusAttributes;
inline constexpr auto XNStatusDoneCallback = mwrap_libx11_capture::value_XNStatusDoneCallback;
inline constexpr auto XNStatusDrawCallback = mwrap_libx11_capture::value_XNStatusDrawCallback;
inline constexpr auto XNStatusStartCallback = mwrap_libx11_capture::value_XNStatusStartCallback;
inline constexpr auto XNStdColormap = mwrap_libx11_capture::value_XNStdColormap;
inline constexpr auto XNStringConversion = mwrap_libx11_capture::value_XNStringConversion;
inline constexpr auto XNStringConversionCallback = mwrap_libx11_capture::value_XNStringConversionCallback;
inline constexpr auto XNVaNestedList = mwrap_libx11_capture::value_XNVaNestedList;
inline constexpr auto XNVisiblePosition = mwrap_libx11_capture::value_XNVisiblePosition;
inline constexpr auto XNegative = mwrap_libx11_capture::value_XNegative;
inline constexpr auto XNoMemory = mwrap_libx11_capture::value_XNoMemory;
inline constexpr auto XUrgencyHint = mwrap_libx11_capture::value_XUrgencyHint;
inline constexpr auto XValue = mwrap_libx11_capture::value_XValue;
inline constexpr auto XYBitmap = mwrap_libx11_capture::value_XYBitmap;
inline constexpr auto XYPixmap = mwrap_libx11_capture::value_XYPixmap;
inline constexpr auto X_HAVE_UTF8_STRING = mwrap_libx11_capture::value_X_HAVE_UTF8_STRING;
inline constexpr auto X_PROTOCOL = mwrap_libx11_capture::value_X_PROTOCOL;
inline constexpr auto X_PROTOCOL_REVISION = mwrap_libx11_capture::value_X_PROTOCOL_REVISION;
inline constexpr auto X_kbBell = mwrap_libx11_capture::value_X_kbBell;
inline constexpr auto X_kbGetCompatMap = mwrap_libx11_capture::value_X_kbGetCompatMap;
inline constexpr auto X_kbGetControls = mwrap_libx11_capture::value_X_kbGetControls;
inline constexpr auto X_kbGetDeviceInfo = mwrap_libx11_capture::value_X_kbGetDeviceInfo;
inline constexpr auto X_kbGetGeometry = mwrap_libx11_capture::value_X_kbGetGeometry;
inline constexpr auto X_kbGetIndicatorMap = mwrap_libx11_capture::value_X_kbGetIndicatorMap;
inline constexpr auto X_kbGetIndicatorState = mwrap_libx11_capture::value_X_kbGetIndicatorState;
inline constexpr auto X_kbGetKbdByName = mwrap_libx11_capture::value_X_kbGetKbdByName;
inline constexpr auto X_kbGetMap = mwrap_libx11_capture::value_X_kbGetMap;
inline constexpr auto X_kbGetNamedIndicator = mwrap_libx11_capture::value_X_kbGetNamedIndicator;
inline constexpr auto X_kbGetNames = mwrap_libx11_capture::value_X_kbGetNames;
inline constexpr auto X_kbGetState = mwrap_libx11_capture::value_X_kbGetState;
inline constexpr auto X_kbLatchLockState = mwrap_libx11_capture::value_X_kbLatchLockState;
inline constexpr auto X_kbListComponents = mwrap_libx11_capture::value_X_kbListComponents;
inline constexpr auto X_kbPerClientFlags = mwrap_libx11_capture::value_X_kbPerClientFlags;
inline constexpr auto X_kbSelectEvents = mwrap_libx11_capture::value_X_kbSelectEvents;
inline constexpr auto X_kbSetCompatMap = mwrap_libx11_capture::value_X_kbSetCompatMap;
inline constexpr auto X_kbSetControls = mwrap_libx11_capture::value_X_kbSetControls;
inline constexpr auto X_kbSetDebuggingFlags = mwrap_libx11_capture::value_X_kbSetDebuggingFlags;
inline constexpr auto X_kbSetDeviceInfo = mwrap_libx11_capture::value_X_kbSetDeviceInfo;
inline constexpr auto X_kbSetGeometry = mwrap_libx11_capture::value_X_kbSetGeometry;
inline constexpr auto X_kbSetIndicatorMap = mwrap_libx11_capture::value_X_kbSetIndicatorMap;
inline constexpr auto X_kbSetMap = mwrap_libx11_capture::value_X_kbSetMap;
inline constexpr auto X_kbSetNamedIndicator = mwrap_libx11_capture::value_X_kbSetNamedIndicator;
inline constexpr auto X_kbSetNames = mwrap_libx11_capture::value_X_kbSetNames;
inline constexpr auto X_kbUseExtension = mwrap_libx11_capture::value_X_kbUseExtension;
inline constexpr auto XcmsCIELabFormat = mwrap_libx11_capture::value_XcmsCIELabFormat;
inline constexpr auto XcmsCIELuvFormat = mwrap_libx11_capture::value_XcmsCIELuvFormat;
inline constexpr auto XcmsCIEXYZFormat = mwrap_libx11_capture::value_XcmsCIEXYZFormat;
inline constexpr auto XcmsCIEuvYFormat = mwrap_libx11_capture::value_XcmsCIEuvYFormat;
inline constexpr auto XcmsCIExyYFormat = mwrap_libx11_capture::value_XcmsCIExyYFormat;
inline constexpr auto XcmsFailure = mwrap_libx11_capture::value_XcmsFailure;
inline constexpr auto XcmsInitFailure = mwrap_libx11_capture::value_XcmsInitFailure;
inline constexpr auto XcmsInitNone = mwrap_libx11_capture::value_XcmsInitNone;
inline constexpr auto XcmsInitSuccess = mwrap_libx11_capture::value_XcmsInitSuccess;
inline constexpr auto XcmsRGBFormat = mwrap_libx11_capture::value_XcmsRGBFormat;
inline constexpr auto XcmsRGBiFormat = mwrap_libx11_capture::value_XcmsRGBiFormat;
inline constexpr auto XcmsSuccess = mwrap_libx11_capture::value_XcmsSuccess;
inline constexpr auto XcmsSuccessWithCompression = mwrap_libx11_capture::value_XcmsSuccessWithCompression;
inline constexpr auto XcmsTekHVCFormat = mwrap_libx11_capture::value_XcmsTekHVCFormat;
inline constexpr auto XcmsUndefinedFormat = mwrap_libx11_capture::value_XcmsUndefinedFormat;
inline constexpr auto XkbAXN_AXKWarning = mwrap_libx11_capture::value_XkbAXN_AXKWarning;
inline constexpr auto XkbAXN_AXKWarningMask = mwrap_libx11_capture::value_XkbAXN_AXKWarningMask;
inline constexpr auto XkbAXN_BKAccept = mwrap_libx11_capture::value_XkbAXN_BKAccept;
inline constexpr auto XkbAXN_BKAcceptMask = mwrap_libx11_capture::value_XkbAXN_BKAcceptMask;
inline constexpr auto XkbAXN_BKReject = mwrap_libx11_capture::value_XkbAXN_BKReject;
inline constexpr auto XkbAXN_BKRejectMask = mwrap_libx11_capture::value_XkbAXN_BKRejectMask;
inline constexpr auto XkbAXN_SKAccept = mwrap_libx11_capture::value_XkbAXN_SKAccept;
inline constexpr auto XkbAXN_SKAcceptMask = mwrap_libx11_capture::value_XkbAXN_SKAcceptMask;
inline constexpr auto XkbAXN_SKPress = mwrap_libx11_capture::value_XkbAXN_SKPress;
inline constexpr auto XkbAXN_SKPressMask = mwrap_libx11_capture::value_XkbAXN_SKPressMask;
inline constexpr auto XkbAXN_SKReject = mwrap_libx11_capture::value_XkbAXN_SKReject;
inline constexpr auto XkbAXN_SKRejectMask = mwrap_libx11_capture::value_XkbAXN_SKRejectMask;
inline constexpr auto XkbAXN_SKRelease = mwrap_libx11_capture::value_XkbAXN_SKRelease;
inline constexpr auto XkbAXN_SKReleaseMask = mwrap_libx11_capture::value_XkbAXN_SKReleaseMask;
inline constexpr auto XkbAX_AllOptionsMask = mwrap_libx11_capture::value_XkbAX_AllOptionsMask;
inline constexpr auto XkbAX_BKRejectFBMask = mwrap_libx11_capture::value_XkbAX_BKRejectFBMask;
inline constexpr auto XkbAX_DumbBellFBMask = mwrap_libx11_capture::value_XkbAX_DumbBellFBMask;
inline constexpr auto XkbAX_FBOptionsMask = mwrap_libx11_capture::value_XkbAX_FBOptionsMask;
inline constexpr auto XkbAX_FeatureFBMask = mwrap_libx11_capture::value_XkbAX_FeatureFBMask;
inline constexpr auto XkbAX_IndicatorFBMask = mwrap_libx11_capture::value_XkbAX_IndicatorFBMask;
inline constexpr auto XkbAX_LatchToLockMask = mwrap_libx11_capture::value_XkbAX_LatchToLockMask;
inline constexpr auto XkbAX_SKAcceptFBMask = mwrap_libx11_capture::value_XkbAX_SKAcceptFBMask;
inline constexpr auto XkbAX_SKOptionsMask = mwrap_libx11_capture::value_XkbAX_SKOptionsMask;
inline constexpr auto XkbAX_SKPressFBMask = mwrap_libx11_capture::value_XkbAX_SKPressFBMask;
inline constexpr auto XkbAX_SKRejectFBMask = mwrap_libx11_capture::value_XkbAX_SKRejectFBMask;
inline constexpr auto XkbAX_SKReleaseFBMask = mwrap_libx11_capture::value_XkbAX_SKReleaseFBMask;
inline constexpr auto XkbAX_SlowWarnFBMask = mwrap_libx11_capture::value_XkbAX_SlowWarnFBMask;
inline constexpr auto XkbAX_StickyKeysFBMask = mwrap_libx11_capture::value_XkbAX_StickyKeysFBMask;
inline constexpr auto XkbAX_TwoKeysMask = mwrap_libx11_capture::value_XkbAX_TwoKeysMask;
inline constexpr auto XkbAccessXFeedbackMask = mwrap_libx11_capture::value_XkbAccessXFeedbackMask;
inline constexpr auto XkbAccessXKeysMask = mwrap_libx11_capture::value_XkbAccessXKeysMask;
inline constexpr auto XkbAccessXNotify = mwrap_libx11_capture::value_XkbAccessXNotify;
inline constexpr auto XkbAccessXNotifyMask = mwrap_libx11_capture::value_XkbAccessXNotifyMask;
inline constexpr auto XkbAccessXOptionsMask = mwrap_libx11_capture::value_XkbAccessXOptionsMask;
inline constexpr auto XkbAccessXTimeoutMask = mwrap_libx11_capture::value_XkbAccessXTimeoutMask;
inline constexpr auto XkbActionMessage = mwrap_libx11_capture::value_XkbActionMessage;
inline constexpr auto XkbActionMessageLength = mwrap_libx11_capture::value_XkbActionMessageLength;
inline constexpr auto XkbActionMessageMask = mwrap_libx11_capture::value_XkbActionMessageMask;
inline constexpr auto XkbAllAccessXEventsMask = mwrap_libx11_capture::value_XkbAllAccessXEventsMask;
inline constexpr auto XkbAllActionMessagesMask = mwrap_libx11_capture::value_XkbAllActionMessagesMask;
inline constexpr auto XkbAllBellEventsMask = mwrap_libx11_capture::value_XkbAllBellEventsMask;
inline constexpr auto XkbAllBooleanCtrlsMask = mwrap_libx11_capture::value_XkbAllBooleanCtrlsMask;
inline constexpr auto XkbAllClientInfoMask = mwrap_libx11_capture::value_XkbAllClientInfoMask;
inline constexpr auto XkbAllCompatMapEventsMask = mwrap_libx11_capture::value_XkbAllCompatMapEventsMask;
inline constexpr auto XkbAllCompatMask = mwrap_libx11_capture::value_XkbAllCompatMask;
inline constexpr auto XkbAllComponentsMask = mwrap_libx11_capture::value_XkbAllComponentsMask;
inline constexpr auto XkbAllControlEventsMask = mwrap_libx11_capture::value_XkbAllControlEventsMask;
inline constexpr auto XkbAllControlsMask = mwrap_libx11_capture::value_XkbAllControlsMask;
inline constexpr auto XkbAllEventsMask = mwrap_libx11_capture::value_XkbAllEventsMask;
inline constexpr auto XkbAllExplicitMask = mwrap_libx11_capture::value_XkbAllExplicitMask;
inline constexpr auto XkbAllExtensionDeviceEventsMask = mwrap_libx11_capture::value_XkbAllExtensionDeviceEventsMask;
inline constexpr auto XkbAllGroups = mwrap_libx11_capture::value_XkbAllGroups;
inline constexpr auto XkbAllGroupsMask = mwrap_libx11_capture::value_XkbAllGroupsMask;
inline constexpr auto XkbAllIndicatorEventsMask = mwrap_libx11_capture::value_XkbAllIndicatorEventsMask;
inline constexpr auto XkbAllIndicatorsMask = mwrap_libx11_capture::value_XkbAllIndicatorsMask;
inline constexpr auto XkbAllMapComponentsMask = mwrap_libx11_capture::value_XkbAllMapComponentsMask;
inline constexpr auto XkbAllMapEventsMask = mwrap_libx11_capture::value_XkbAllMapEventsMask;
inline constexpr auto XkbAllModifiersMask = mwrap_libx11_capture::value_XkbAllModifiersMask;
inline constexpr auto XkbAllNameEventsMask = mwrap_libx11_capture::value_XkbAllNameEventsMask;
inline constexpr auto XkbAllNamesMask = mwrap_libx11_capture::value_XkbAllNamesMask;
inline constexpr auto XkbAllNewKeyboardEventsMask = mwrap_libx11_capture::value_XkbAllNewKeyboardEventsMask;
inline constexpr auto XkbAllRadioGroupsMask = mwrap_libx11_capture::value_XkbAllRadioGroupsMask;
inline constexpr auto XkbAllRequiredTypes = mwrap_libx11_capture::value_XkbAllRequiredTypes;
inline constexpr auto XkbAllServerInfoMask = mwrap_libx11_capture::value_XkbAllServerInfoMask;
inline constexpr auto XkbAllStateComponentsMask = mwrap_libx11_capture::value_XkbAllStateComponentsMask;
inline constexpr auto XkbAllStateEventsMask = mwrap_libx11_capture::value_XkbAllStateEventsMask;
inline constexpr auto XkbAllVirtualModsMask = mwrap_libx11_capture::value_XkbAllVirtualModsMask;
inline constexpr auto XkbAllXIClasses = mwrap_libx11_capture::value_XkbAllXIClasses;
inline constexpr auto XkbAllXIIds = mwrap_libx11_capture::value_XkbAllXIIds;
inline constexpr auto XkbAlphabeticIndex = mwrap_libx11_capture::value_XkbAlphabeticIndex;
inline constexpr auto XkbAlphabeticMask = mwrap_libx11_capture::value_XkbAlphabeticMask;
inline constexpr auto XkbAnyActionDataSize = mwrap_libx11_capture::value_XkbAnyActionDataSize;
inline constexpr auto XkbAnyGroup = mwrap_libx11_capture::value_XkbAnyGroup;
inline constexpr auto XkbAnyGroupMask = mwrap_libx11_capture::value_XkbAnyGroupMask;
inline constexpr auto XkbAudibleBellMask = mwrap_libx11_capture::value_XkbAudibleBellMask;
inline constexpr auto XkbBellNotify = mwrap_libx11_capture::value_XkbBellNotify;
inline constexpr auto XkbBellNotifyMask = mwrap_libx11_capture::value_XkbBellNotifyMask;
inline constexpr auto XkbBounceKeysMask = mwrap_libx11_capture::value_XkbBounceKeysMask;
inline constexpr auto XkbClampIntoRange = mwrap_libx11_capture::value_XkbClampIntoRange;
inline constexpr auto XkbClientMapMask = mwrap_libx11_capture::value_XkbClientMapMask;
inline constexpr auto XkbCompatGrabModsMask = mwrap_libx11_capture::value_XkbCompatGrabModsMask;
inline constexpr auto XkbCompatLookupModsMask = mwrap_libx11_capture::value_XkbCompatLookupModsMask;
inline constexpr auto XkbCompatMapMask = mwrap_libx11_capture::value_XkbCompatMapMask;
inline constexpr auto XkbCompatMapNotify = mwrap_libx11_capture::value_XkbCompatMapNotify;
inline constexpr auto XkbCompatMapNotifyMask = mwrap_libx11_capture::value_XkbCompatMapNotifyMask;
inline constexpr auto XkbCompatNameMask = mwrap_libx11_capture::value_XkbCompatNameMask;
inline constexpr auto XkbCompatStateMask = mwrap_libx11_capture::value_XkbCompatStateMask;
inline constexpr auto XkbComponentNamesMask = mwrap_libx11_capture::value_XkbComponentNamesMask;
inline constexpr auto XkbControlsEnabledMask = mwrap_libx11_capture::value_XkbControlsEnabledMask;
inline constexpr auto XkbControlsMask = mwrap_libx11_capture::value_XkbControlsMask;
inline constexpr auto XkbControlsNotify = mwrap_libx11_capture::value_XkbControlsNotify;
inline constexpr auto XkbControlsNotifyMask = mwrap_libx11_capture::value_XkbControlsNotifyMask;
inline constexpr auto XkbDF_DisableLocks = mwrap_libx11_capture::value_XkbDF_DisableLocks;
inline constexpr auto XkbDfltXIClass = mwrap_libx11_capture::value_XkbDfltXIClass;
inline constexpr auto XkbDfltXIId = mwrap_libx11_capture::value_XkbDfltXIId;
inline constexpr auto XkbErr_BadClass = mwrap_libx11_capture::value_XkbErr_BadClass;
inline constexpr auto XkbErr_BadDevice = mwrap_libx11_capture::value_XkbErr_BadDevice;
inline constexpr auto XkbErr_BadId = mwrap_libx11_capture::value_XkbErr_BadId;
inline constexpr auto XkbEventCode = mwrap_libx11_capture::value_XkbEventCode;
inline constexpr auto XkbExplicitAutoRepeatMask = mwrap_libx11_capture::value_XkbExplicitAutoRepeatMask;
inline constexpr auto XkbExplicitBehaviorMask = mwrap_libx11_capture::value_XkbExplicitBehaviorMask;
inline constexpr auto XkbExplicitComponentsMask = mwrap_libx11_capture::value_XkbExplicitComponentsMask;
inline constexpr auto XkbExplicitInterpretMask = mwrap_libx11_capture::value_XkbExplicitInterpretMask;
inline constexpr auto XkbExplicitKeyType1Mask = mwrap_libx11_capture::value_XkbExplicitKeyType1Mask;
inline constexpr auto XkbExplicitKeyType2Mask = mwrap_libx11_capture::value_XkbExplicitKeyType2Mask;
inline constexpr auto XkbExplicitKeyType3Mask = mwrap_libx11_capture::value_XkbExplicitKeyType3Mask;
inline constexpr auto XkbExplicitKeyType4Mask = mwrap_libx11_capture::value_XkbExplicitKeyType4Mask;
inline constexpr auto XkbExplicitKeyTypesMask = mwrap_libx11_capture::value_XkbExplicitKeyTypesMask;
inline constexpr auto XkbExplicitVModMapMask = mwrap_libx11_capture::value_XkbExplicitVModMapMask;
inline constexpr auto XkbExtensionDeviceNotify = mwrap_libx11_capture::value_XkbExtensionDeviceNotify;
inline constexpr auto XkbExtensionDeviceNotifyMask = mwrap_libx11_capture::value_XkbExtensionDeviceNotifyMask;
inline constexpr auto XkbGBN_AllComponentsMask = mwrap_libx11_capture::value_XkbGBN_AllComponentsMask;
inline constexpr auto XkbGBN_ClientSymbolsMask = mwrap_libx11_capture::value_XkbGBN_ClientSymbolsMask;
inline constexpr auto XkbGBN_CompatMapMask = mwrap_libx11_capture::value_XkbGBN_CompatMapMask;
inline constexpr auto XkbGBN_GeometryMask = mwrap_libx11_capture::value_XkbGBN_GeometryMask;
inline constexpr auto XkbGBN_IndicatorMapMask = mwrap_libx11_capture::value_XkbGBN_IndicatorMapMask;
inline constexpr auto XkbGBN_KeyNamesMask = mwrap_libx11_capture::value_XkbGBN_KeyNamesMask;
inline constexpr auto XkbGBN_OtherNamesMask = mwrap_libx11_capture::value_XkbGBN_OtherNamesMask;
inline constexpr auto XkbGBN_ServerSymbolsMask = mwrap_libx11_capture::value_XkbGBN_ServerSymbolsMask;
inline constexpr auto XkbGBN_SymbolsMask = mwrap_libx11_capture::value_XkbGBN_SymbolsMask;
inline constexpr auto XkbGBN_TypesMask = mwrap_libx11_capture::value_XkbGBN_TypesMask;
inline constexpr auto XkbGeomAllMask = mwrap_libx11_capture::value_XkbGeomAllMask;
inline constexpr auto XkbGeomColorsMask = mwrap_libx11_capture::value_XkbGeomColorsMask;
inline constexpr auto XkbGeomDoodadsMask = mwrap_libx11_capture::value_XkbGeomDoodadsMask;
inline constexpr auto XkbGeomKeyAliasesMask = mwrap_libx11_capture::value_XkbGeomKeyAliasesMask;
inline constexpr auto XkbGeomMaxColors = mwrap_libx11_capture::value_XkbGeomMaxColors;
inline constexpr auto XkbGeomMaxLabelColors = mwrap_libx11_capture::value_XkbGeomMaxLabelColors;
inline constexpr auto XkbGeomMaxPriority = mwrap_libx11_capture::value_XkbGeomMaxPriority;
inline constexpr auto XkbGeomPropertiesMask = mwrap_libx11_capture::value_XkbGeomPropertiesMask;
inline constexpr auto XkbGeomPtsPerMM = mwrap_libx11_capture::value_XkbGeomPtsPerMM;
inline constexpr auto XkbGeomSectionsMask = mwrap_libx11_capture::value_XkbGeomSectionsMask;
inline constexpr auto XkbGeomShapesMask = mwrap_libx11_capture::value_XkbGeomShapesMask;
inline constexpr auto XkbGeometryMask = mwrap_libx11_capture::value_XkbGeometryMask;
inline constexpr auto XkbGeometryNameMask = mwrap_libx11_capture::value_XkbGeometryNameMask;
inline constexpr auto XkbGrabModsMask = mwrap_libx11_capture::value_XkbGrabModsMask;
inline constexpr auto XkbGroup1Index = mwrap_libx11_capture::value_XkbGroup1Index;
inline constexpr auto XkbGroup1Mask = mwrap_libx11_capture::value_XkbGroup1Mask;
inline constexpr auto XkbGroup2Index = mwrap_libx11_capture::value_XkbGroup2Index;
inline constexpr auto XkbGroup2Mask = mwrap_libx11_capture::value_XkbGroup2Mask;
inline constexpr auto XkbGroup3Index = mwrap_libx11_capture::value_XkbGroup3Index;
inline constexpr auto XkbGroup3Mask = mwrap_libx11_capture::value_XkbGroup3Mask;
inline constexpr auto XkbGroup4Index = mwrap_libx11_capture::value_XkbGroup4Index;
inline constexpr auto XkbGroup4Mask = mwrap_libx11_capture::value_XkbGroup4Mask;
inline constexpr auto XkbGroupBaseMask = mwrap_libx11_capture::value_XkbGroupBaseMask;
inline constexpr auto XkbGroupCompatMask = mwrap_libx11_capture::value_XkbGroupCompatMask;
inline constexpr auto XkbGroupLatchMask = mwrap_libx11_capture::value_XkbGroupLatchMask;
inline constexpr auto XkbGroupLockMask = mwrap_libx11_capture::value_XkbGroupLockMask;
inline constexpr auto XkbGroupNamesMask = mwrap_libx11_capture::value_XkbGroupNamesMask;
inline constexpr auto XkbGroupStateMask = mwrap_libx11_capture::value_XkbGroupStateMask;
inline constexpr auto XkbGroupsWrapMask = mwrap_libx11_capture::value_XkbGroupsWrapMask;
inline constexpr auto XkbIM_LEDDrivesKB = mwrap_libx11_capture::value_XkbIM_LEDDrivesKB;
inline constexpr auto XkbIM_NoAutomatic = mwrap_libx11_capture::value_XkbIM_NoAutomatic;
inline constexpr auto XkbIM_NoExplicit = mwrap_libx11_capture::value_XkbIM_NoExplicit;
inline constexpr auto XkbIM_UseAnyGroup = mwrap_libx11_capture::value_XkbIM_UseAnyGroup;
inline constexpr auto XkbIM_UseAnyMods = mwrap_libx11_capture::value_XkbIM_UseAnyMods;
inline constexpr auto XkbIM_UseBase = mwrap_libx11_capture::value_XkbIM_UseBase;
inline constexpr auto XkbIM_UseCompat = mwrap_libx11_capture::value_XkbIM_UseCompat;
inline constexpr auto XkbIM_UseEffective = mwrap_libx11_capture::value_XkbIM_UseEffective;
inline constexpr auto XkbIM_UseLatched = mwrap_libx11_capture::value_XkbIM_UseLatched;
inline constexpr auto XkbIM_UseLocked = mwrap_libx11_capture::value_XkbIM_UseLocked;
inline constexpr auto XkbIM_UseNone = mwrap_libx11_capture::value_XkbIM_UseNone;
inline constexpr auto XkbIgnoreGroupLockMask = mwrap_libx11_capture::value_XkbIgnoreGroupLockMask;
inline constexpr auto XkbIgnoreLockModsMask = mwrap_libx11_capture::value_XkbIgnoreLockModsMask;
inline constexpr auto XkbIndicatorDoodad = mwrap_libx11_capture::value_XkbIndicatorDoodad;
inline constexpr auto XkbIndicatorMapMask = mwrap_libx11_capture::value_XkbIndicatorMapMask;
inline constexpr auto XkbIndicatorMapNotify = mwrap_libx11_capture::value_XkbIndicatorMapNotify;
inline constexpr auto XkbIndicatorMapNotifyMask = mwrap_libx11_capture::value_XkbIndicatorMapNotifyMask;
inline constexpr auto XkbIndicatorNamesMask = mwrap_libx11_capture::value_XkbIndicatorNamesMask;
inline constexpr auto XkbIndicatorStateNotify = mwrap_libx11_capture::value_XkbIndicatorStateNotify;
inline constexpr auto XkbIndicatorStateNotifyMask = mwrap_libx11_capture::value_XkbIndicatorStateNotifyMask;
inline constexpr auto XkbInternalModsMask = mwrap_libx11_capture::value_XkbInternalModsMask;
inline constexpr auto XkbKB_Default = mwrap_libx11_capture::value_XkbKB_Default;
inline constexpr auto XkbKB_Lock = mwrap_libx11_capture::value_XkbKB_Lock;
inline constexpr auto XkbKB_OpMask = mwrap_libx11_capture::value_XkbKB_OpMask;
inline constexpr auto XkbKB_Overlay1 = mwrap_libx11_capture::value_XkbKB_Overlay1;
inline constexpr auto XkbKB_Overlay2 = mwrap_libx11_capture::value_XkbKB_Overlay2;
inline constexpr auto XkbKB_Permanent = mwrap_libx11_capture::value_XkbKB_Permanent;
inline constexpr auto XkbKB_RGAllowNone = mwrap_libx11_capture::value_XkbKB_RGAllowNone;
inline constexpr auto XkbKB_RadioGroup = mwrap_libx11_capture::value_XkbKB_RadioGroup;
inline constexpr auto XkbKTLevelNamesMask = mwrap_libx11_capture::value_XkbKTLevelNamesMask;
inline constexpr auto XkbKeyActionsMask = mwrap_libx11_capture::value_XkbKeyActionsMask;
inline constexpr auto XkbKeyAliasesMask = mwrap_libx11_capture::value_XkbKeyAliasesMask;
inline constexpr auto XkbKeyBehaviorsMask = mwrap_libx11_capture::value_XkbKeyBehaviorsMask;
inline constexpr auto XkbKeyNameLength = mwrap_libx11_capture::value_XkbKeyNameLength;
inline constexpr auto XkbKeyNamesMask = mwrap_libx11_capture::value_XkbKeyNamesMask;
inline constexpr auto XkbKeySymsMask = mwrap_libx11_capture::value_XkbKeySymsMask;
inline constexpr auto XkbKeyTypeNamesMask = mwrap_libx11_capture::value_XkbKeyTypeNamesMask;
inline constexpr auto XkbKeyTypesMask = mwrap_libx11_capture::value_XkbKeyTypesMask;
inline constexpr auto XkbKeyboard = mwrap_libx11_capture::value_XkbKeyboard;
inline constexpr auto XkbKeycodesNameMask = mwrap_libx11_capture::value_XkbKeycodesNameMask;
inline constexpr auto XkbKeypadIndex = mwrap_libx11_capture::value_XkbKeypadIndex;
inline constexpr auto XkbKeypadMask = mwrap_libx11_capture::value_XkbKeypadMask;
inline constexpr auto XkbLC_AllComposeControls = mwrap_libx11_capture::value_XkbLC_AllComposeControls;
inline constexpr auto XkbLC_AllControls = mwrap_libx11_capture::value_XkbLC_AllControls;
inline constexpr auto XkbLC_AlphanumericKeys = mwrap_libx11_capture::value_XkbLC_AlphanumericKeys;
inline constexpr auto XkbLC_AlternateGroup = mwrap_libx11_capture::value_XkbLC_AlternateGroup;
inline constexpr auto XkbLC_AlwaysConsumeShiftAndLock = mwrap_libx11_capture::value_XkbLC_AlwaysConsumeShiftAndLock;
inline constexpr auto XkbLC_BeepOnComposeFail = mwrap_libx11_capture::value_XkbLC_BeepOnComposeFail;
inline constexpr auto XkbLC_ComposeLED = mwrap_libx11_capture::value_XkbLC_ComposeLED;
inline constexpr auto XkbLC_ConsumeKeysOnComposeFail = mwrap_libx11_capture::value_XkbLC_ConsumeKeysOnComposeFail;
inline constexpr auto XkbLC_ConsumeLookupMods = mwrap_libx11_capture::value_XkbLC_ConsumeLookupMods;
inline constexpr auto XkbLC_ControlFallback = mwrap_libx11_capture::value_XkbLC_ControlFallback;
inline constexpr auto XkbLC_Default = mwrap_libx11_capture::value_XkbLC_Default;
inline constexpr auto XkbLC_ForceLatin1Lookup = mwrap_libx11_capture::value_XkbLC_ForceLatin1Lookup;
inline constexpr auto XkbLC_FunctionKeys = mwrap_libx11_capture::value_XkbLC_FunctionKeys;
inline constexpr auto XkbLC_Hidden = mwrap_libx11_capture::value_XkbLC_Hidden;
inline constexpr auto XkbLC_IgnoreNewKeyboards = mwrap_libx11_capture::value_XkbLC_IgnoreNewKeyboards;
inline constexpr auto XkbLC_KeypadKeys = mwrap_libx11_capture::value_XkbLC_KeypadKeys;
inline constexpr auto XkbLC_ModifierKeys = mwrap_libx11_capture::value_XkbLC_ModifierKeys;
inline constexpr auto XkbLC_Partial = mwrap_libx11_capture::value_XkbLC_Partial;
inline constexpr auto XkbLastRequiredType = mwrap_libx11_capture::value_XkbLastRequiredType;
inline constexpr auto XkbLogoDoodad = mwrap_libx11_capture::value_XkbLogoDoodad;
inline constexpr auto XkbLookupModsMask = mwrap_libx11_capture::value_XkbLookupModsMask;
inline constexpr auto XkbMajorVersion = mwrap_libx11_capture::value_XkbMajorVersion;
inline constexpr auto XkbMapNotify = mwrap_libx11_capture::value_XkbMapNotify;
inline constexpr auto XkbMapNotifyMask = mwrap_libx11_capture::value_XkbMapNotifyMask;
inline constexpr auto XkbMaxKbdGroup = mwrap_libx11_capture::value_XkbMaxKbdGroup;
inline constexpr auto XkbMaxKeyCount = mwrap_libx11_capture::value_XkbMaxKeyCount;
inline constexpr auto XkbMaxKeyTypes = mwrap_libx11_capture::value_XkbMaxKeyTypes;
inline constexpr auto XkbMaxLegalKeyCode = mwrap_libx11_capture::value_XkbMaxLegalKeyCode;
inline constexpr auto XkbMaxMouseKeysBtn = mwrap_libx11_capture::value_XkbMaxMouseKeysBtn;
inline constexpr auto XkbMaxRadioGroups = mwrap_libx11_capture::value_XkbMaxRadioGroups;
inline constexpr auto XkbMaxRedirectCount = mwrap_libx11_capture::value_XkbMaxRedirectCount;
inline constexpr auto XkbMaxShiftLevel = mwrap_libx11_capture::value_XkbMaxShiftLevel;
inline constexpr auto XkbMaxSymsPerKey = mwrap_libx11_capture::value_XkbMaxSymsPerKey;
inline constexpr auto XkbMinLegalKeyCode = mwrap_libx11_capture::value_XkbMinLegalKeyCode;
inline constexpr auto XkbMinorVersion = mwrap_libx11_capture::value_XkbMinorVersion;
inline constexpr auto XkbModifierBaseMask = mwrap_libx11_capture::value_XkbModifierBaseMask;
inline constexpr auto XkbModifierLatchMask = mwrap_libx11_capture::value_XkbModifierLatchMask;
inline constexpr auto XkbModifierLockMask = mwrap_libx11_capture::value_XkbModifierLockMask;
inline constexpr auto XkbModifierMapMask = mwrap_libx11_capture::value_XkbModifierMapMask;
inline constexpr auto XkbModifierStateMask = mwrap_libx11_capture::value_XkbModifierStateMask;
inline constexpr auto XkbMouseKeysAccelMask = mwrap_libx11_capture::value_XkbMouseKeysAccelMask;
inline constexpr auto XkbMouseKeysMask = mwrap_libx11_capture::value_XkbMouseKeysMask;
inline constexpr auto XkbNKN_DeviceIDMask = mwrap_libx11_capture::value_XkbNKN_DeviceIDMask;
inline constexpr auto XkbNKN_GeometryMask = mwrap_libx11_capture::value_XkbNKN_GeometryMask;
inline constexpr auto XkbNKN_KeycodesMask = mwrap_libx11_capture::value_XkbNKN_KeycodesMask;
inline constexpr auto XkbName = mwrap_libx11_capture::value_XkbName;
inline constexpr auto XkbNamesMask = mwrap_libx11_capture::value_XkbNamesMask;
inline constexpr auto XkbNamesNotify = mwrap_libx11_capture::value_XkbNamesNotify;
inline constexpr auto XkbNamesNotifyMask = mwrap_libx11_capture::value_XkbNamesNotifyMask;
inline constexpr auto XkbNewKeyboardNotify = mwrap_libx11_capture::value_XkbNewKeyboardNotify;
inline constexpr auto XkbNewKeyboardNotifyMask = mwrap_libx11_capture::value_XkbNewKeyboardNotifyMask;
inline constexpr auto XkbNoIndicator = mwrap_libx11_capture::value_XkbNoIndicator;
inline constexpr auto XkbNoModifier = mwrap_libx11_capture::value_XkbNoModifier;
inline constexpr auto XkbNoModifierMask = mwrap_libx11_capture::value_XkbNoModifierMask;
inline constexpr auto XkbNoShape = mwrap_libx11_capture::value_XkbNoShape;
inline constexpr auto XkbNoShiftLevel = mwrap_libx11_capture::value_XkbNoShiftLevel;
inline constexpr auto XkbNumIndicators = mwrap_libx11_capture::value_XkbNumIndicators;
inline constexpr auto XkbNumKbdGroups = mwrap_libx11_capture::value_XkbNumKbdGroups;
inline constexpr auto XkbNumModifiers = mwrap_libx11_capture::value_XkbNumModifiers;
inline constexpr auto XkbNumRequiredTypes = mwrap_libx11_capture::value_XkbNumRequiredTypes;
inline constexpr auto XkbNumVirtualMods = mwrap_libx11_capture::value_XkbNumVirtualMods;
inline constexpr auto XkbNumberErrors = mwrap_libx11_capture::value_XkbNumberErrors;
inline constexpr auto XkbNumberEvents = mwrap_libx11_capture::value_XkbNumberEvents;
inline constexpr auto XkbOD_BadLibraryVersion = mwrap_libx11_capture::value_XkbOD_BadLibraryVersion;
inline constexpr auto XkbOD_BadServerVersion = mwrap_libx11_capture::value_XkbOD_BadServerVersion;
inline constexpr auto XkbOD_ConnectionRefused = mwrap_libx11_capture::value_XkbOD_ConnectionRefused;
inline constexpr auto XkbOD_NonXkbServer = mwrap_libx11_capture::value_XkbOD_NonXkbServer;
inline constexpr auto XkbOD_Success = mwrap_libx11_capture::value_XkbOD_Success;
inline constexpr auto XkbOneLevelIndex = mwrap_libx11_capture::value_XkbOneLevelIndex;
inline constexpr auto XkbOneLevelMask = mwrap_libx11_capture::value_XkbOneLevelMask;
inline constexpr auto XkbOutlineDoodad = mwrap_libx11_capture::value_XkbOutlineDoodad;
inline constexpr auto XkbOverlay1Mask = mwrap_libx11_capture::value_XkbOverlay1Mask;
inline constexpr auto XkbOverlay2Mask = mwrap_libx11_capture::value_XkbOverlay2Mask;
inline constexpr auto XkbPCF_AllFlagsMask = mwrap_libx11_capture::value_XkbPCF_AllFlagsMask;
inline constexpr auto XkbPCF_AutoResetControlsMask = mwrap_libx11_capture::value_XkbPCF_AutoResetControlsMask;
inline constexpr auto XkbPCF_DetectableAutoRepeatMask = mwrap_libx11_capture::value_XkbPCF_DetectableAutoRepeatMask;
inline constexpr auto XkbPCF_GrabsUseXKBStateMask = mwrap_libx11_capture::value_XkbPCF_GrabsUseXKBStateMask;
inline constexpr auto XkbPCF_LookupStateWhenGrabbed = mwrap_libx11_capture::value_XkbPCF_LookupStateWhenGrabbed;
inline constexpr auto XkbPCF_SendEventUsesXKBState = mwrap_libx11_capture::value_XkbPCF_SendEventUsesXKBState;
inline constexpr auto XkbPerKeyBitArraySize = mwrap_libx11_capture::value_XkbPerKeyBitArraySize;
inline constexpr auto XkbPerKeyRepeatMask = mwrap_libx11_capture::value_XkbPerKeyRepeatMask;
inline constexpr auto XkbPhysSymbolsNameMask = mwrap_libx11_capture::value_XkbPhysSymbolsNameMask;
inline constexpr auto XkbPointerButtonMask = mwrap_libx11_capture::value_XkbPointerButtonMask;
inline constexpr auto XkbRGMaxMembers = mwrap_libx11_capture::value_XkbRGMaxMembers;
inline constexpr auto XkbRGNamesMask = mwrap_libx11_capture::value_XkbRGNamesMask;
inline constexpr auto XkbRedirectIntoRange = mwrap_libx11_capture::value_XkbRedirectIntoRange;
inline constexpr auto XkbRepeatKeysMask = mwrap_libx11_capture::value_XkbRepeatKeysMask;
inline constexpr auto XkbSA_ActionMessage = mwrap_libx11_capture::value_XkbSA_ActionMessage;
inline constexpr auto XkbSA_AffectDfltBtn = mwrap_libx11_capture::value_XkbSA_AffectDfltBtn;
inline constexpr auto XkbSA_BreakLatch = mwrap_libx11_capture::value_XkbSA_BreakLatch;
inline constexpr auto XkbSA_ClearLocks = mwrap_libx11_capture::value_XkbSA_ClearLocks;
inline constexpr auto XkbSA_DeviceBtn = mwrap_libx11_capture::value_XkbSA_DeviceBtn;
inline constexpr auto XkbSA_DeviceValuator = mwrap_libx11_capture::value_XkbSA_DeviceValuator;
inline constexpr auto XkbSA_DfltBtnAbsolute = mwrap_libx11_capture::value_XkbSA_DfltBtnAbsolute;
inline constexpr auto XkbSA_GroupAbsolute = mwrap_libx11_capture::value_XkbSA_GroupAbsolute;
inline constexpr auto XkbSA_ISOAffectMask = mwrap_libx11_capture::value_XkbSA_ISOAffectMask;
inline constexpr auto XkbSA_ISODfltIsGroup = mwrap_libx11_capture::value_XkbSA_ISODfltIsGroup;
inline constexpr auto XkbSA_ISOLock = mwrap_libx11_capture::value_XkbSA_ISOLock;
inline constexpr auto XkbSA_ISONoAffectCtrls = mwrap_libx11_capture::value_XkbSA_ISONoAffectCtrls;
inline constexpr auto XkbSA_ISONoAffectGroup = mwrap_libx11_capture::value_XkbSA_ISONoAffectGroup;
inline constexpr auto XkbSA_ISONoAffectMods = mwrap_libx11_capture::value_XkbSA_ISONoAffectMods;
inline constexpr auto XkbSA_ISONoAffectPtr = mwrap_libx11_capture::value_XkbSA_ISONoAffectPtr;
inline constexpr auto XkbSA_IgnoreVal = mwrap_libx11_capture::value_XkbSA_IgnoreVal;
inline constexpr auto XkbSA_LastAction = mwrap_libx11_capture::value_XkbSA_LastAction;
inline constexpr auto XkbSA_LatchGroup = mwrap_libx11_capture::value_XkbSA_LatchGroup;
inline constexpr auto XkbSA_LatchMods = mwrap_libx11_capture::value_XkbSA_LatchMods;
inline constexpr auto XkbSA_LatchToLock = mwrap_libx11_capture::value_XkbSA_LatchToLock;
inline constexpr auto XkbSA_LockControls = mwrap_libx11_capture::value_XkbSA_LockControls;
inline constexpr auto XkbSA_LockDeviceBtn = mwrap_libx11_capture::value_XkbSA_LockDeviceBtn;
inline constexpr auto XkbSA_LockGroup = mwrap_libx11_capture::value_XkbSA_LockGroup;
inline constexpr auto XkbSA_LockMods = mwrap_libx11_capture::value_XkbSA_LockMods;
inline constexpr auto XkbSA_LockNoLock = mwrap_libx11_capture::value_XkbSA_LockNoLock;
inline constexpr auto XkbSA_LockNoUnlock = mwrap_libx11_capture::value_XkbSA_LockNoUnlock;
inline constexpr auto XkbSA_LockPtrBtn = mwrap_libx11_capture::value_XkbSA_LockPtrBtn;
inline constexpr auto XkbSA_MessageGenKeyEvent = mwrap_libx11_capture::value_XkbSA_MessageGenKeyEvent;
inline constexpr auto XkbSA_MessageOnPress = mwrap_libx11_capture::value_XkbSA_MessageOnPress;
inline constexpr auto XkbSA_MessageOnRelease = mwrap_libx11_capture::value_XkbSA_MessageOnRelease;
inline constexpr auto XkbSA_MoveAbsoluteX = mwrap_libx11_capture::value_XkbSA_MoveAbsoluteX;
inline constexpr auto XkbSA_MoveAbsoluteY = mwrap_libx11_capture::value_XkbSA_MoveAbsoluteY;
inline constexpr auto XkbSA_MovePtr = mwrap_libx11_capture::value_XkbSA_MovePtr;
inline constexpr auto XkbSA_NoAcceleration = mwrap_libx11_capture::value_XkbSA_NoAcceleration;
inline constexpr auto XkbSA_NoAction = mwrap_libx11_capture::value_XkbSA_NoAction;
inline constexpr auto XkbSA_NumActions = mwrap_libx11_capture::value_XkbSA_NumActions;
inline constexpr auto XkbSA_PtrBtn = mwrap_libx11_capture::value_XkbSA_PtrBtn;
inline constexpr auto XkbSA_RedirectKey = mwrap_libx11_capture::value_XkbSA_RedirectKey;
inline constexpr auto XkbSA_SetControls = mwrap_libx11_capture::value_XkbSA_SetControls;
inline constexpr auto XkbSA_SetGroup = mwrap_libx11_capture::value_XkbSA_SetGroup;
inline constexpr auto XkbSA_SetMods = mwrap_libx11_capture::value_XkbSA_SetMods;
inline constexpr auto XkbSA_SetPtrDflt = mwrap_libx11_capture::value_XkbSA_SetPtrDflt;
inline constexpr auto XkbSA_SetValAbsolute = mwrap_libx11_capture::value_XkbSA_SetValAbsolute;
inline constexpr auto XkbSA_SetValCenter = mwrap_libx11_capture::value_XkbSA_SetValCenter;
inline constexpr auto XkbSA_SetValMax = mwrap_libx11_capture::value_XkbSA_SetValMax;
inline constexpr auto XkbSA_SetValMin = mwrap_libx11_capture::value_XkbSA_SetValMin;
inline constexpr auto XkbSA_SetValRelative = mwrap_libx11_capture::value_XkbSA_SetValRelative;
inline constexpr auto XkbSA_SwitchAbsolute = mwrap_libx11_capture::value_XkbSA_SwitchAbsolute;
inline constexpr auto XkbSA_SwitchApplication = mwrap_libx11_capture::value_XkbSA_SwitchApplication;
inline constexpr auto XkbSA_SwitchScreen = mwrap_libx11_capture::value_XkbSA_SwitchScreen;
inline constexpr auto XkbSA_Terminate = mwrap_libx11_capture::value_XkbSA_Terminate;
inline constexpr auto XkbSA_UseDfltButton = mwrap_libx11_capture::value_XkbSA_UseDfltButton;
inline constexpr auto XkbSA_UseModMapMods = mwrap_libx11_capture::value_XkbSA_UseModMapMods;
inline constexpr auto XkbSA_ValOpMask = mwrap_libx11_capture::value_XkbSA_ValOpMask;
inline constexpr auto XkbSA_ValScaleMask = mwrap_libx11_capture::value_XkbSA_ValScaleMask;
inline constexpr auto XkbSA_XFree86Private = mwrap_libx11_capture::value_XkbSA_XFree86Private;
inline constexpr auto XkbSI_AllOf = mwrap_libx11_capture::value_XkbSI_AllOf;
inline constexpr auto XkbSI_AnyOf = mwrap_libx11_capture::value_XkbSI_AnyOf;
inline constexpr auto XkbSI_AnyOfOrNone = mwrap_libx11_capture::value_XkbSI_AnyOfOrNone;
inline constexpr auto XkbSI_AutoRepeat = mwrap_libx11_capture::value_XkbSI_AutoRepeat;
inline constexpr auto XkbSI_Exactly = mwrap_libx11_capture::value_XkbSI_Exactly;
inline constexpr auto XkbSI_LevelOneOnly = mwrap_libx11_capture::value_XkbSI_LevelOneOnly;
inline constexpr auto XkbSI_LockingKey = mwrap_libx11_capture::value_XkbSI_LockingKey;
inline constexpr auto XkbSI_NoneOf = mwrap_libx11_capture::value_XkbSI_NoneOf;
inline constexpr auto XkbSI_OpMask = mwrap_libx11_capture::value_XkbSI_OpMask;
inline constexpr auto XkbServerMapMask = mwrap_libx11_capture::value_XkbServerMapMask;
inline constexpr auto XkbSlowKeysMask = mwrap_libx11_capture::value_XkbSlowKeysMask;
inline constexpr auto XkbSolidDoodad = mwrap_libx11_capture::value_XkbSolidDoodad;
inline constexpr auto XkbStateNotify = mwrap_libx11_capture::value_XkbStateNotify;
inline constexpr auto XkbStateNotifyMask = mwrap_libx11_capture::value_XkbStateNotifyMask;
inline constexpr auto XkbStickyKeysMask = mwrap_libx11_capture::value_XkbStickyKeysMask;
inline constexpr auto XkbSymInterpMask = mwrap_libx11_capture::value_XkbSymInterpMask;
inline constexpr auto XkbSymbolsNameMask = mwrap_libx11_capture::value_XkbSymbolsNameMask;
inline constexpr auto XkbTextDoodad = mwrap_libx11_capture::value_XkbTextDoodad;
inline constexpr auto XkbTwoLevelIndex = mwrap_libx11_capture::value_XkbTwoLevelIndex;
inline constexpr auto XkbTwoLevelMask = mwrap_libx11_capture::value_XkbTwoLevelMask;
inline constexpr auto XkbTypesNameMask = mwrap_libx11_capture::value_XkbTypesNameMask;
inline constexpr auto XkbUnknownDoodad = mwrap_libx11_capture::value_XkbUnknownDoodad;
inline constexpr auto XkbUseCoreKbd = mwrap_libx11_capture::value_XkbUseCoreKbd;
inline constexpr auto XkbUseCorePtr = mwrap_libx11_capture::value_XkbUseCorePtr;
inline constexpr auto XkbVirtualModMapMask = mwrap_libx11_capture::value_XkbVirtualModMapMask;
inline constexpr auto XkbVirtualModNamesMask = mwrap_libx11_capture::value_XkbVirtualModNamesMask;
inline constexpr auto XkbVirtualModsMask = mwrap_libx11_capture::value_XkbVirtualModsMask;
inline constexpr auto XkbWrapIntoRange = mwrap_libx11_capture::value_XkbWrapIntoRange;
inline constexpr auto XkbXINone = mwrap_libx11_capture::value_XkbXINone;
inline constexpr auto XkbXI_AllDeviceFeaturesMask = mwrap_libx11_capture::value_XkbXI_AllDeviceFeaturesMask;
inline constexpr auto XkbXI_AllFeaturesMask = mwrap_libx11_capture::value_XkbXI_AllFeaturesMask;
inline constexpr auto XkbXI_ButtonActionsMask = mwrap_libx11_capture::value_XkbXI_ButtonActionsMask;
inline constexpr auto XkbXI_IndicatorMapsMask = mwrap_libx11_capture::value_XkbXI_IndicatorMapsMask;
inline constexpr auto XkbXI_IndicatorNamesMask = mwrap_libx11_capture::value_XkbXI_IndicatorNamesMask;
inline constexpr auto XkbXI_IndicatorStateMask = mwrap_libx11_capture::value_XkbXI_IndicatorStateMask;
inline constexpr auto XkbXI_IndicatorsMask = mwrap_libx11_capture::value_XkbXI_IndicatorsMask;
inline constexpr auto XkbXI_KeyboardsMask = mwrap_libx11_capture::value_XkbXI_KeyboardsMask;
inline constexpr auto XkbXI_UnsupportedFeatureMask = mwrap_libx11_capture::value_XkbXI_UnsupportedFeatureMask;
inline constexpr auto XlibSpecificationRelease = mwrap_libx11_capture::value_XlibSpecificationRelease;
inline constexpr auto XrmEnumAllLevels = mwrap_libx11_capture::value_XrmEnumAllLevels;
inline constexpr auto XrmEnumOneLevel = mwrap_libx11_capture::value_XrmEnumOneLevel;
inline constexpr auto YNegative = mwrap_libx11_capture::value_YNegative;
inline constexpr auto YSorted = mwrap_libx11_capture::value_YSorted;
inline constexpr auto YValue = mwrap_libx11_capture::value_YValue;
inline constexpr auto YXBanded = mwrap_libx11_capture::value_YXBanded;
inline constexpr auto YXSorted = mwrap_libx11_capture::value_YXSorted;
inline constexpr auto ZPixmap = mwrap_libx11_capture::value_ZPixmap;
inline constexpr auto ZoomState = mwrap_libx11_capture::value_ZoomState;

// The function-like macros.
inline auto BitmapBitOrder(Display* dpy) -> decltype(auto) { return mwrap_libx11_capture::m_BitmapBitOrder(dpy); }
inline auto BitmapPad(Display* dpy) -> decltype(auto) { return mwrap_libx11_capture::m_BitmapPad(dpy); }
inline auto BitmapUnit(Display* dpy) -> decltype(auto) { return mwrap_libx11_capture::m_BitmapUnit(dpy); }
inline auto ConnectionNumber(Display* dpy) -> decltype(auto) { return mwrap_libx11_capture::m_ConnectionNumber(dpy); }
inline auto DefaultRootWindow(Display* dpy) -> decltype(auto) { return mwrap_libx11_capture::m_DefaultRootWindow(dpy); }
inline auto DefaultScreen(Display* dpy) -> decltype(auto) { return mwrap_libx11_capture::m_DefaultScreen(dpy); }
inline auto DefaultScreenOfDisplay(Display* dpy) -> decltype(auto) { return mwrap_libx11_capture::m_DefaultScreenOfDisplay(dpy); }
inline auto DisplayString(Display* dpy) -> decltype(auto) { return mwrap_libx11_capture::m_DisplayString(dpy); }
inline auto ImageByteOrder(Display* dpy) -> decltype(auto) { return mwrap_libx11_capture::m_ImageByteOrder(dpy); }
inline auto LastKnownRequestProcessed(Display* dpy) -> decltype(auto) { return mwrap_libx11_capture::m_LastKnownRequestProcessed(dpy); }
inline auto NextRequest(Display* dpy) -> decltype(auto) { return mwrap_libx11_capture::m_NextRequest(dpy); }
inline auto ProtocolRevision(Display* dpy) -> decltype(auto) { return mwrap_libx11_capture::m_ProtocolRevision(dpy); }
inline auto ProtocolVersion(Display* dpy) -> decltype(auto) { return mwrap_libx11_capture::m_ProtocolVersion(dpy); }
inline auto QLength(Display* dpy) -> decltype(auto) { return mwrap_libx11_capture::m_QLength(dpy); }
inline auto ScreenCount(Display* dpy) -> decltype(auto) { return mwrap_libx11_capture::m_ScreenCount(dpy); }
inline auto ServerVendor(Display* dpy) -> decltype(auto) { return mwrap_libx11_capture::m_ServerVendor(dpy); }
inline auto VendorRelease(Display* dpy) -> decltype(auto) { return mwrap_libx11_capture::m_VendorRelease(dpy); }
inline auto XAllocID(Display* dpy) -> decltype(auto) { return mwrap_libx11_capture::m_XAllocID(dpy); }
inline auto BlackPixel(Display* dpy, int scr) -> decltype(auto) { return mwrap_libx11_capture::m_BlackPixel(dpy, scr); }
inline auto DefaultColormap(Display* dpy, int scr) -> decltype(auto) { return mwrap_libx11_capture::m_DefaultColormap(dpy, scr); }
inline auto DefaultDepth(Display* dpy, int scr) -> decltype(auto) { return mwrap_libx11_capture::m_DefaultDepth(dpy, scr); }
inline auto DefaultGC(Display* dpy, int scr) -> decltype(auto) { return mwrap_libx11_capture::m_DefaultGC(dpy, scr); }
inline auto DefaultVisual(Display* dpy, int scr) -> decltype(auto) { return mwrap_libx11_capture::m_DefaultVisual(dpy, scr); }
inline auto DisplayCells(Display* dpy, int scr) -> decltype(auto) { return mwrap_libx11_capture::m_DisplayCells(dpy, scr); }
inline auto DisplayHeight(Display* dpy, int scr) -> decltype(auto) { return mwrap_libx11_capture::m_DisplayHeight(dpy, scr); }
inline auto DisplayHeightMM(Display* dpy, int scr) -> decltype(auto) { return mwrap_libx11_capture::m_DisplayHeightMM(dpy, scr); }
inline auto DisplayPlanes(Display* dpy, int scr) -> decltype(auto) { return mwrap_libx11_capture::m_DisplayPlanes(dpy, scr); }
inline auto DisplayWidth(Display* dpy, int scr) -> decltype(auto) { return mwrap_libx11_capture::m_DisplayWidth(dpy, scr); }
inline auto DisplayWidthMM(Display* dpy, int scr) -> decltype(auto) { return mwrap_libx11_capture::m_DisplayWidthMM(dpy, scr); }
inline auto RootWindow(Display* dpy, int scr) -> decltype(auto) { return mwrap_libx11_capture::m_RootWindow(dpy, scr); }
inline auto ScreenOfDisplay(Display* dpy, int scr) -> decltype(auto) { return mwrap_libx11_capture::m_ScreenOfDisplay(dpy, scr); }
inline auto WhitePixel(Display* dpy, int scr) -> decltype(auto) { return mwrap_libx11_capture::m_WhitePixel(dpy, scr); }
inline auto BlackPixelOfScreen(Screen* s) -> decltype(auto) { return mwrap_libx11_capture::m_BlackPixelOfScreen(s); }
inline auto CellsOfScreen(Screen* s) -> decltype(auto) { return mwrap_libx11_capture::m_CellsOfScreen(s); }
inline auto DefaultColormapOfScreen(Screen* s) -> decltype(auto) { return mwrap_libx11_capture::m_DefaultColormapOfScreen(s); }
inline auto DefaultDepthOfScreen(Screen* s) -> decltype(auto) { return mwrap_libx11_capture::m_DefaultDepthOfScreen(s); }
inline auto DefaultGCOfScreen(Screen* s) -> decltype(auto) { return mwrap_libx11_capture::m_DefaultGCOfScreen(s); }
inline auto DefaultVisualOfScreen(Screen* s) -> decltype(auto) { return mwrap_libx11_capture::m_DefaultVisualOfScreen(s); }
inline auto DisplayOfScreen(Screen* s) -> decltype(auto) { return mwrap_libx11_capture::m_DisplayOfScreen(s); }
inline auto DoesBackingStore(Screen* s) -> decltype(auto) { return mwrap_libx11_capture::m_DoesBackingStore(s); }
inline auto DoesSaveUnders(Screen* s) -> decltype(auto) { return mwrap_libx11_capture::m_DoesSaveUnders(s); }
inline auto EventMaskOfScreen(Screen* s) -> decltype(auto) { return mwrap_libx11_capture::m_EventMaskOfScreen(s); }
inline auto HeightMMOfScreen(Screen* s) -> decltype(auto) { return mwrap_libx11_capture::m_HeightMMOfScreen(s); }
inline auto HeightOfScreen(Screen* s) -> decltype(auto) { return mwrap_libx11_capture::m_HeightOfScreen(s); }
inline auto MaxCmapsOfScreen(Screen* s) -> decltype(auto) { return mwrap_libx11_capture::m_MaxCmapsOfScreen(s); }
inline auto MinCmapsOfScreen(Screen* s) -> decltype(auto) { return mwrap_libx11_capture::m_MinCmapsOfScreen(s); }
inline auto PlanesOfScreen(Screen* s) -> decltype(auto) { return mwrap_libx11_capture::m_PlanesOfScreen(s); }
inline auto RootWindowOfScreen(Screen* s) -> decltype(auto) { return mwrap_libx11_capture::m_RootWindowOfScreen(s); }
inline auto WhitePixelOfScreen(Screen* s) -> decltype(auto) { return mwrap_libx11_capture::m_WhitePixelOfScreen(s); }
inline auto WidthMMOfScreen(Screen* s) -> decltype(auto) { return mwrap_libx11_capture::m_WidthMMOfScreen(s); }
inline auto WidthOfScreen(Screen* s) -> decltype(auto) { return mwrap_libx11_capture::m_WidthOfScreen(s); }
inline auto ClientWhitePointOfCCC(XcmsCCC ccc) -> decltype(auto) { return mwrap_libx11_capture::m_ClientWhitePointOfCCC(ccc); }
inline auto DisplayOfCCC(XcmsCCC ccc) -> decltype(auto) { return mwrap_libx11_capture::m_DisplayOfCCC(ccc); }
inline auto FunctionSetOfCCC(XcmsCCC ccc) -> decltype(auto) { return mwrap_libx11_capture::m_FunctionSetOfCCC(ccc); }
inline auto ScreenNumberOfCCC(XcmsCCC ccc) -> decltype(auto) { return mwrap_libx11_capture::m_ScreenNumberOfCCC(ccc); }
inline auto ScreenWhitePointOfCCC(XcmsCCC ccc) -> decltype(auto) { return mwrap_libx11_capture::m_ScreenWhitePointOfCCC(ccc); }
inline auto VisualOfCCC(XcmsCCC ccc) -> decltype(auto) { return mwrap_libx11_capture::m_VisualOfCCC(ccc); }
inline auto IsCursorKey(KeySym keysym) -> decltype(auto) { return mwrap_libx11_capture::m_IsCursorKey(keysym); }
inline auto IsFunctionKey(KeySym keysym) -> decltype(auto) { return mwrap_libx11_capture::m_IsFunctionKey(keysym); }
inline auto IsKeypadKey(KeySym keysym) -> decltype(auto) { return mwrap_libx11_capture::m_IsKeypadKey(keysym); }
inline auto IsMiscFunctionKey(KeySym keysym) -> decltype(auto) { return mwrap_libx11_capture::m_IsMiscFunctionKey(keysym); }
inline auto IsModifierKey(KeySym keysym) -> decltype(auto) { return mwrap_libx11_capture::m_IsModifierKey(keysym); }
inline auto IsPFKey(KeySym keysym) -> decltype(auto) { return mwrap_libx11_capture::m_IsPFKey(keysym); }
inline auto IsPrivateKeypadKey(KeySym keysym) -> decltype(auto) { return mwrap_libx11_capture::m_IsPrivateKeypadKey(keysym); }
inline auto XAddPixel(XImage* ximage, long value) -> decltype(auto) { return mwrap_libx11_capture::m_XAddPixel(ximage, value); }
inline auto XDestroyImage(XImage* ximage) -> decltype(auto) { return mwrap_libx11_capture::m_XDestroyImage(ximage); }
inline auto XGetPixel(XImage* ximage, int x, int y) -> decltype(auto) { return mwrap_libx11_capture::m_XGetPixel(ximage, x, y); }
inline auto XPutPixel(XImage* ximage, int x, int y, unsigned long pixel) -> decltype(auto) { return mwrap_libx11_capture::m_XPutPixel(ximage, x, y, pixel); }
inline auto XSubImage(XImage* ximage, int x, int y, unsigned int width, unsigned int height) -> decltype(auto) { return mwrap_libx11_capture::m_XSubImage(ximage, x, y, width, height); }
inline auto XStringToContext(const char* string) -> decltype(auto) { return mwrap_libx11_capture::m_XStringToContext(string); }
inline auto XrmStringToName(const char* string) -> decltype(auto) { return mwrap_libx11_capture::m_XrmStringToName(string); }
inline auto XrmStringToRepresentation(const char* string) -> decltype(auto) { return mwrap_libx11_capture::m_XrmStringToRepresentation(string); }
inline auto XUniqueContext() -> decltype(auto) { return mwrap_libx11_capture::m_XUniqueContext(); }
inline auto XrmStringToClass(const char* c_class) -> decltype(auto) { return mwrap_libx11_capture::m_XrmStringToClass(c_class); }
inline auto XrmClassToString(XrmQuark c_class) -> decltype(auto) { return mwrap_libx11_capture::m_XrmClassToString(c_class); }
inline auto XrmNameToString(XrmQuark name) -> decltype(auto) { return mwrap_libx11_capture::m_XrmNameToString(name); }
inline auto XrmRepresentationToString(XrmQuark type) -> decltype(auto) { return mwrap_libx11_capture::m_XrmRepresentationToString(type); }
inline auto XrmStringToClassList(const char* str, XrmClassList c_class) -> decltype(auto) { return mwrap_libx11_capture::m_XrmStringToClassList(str, c_class); }
inline auto XrmStringToNameList(const char* str, XrmNameList name) -> decltype(auto) { return mwrap_libx11_capture::m_XrmStringToNameList(str, name); }
inline auto XrmStringsEqual(const char* a1, const char* a2) -> decltype(auto) { return mwrap_libx11_capture::m_XrmStringsEqual(a1, a2); }
template <class H, class L>
inline auto Xkb2CharsToInt(H h, L l) -> decltype(auto) { return mwrap_libx11_capture::m_Xkb2CharsToInt(h, l); }
inline auto XkbAX_AnyFeedback(XkbControlsPtr c) -> decltype(auto) { return mwrap_libx11_capture::m_XkbAX_AnyFeedback(c); }
inline auto XkbAX_NeedFeedback(XkbControlsPtr c, unsigned int w) -> decltype(auto) { return mwrap_libx11_capture::m_XkbAX_NeedFeedback(c, w); }
inline auto XkbAX_NeedOption(XkbControlsPtr c, unsigned int w) -> decltype(auto) { return mwrap_libx11_capture::m_XkbAX_NeedOption(c, w); }
template <class A>
inline auto XkbActionCtrls(A* a) -> decltype(auto) { return mwrap_libx11_capture::m_XkbActionCtrls(a); }
template <class A>
inline auto XkbIsGroupAction(A* a) -> decltype(auto) { return mwrap_libx11_capture::m_XkbIsGroupAction(a); }
template <class A>
inline auto XkbIsPtrAction(A* a) -> decltype(auto) { return mwrap_libx11_capture::m_XkbIsPtrAction(a); }
template <class A>
inline auto XkbModActionVMods(A* a) -> decltype(auto) { return mwrap_libx11_capture::m_XkbModActionVMods(a); }
template <class A>
inline auto XkbPtrActionX(A* a) -> decltype(auto) { return mwrap_libx11_capture::m_XkbPtrActionX(a); }
template <class A>
inline auto XkbPtrActionY(A* a) -> decltype(auto) { return mwrap_libx11_capture::m_XkbPtrActionY(a); }
template <class A>
inline auto XkbSAGroup(A* a) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSAGroup(a); }
template <class A>
inline auto XkbSAPtrDfltValue(A* a) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSAPtrDfltValue(a); }
template <class A>
inline auto XkbSARedirectVMods(A* a) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSARedirectVMods(a); }
template <class A>
inline auto XkbSARedirectVModsMask(A* a) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSARedirectVModsMask(a); }
template <class A>
inline auto XkbSAScreen(A* a) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSAScreen(a); }
inline auto XkbSA_ValOp(unsigned int a) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSA_ValOp(a); }
inline auto XkbSA_ValScale(unsigned int a) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSA_ValScale(a); }
template <class A>
inline auto XkbActionSetCtrls(A* a, unsigned int c) -> decltype(auto) { return mwrap_libx11_capture::m_XkbActionSetCtrls(a, c); }
template <class A>
inline auto XkbSARedirectSetVMods(A* a, unsigned int m) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSARedirectSetVMods(a, m); }
template <class A>
inline auto XkbSARedirectSetVModsMask(A* a, unsigned int m) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSARedirectSetVModsMask(a, m); }
template <class A>
inline auto XkbSASetGroup(A* a, int g) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSASetGroup(a, g); }
template <class A>
inline auto XkbSASetPtrDfltValue(A* a, int c) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSASetPtrDfltValue(a, c); }
template <class A>
inline auto XkbSASetScreen(A* a, int s) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSASetScreen(a, s); }
template <class A>
inline auto XkbSetModActionVMods(A* a, int v) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSetModActionVMods(a, v); }
template <class A>
inline auto XkbSetPtrActionX(A* a, int x) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSetPtrActionX(a, x); }
template <class A>
inline auto XkbSetPtrActionY(A* a, int y) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSetPtrActionY(a, y); }
template <class B>
inline auto XkbBoundsHeight(B* b) -> decltype(auto) { return mwrap_libx11_capture::m_XkbBoundsHeight(b); }
template <class B>
inline auto XkbBoundsWidth(B* b) -> decltype(auto) { return mwrap_libx11_capture::m_XkbBoundsWidth(b); }
inline auto XkbBuildCoreState(unsigned int m, unsigned int g) -> decltype(auto) { return mwrap_libx11_capture::m_XkbBuildCoreState(m, g); }
inline auto XkbCMKeyGroupInfo(XkbClientMapPtr m, int k) -> decltype(auto) { return mwrap_libx11_capture::m_XkbCMKeyGroupInfo(m, k); }
inline auto XkbCMKeyGroupsWidth(XkbClientMapPtr m, int k) -> decltype(auto) { return mwrap_libx11_capture::m_XkbCMKeyGroupsWidth(m, k); }
inline auto XkbCMKeyNumGroups(XkbClientMapPtr m, int k) -> decltype(auto) { return mwrap_libx11_capture::m_XkbCMKeyNumGroups(m, k); }
inline auto XkbCMKeyNumSyms(XkbClientMapPtr m, int k) -> decltype(auto) { return mwrap_libx11_capture::m_XkbCMKeyNumSyms(m, k); }
inline auto XkbCMKeySymsOffset(XkbClientMapPtr m, int k) -> decltype(auto) { return mwrap_libx11_capture::m_XkbCMKeySymsOffset(m, k); }
inline auto XkbCMKeySymsPtr(XkbClientMapPtr m, int k) -> decltype(auto) { return mwrap_libx11_capture::m_XkbCMKeySymsPtr(m, k); }
inline auto XkbCMKeyGroupWidth(XkbClientMapPtr m, int k, int g) -> decltype(auto) { return mwrap_libx11_capture::m_XkbCMKeyGroupWidth(m, k, g); }
inline auto XkbCMKeyType(XkbClientMapPtr m, int k, int g) -> decltype(auto) { return mwrap_libx11_capture::m_XkbCMKeyType(m, k, g); }
inline auto XkbCMKeyTypeIndex(XkbClientMapPtr m, int k, int g) -> decltype(auto) { return mwrap_libx11_capture::m_XkbCMKeyTypeIndex(m, k, g); }
inline auto XkbChangeControls(Display* d, XkbDescPtr x, XkbControlsChangesPtr c) -> decltype(auto) { return mwrap_libx11_capture::m_XkbChangeControls(d, x, c); }
inline auto XkbGetControlsChanges(Display* d, XkbDescPtr x, XkbControlsChangesPtr c) -> decltype(auto) { return mwrap_libx11_capture::m_XkbGetControlsChanges(d, x, c); }
inline auto XkbChangeIndicatorMaps(Display* d, XkbDescPtr x, XkbIndicatorChangesPtr c) -> decltype(auto) { return mwrap_libx11_capture::m_XkbChangeIndicatorMaps(d, x, c); }
inline auto XkbGetIndicatorMapChanges(Display* d, XkbDescPtr x, XkbIndicatorChangesPtr c) -> decltype(auto) { return mwrap_libx11_capture::m_XkbGetIndicatorMapChanges(d, x, c); }
template <class V>
inline auto XkbCharToInt(V v) -> decltype(auto) { return mwrap_libx11_capture::m_XkbCharToInt(v); }
inline auto XkbExplicitXIClass(unsigned int c) -> decltype(auto) { return mwrap_libx11_capture::m_XkbExplicitXIClass(c); }
inline auto XkbExplicitXIDevice(unsigned int c) -> decltype(auto) { return mwrap_libx11_capture::m_XkbExplicitXIDevice(c); }
inline auto XkbExplicitXIId(unsigned int c) -> decltype(auto) { return mwrap_libx11_capture::m_XkbExplicitXIId(c); }
inline auto XkbLegalXIBellClass(unsigned int c) -> decltype(auto) { return mwrap_libx11_capture::m_XkbLegalXIBellClass(c); }
inline auto XkbLegalXILedClass(unsigned int c) -> decltype(auto) { return mwrap_libx11_capture::m_XkbLegalXILedClass(c); }
inline auto XkbSingleXIClass(unsigned int c) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSingleXIClass(c); }
inline auto XkbSingleXIId(unsigned int c) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSingleXIId(c); }
inline auto XkbGeomColorIndex(XkbGeometryPtr g, XkbColorPtr c) -> decltype(auto) { return mwrap_libx11_capture::m_XkbGeomColorIndex(g, c); }
inline auto XkbGrabStateFromRec(XkbStatePtr s) -> decltype(auto) { return mwrap_libx11_capture::m_XkbGrabStateFromRec(s); }
inline auto XkbGroupLock(XkbStatePtr s) -> decltype(auto) { return mwrap_libx11_capture::m_XkbGroupLock(s); }
inline auto XkbModLocks(XkbStatePtr s) -> decltype(auto) { return mwrap_libx11_capture::m_XkbModLocks(s); }
inline auto XkbStateFieldFromRec(XkbStatePtr s) -> decltype(auto) { return mwrap_libx11_capture::m_XkbStateFieldFromRec(s); }
inline auto XkbStateGroup(XkbStatePtr s) -> decltype(auto) { return mwrap_libx11_capture::m_XkbStateGroup(s); }
inline auto XkbStateMods(XkbStatePtr s) -> decltype(auto) { return mwrap_libx11_capture::m_XkbStateMods(s); }
inline auto XkbGroupForCoreState(unsigned int s) -> decltype(auto) { return mwrap_libx11_capture::m_XkbGroupForCoreState(s); }
inline auto XkbIM_InUse(XkbIndicatorMapPtr i) -> decltype(auto) { return mwrap_libx11_capture::m_XkbIM_InUse(i); }
inline auto XkbIM_IsAuto(XkbIndicatorMapPtr i) -> decltype(auto) { return mwrap_libx11_capture::m_XkbIM_IsAuto(i); }
inline auto XkbIndicatorDoodadOffColor(XkbGeometryPtr g, XkbIndicatorDoodadPtr d) -> decltype(auto) { return mwrap_libx11_capture::m_XkbIndicatorDoodadOffColor(g, d); }
inline auto XkbIndicatorDoodadOnColor(XkbGeometryPtr g, XkbIndicatorDoodadPtr d) -> decltype(auto) { return mwrap_libx11_capture::m_XkbIndicatorDoodadOnColor(g, d); }
inline auto XkbIndicatorDoodadShape(XkbGeometryPtr g, XkbIndicatorDoodadPtr d) -> decltype(auto) { return mwrap_libx11_capture::m_XkbIndicatorDoodadShape(g, d); }
template <class H, class L>
inline auto XkbIntTo2Chars(int i, H& h, L& l) -> decltype(auto) { return mwrap_libx11_capture::m_XkbIntTo2Chars(i, h, l); }
inline auto XkbIsLegalGroup(int g) -> decltype(auto) { return mwrap_libx11_capture::m_XkbIsLegalGroup(g); }
inline auto XkbNumGroups(int g) -> decltype(auto) { return mwrap_libx11_capture::m_XkbNumGroups(g); }
inline auto XkbOutOfRangeGroupAction(int g) -> decltype(auto) { return mwrap_libx11_capture::m_XkbOutOfRangeGroupAction(g); }
inline auto XkbOutOfRangeGroupInfo(int g) -> decltype(auto) { return mwrap_libx11_capture::m_XkbOutOfRangeGroupInfo(g); }
inline auto XkbOutOfRangeGroupNumber(int g) -> decltype(auto) { return mwrap_libx11_capture::m_XkbOutOfRangeGroupNumber(g); }
inline auto XkbIsLegalKeycode(int k) -> decltype(auto) { return mwrap_libx11_capture::m_XkbIsLegalKeycode(k); }
inline auto XkbKeyAction(XkbDescPtr d, int k, int n) -> decltype(auto) { return mwrap_libx11_capture::m_XkbKeyAction(d, k, n); }
inline auto XkbKeySym(XkbDescPtr d, int k, int n) -> decltype(auto) { return mwrap_libx11_capture::m_XkbKeySym(d, k, n); }
inline auto XkbKeyActionEntry(XkbDescPtr d, int k, int sl, int g) -> decltype(auto) { return mwrap_libx11_capture::m_XkbKeyActionEntry(d, k, sl, g); }
inline auto XkbKeySymEntry(XkbDescPtr d, int k, int sl, int g) -> decltype(auto) { return mwrap_libx11_capture::m_XkbKeySymEntry(d, k, sl, g); }
inline auto XkbKeyActionsPtr(XkbDescPtr d, int k) -> decltype(auto) { return mwrap_libx11_capture::m_XkbKeyActionsPtr(d, k); }
inline auto XkbKeyGroupInfo(XkbDescPtr d, int k) -> decltype(auto) { return mwrap_libx11_capture::m_XkbKeyGroupInfo(d, k); }
inline auto XkbKeyGroupsWidth(XkbDescPtr d, int k) -> decltype(auto) { return mwrap_libx11_capture::m_XkbKeyGroupsWidth(d, k); }
inline auto XkbKeyHasActions(XkbDescPtr d, int k) -> decltype(auto) { return mwrap_libx11_capture::m_XkbKeyHasActions(d, k); }
inline auto XkbKeyNumActions(XkbDescPtr d, int k) -> decltype(auto) { return mwrap_libx11_capture::m_XkbKeyNumActions(d, k); }
inline auto XkbKeyNumGroups(XkbDescPtr d, int k) -> decltype(auto) { return mwrap_libx11_capture::m_XkbKeyNumGroups(d, k); }
inline auto XkbKeyNumSyms(XkbDescPtr d, int k) -> decltype(auto) { return mwrap_libx11_capture::m_XkbKeyNumSyms(d, k); }
inline auto XkbKeySymsPtr(XkbDescPtr d, int k) -> decltype(auto) { return mwrap_libx11_capture::m_XkbKeySymsPtr(d, k); }
inline auto XkbKeyGroupWidth(XkbDescPtr d, int k, int g) -> decltype(auto) { return mwrap_libx11_capture::m_XkbKeyGroupWidth(d, k, g); }
inline auto XkbKeyKeyType(XkbDescPtr d, int k, int g) -> decltype(auto) { return mwrap_libx11_capture::m_XkbKeyKeyType(d, k, g); }
inline auto XkbKeyKeyTypeIndex(XkbDescPtr d, int k, int g) -> decltype(auto) { return mwrap_libx11_capture::m_XkbKeyKeyTypeIndex(d, k, g); }
inline auto XkbKeyColor(XkbGeometryPtr g, XkbKeyPtr k) -> decltype(auto) { return mwrap_libx11_capture::m_XkbKeyColor(g, k); }
inline auto XkbKeyShape(XkbGeometryPtr g, XkbKeyPtr k) -> decltype(auto) { return mwrap_libx11_capture::m_XkbKeyShape(g, k); }
inline auto XkbKeycodeInRange(XkbDescPtr d, int k) -> decltype(auto) { return mwrap_libx11_capture::m_XkbKeycodeInRange(d, k); }
inline auto XkbLogoDoodadColor(XkbGeometryPtr g, XkbLogoDoodadPtr d) -> decltype(auto) { return mwrap_libx11_capture::m_XkbLogoDoodadColor(g, d); }
inline auto XkbLogoDoodadShape(XkbGeometryPtr g, XkbLogoDoodadPtr d) -> decltype(auto) { return mwrap_libx11_capture::m_XkbLogoDoodadShape(g, d); }
inline auto XkbNoteIndicatorMapChanges(XkbIndicatorChangesPtr o, XkbIndicatorChangesPtr n, unsigned int w) -> decltype(auto) { return mwrap_libx11_capture::m_XkbNoteIndicatorMapChanges(o, n, w); }
inline auto XkbNoteIndicatorStateChanges(XkbIndicatorChangesPtr o, XkbIndicatorChangesPtr n, unsigned int w) -> decltype(auto) { return mwrap_libx11_capture::m_XkbNoteIndicatorStateChanges(o, n, w); }
inline auto XkbNumKeys(XkbDescPtr d) -> decltype(auto) { return mwrap_libx11_capture::m_XkbNumKeys(d); }
inline auto XkbOutlineIndex(XkbShapePtr s, XkbOutlinePtr o) -> decltype(auto) { return mwrap_libx11_capture::m_XkbOutlineIndex(s, o); }
inline auto XkbSMKeyActionsPtr(XkbServerMapPtr m, int k) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSMKeyActionsPtr(m, k); }
inline auto XkbSetGroupInfo(unsigned int g, unsigned int w, unsigned int n) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSetGroupInfo(g, w, n); }
inline auto XkbSetIndicatorDoodadOffColor(XkbGeometryPtr g, XkbIndicatorDoodadPtr d, XkbColorPtr c) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSetIndicatorDoodadOffColor(g, d, c); }
inline auto XkbSetIndicatorDoodadOnColor(XkbGeometryPtr g, XkbIndicatorDoodadPtr d, XkbColorPtr c) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSetIndicatorDoodadOnColor(g, d, c); }
inline auto XkbSetIndicatorDoodadShape(XkbGeometryPtr g, XkbIndicatorDoodadPtr d, XkbShapePtr s) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSetIndicatorDoodadShape(g, d, s); }
inline auto XkbSetKeyColor(XkbGeometryPtr g, XkbKeyPtr k, XkbColorPtr c) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSetKeyColor(g, k, c); }
inline auto XkbSetKeyShape(XkbGeometryPtr g, XkbKeyPtr k, XkbShapePtr s) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSetKeyShape(g, k, s); }
inline auto XkbSetLogoDoodadColor(XkbGeometryPtr g, XkbLogoDoodadPtr d, XkbColorPtr c) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSetLogoDoodadColor(g, d, c); }
inline auto XkbSetLogoDoodadShape(XkbGeometryPtr g, XkbLogoDoodadPtr d, XkbShapePtr s) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSetLogoDoodadShape(g, d, s); }
inline auto XkbSetNumGroups(unsigned int g, unsigned int n) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSetNumGroups(g, n); }
inline auto XkbSetShapeDoodadColor(XkbGeometryPtr g, XkbShapeDoodadPtr d, XkbColorPtr c) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSetShapeDoodadColor(g, d, c); }
inline auto XkbSetShapeDoodadShape(XkbGeometryPtr g, XkbShapeDoodadPtr d, XkbShapePtr s) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSetShapeDoodadShape(g, d, s); }
inline auto XkbSetTextDoodadColor(XkbGeometryPtr g, XkbTextDoodadPtr d, XkbColorPtr c) -> decltype(auto) { return mwrap_libx11_capture::m_XkbSetTextDoodadColor(g, d, c); }
inline auto XkbShapeDoodadColor(XkbGeometryPtr g, XkbShapeDoodadPtr d) -> decltype(auto) { return mwrap_libx11_capture::m_XkbShapeDoodadColor(g, d); }
inline auto XkbShapeDoodadShape(XkbGeometryPtr g, XkbShapeDoodadPtr d) -> decltype(auto) { return mwrap_libx11_capture::m_XkbShapeDoodadShape(g, d); }
inline auto XkbShiftLevel(int n) -> decltype(auto) { return mwrap_libx11_capture::m_XkbShiftLevel(n); }
inline auto XkbShiftLevelMask(int n) -> decltype(auto) { return mwrap_libx11_capture::m_XkbShiftLevelMask(n); }
inline auto XkbTextDoodadColor(XkbGeometryPtr g, XkbTextDoodadPtr d) -> decltype(auto) { return mwrap_libx11_capture::m_XkbTextDoodadColor(g, d); }
inline auto XkbXI_DevHasBtnActs(XkbDeviceInfoPtr d) -> decltype(auto) { return mwrap_libx11_capture::m_XkbXI_DevHasBtnActs(d); }
inline auto XkbXI_DevHasLeds(XkbDeviceInfoPtr d) -> decltype(auto) { return mwrap_libx11_capture::m_XkbXI_DevHasLeds(d); }
inline auto XkbXI_LegalDevBtn(XkbDeviceInfoPtr d, unsigned int b) -> decltype(auto) { return mwrap_libx11_capture::m_XkbXI_LegalDevBtn(d, b); }
}  // namespace mcpplibs::mwrap::libx11::macros
