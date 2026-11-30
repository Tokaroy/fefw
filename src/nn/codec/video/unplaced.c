#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

unsigned int* nn_sm_detail_CloseSession(unsigned int* result);
unsigned int* nn_codec_video_336a90(unsigned __int8* a1);

unsigned int* nn_codec_video_336a90(unsigned __int8* a1)
{
  unsigned int* result;
  int v2;

  v2 = *a1;
  result = (unsigned int*)(a1 + 4);
  if (v2 == 1) {
    return nn_sm_detail_CloseSession(result);
  }
  return result;
}

#pragma GCC visibility pop
