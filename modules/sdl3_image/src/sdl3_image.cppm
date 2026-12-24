// mcpplibs.mwrap.sdl3_image — SDL_image 3, image loading and saving for SDL, as a C++ module. Every exported name
// is the upstream one of <SDL3_image/SDL_image.h>, unchanged; the macros are in mcpplibs.mwrap.sdl3_image.macros,
// re-exported here, and so is mcpplibs.mwrap.sdl3, whose surfaces, textures and streams the interface takes.
module;
#include <SDL3_image/SDL_image.h>

export module mcpplibs.mwrap.sdl3_image;

export import mcpplibs.mwrap.sdl3;
export import mcpplibs.mwrap.sdl3_image.macros;

// types
export using ::IMG_Animation;
export using ::IMG_AnimationDecoder;
export using ::IMG_AnimationDecoderStatus;
export using ::IMG_AnimationEncoder;

// enumerators
export using ::IMG_DECODER_STATUS_COMPLETE;
export using ::IMG_DECODER_STATUS_FAILED;
export using ::IMG_DECODER_STATUS_INVALID;
export using ::IMG_DECODER_STATUS_OK;

// functions
export using ::IMG_AddAnimationEncoderFrame;
export using ::IMG_CloseAnimationDecoder;
export using ::IMG_CloseAnimationEncoder;
export using ::IMG_CreateAnimatedCursor;
export using ::IMG_CreateAnimationDecoder;
export using ::IMG_CreateAnimationDecoderWithProperties;
export using ::IMG_CreateAnimationDecoder_IO;
export using ::IMG_CreateAnimationEncoder;
export using ::IMG_CreateAnimationEncoderWithProperties;
export using ::IMG_CreateAnimationEncoder_IO;
export using ::IMG_FreeAnimation;
export using ::IMG_GetAnimationDecoderFrame;
export using ::IMG_GetAnimationDecoderProperties;
export using ::IMG_GetAnimationDecoderStatus;
export using ::IMG_GetClipboardImage;
export using ::IMG_Load;
export using ::IMG_LoadANIAnimation_IO;
export using ::IMG_LoadAPNGAnimation_IO;
export using ::IMG_LoadAVIFAnimation_IO;
export using ::IMG_LoadAVIF_IO;
export using ::IMG_LoadAnimation;
export using ::IMG_LoadAnimationTyped_IO;
export using ::IMG_LoadAnimation_IO;
export using ::IMG_LoadBMP_IO;
export using ::IMG_LoadCUR_IO;
export using ::IMG_LoadGIFAnimation_IO;
export using ::IMG_LoadGIF_IO;
export using ::IMG_LoadGPUTexture;
export using ::IMG_LoadGPUTextureTyped_IO;
export using ::IMG_LoadGPUTexture_IO;
export using ::IMG_LoadICO_IO;
export using ::IMG_LoadJPG_IO;
export using ::IMG_LoadJXL_IO;
export using ::IMG_LoadLBM_IO;
export using ::IMG_LoadPCX_IO;
export using ::IMG_LoadPNG_IO;
export using ::IMG_LoadPNM_IO;
export using ::IMG_LoadQOI_IO;
export using ::IMG_LoadSVG_IO;
export using ::IMG_LoadSizedSVG_IO;
export using ::IMG_LoadTGA_IO;
export using ::IMG_LoadTIF_IO;
export using ::IMG_LoadTexture;
export using ::IMG_LoadTextureTyped_IO;
export using ::IMG_LoadTexture_IO;
export using ::IMG_LoadTyped_IO;
export using ::IMG_LoadWEBPAnimation_IO;
export using ::IMG_LoadWEBP_IO;
export using ::IMG_LoadXCF_IO;
export using ::IMG_LoadXPM_IO;
export using ::IMG_LoadXV_IO;
export using ::IMG_Load_IO;
export using ::IMG_ReadXPMFromArray;
export using ::IMG_ReadXPMFromArrayToRGB888;
export using ::IMG_ResetAnimationDecoder;
export using ::IMG_Save;
export using ::IMG_SaveANIAnimation_IO;
export using ::IMG_SaveAPNGAnimation_IO;
export using ::IMG_SaveAVIF;
export using ::IMG_SaveAVIFAnimation_IO;
export using ::IMG_SaveAVIF_IO;
export using ::IMG_SaveAnimation;
export using ::IMG_SaveAnimationTyped_IO;
export using ::IMG_SaveBMP;
export using ::IMG_SaveBMP_IO;
export using ::IMG_SaveCUR;
export using ::IMG_SaveCUR_IO;
export using ::IMG_SaveGIF;
export using ::IMG_SaveGIFAnimation_IO;
export using ::IMG_SaveGIF_IO;
export using ::IMG_SaveICO;
export using ::IMG_SaveICO_IO;
export using ::IMG_SaveJPG;
export using ::IMG_SaveJPG_IO;
export using ::IMG_SavePNG;
export using ::IMG_SavePNG_IO;
export using ::IMG_SaveTGA;
export using ::IMG_SaveTGA_IO;
export using ::IMG_SaveTyped_IO;
export using ::IMG_SaveWEBP;
export using ::IMG_SaveWEBPAnimation_IO;
export using ::IMG_SaveWEBP_IO;
export using ::IMG_Version;
export using ::IMG_isANI;
export using ::IMG_isAVIF;
export using ::IMG_isBMP;
export using ::IMG_isCUR;
export using ::IMG_isGIF;
export using ::IMG_isICO;
export using ::IMG_isJPG;
export using ::IMG_isJXL;
export using ::IMG_isLBM;
export using ::IMG_isPCX;
export using ::IMG_isPNG;
export using ::IMG_isPNM;
export using ::IMG_isQOI;
export using ::IMG_isSVG;
export using ::IMG_isTIF;
export using ::IMG_isWEBP;
export using ::IMG_isXCF;
export using ::IMG_isXPM;
export using ::IMG_isXV;
