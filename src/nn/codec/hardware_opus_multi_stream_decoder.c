#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 nn_codec_InitializeHardwareOpusMultiStreamDecoder(__int64, int, int,
                                                          int, int,
                                                          const _BYTE*, void*,
                                                          __int64, int);
__int64 nn_codec_GetHardwareOpusMultiStreamDecoderChannelCount(__int64);

void HardwareOpusMultiStreamDecoder_Destructor() {}

// The word at +0x40 goes on the stack as the ninth argument.
__int64 HardwareOpusMultiStreamDecoder_Unknown4(__int64 a1, int a2, int a3,
                                                int a4, int a5, const _BYTE* a6,
                                                void* a7, __int64 a8)
{
  return nn_codec_InitializeHardwareOpusMultiStreamDecoder(
      a1 + 8, a2, a3, a4, a5, a6, a7, a8, *(_DWORD*)(a1 + 0x40));
}

__int64 HardwareOpusMultiStreamDecoder_GetChannelCount(__int64 a1)
{
  return nn_codec_GetHardwareOpusMultiStreamDecoderChannelCount(a1 + 8);
}

#pragma GCC visibility pop
