#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

// CUDA's launch extent. Its three counts come back in x0 and x1.
typedef struct {
  unsigned int x, y, z;
} dim3;

// A libc++ string. The low bit of the first byte marks the long form, the
// short form keeps its size doubled in that byte and its text right after.
typedef struct {
  _QWORD cap;
  _QWORD size;
  char* data;
} FastKernelName;
typedef struct {
  FastKernelName name;
  void (*callback)();
} FastKernelCallback;
_DWORD* NgxRoutine_36f0_mv(_DWORD* result, unsigned int*,
                           unsigned int) __asm__("NgxRoutine_36f0");
extern __int64 (*NgxData_94c000[])();
_DWORD* nvidia_6520(__int64 a1, int a2);
_DWORD* nvidia_4230(__int64 a1);
_DWORD* nvidia_60a0(__int64 a1);
_DWORD* nvidia_62e0(__int64 a1);
_DWORD* nvidia_3fb0(__int64 a1, int a2);
_DWORD* nvidia_40f0(__int64 a1, int a2);
_DWORD* nvidia_5cb0(__int64 a1, int a2);
_DWORD* nvidia_5db0(__int64 a1, int a2);
_DWORD* nvidia_5eb0(__int64 a1);
_DWORD* nvidia_5fa0(__int64 a1);
_DWORD* nvidia_5380(__int64 a1);
_DWORD* nvidia_5500(__int64 a1);
_DWORD* nvidia_5680(__int64 a1);
extern __int64 (*NgxData_94ec10[])();
_DWORD* nvidia_5800(__int64 a1);
_DWORD* nvidia_5980(__int64 a1);
_DWORD* nvidia_5b20(__int64 a1);
_DWORD* nvidia_3600(__int64 a1, int a2);
_DWORD* nvidia_3970(__int64 a1, int a2);
_DWORD* nvidia_4440(__int64 a1);
_DWORD* nvidia_45c0(__int64 a1);
_DWORD* nvidia_4900(__int64 a1);
_DWORD* nvidia_3d30(__int64 a1, int a2);
_DWORD* nvidia_3e70(__int64 a1, int a2);
_DWORD* nvidia_3ab0(__int64 a1, int a2);
_DWORD* nvidia_3bf0(__int64 a1, int a2);
_DWORD* nvidia_4c00(__int64 a1);
_DWORD* nvidia_4d80(__int64 a1);
_DWORD* nvidia_4f00(__int64 a1);
_DWORD* nvidia_5200(__int64 a1);
__int64 nvidia_4d0(__int64 result);
__int64 nvidia_590(__int64 result);
__int64 nvidia_650(__int64 result);
__int64 nvidia_710(__int64 result);
__int64 nvidia_7d0(__int64 result);
__int64 nvidia_2880(__int64 result);
__int64 nvidia_2a00(__int64 result);
__int64 nvidia_86b0(__int64 a1);
__int64 nvidia_85f0(__int64 a1);
__int64 nvidia_8830(__int64 a1);
__int64 nvidia_8770(__int64 a1);
_DWORD*
dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_512_064_016_fp16_e5m3_Launch(
    __int64 a1, int a2);
_DWORD*
dltss_fkinterface_nchw8_conv_3x3_pool_conv_1x1_pool_512_032_008_fp16_e5m3_Launch(
    __int64 a1);
_DWORD*
dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_256_064_024_fp16_e5m3_Launch(
    __int64 a1);
_DWORD*
dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_256_064_024_fp16_fp16_Launch(
    __int64 a1);
_DWORD*
dltss_fkinterface_nchw8_conv_3x3_pool_512_032_008_fp16_e5m3_Launch(__int64 a1,
                                                                   int a2);
_DWORD*
dltss_fkinterface_nchw8_conv_3x3_pool_512_032_008_fp16_fp16_Launch(__int64 a1,
                                                                   int a2);
_DWORD*
dltss_fkinterface_nhwc_conv_3x3_pool_512_032_016_fp16_e5m3_Launch(__int64 a1,
                                                                  int a2);
_DWORD*
dltss_fkinterface_nhwc_conv_3x3_pool_512_032_016_fp16_fp16_Launch(__int64 a1,
                                                                  int a2);
_DWORD*
dltss_fkinterface_nhwc_conv_3x3_pool_512_032_024_fp16_e5m3_Launch(__int64 a1);
_DWORD*
dltss_fkinterface_nhwc_conv_3x3_pool_512_032_024_fp16_fp16_Launch(__int64 a1);
_DWORD*
dltss_fkinterface_nhwc_conv_3x3_pool_256_032_024_fp16_e5m3_Launch(__int64 a1);
_DWORD*
dltss_fkinterface_nhwc_conv_3x3_pool_256_032_024_fp16_fp16_Launch(__int64 a1);
_DWORD*
dltss_fkinterface_nhwc_conv_3x3_pool_128_032_032_fp16_e5m3_Launch(__int64 a1);
_DWORD*
dltss_fkinterface_nhwc_conv_3x3_pool_128_032_032_fp16_fp16_Launch(__int64 a1);
_DWORD*
dltss_fkinterface_nhwc_conv_3x3_pool_128_032_040_fp16_e5m3_Launch(__int64 a1);
_DWORD*
dltss_fkinterface_nhwc_conv_3x3_pool_128_032_040_fp16_fp16_Launch(__int64 a1);
_DWORD*
dltss_fkinterface_nchw8_conv_1x1_pool_256_064_032_e5m3_e5m3_Launch(__int64 a1,
                                                                   int a2);
_DWORD*
dltss_fkinterface_nchw8_conv_1x1_pool_256_064_032_fp16_fp16_Launch(__int64 a1,
                                                                   int a2);
_DWORD*
dltss_fkinterface_nhwc_conv_1x1_pool_256_064_032_e5m3_e5m3_Launch(__int64 a1);
_DWORD*
dltss_fkinterface_nhwc_conv_1x1_pool_256_064_032_fp16_fp16_Launch(__int64 a1);
_DWORD*
dltss_fkinterface_nhwc_conv_3x3_pool_128_096_032_fp16_fp16_Launch(__int64 a1);
_DWORD*
dltss_fkinterface_nchw8_conv_3x3_pool_128_064_008_e5m3_fp16_Launch(__int64 a1,
                                                                   int a2);
_DWORD*
dltss_fkinterface_nchw8_conv_3x3_pool_128_064_008_fp16_fp16_Launch(__int64 a1,
                                                                   int a2);
_DWORD*
dltss_fkinterface_nchw8_conv_3x3_pool_064_064_008_e5m3_fp16_Launch(__int64 a1,
                                                                   int a2);
_DWORD*
dltss_fkinterface_nchw8_conv_3x3_pool_064_064_008_fp16_fp16_Launch(__int64 a1,
                                                                   int a2);
_DWORD*
dltss_fkinterface_nhwc_conv_3x3_pool_128_128_032_fp16_fp16_Launch(__int64 a1);
_DWORD*
dltss_fkinterface_nhwc_conv_3x3_pool_128_064_032_e5m3_fp16_Launch(__int64 a1);
_DWORD*
dltss_fkinterface_nhwc_conv_3x3_pool_128_064_032_fp16_fp16_Launch(__int64 a1);
_DWORD*
dltss_fkinterface_nhwc_conv_3x3_pool_064_064_032_fp16_fp16_Launch(__int64 a1);
__int64
dltss_fkinterface_nchw8_conv_1x1_064_032_032_fp16_fp16_Launch(__int64 result);
__int64
dltss_fkinterface_nchw8_conv_1x1_064_064_032_fp16_fp16_Launch(__int64 result);
__int64
dltss_fkinterface_nchw8_conv_1x1_128_064_032_fp16_fp16_Launch(__int64 result);
__int64
dltss_fkinterface_nchw8_conv_1x1_128_128_032_fp16_fp16_Launch(__int64 result);
__int64
dltss_fkinterface_nchw8_conv_3x3_128_128_008_fp16_fp16_Launch(__int64 result);
__int64
dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_128_064_032_fp16_fp16_Launch(
    __int64 result);
__int64
dltss_fkinterface_nchw8_bilinear_upsample_conv_3x3_128_128_008_fp16_fp16_Launch(
    __int64 result);
__int64
dltss_fkinterface_nhwc_refnet_dense_aniso_5x5_512_016_016_fp16_fp16_Launch(
    __int64 a1);
__int64
dltss_fkinterface_nhwc_refnet_dense_aniso_3x3_512_016_016_fp16_fp16_Launch(
    __int64 a1);
__int64
dltss_fkinterface_nhwc_refnet_sparse_aniso_5x5_512_016_016_fp16_fp16_Launch(
    __int64 a1);
__int64
dltss_fkinterface_nhwc_refnet_sparse_aniso_3x3_512_016_016_fp16_fp16_Launch(
    __int64 a1);
void __attribute__((noreturn)) NgxRoutine_27cb0();
__int64 NgxRoutine_29320(__int64*, __int64, unsigned __int64);
__int64 NgxRoutine_420(_QWORD);
__int64 NgxRoutine_430(_QWORD, _QWORD);
__int64 memcpy_plt(_QWORD, _QWORD, _QWORD);
__int64 strlen_plt(_QWORD);
_QWORD* nvidia_28d20(float* a1, unsigned __int8* a2, __int64* a3);
void NgxRoutine_4330();
void NgxRoutine_4a80();
void NgxRoutine_5080();
void NgxRoutine_6760();
void _Z12NgxStub_6990v();
void _Z12NgxStub_69e0v();
void _Z12NgxStub_6a30v();
void _Z12NgxStub_6a80v();
void _Z12NgxStub_6ad0v();
void _Z12NgxStub_6b30v();
void _Z12NgxStub_6b90v();
void _Z12NgxStub_6be0v();
void _Z12NgxStub_6c30v();
void _Z12NgxStub_6c80v();
void _Z12NgxStub_6cd0v();
void _Z12NgxStub_6d20v();
void _Z12NgxStub_6d70v();
void _Z12NgxStub_6dc0v();
void _Z12NgxStub_6e10v();
void _Z12NgxStub_6e60v();
void _Z12NgxStub_6eb0v();
void _Z12NgxStub_6f00v();
void _Z12NgxStub_6f50v();
void _Z12NgxStub_6fa0v();
void _Z12NgxStub_6ff0v();
void _Z12NgxStub_7040v();
void _Z12NgxStub_7090v();
void _Z12NgxStub_70e0v();
void _Z12NgxStub_7130v();
void _Z12NgxStub_7180v();
void _Z12NgxStub_71d0v();
void _Z12NgxStub_7220v();
void _Z12NgxStub_7270v();
void _Z12NgxStub_72c0v();
void _Z12NgxStub_7310v();
void _Z12NgxStub_7360v();
void _Z12NgxStub_73b0v();
void _Z12NgxStub_7400v();
void _Z12NgxStub_7450v();
void _Z12NgxStub_74a0v();
void _Z12NgxStub_74f0v();
void _Z12NgxStub_7540v();
void _Z12NgxStub_7590v();
void _Z12NgxStub_75e0v();
void _Z12NgxStub_7640v();
void _Z12NgxStub_76a0v();
void _Z12NgxStub_76f0v();
void _Z12NgxStub_7740v();
void _Z12NgxStub_7790v();
void _Z12NgxStub_77e0v();
void _Z12NgxStub_7830v();
void _Z12NgxStub_7880v();
void _Z12NgxStub_78d0v();
void _Z12NgxStub_7920v();
void _Z12NgxStub_7970v();
void _Z12NgxStub_79c0v();
void _Z12NgxStub_7a10v();
void _Z12NgxStub_7a60v();
void _Z12NgxStub_7ab0v();
__int64 NgxRoutine_36f0(_QWORD, _QWORD);
dim3 dltss_fkinterface_nchw8_conv_1x1_064_032_032_fp16_fp16_GetGridDim(int a1,
                                                                       int a2,
                                                                       int a3);
dim3 dltss_fkinterface_nchw8_conv_1x1_064_032_032_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_conv_1x1_064_064_032_fp16_fp16_GetGridDim(int a1,
                                                                       int a2,
                                                                       int a3);
dim3 dltss_fkinterface_nchw8_conv_1x1_064_064_032_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_conv_1x1_128_064_032_fp16_fp16_GetGridDim(int a1,
                                                                       int a2,
                                                                       int a3);
dim3 dltss_fkinterface_nchw8_conv_1x1_128_064_032_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_conv_1x1_128_128_032_fp16_fp16_GetGridDim(int a1,
                                                                       int a2,
                                                                       int a3);
dim3 dltss_fkinterface_nchw8_conv_1x1_128_128_032_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_conv_3x3_128_128_008_fp16_fp16_GetGridDim(int a1,
                                                                       int a2,
                                                                       int a3);
dim3 dltss_fkinterface_nchw8_conv_3x3_128_128_008_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_conv_1x1_064_032_064_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3);
dim3 dltss_fkinterface_nhwc_conv_1x1_064_032_064_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_conv_1x1_064_032_064_fp16_fp16_Launch(__int64 result);
dim3 dltss_fkinterface_nhwc_conv_1x1_064_064_032_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3);
dim3 dltss_fkinterface_nhwc_conv_1x1_064_064_032_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_conv_1x1_064_064_032_fp16_fp16_Launch(__int64 result);
dim3 dltss_fkinterface_nhwc_conv_1x1_128_128_032_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3);
dim3 dltss_fkinterface_nhwc_conv_1x1_128_128_032_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_conv_1x1_128_128_032_fp16_fp16_Launch(__int64 result);
dim3 dltss_fkinterface_nhwc_conv_1x1_064_064_032_fp16_e5m3_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3);
dim3 dltss_fkinterface_nhwc_conv_1x1_064_064_032_fp16_e5m3_GetBlockDim();
__int64
dltss_fkinterface_nhwc_conv_1x1_064_064_032_fp16_e5m3_Launch(__int64 result);
dim3 dltss_fkinterface_nhwc_conv_1x1_128_128_032_fp16_e5m3_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3);
dim3 dltss_fkinterface_nhwc_conv_1x1_128_128_032_fp16_e5m3_GetBlockDim();
__int64
dltss_fkinterface_nhwc_conv_1x1_128_128_032_fp16_e5m3_Launch(__int64 result);
dim3 dltss_fkinterface_nhwc_conv_3x3_064_032_064_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_064_032_064_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_conv_3x3_064_032_064_fp16_fp16_Launch(__int64 result);
dim3 dltss_fkinterface_nhwc_conv_3x3_064_064_032_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_064_064_032_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_conv_3x3_064_064_032_fp16_fp16_Launch(__int64 result);
dim3 dltss_fkinterface_nhwc_conv_3x3_064_064_064_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_064_064_064_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_conv_3x3_064_064_064_fp16_fp16_Launch(__int64 result);
dim3 dltss_fkinterface_nhwc_conv_3x3_128_032_032_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_128_032_032_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_conv_3x3_128_032_032_fp16_fp16_Launch(__int64 result);
dim3 dltss_fkinterface_nhwc_conv_3x3_128_032_064_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_128_032_064_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_conv_3x3_128_032_064_fp16_fp16_Launch(__int64 result);
dim3 dltss_fkinterface_nhwc_conv_3x3_128_064_032_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_128_064_032_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_conv_3x3_128_064_032_fp16_fp16_Launch(__int64 result);
dim3 dltss_fkinterface_nhwc_conv_3x3_128_064_064_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_128_064_064_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_conv_3x3_128_064_064_fp16_fp16_Launch(__int64 result);
dim3 dltss_fkinterface_nhwc_conv_3x3_128_128_032_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_128_128_032_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_conv_3x3_128_128_032_fp16_fp16_Launch(__int64 result);
dim3 dltss_fkinterface_nhwc_conv_3x3_128_128_064_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_128_128_064_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_conv_3x3_128_128_064_fp16_fp16_Launch(__int64 result);
dim3 dltss_fkinterface_nhwc_conv_3x3_256_016_032_e5m3_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_256_016_032_e5m3_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_conv_3x3_256_016_032_e5m3_fp16_Launch(__int64 result);
dim3 dltss_fkinterface_nhwc_conv_3x3_256_024_032_e5m3_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_256_024_032_e5m3_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_conv_3x3_256_024_032_e5m3_fp16_Launch(__int64 result);
dim3 dltss_fkinterface_nhwc_conv_3x3_256_024_032_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_256_024_032_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_conv_3x3_256_024_032_fp16_fp16_Launch(__int64 result);
dim3 dltss_fkinterface_nhwc_conv_3x3_256_032_032_e5m3_e5m3_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_256_032_032_e5m3_e5m3_GetBlockDim();
__int64
dltss_fkinterface_nhwc_conv_3x3_256_032_032_e5m3_e5m3_Launch(__int64 result);
dim3 dltss_fkinterface_nhwc_conv_3x3_256_032_032_e5m3_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_256_032_032_e5m3_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_conv_3x3_256_032_032_e5m3_fp16_Launch(__int64 result);
dim3 dltss_fkinterface_nhwc_conv_3x3_256_032_032_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_256_032_032_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_conv_3x3_256_032_032_fp16_fp16_Launch(__int64 result);
dim3 dltss_fkinterface_nhwc_conv_3x3_256_064_032_fp16_e5m3_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_256_064_032_fp16_e5m3_GetBlockDim();
__int64
dltss_fkinterface_nhwc_conv_3x3_256_064_032_fp16_e5m3_Launch(__int64 result);
dim3 dltss_fkinterface_nhwc_conv_3x3_256_064_032_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_256_064_032_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_conv_3x3_256_064_032_fp16_fp16_Launch(__int64 result);
dim3 dltss_fkinterface_nhwc_conv_3x3_256_128_032_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_256_128_032_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_conv_3x3_256_128_032_fp16_fp16_Launch(__int64 result);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_128_064_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_128_064_032_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_128_128_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_128_128_032_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_128_128_032_fp16_fp16_Launch(
    __int64 result);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_3x3_128_128_008_fp16_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_3x3_128_128_008_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_128_128_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_128_128_032_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_128_128_032_fp16_fp16_Launch(
    __int64 result);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_064_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_064_032_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_064_032_fp16_fp16_Launch(
    __int64 result);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_096_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_096_032_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_096_032_fp16_fp16_Launch(
    __int64 result);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_128_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_128_032_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_128_032_fp16_fp16_Launch(
    __int64 result);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_e5m3_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_e5m3_GetBlockDim();
__int64
dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_e5m3_Launch(
    __int64 result);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_fp16_Launch(
    __int64 result);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_fp16_fp16_Launch(
    __int64 result);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_192_064_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_192_064_032_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_192_064_032_fp16_fp16_Launch(
    __int64 result);
dim3 dltss_fkinterface_nchw8_conv_1x1_pool_256_064_032_e5m3_e5m3_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nchw8_conv_1x1_pool_256_064_032_e5m3_e5m3_GetBlockDim();
dim3 dltss_fkinterface_nchw8_conv_1x1_pool_256_064_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nchw8_conv_1x1_pool_256_064_032_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_conv_3x3_pool_064_064_008_e5m3_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nchw8_conv_3x3_pool_064_064_008_e5m3_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_conv_3x3_pool_064_064_008_fp16_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nchw8_conv_3x3_pool_064_064_008_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_conv_3x3_pool_128_064_008_e5m3_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nchw8_conv_3x3_pool_128_064_008_e5m3_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_conv_3x3_pool_128_064_008_fp16_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nchw8_conv_3x3_pool_128_064_008_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_conv_3x3_pool_512_032_008_fp16_e5m3_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nchw8_conv_3x3_pool_512_032_008_fp16_e5m3_GetBlockDim();
dim3 dltss_fkinterface_nchw8_conv_3x3_pool_512_032_008_fp16_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nchw8_conv_3x3_pool_512_032_008_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_conv_3x3_pool_conv_1x1_pool_512_032_008_fp16_e5m3_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_conv_3x3_pool_conv_1x1_pool_512_032_008_fp16_e5m3_GetBlockDim();
dim3 dltss_fkinterface_nchw8_conv_3x3_pool_conv_1x1_pool_512_032_008_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_conv_3x3_pool_conv_1x1_pool_512_032_008_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_conv_1x1_pool_256_064_032_e5m3_e5m3_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_conv_1x1_pool_256_064_032_e5m3_e5m3_GetBlockDim();
dim3 dltss_fkinterface_nhwc_conv_1x1_pool_256_064_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_conv_1x1_pool_256_064_032_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_096_032_e5m3_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_096_032_e5m3_fp16_GetBlockDim();
__int64 dltss_fkinterface_nhwc_conv_3x3_pool_128_096_032_e5m3_fp16_Launch_alt1(
    __int64 a1);
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_096_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_096_032_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_128_032_e5m3_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_128_032_e5m3_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_128_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_128_032_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_064_032_e5m3_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_064_032_e5m3_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_064_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_064_032_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_064_064_032_e5m3_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_064_064_032_e5m3_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_064_064_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_064_064_032_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_256_032_024_fp16_e5m3_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_256_032_024_fp16_e5m3_GetBlockDim();
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_256_032_024_fp16_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_256_032_024_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_032_032_fp16_e5m3_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_032_032_fp16_e5m3_GetBlockDim();
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_032_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_032_032_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_032_040_fp16_e5m3_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_032_040_fp16_e5m3_GetBlockDim();
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_032_040_fp16_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_032_040_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_512_032_016_fp16_e5m3_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_512_032_016_fp16_e5m3_GetBlockDim();
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_512_032_016_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_512_032_016_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_512_032_024_fp16_e5m3_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_512_032_024_fp16_e5m3_GetBlockDim();
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_512_032_024_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_512_032_024_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_256_064_024_fp16_e5m3_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_256_064_024_fp16_e5m3_GetBlockDim();
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_256_064_024_fp16_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_256_064_024_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_512_064_016_fp16_e5m3_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_512_064_016_fp16_e5m3_GetBlockDim();
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_512_064_016_fp16_fp16_GetGridDim(
    int a1, int a2, int a3);
dim3 dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_512_064_016_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_064_064_032_064_e5m3_e5m3_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_064_064_032_064_e5m3_e5m3_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_064_064_032_064_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_064_064_032_064_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_e5m3_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_e5m3_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_064_128_032_128_064_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_064_128_032_128_064_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_e5m3_e5m3_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_e5m3_e5m3_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_e5m3_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_032_064_e5m3_e5m3_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_032_064_e5m3_e5m3_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_032_064_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_032_064_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_128_032_064_128_fp16_e5m3_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_128_032_064_128_fp16_e5m3_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_128_032_064_128_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_128_032_064_128_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_032_048_032_e5m3_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_032_048_032_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_032_048_032_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_256_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_256_032_032_048_032_e5m3_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_256_032_032_048_032_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_256_032_032_048_032_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_032_048_032_e5m3_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_032_048_032_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_032_048_032_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_3x3_128_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_3x3_128_032_032_048_032_e5m3_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_5x5_128_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_5x5_128_032_032_048_032_e5m3_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_mid_3x3_128_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_mid_3x3_128_032_032_048_032_e5m3_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_256_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_256_032_032_048_032_e5m3_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_256_032_032_048_032_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_256_032_032_048_032_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_3x3_256_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_3x3_256_032_032_048_032_e5m3_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_5x5_256_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_5x5_256_032_032_048_032_e5m3_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_dfn_256_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_dfn_256_032_032_048_032_e5m3_fp16_GetBlockDim();
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_dfn_256_032_032_048_032_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_dfn_256_032_032_048_032_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_e5m3_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_e5m3_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_128_128_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_128_128_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_064_128_032_128_032_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_064_128_032_128_032_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_016_032_e5m3_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_016_032_e5m3_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_016_032_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_016_032_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_e5m3_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_064_064_fp16_e5m3_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_064_064_fp16_e5m3_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_064_064_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_064_064_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_064_032_064_e5m3_e5m3_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_064_032_064_e5m3_e5m3_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_064_032_064_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_064_032_064_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_e5m3_e5m3_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_e5m3_e5m3_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_512_032_032_032_032_e5m3_e5m3_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_512_032_032_032_032_e5m3_e5m3_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_512_032_032_032_032_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_512_032_032_032_032_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_032_048_032_e5m3_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_032_048_032_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_032_048_032_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_032_048_032_e5m3_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_032_048_032_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_032_048_032_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_3x3_128_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_3x3_128_032_032_048_032_e5m3_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_5x5_128_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_5x5_128_032_032_048_032_e5m3_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_mid_3x3_128_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_mid_3x3_128_032_032_048_032_e5m3_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_dfn_256_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_dfn_256_032_032_048_032_e5m3_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_dfn_256_032_032_048_032_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_dfn_256_032_032_048_032_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_refnet_256_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_refnet_256_032_032_048_032_e5m3_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_refnet_256_032_032_048_032_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_refnet_256_032_032_048_032_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_064_032_032_064_e5m3_e5m3_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_064_032_032_064_e5m3_e5m3_GetBlockDim();
__int64
dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_064_032_032_064_e5m3_e5m3_Launch(
    __int64 result);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_064_032_032_064_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_064_032_032_064_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_064_032_032_064_fp16_fp16_Launch(
    __int64 result);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_064_032_032_064_e5m3_e5m3_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_064_032_032_064_e5m3_e5m3_GetBlockDim();
__int64
dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_064_032_032_064_e5m3_e5m3_Launch(
    __int64 result);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_064_032_032_064_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_064_032_032_064_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_064_032_032_064_fp16_fp16_Launch(
    __int64 result);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_032_032_032_032_e5m3_e5m3_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_032_032_032_032_e5m3_e5m3_GetBlockDim();
__int64
dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_032_032_032_032_e5m3_e5m3_Launch(
    __int64 result);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_032_032_032_032_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_032_032_032_032_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_032_032_032_032_fp16_fp16_Launch(
    __int64 result);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_032_032_032_032_e5m3_e5m3_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_032_032_032_032_e5m3_e5m3_GetBlockDim();
__int64
dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_032_032_032_032_e5m3_e5m3_Launch(
    __int64 result);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_032_032_032_032_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_032_032_032_032_fp16_fp16_GetBlockDim();
__int64
dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_032_032_032_032_fp16_fp16_Launch(
    __int64 result);
dim3 dltss_fkinterface_nhwc_refnet_dense_aniso_3x3_512_016_016_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_refnet_dense_aniso_3x3_512_016_016_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_refnet_dense_aniso_5x5_512_016_016_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_refnet_dense_aniso_5x5_512_016_016_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_refnet_sparse_aniso_3x3_512_016_016_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_refnet_sparse_aniso_3x3_512_016_016_fp16_fp16_GetBlockDim();
dim3 dltss_fkinterface_nhwc_refnet_sparse_aniso_5x5_512_016_016_fp16_fp16_GetGridDim(
    int a1, int a2);
dim3 dltss_fkinterface_nhwc_refnet_sparse_aniso_5x5_512_016_016_fp16_fp16_GetBlockDim();
_DWORD* NgxRoutine_36f0_alt1(_DWORD* result, unsigned int*, unsigned int);
_DWORD* dltss_fast_kernels_3d30(__int64 a1, int a2);
_DWORD* dltss_fast_kernels_45c0(__int64 a1);
_DWORD* dltss_fast_kernels_4900(__int64 a1);
_DWORD* dltss_fast_kernels_4c00(__int64 a1);
_DWORD* dltss_fast_kernels_4d80(__int64 a1);
_DWORD* dltss_fast_kernels_5380(__int64 a1);
_DWORD* dltss_fast_kernels_5500(__int64 a1);
_DWORD* dltss_fast_kernels_5680(__int64 a1);
_DWORD* dltss_fast_kernels_5980(__int64 a1);
_DWORD* dltss_fast_kernels_62e0(__int64 a1);
_DWORD* dltss_fast_kernels_6520(__int64 a1, int a2);
_DWORD*
dltss_fkinterface_nhwc_conv_3x3_pool_128_096_032_e5m3_fp16_Launch(__int64 a1);
// Inserts one name and callback pair into a callback map, as the
// unordered_map emplace of a temporary pair does.
static inline __attribute__((always_inline)) void

dltss_fkinterface_AddCallback(__int64 map, const char* name, void (*callback)())
{
  FastKernelName key;
  FastKernelCallback entry;
  unsigned __int64 length;
  unsigned __int64 capacity;
  char* data;
  unsigned __int8 key_long;

  length = strlen_plt(name);
  if (length >= 0xFFFFFFFFFFFFFFF7ULL) {
    NgxRoutine_27cb0();
  }
  if (length < 23) {
    *(_BYTE*)&key = 2 * length;
    data = (char*)&key + 1;
    if (length != 0) {
      memcpy_plt(data, name, length);
    }
  }
  else {
    capacity = (length | 7) == 23 ? 26 : (length | 7) + 1;
    data = (char*)NgxRoutine_420(capacity);
    key.size = length;
    key.data = data;
    key.cap = capacity | 1;
    memcpy_plt(data, name, length);
  }
  data[length] = 0;
  key_long = *(_BYTE*)&key & 1;
  if (key_long) {
    NgxRoutine_29320((__int64*)&entry.name, (__int64)key.data, key.size);
  }
  else {
    entry.name = key;
  }
  entry.callback = callback;
  nvidia_28d20((float*)map, (unsigned __int8*)&entry, (__int64*)&entry);
  if (*(_BYTE*)&entry & 1) {
    NgxRoutine_430((_QWORD)entry.name.data, entry.name.cap & ~1ULL);
  }
  if (key_long) {
    NgxRoutine_430((_QWORD)key.data, key.cap & ~1ULL);
  }
}

dim3 dltss_fkinterface_nchw8_conv_1x1_064_032_032_fp16_fp16_GetGridDim(int a1,
                                                                       int a2,
                                                                       int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 7;
  if (a1 < -7) {
    v2 = a1 + 14;
  }
  v3 = a2 + 7;
  if (a2 < -7) {
    v3 = a2 + 14;
  }
  z = a3 + 31;
  if (a3 < -31) {
    z = a3 + 62;
  }
  return (dim3){v3 >> 3, v2 >> 3, z >> 5};
}

dim3 dltss_fkinterface_nchw8_conv_1x1_064_032_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nchw8_conv_1x1_064_032_032_fp16_fp16_Launch(__int64 result)
{
  int v1;
  int v2;
  bool v3;
  __int64 v4;
  int v5;
  char v6;

  v2 = *(_DWORD*)(result + 56);
  v1 = *(_DWORD*)(result + 60);
  v3 = v1 * v2 == 1;
  v4 = v1 * (__int64)v2 * *(int*)(result + 52);
  if (v3) {
    v5 = 32;
  }
  else {
    v5 = 8;
  }
  v6 = 3;
  if (v3) {
    v6 = 5;
  }
  *(_QWORD*)(result + 88) =
      2 * ((*(int*)(result + 36) * (__int64)*(int*)(result + 32)) << v6);
  *(_QWORD*)(result + 96) = 2 * (v4 << v6);
  *(_DWORD*)(result + 368) = (v5 + *(int*)(result + 40) - 1) / v5 - 1;
  return result;
}

dim3 dltss_fkinterface_nchw8_conv_1x1_064_064_032_fp16_fp16_GetGridDim(int a1,
                                                                       int a2,
                                                                       int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 7;
  if (a1 < -7) {
    v2 = a1 + 14;
  }
  v3 = a2 + 7;
  if (a2 < -7) {
    v3 = a2 + 14;
  }
  z = a3 + 63;
  if (a3 < -63) {
    z = a3 + 126;
  }
  return (dim3){v3 >> 3, v2 >> 3, z >> 6};
}

dim3 dltss_fkinterface_nchw8_conv_1x1_064_064_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nchw8_conv_1x1_064_064_032_fp16_fp16_Launch(__int64 result)
{
  int v1;
  int v2;
  bool v3;
  __int64 v4;
  int v5;
  char v6;

  v2 = *(_DWORD*)(result + 56);
  v1 = *(_DWORD*)(result + 60);
  v3 = v1 * v2 == 1;
  v4 = v1 * (__int64)v2 * *(int*)(result + 52);
  if (v3) {
    v5 = 32;
  }
  else {
    v5 = 8;
  }
  v6 = 3;
  if (v3) {
    v6 = 5;
  }
  *(_QWORD*)(result + 88) =
      2 * ((*(int*)(result + 36) * (__int64)*(int*)(result + 32)) << v6);
  *(_QWORD*)(result + 96) = 2 * (v4 << v6);
  *(int*)(result + 368) = (v5 + *(int*)(result + 40) - 1) / v5 - 1;
  return result;
}

dim3 dltss_fkinterface_nchw8_conv_1x1_128_064_032_fp16_fp16_GetGridDim(int a1,
                                                                       int a2,
                                                                       int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 7;
  if (a1 < -7) {
    v2 = a1 + 14;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 63;
  if (a3 < -63) {
    z = a3 + 126;
  }
  return (dim3){v3 >> 4, v2 >> 3, z >> 6};
}

dim3 dltss_fkinterface_nchw8_conv_1x1_128_064_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nchw8_conv_1x1_128_064_032_fp16_fp16_Launch(__int64 result)
{
  int v1;
  int v2;
  bool v3;
  __int64 v4;
  int v5;
  char v6;

  v2 = *(_DWORD*)(result + 56);
  v1 = *(_DWORD*)(result + 60);
  v3 = v1 * v2 == 1;
  v4 = v1 * (__int64)v2 * *(int*)(result + 52);
  if (v3) {
    v5 = 32;
  }
  else {
    v5 = 8;
  }
  v6 = 3;
  if (v3) {
    v6 = 5;
  }
  *(_QWORD*)(result + 88) =
      2 * ((*(int*)(result + 36) * (__int64)*(int*)(result + 32)) << v6);
  *(_QWORD*)(result + 96) = 2 * (v4 << v6);
  *(_DWORD*)(result + 368) = (v5 + *(int*)(result + 40) - 1) / v5 - 1;
  return result;
}

dim3 dltss_fkinterface_nchw8_conv_1x1_128_128_032_fp16_fp16_GetGridDim(int a1,
                                                                       int a2,
                                                                       int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 7;
  if (a1 < -7) {
    v2 = a1 + 14;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 127;
  if (a3 < -127) {
    z = a3 + 254;
  }
  return (dim3){v3 >> 4, v2 >> 3, z >> 7};
}

dim3 dltss_fkinterface_nchw8_conv_1x1_128_128_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nchw8_conv_1x1_128_128_032_fp16_fp16_Launch(__int64 result)
{
  int v1;
  int v2;
  bool v3;
  __int64 v4;
  int v5;
  char v6;

  v2 = *(_DWORD*)(result + 56);
  v1 = *(_DWORD*)(result + 60);
  v3 = v1 * v2 == 1;
  v4 = v1 * (__int64)v2 * *(int*)(result + 52);
  if (v3) {
    v5 = 32;
  }
  else {
    v5 = 8;
  }
  v6 = 3;
  if (v3) {
    v6 = 5;
  }
  *(_QWORD*)(result + 88) =
      2 * ((*(int*)(result + 36) * (__int64)*(int*)(result + 32)) << v6);
  *(_QWORD*)(result + 96) = 2 * (v4 << v6);
  *(_DWORD*)(result + 368) = (v5 + *(int*)(result + 40) - 1) / v5 - 1;
  return result;
}

dim3 dltss_fkinterface_nchw8_conv_3x3_128_128_008_fp16_fp16_GetGridDim(int a1,
                                                                       int a2,
                                                                       int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 7;
  if (a1 < -7) {
    v2 = a1 + 14;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 127;
  if (a3 < -127) {
    z = a3 + 254;
  }
  return (dim3){v3 >> 4, v2 >> 3, z >> 7};
}

dim3 dltss_fkinterface_nchw8_conv_3x3_128_128_008_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nchw8_conv_3x3_128_128_008_fp16_fp16_Launch(__int64 result)
{
  int v1;
  int v2;
  bool v3;
  __int64 v4;
  int v5;
  char v6;

  v2 = *(_DWORD*)(result + 56);
  v1 = *(_DWORD*)(result + 60);
  v3 = v1 * v2 == 1;
  v4 = v1 * (__int64)v2 * *(int*)(result + 52);
  if (v3) {
    v5 = 32;
  }
  else {
    v5 = 8;
  }
  v6 = 3;
  if (v3) {
    v6 = 5;
  }
  *(_QWORD*)(result + 88) =
      2 * ((*(int*)(result + 36) * (__int64)*(int*)(result + 32)) << v6);
  *(_QWORD*)(result + 96) = 2 * (v4 << v6);
  *(int*)(result + 368) = (v5 + *(int*)(result + 40) - 1) / v5 - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_1x1_064_032_064_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 3;
  if (a1 < -3) {
    v2 = a1 + 6;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 31;
  if (a3 < -31) {
    z = a3 + 62;
  }
  return (dim3){v3 >> 4, v2 >> 2, z >> 5};
}

dim3 dltss_fkinterface_nhwc_conv_1x1_064_032_064_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_conv_1x1_064_032_064_fp16_fp16_Launch(__int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 60);
  v2 = *(int*)(result + 40);
  v3 = v1 * (__int64)*(int*)(result + 56);
  v4 = 2 * v2;
  if ((_DWORD)v3 == 1) {
    v4 = 128;
  }
  *(_QWORD*)(result + 88) = 128;
  *(_QWORD*)(result + 96) = v4;
  v5 = v3 - 1;
  *(_QWORD*)(result + 104) = 128 - 2 * (v3 - 1) * v2;
  v6 = v3 - 2;
  if ((int)v3 >= 2) {
    v7 = (unsigned int)v3 - 1LL;
    v8 = ((_BYTE)v3 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 136);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 104 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 112) = 0;
  v14 = *(_DWORD*)(result + 40);
  v16 = v14 + 63;
  v15 = v14 < -63;
  v17 = v14 + 126;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 368) = (v17 >> 6) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_1x1_064_064_032_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 3;
  if (a1 < -3) {
    v2 = a1 + 6;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 63;
  if (a3 < -63) {
    z = a3 + 126;
  }
  return (dim3){v3 >> 4, v2 >> 2, z >> 6};
}

dim3 dltss_fkinterface_nhwc_conv_1x1_064_064_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_conv_1x1_064_064_032_fp16_fp16_Launch(__int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 60);
  v2 = *(int*)(result + 40);
  v3 = v1 * (__int64)*(int*)(result + 56);
  v4 = 2 * v2;
  if ((_DWORD)v3 == 1) {
    v4 = 64;
  }
  *(_QWORD*)(result + 88) = 64;
  *(_QWORD*)(result + 96) = v4;
  v5 = v3 - 1;
  *(_QWORD*)(result + 104) = 64 - 2 * (v3 - 1) * v2;
  v6 = v3 - 2;
  if ((int)v3 >= 2) {
    v7 = (unsigned int)v3 - 1LL;
    v8 = ((_BYTE)v3 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 136);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 104 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 112) = 0;
  v14 = *(_DWORD*)(result + 40);
  v16 = v14 + 31;
  v15 = v14 < -31;
  v17 = v14 + 62;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 368) = (v17 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_1x1_128_128_032_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 7;
  if (a1 < -7) {
    v2 = a1 + 14;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 127;
  if (a3 < -127) {
    z = a3 + 254;
  }
  return (dim3){v3 >> 4, v2 >> 3, z >> 7};
}

dim3 dltss_fkinterface_nhwc_conv_1x1_128_128_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_conv_1x1_128_128_032_fp16_fp16_Launch(__int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 60);
  v2 = *(int*)(result + 40);
  v3 = v1 * (__int64)*(int*)(result + 56);
  v4 = 2 * v2;
  if ((_DWORD)v3 == 1) {
    v4 = 64;
  }
  *(_QWORD*)(result + 88) = 64;
  *(_QWORD*)(result + 96) = v4;
  v5 = v3 - 1;
  *(_QWORD*)(result + 104) = 64 - 2 * (v3 - 1) * v2;
  v6 = v3 - 2;
  if ((int)v3 >= 2) {
    v7 = (unsigned int)v3 - 1LL;
    v8 = ((_BYTE)v3 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 136);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 104 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 112) = 0;
  v14 = *(_DWORD*)(result + 40);
  v16 = v14 + 31;
  v15 = v14 < -31;
  v17 = v14 + 62;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 368) = (v17 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_1x1_064_064_032_fp16_e5m3_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 3;
  if (a1 < -3) {
    v2 = a1 + 6;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 63;
  if (a3 < -63) {
    z = a3 + 126;
  }
  return (dim3){v3 >> 4, v2 >> 2, z >> 6};
}

dim3 dltss_fkinterface_nhwc_conv_1x1_064_064_032_fp16_e5m3_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_conv_1x1_064_064_032_fp16_e5m3_Launch(__int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 60);
  v2 = *(int*)(result + 40);
  v3 = v1 * (__int64)*(int*)(result + 56);
  v4 = 2 * v2;
  if ((_DWORD)v3 == 1) {
    v4 = 64;
  }
  *(_QWORD*)(result + 88) = 64;
  *(_QWORD*)(result + 96) = v4;
  v5 = v3 - 1;
  *(_QWORD*)(result + 104) = 64 - 2 * (v3 - 1) * v2;
  v6 = v3 - 2;
  if ((int)v3 >= 2) {
    v7 = (unsigned int)v3 - 1LL;
    v8 = ((_BYTE)v3 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 136);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 104 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 112) = 0;
  v14 = *(_DWORD*)(result + 40);
  v16 = v14 + 31;
  v15 = v14 < -31;
  v17 = v14 + 62;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 368) = (v17 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_1x1_128_128_032_fp16_e5m3_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 7;
  if (a1 < -7) {
    v2 = a1 + 14;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 127;
  if (a3 < -127) {
    z = a3 + 254;
  }
  return (dim3){v3 >> 4, v2 >> 3, z >> 7};
}

dim3 dltss_fkinterface_nhwc_conv_1x1_128_128_032_fp16_e5m3_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_conv_1x1_128_128_032_fp16_e5m3_Launch(__int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 60);
  v2 = *(int*)(result + 40);
  v3 = v1 * (__int64)*(int*)(result + 56);
  v4 = 2 * v2;
  if ((_DWORD)v3 == 1) {
    v4 = 64;
  }
  *(_QWORD*)(result + 88) = 64;
  *(_QWORD*)(result + 96) = v4;
  v5 = v3 - 1;
  *(_QWORD*)(result + 104) = 64 - 2 * (v3 - 1) * v2;
  v6 = v3 - 2;
  if ((int)v3 >= 2) {
    v7 = (unsigned int)v3 - 1LL;
    v8 = ((_BYTE)v3 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 136);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 104 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 112) = 0;
  v14 = *(_DWORD*)(result + 40);
  v16 = v14 + 31;
  v15 = v14 < -31;
  v17 = v14 + 62;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 368) = (v17 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_064_032_064_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 7;
  if (a1 < -7) {
    v2 = a1 + 14;
  }
  v3 = a2 + 7;
  if (a2 < -7) {
    v3 = a2 + 14;
  }
  z = a3 + 31;
  if (a3 < -31) {
    z = a3 + 62;
  }
  return (dim3){v3 >> 3, v2 >> 3, z >> 5};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_064_032_064_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_conv_3x3_064_032_064_fp16_fp16_Launch(__int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 60);
  v2 = *(int*)(result + 40);
  v3 = v1 * (__int64)*(int*)(result + 56);
  v4 = 2 * v2;
  if ((_DWORD)v3 == 1) {
    v4 = 128;
  }
  *(_QWORD*)(result + 88) = 128;
  *(_QWORD*)(result + 96) = v4;
  v5 = v3 - 1;
  *(_QWORD*)(result + 104) = 128 - 2 * (v3 - 1) * v2;
  v6 = v3 - 2;
  if ((int)v3 >= 2) {
    v7 = (unsigned int)v3 - 1LL;
    v8 = ((_BYTE)v3 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 136);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 104 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 112) = 0;
  v14 = *(_DWORD*)(result + 40);
  v16 = v14 + 63;
  v15 = v14 < -63;
  v17 = v14 + 126;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 368) = (v17 >> 6) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_064_064_032_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 7;
  if (a1 < -7) {
    v2 = a1 + 14;
  }
  v3 = a2 + 7;
  if (a2 < -7) {
    v3 = a2 + 14;
  }
  z = a3 + 63;
  if (a3 < -63) {
    z = a3 + 126;
  }
  return (dim3){v3 >> 3, v2 >> 3, z >> 6};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_064_064_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_conv_3x3_064_064_032_fp16_fp16_Launch(__int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 60);
  v2 = *(int*)(result + 40);
  v3 = v1 * (__int64)*(int*)(result + 56);
  v4 = 2 * v2;
  if ((_DWORD)v3 == 1) {
    v4 = 64;
  }
  *(_QWORD*)(result + 88) = 64;
  *(_QWORD*)(result + 96) = v4;
  v5 = v3 - 1;
  *(_QWORD*)(result + 104) = 64 - 2 * (v3 - 1) * v2;
  v6 = v3 - 2;
  if ((int)v3 >= 2) {
    v7 = (unsigned int)v3 - 1LL;
    v8 = ((_BYTE)v3 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 136);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 104 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 112) = 0;
  v14 = *(_DWORD*)(result + 40);
  v16 = v14 + 31;
  v15 = v14 < -31;
  v17 = v14 + 62;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 368) = (v17 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_064_064_064_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 7;
  if (a1 < -7) {
    v2 = a1 + 14;
  }
  v3 = a2 + 7;
  if (a2 < -7) {
    v3 = a2 + 14;
  }
  z = a3 + 63;
  if (a3 < -63) {
    z = a3 + 126;
  }
  return (dim3){v3 >> 3, v2 >> 3, z >> 6};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_064_064_064_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_conv_3x3_064_064_064_fp16_fp16_Launch(__int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 60);
  v2 = *(int*)(result + 40);
  v3 = v1 * (__int64)*(int*)(result + 56);
  v4 = 2 * v2;
  if ((_DWORD)v3 == 1) {
    v4 = 128;
  }
  *(_QWORD*)(result + 88) = 128;
  *(_QWORD*)(result + 96) = v4;
  v5 = v3 - 1;
  *(_QWORD*)(result + 104) = 128 - 2 * (v3 - 1) * v2;
  v6 = v3 - 2;
  if ((int)v3 >= 2) {
    v7 = (unsigned int)v3 - 1LL;
    v8 = ((_BYTE)v3 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 136);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 104 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 112) = 0;
  v14 = *(_DWORD*)(result + 40);
  v16 = v14 + 63;
  v15 = v14 < -63;
  v17 = v14 + 126;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 368) = (v17 >> 6) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_128_032_032_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 7;
  if (a1 < -7) {
    v2 = a1 + 14;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 31;
  if (a3 < -31) {
    z = a3 + 62;
  }
  return (dim3){v3 >> 4, v2 >> 3, z >> 5};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_128_032_032_fp16_fp16_GetBlockDim()
{
  return (dim3){64, 1, 1};
}

__int64

dltss_fkinterface_nhwc_conv_3x3_128_032_032_fp16_fp16_Launch(__int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 60);
  v2 = *(int*)(result + 40);
  v3 = v1 * (__int64)*(int*)(result + 56);
  v4 = 2 * v2;
  if ((_DWORD)v3 == 1) {
    v4 = 64;
  }
  *(_QWORD*)(result + 88) = 64;
  *(_QWORD*)(result + 96) = v4;
  v5 = v3 - 1;
  *(_QWORD*)(result + 104) = 64 - 2 * (v3 - 1) * v2;
  v6 = v3 - 2;
  if ((int)v3 >= 2) {
    v7 = (unsigned int)v3 - 1LL;
    v8 = ((_BYTE)v3 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 136);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 104 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 112) = 0;
  v14 = *(_DWORD*)(result + 40);
  v16 = v14 + 31;
  v15 = v14 < -31;
  v17 = v14 + 62;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 368) = (v17 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_128_032_064_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 7;
  if (a1 < -7) {
    v2 = a1 + 14;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 31;
  if (a3 < -31) {
    z = a3 + 62;
  }
  return (dim3){v3 >> 4, v2 >> 3, z >> 5};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_128_032_064_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_conv_3x3_128_032_064_fp16_fp16_Launch(__int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 60);
  v2 = *(int*)(result + 40);
  v3 = v1 * (__int64)*(int*)(result + 56);
  v4 = 2 * v2;
  if ((_DWORD)v3 == 1) {
    v4 = 128;
  }
  *(_QWORD*)(result + 88) = 128;
  *(_QWORD*)(result + 96) = v4;
  v5 = v3 - 1;
  *(_QWORD*)(result + 104) = 128 - 2 * (v3 - 1) * v2;
  v6 = v3 - 2;
  if ((int)v3 >= 2) {
    v7 = (unsigned int)v3 - 1LL;
    v8 = ((_BYTE)v3 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 136);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 104 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 112) = 0;
  v14 = *(_DWORD*)(result + 40);
  v16 = v14 + 63;
  v15 = v14 < -63;
  v17 = v14 + 126;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 368) = (v17 >> 6) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_128_064_032_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 7;
  if (a1 < -7) {
    v2 = a1 + 14;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 63;
  if (a3 < -63) {
    z = a3 + 126;
  }
  return (dim3){v3 >> 4, v2 >> 3, z >> 6};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_128_064_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_conv_3x3_128_064_032_fp16_fp16_Launch(__int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 60);
  v2 = *(int*)(result + 40);
  v3 = v1 * (__int64)*(int*)(result + 56);
  v4 = 2 * v2;
  if ((_DWORD)v3 == 1) {
    v4 = 64;
  }
  *(_QWORD*)(result + 88) = 64;
  *(_QWORD*)(result + 96) = v4;
  v5 = v3 - 1;
  *(_QWORD*)(result + 104) = 64 - 2 * (v3 - 1) * v2;
  v6 = v3 - 2;
  if ((int)v3 >= 2) {
    v7 = (unsigned int)v3 - 1LL;
    v8 = ((_BYTE)v3 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 136);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 104 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 112) = 0;
  v14 = *(_DWORD*)(result + 40);
  v16 = v14 + 31;
  v15 = v14 < -31;
  v17 = v14 + 62;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 368) = (v17 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_128_064_064_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 7;
  if (a1 < -7) {
    v2 = a1 + 14;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 63;
  if (a3 < -63) {
    z = a3 + 126;
  }
  return (dim3){v3 >> 4, v2 >> 3, z >> 6};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_128_064_064_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_conv_3x3_128_064_064_fp16_fp16_Launch(__int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 60);
  v2 = *(int*)(result + 40);
  v3 = v1 * (__int64)*(int*)(result + 56);
  v4 = 2 * v2;
  if ((_DWORD)v3 == 1) {
    v4 = 128;
  }
  *(_QWORD*)(result + 88) = 128;
  *(_QWORD*)(result + 96) = v4;
  v5 = v3 - 1;
  *(_QWORD*)(result + 104) = 128 - 2 * (v3 - 1) * v2;
  v6 = v3 - 2;
  if ((int)v3 >= 2) {
    v7 = (unsigned int)v3 - 1LL;
    v8 = ((_BYTE)v3 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 136);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 104 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 112) = 0;
  v14 = *(_DWORD*)(result + 40);
  v16 = v14 + 63;
  v15 = v14 < -63;
  v17 = v14 + 126;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 368) = (v17 >> 6) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_128_128_032_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 7;
  if (a1 < -7) {
    v2 = a1 + 14;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 127;
  if (a3 < -127) {
    z = a3 + 254;
  }
  return (dim3){v3 >> 4, v2 >> 3, z >> 7};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_128_128_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_conv_3x3_128_128_032_fp16_fp16_Launch(__int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 60);
  v2 = *(int*)(result + 40);
  v3 = v1 * (__int64)*(int*)(result + 56);
  v4 = 2 * v2;
  if ((_DWORD)v3 == 1) {
    v4 = 64;
  }
  *(_QWORD*)(result + 88) = 64;
  *(_QWORD*)(result + 96) = v4;
  v5 = v3 - 1;
  *(_QWORD*)(result + 104) = 64 - 2 * (v3 - 1) * v2;
  v6 = v3 - 2;
  if ((int)v3 >= 2) {
    v7 = (unsigned int)v3 - 1LL;
    v8 = ((_BYTE)v3 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 136);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 104 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 112) = 0;
  v14 = *(_DWORD*)(result + 40);
  v16 = v14 + 31;
  v15 = v14 < -31;
  v17 = v14 + 62;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 368) = (v17 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_128_128_064_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 7;
  if (a1 < -7) {
    v2 = a1 + 14;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 127;
  if (a3 < -127) {
    z = a3 + 254;
  }
  return (dim3){v3 >> 4, v2 >> 3, z >> 7};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_128_128_064_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

__int64

dltss_fkinterface_nhwc_conv_3x3_128_128_064_fp16_fp16_Launch(__int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 60);
  v2 = *(int*)(result + 40);
  v3 = v1 * (__int64)*(int*)(result + 56);
  v4 = 2 * v2;
  if ((_DWORD)v3 == 1) {
    v4 = 128;
  }
  *(_QWORD*)(result + 88) = 128;
  *(_QWORD*)(result + 96) = v4;
  v5 = v3 - 1;
  *(_QWORD*)(result + 104) = 128 - 2 * (v3 - 1) * v2;
  v6 = v3 - 2;
  if ((int)v3 >= 2) {
    v7 = (unsigned int)v3 - 1LL;
    v8 = ((_BYTE)v3 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 136);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 104 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 112) = 0;
  v14 = *(_DWORD*)(result + 40);
  v16 = v14 + 63;
  v15 = v14 < -63;
  v17 = v14 + 126;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 368) = (v17 >> 6) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_256_016_032_e5m3_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 15;
  if (a1 < -15) {
    v2 = a1 + 30;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 15;
  if (a3 < -15) {
    z = a3 + 30;
  }
  return (dim3){v3 >> 4, v2 >> 4, z >> 4};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_256_016_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_conv_3x3_256_016_032_e5m3_fp16_Launch(__int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 60);
  v2 = *(int*)(result + 40);
  v3 = 2 * v2;
  v4 = v1 * (__int64)*(int*)(result + 56);
  if ((_DWORD)v4 == 1) {
    v3 = 64;
  }
  *(_QWORD*)(result + 88) = 32;
  *(_QWORD*)(result + 96) = v3;
  v5 = v4 - 1;
  *(_QWORD*)(result + 104) = 64 - 2 * (v4 - 1) * v2;
  v6 = v4 - 2;
  if ((int)v4 >= 2) {
    v7 = (unsigned int)v4 - 1LL;
    v8 = ((_BYTE)v4 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 136);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 104 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 112) = 0;
  v14 = *(_DWORD*)(result + 40);
  v16 = v14 + 31;
  v15 = v14 < -31;
  v17 = v14 + 62;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 368) = (v17 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_256_024_032_e5m3_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3)
{
  int v2;
  int v3;

  v2 = a1 + 15;
  if (a1 < -15) {
    v2 = a1 + 30;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  return (dim3){v3 >> 4, v2 >> 4, (a3 + 23) / 24};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_256_024_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_conv_3x3_256_024_032_e5m3_fp16_Launch(__int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 60);
  v2 = *(int*)(result + 40);
  v3 = 2 * v2;
  v4 = v1 * (__int64)*(int*)(result + 56);
  if ((_DWORD)v4 == 1) {
    v3 = 64;
  }
  *(_QWORD*)(result + 88) = 32;
  *(_QWORD*)(result + 96) = v3;
  v5 = v4 - 1;
  *(_QWORD*)(result + 104) = 64 - 2 * (v4 - 1) * v2;
  v6 = v4 - 2;
  if ((int)v4 >= 2) {
    v7 = (unsigned int)v4 - 1LL;
    v8 = ((_BYTE)v4 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 136);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 104 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 112) = 0;
  v14 = *(_DWORD*)(result + 40);
  v16 = v14 + 31;
  v15 = v14 < -31;
  v17 = v14 + 62;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 368) = (v17 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_256_024_032_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3)
{
  int v2;
  int v3;

  v2 = a1 + 15;
  if (a1 < -15) {
    v2 = a1 + 30;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  return (dim3){v3 >> 4, v2 >> 4, (a3 + 23) / 24};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_256_024_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_conv_3x3_256_024_032_fp16_fp16_Launch(__int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 60);
  v2 = *(int*)(result + 40);
  v3 = v1 * (__int64)*(int*)(result + 56);
  v4 = 2 * v2;
  if ((_DWORD)v3 == 1) {
    v4 = 64;
  }
  *(_QWORD*)(result + 88) = 64;
  *(_QWORD*)(result + 96) = v4;
  v5 = v3 - 1;
  *(_QWORD*)(result + 104) = 64 - 2 * (v3 - 1) * v2;
  v6 = v3 - 2;
  if ((int)v3 >= 2) {
    v7 = (unsigned int)v3 - 1LL;
    v8 = ((_BYTE)v3 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 136);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 104 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 112) = 0;
  v14 = *(_DWORD*)(result + 40);
  v16 = v14 + 31;
  v15 = v14 < -31;
  v17 = v14 + 62;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 368) = (v17 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_256_032_032_e5m3_e5m3_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 15;
  if (a1 < -15) {
    v2 = a1 + 30;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 31;
  if (a3 < -31) {
    z = a3 + 62;
  }
  return (dim3){v3 >> 4, v2 >> 4, z >> 5};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_256_032_032_e5m3_e5m3_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_conv_3x3_256_032_032_e5m3_e5m3_Launch(__int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 60);
  v2 = *(int*)(result + 40);
  v3 = 2 * v2;
  v4 = v1 * (__int64)*(int*)(result + 56);
  if ((_DWORD)v4 == 1) {
    v3 = 64;
  }
  *(_QWORD*)(result + 88) = 32;
  *(_QWORD*)(result + 96) = v3;
  v5 = v4 - 1;
  *(_QWORD*)(result + 104) = 64 - 2 * (v4 - 1) * v2;
  v6 = v4 - 2;
  if ((int)v4 >= 2) {
    v7 = (unsigned int)v4 - 1LL;
    v8 = ((_BYTE)v4 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 136);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 104 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 112) = 0;
  v14 = *(_DWORD*)(result + 40);
  v16 = v14 + 31;
  v15 = v14 < -31;
  v17 = v14 + 62;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 368) = (v17 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_256_032_032_e5m3_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 15;
  if (a1 < -15) {
    v2 = a1 + 30;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 31;
  if (a3 < -31) {
    z = a3 + 62;
  }
  return (dim3){v3 >> 4, v2 >> 4, z >> 5};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_256_032_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_conv_3x3_256_032_032_e5m3_fp16_Launch(__int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 60);
  v2 = *(int*)(result + 40);
  v3 = 2 * v2;
  v4 = v1 * (__int64)*(int*)(result + 56);
  if ((_DWORD)v4 == 1) {
    v3 = 64;
  }
  *(_QWORD*)(result + 88) = 32;
  *(_QWORD*)(result + 96) = v3;
  v5 = v4 - 1;
  *(_QWORD*)(result + 104) = 64 - 2 * (v4 - 1) * v2;
  v6 = v4 - 2;
  if ((int)v4 >= 2) {
    v7 = (unsigned int)v4 - 1LL;
    v8 = ((_BYTE)v4 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 136);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 104 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 112) = 0;
  v14 = *(_DWORD*)(result + 40);
  v16 = v14 + 31;
  v15 = v14 < -31;
  v17 = v14 + 62;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 368) = (v17 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_256_032_032_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 15;
  if (a1 < -15) {
    v2 = a1 + 30;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 31;
  if (a3 < -31) {
    z = a3 + 62;
  }
  return (dim3){v3 >> 4, v2 >> 4, z >> 5};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_256_032_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_conv_3x3_256_032_032_fp16_fp16_Launch(__int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 60);
  v2 = *(int*)(result + 40);
  v3 = v1 * (__int64)*(int*)(result + 56);
  v4 = 2 * v2;
  if ((_DWORD)v3 == 1) {
    v4 = 64;
  }
  *(_QWORD*)(result + 88) = 64;
  *(_QWORD*)(result + 96) = v4;
  v5 = v3 - 1;
  *(_QWORD*)(result + 104) = 64 - 2 * (v3 - 1) * v2;
  v6 = v3 - 2;
  if ((int)v3 >= 2) {
    v7 = (unsigned int)v3 - 1LL;
    v8 = ((_BYTE)v3 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 136);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 104 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 112) = 0;
  v14 = *(_DWORD*)(result + 40);
  v16 = v14 + 31;
  v15 = v14 < -31;
  v17 = v14 + 62;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 368) = (v17 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_256_064_032_fp16_e5m3_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 15;
  if (a1 < -15) {
    v2 = a1 + 30;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 63;
  if (a3 < -63) {
    z = a3 + 126;
  }
  return (dim3){v3 >> 4, v2 >> 4, z >> 6};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_256_064_032_fp16_e5m3_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_conv_3x3_256_064_032_fp16_e5m3_Launch(__int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 60);
  v2 = *(int*)(result + 40);
  v3 = v1 * (__int64)*(int*)(result + 56);
  v4 = 2 * v2;
  if ((_DWORD)v3 == 1) {
    v4 = 64;
  }
  *(_QWORD*)(result + 88) = 64;
  *(_QWORD*)(result + 96) = v4;
  v5 = v3 - 1;
  *(_QWORD*)(result + 104) = 64 - 2 * (v3 - 1) * v2;
  v6 = v3 - 2;
  if ((int)v3 >= 2) {
    v7 = (unsigned int)v3 - 1LL;
    v8 = ((_BYTE)v3 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 136);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 104 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 112) = 0;
  v14 = *(_DWORD*)(result + 40);
  v16 = v14 + 31;
  v15 = v14 < -31;
  v17 = v14 + 62;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 368) = (v17 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_256_064_032_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 15;
  if (a1 < -15) {
    v2 = a1 + 30;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 63;
  if (a3 < -63) {
    z = a3 + 126;
  }
  return (dim3){v3 >> 4, v2 >> 4, z >> 6};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_256_064_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_conv_3x3_256_064_032_fp16_fp16_Launch(__int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 60);
  v2 = *(int*)(result + 40);
  v3 = v1 * (__int64)*(int*)(result + 56);
  v4 = 2 * v2;
  if ((_DWORD)v3 == 1) {
    v4 = 64;
  }
  *(_QWORD*)(result + 88) = 64;
  *(_QWORD*)(result + 96) = v4;
  v5 = v3 - 1;
  *(_QWORD*)(result + 104) = 64 - 2 * (v3 - 1) * v2;
  v6 = v3 - 2;
  if ((int)v3 >= 2) {
    v7 = (unsigned int)v3 - 1LL;
    v8 = ((_BYTE)v3 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 136);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 104 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 112) = 0;
  v14 = *(_DWORD*)(result + 40);
  v16 = v14 + 31;
  v15 = v14 < -31;
  v17 = v14 + 62;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 368) = (v17 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_256_128_032_fp16_fp16_GetGridDim(int a1,
                                                                      int a2,
                                                                      int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 15;
  if (a1 < -15) {
    v2 = a1 + 30;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 127;
  if (a3 < -127) {
    z = a3 + 254;
  }
  return (dim3){v3 >> 4, v2 >> 4, z >> 7};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_256_128_032_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

__int64

dltss_fkinterface_nhwc_conv_3x3_256_128_032_fp16_fp16_Launch(__int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 60);
  v2 = *(int*)(result + 40);
  v3 = v1 * (__int64)*(int*)(result + 56);
  v4 = 2 * v2;
  if ((_DWORD)v3 == 1) {
    v4 = 64;
  }
  *(_QWORD*)(result + 88) = 64;
  *(_QWORD*)(result + 96) = v4;
  v5 = v3 - 1;
  *(_QWORD*)(result + 104) = 64 - 2 * (v3 - 1) * v2;
  v6 = v3 - 2;
  if ((int)v3 >= 2) {
    v7 = (unsigned int)v3 - 1LL;
    v8 = ((_BYTE)v3 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 136);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 104 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 112) = 0;
  v14 = *(_DWORD*)(result + 40);
  v16 = v14 + 31;
  v15 = v14 < -31;
  v17 = v14 + 62;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 368) = (v17 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_128_064_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 7;
  if (a1 < -7) {
    v2 = a1 + 14;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 63;
  if (a3 < -63) {
    z = a3 + 126;
  }
  return (dim3){v3 >> 4, v2 >> 3, z >> 6};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_128_064_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_128_064_032_fp16_fp16_Launch(
    __int64 result)
{
  int v1;
  int v2;
  bool v3;
  __int64 v4;
  int v5;
  char v6;

  v2 = *(_DWORD*)(result + 64);
  v1 = *(_DWORD*)(result + 68);
  v3 = v1 * v2 == 1;
  v4 = v1 * (__int64)v2 * *(int*)(result + 60);
  if (v3) {
    v5 = 32;
  }
  else {
    v5 = 8;
  }
  v6 = 3;
  if (v3) {
    v6 = 5;
  }
  *(_QWORD*)(result + 104) =
      2 * ((*(int*)(result + 44) * (__int64)*(int*)(result + 40)) << v6);
  *(_QWORD*)(result + 112) = 2 * (v4 << v6);
  *(int*)(result + 384) = (v5 + *(int*)(result + 48) - 1) / v5 - 1;
  return result;
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_128_128_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 7;
  if (a1 < -7) {
    v2 = a1 + 14;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 127;
  if (a3 < -127) {
    z = a3 + 254;
  }
  return (dim3){v3 >> 4, v2 >> 3, z >> 7};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_128_128_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_128_128_032_fp16_fp16_Launch(
    __int64 result)
{
  int v1;
  int v2;
  bool v3;
  __int64 v4;
  int v5;
  char v6;

  v2 = *(_DWORD*)(result + 64);
  v1 = *(_DWORD*)(result + 68);
  v3 = v1 * v2 == 1;
  v4 = v1 * (__int64)v2 * *(int*)(result + 60);
  if (v3) {
    v5 = 32;
  }
  else {
    v5 = 8;
  }
  v6 = 3;
  if (v3) {
    v6 = 5;
  }
  *(_QWORD*)(result + 104) =
      2 * ((*(int*)(result + 44) * (__int64)*(int*)(result + 40)) << v6);
  *(_QWORD*)(result + 112) = 2 * (v4 << v6);
  *(int*)(result + 384) = (v5 + *(int*)(result + 48) - 1) / v5 - 1;
  return result;
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_3x3_128_128_008_fp16_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 7;
  if (a1 < -7) {
    v2 = a1 + 14;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 127;
  if (a3 < -127) {
    z = a3 + 254;
  }
  return (dim3){v3 >> 4, v2 >> 3, z >> 7};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_3x3_128_128_008_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nchw8_bilinear_upsample_conv_3x3_128_128_008_fp16_fp16_Launch(
    __int64 result)
{
  int v1;
  int v2;
  bool v3;
  __int64 v4;
  int v5;
  char v6;

  v2 = *(_DWORD*)(result + 64);
  v1 = *(_DWORD*)(result + 68);
  v3 = v1 * v2 == 1;
  v4 = v1 * (__int64)v2 * *(int*)(result + 60);
  if (v3) {
    v5 = 32;
  }
  else {
    v5 = 8;
  }
  v6 = 3;
  if (v3) {
    v6 = 5;
  }
  *(_QWORD*)(result + 104) =
      2 * ((*(int*)(result + 44) * (__int64)*(int*)(result + 40)) << v6);
  *(_QWORD*)(result + 112) = 2 * (v4 << v6);
  *(int*)(result + 384) = (v5 + *(int*)(result + 48) - 1) / v5 - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_128_128_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 7;
  if (a1 < -7) {
    v2 = a1 + 14;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 127;
  if (a3 < -127) {
    z = a3 + 254;
  }
  return (dim3){v3 >> 4, v2 >> 3, z >> 7};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_128_128_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_128_128_032_fp16_fp16_Launch(
    __int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 68);
  v2 = *(int*)(result + 48);
  v3 = v1 * (__int64)*(int*)(result + 64);
  v4 = 2 * v2;
  if ((_DWORD)v3 == 1) {
    v4 = 64;
  }
  *(_QWORD*)(result + 104) = 64;
  *(_QWORD*)(result + 112) = v4;
  v5 = v3 - 1;
  *(_QWORD*)(result + 120) = 64 - 2 * (v3 - 1) * v2;
  v6 = v3 - 2;
  if ((int)v3 >= 2) {
    v7 = (unsigned int)v3 - 1LL;
    v8 = ((_BYTE)v3 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 152);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 120 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 128) = 0;
  v14 = *(_DWORD*)(result + 48);
  v16 = v14 + 31;
  v15 = v14 < -31;
  v17 = v14 + 62;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 384) = (v17 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_064_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 7;
  if (a1 < -7) {
    v2 = a1 + 14;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 63;
  if (a3 < -63) {
    z = a3 + 126;
  }
  return (dim3){v3 >> 4, v2 >> 3, z >> 6};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_064_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_064_032_fp16_fp16_Launch(
    __int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 68);
  v2 = *(int*)(result + 48);
  v3 = v1 * (__int64)*(int*)(result + 64);
  v4 = 2 * v2;
  if ((_DWORD)v3 == 1) {
    v4 = 64;
  }
  *(_QWORD*)(result + 104) = 64;
  *(_QWORD*)(result + 112) = v4;
  v5 = v3 - 1;
  *(_QWORD*)(result + 120) = 64 - 2 * (v3 - 1) * v2;
  v6 = v3 - 2;
  if ((int)v3 >= 2) {
    v7 = (unsigned int)v3 - 1LL;
    v8 = ((_BYTE)v3 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 152);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 120 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 128) = 0;
  v14 = *(_DWORD*)(result + 48);
  v16 = v14 + 31;
  v15 = v14 < -31;
  v17 = v14 + 62;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 384) = (v17 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_096_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v2;
  int v3;

  v2 = a1 + 7;
  if (a1 < -7) {
    v2 = a1 + 14;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  return (dim3){v3 >> 4, v2 >> 3, (a3 + 95) / 96};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_096_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_096_032_fp16_fp16_Launch(
    __int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 68);
  v2 = *(int*)(result + 48);
  v3 = v1 * (__int64)*(int*)(result + 64);
  v4 = 2 * v2;
  if ((_DWORD)v3 == 1) {
    v4 = 64;
  }
  *(_QWORD*)(result + 104) = 64;
  *(_QWORD*)(result + 112) = v4;
  v5 = v3 - 1;
  *(_QWORD*)(result + 120) = 64 - 2 * (v3 - 1) * v2;
  v6 = v3 - 2;
  if ((int)v3 >= 2) {
    v7 = (unsigned int)v3 - 1LL;
    v8 = ((_BYTE)v3 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 152);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 120 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 128) = 0;
  v14 = *(_DWORD*)(result + 48);
  v16 = v14 + 31;
  v15 = v14 < -31;
  v17 = v14 + 62;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 384) = (v17 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_128_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 7;
  if (a1 < -7) {
    v2 = a1 + 14;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 127;
  if (a3 < -127) {
    z = a3 + 254;
  }
  return (dim3){v3 >> 4, v2 >> 3, z >> 7};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_128_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_128_032_fp16_fp16_Launch(
    __int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 68);
  v2 = *(int*)(result + 48);
  v3 = v1 * (__int64)*(int*)(result + 64);
  v4 = 2 * v2;
  if ((_DWORD)v3 == 1) {
    v4 = 64;
  }
  *(_QWORD*)(result + 104) = 64;
  *(_QWORD*)(result + 112) = v4;
  v5 = v3 - 1;
  *(_QWORD*)(result + 120) = 64 - 2 * (v3 - 1) * v2;
  v6 = v3 - 2;
  if ((int)v3 >= 2) {
    v7 = (unsigned int)v3 - 1LL;
    v8 = ((_BYTE)v3 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 152);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 120 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 128) = 0;
  v14 = *(_DWORD*)(result + 48);
  v16 = v14 + 31;
  v15 = v14 < -31;
  v17 = v14 + 62;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 384) = (v17 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_e5m3_GetGridDim(
    int a1, int a2, int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 15;
  if (a1 < -15) {
    v2 = a1 + 30;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 31;
  if (a3 < -31) {
    z = a3 + 62;
  }
  return (dim3){v3 >> 4, v2 >> 4, z >> 5};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_e5m3_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_e5m3_Launch(
    __int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 68);
  v2 = *(int*)(result + 48);
  v3 = 2 * v2;
  v4 = v1 * (__int64)*(int*)(result + 64);
  if ((_DWORD)v4 == 1) {
    v3 = 64;
  }
  *(_QWORD*)(result + 104) = 32;
  *(_QWORD*)(result + 112) = v3;
  v5 = v4 - 1;
  *(_QWORD*)(result + 120) = 64 - 2 * (v4 - 1) * v2;
  v6 = v4 - 2;
  if ((int)v4 >= 2) {
    v7 = (unsigned int)v4 - 1LL;
    v8 = ((_BYTE)v4 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 152);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 120 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 128) = 0;
  v14 = *(_DWORD*)(result + 48);
  v16 = v14 + 31;
  v15 = v14 < -31;
  v17 = v14 + 62;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 384) = (v17 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 15;
  if (a1 < -15) {
    v2 = a1 + 30;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 31;
  if (a3 < -31) {
    z = a3 + 62;
  }
  return (dim3){v3 >> 4, v2 >> 4, z >> 5};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_fp16_Launch(
    __int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 68);
  v2 = *(int*)(result + 48);
  v3 = 2 * v2;
  v4 = v1 * (__int64)*(int*)(result + 64);
  if ((_DWORD)v4 == 1) {
    v3 = 64;
  }
  *(_QWORD*)(result + 104) = 32;
  *(_QWORD*)(result + 112) = v3;
  v5 = v4 - 1;
  *(_QWORD*)(result + 120) = 64 - 2 * (v4 - 1) * v2;
  v6 = v4 - 2;
  if ((int)v4 >= 2) {
    v7 = (unsigned int)v4 - 1LL;
    v8 = ((_BYTE)v4 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 152);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 120 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 128) = 0;
  v14 = *(_DWORD*)(result + 48);
  v16 = v14 + 31;
  v15 = v14 < -31;
  v17 = v14 + 62;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 384) = (v17 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v2;
  int v3;
  int z;

  v2 = a1 + 15;
  if (a1 < -15) {
    v2 = a1 + 30;
  }
  v3 = a2 + 15;
  if (a2 < -15) {
    v3 = a2 + 30;
  }
  z = a3 + 31;
  if (a3 < -31) {
    z = a3 + 62;
  }
  return (dim3){v3 >> 4, v2 >> 4, z >> 5};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_fp16_fp16_Launch(
    __int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 68);
  v2 = *(int*)(result + 48);
  v3 = v1 * (__int64)*(int*)(result + 64);
  v4 = 2 * v2;
  if ((_DWORD)v3 == 1) {
    v4 = 64;
  }
  *(_QWORD*)(result + 104) = 64;
  *(_QWORD*)(result + 112) = v4;
  v5 = v3 - 1;
  *(_QWORD*)(result + 120) = 64 - 2 * (v3 - 1) * v2;
  v6 = v3 - 2;
  if ((int)v3 >= 2) {
    v7 = (unsigned int)v3 - 1LL;
    v8 = ((_BYTE)v3 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 152);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 120 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 128) = 0;
  v14 = *(_DWORD*)(result + 48);
  v16 = v14 + 31;
  v15 = v14 < -31;
  v17 = v14 + 62;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 384) = (v17 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_192_064_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v2;
  int z;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  z = a3 + 63;
  if (a3 < -63) {
    z = a3 + 126;
  }
  return (dim3){v2 >> 4, (a1 + 11) / 12, z >> 6};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_192_064_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_192_064_032_fp16_fp16_Launch(
    __int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 i;
  unsigned __int64 v10;
  unsigned __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  bool v15;
  int v16;
  int v17;

  v1 = *(_DWORD*)(result + 68);
  v2 = *(int*)(result + 48);
  v3 = v1 * (__int64)*(int*)(result + 64);
  v4 = 2 * v2;
  if ((_DWORD)v3 == 1) {
    v4 = 64;
  }
  *(_QWORD*)(result + 104) = 64;
  *(_QWORD*)(result + 112) = v4;
  v5 = v3 - 1;
  *(_QWORD*)(result + 120) = 64 - 2 * (v3 - 1) * v2;
  v6 = v3 - 2;
  if ((int)v3 >= 2) {
    v7 = (unsigned int)v3 - 1LL;
    v8 = ((_BYTE)v3 - 1) & 3;
    if (v6 < 3) {
      i = 1;
      if (v8 == 0) {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    v10 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v11 = (unsigned __int64*)(result + 152);
    v12 = 0;
    do {
      *(v11 - 3) =
          (unsigned int)(((int)v12 + 1) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 1) % v1) << 32);
      *(v11 - 2) =
          (unsigned int)(((int)v12 + 2) / v1) |
          ((unsigned __int64)(unsigned int)(((int)v12 + 2) % v1) << 32);
      v13 = v12 + 3;
      v12 += 4;
      *(v11 - 1) = (unsigned int)(v13 / v1) |
                   ((unsigned __int64)(unsigned int)(v13 % v1) << 32);
      *v11 = (unsigned int)((int)v12 / v1) |
             ((unsigned __int64)(unsigned int)((int)v12 % v1) << 32);
      v11 += 4;
    } while (v12 != v10);
    for (i = v12 + 1; v8 != 0; ++i) {
    LABEL_10:
      --v8;
      *(_QWORD*)(result + 120 + 8 * i) =
          (unsigned int)((int)i / v1) |
          ((unsigned __int64)(unsigned int)((int)i % v1) << 32);
    }
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v5 + 128) = 0;
  v14 = *(_DWORD*)(result + 48);
  v16 = v14 + 31;
  v15 = v14 < -31;
  v17 = v14 + 62;
  if (!v15) {
    v17 = v16;
  }
  *(_DWORD*)(result + 384) = (v17 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nchw8_conv_1x1_pool_256_064_032_e5m3_e5m3_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  v4 = a2 + 7;
  if (a2 < -7) {
    v4 = a2 + 14;
  }
  v5 = v3 >> 3;
  v6 = a3 + 63;
  v7 = v4 >> 3;
  if (a3 < -63) {
    v6 = a3 + 126;
  }
  return (dim3){v6 >> 6, v7 * v5, 1};
}

dim3 dltss_fkinterface_nchw8_conv_1x1_pool_256_064_032_e5m3_e5m3_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

_DWORD*

dltss_fkinterface_nchw8_conv_1x1_pool_256_064_032_e5m3_e5m3_Launch(__int64 a1,
                                                                   int a2)
{
  int v3;
  int v4;
  int v5;
  _DWORD* v6;
  bool v7;
  bool v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  unsigned int v14;
  _DWORD* result;
  __int64 v16;
  int v17;

  if (*(_DWORD*)(a1 + 116) == 1 && *(_DWORD*)(a1 + 120) == 1) {
    v3 = 32;
  }
  else if (a2 <= 79) {
    v3 = 8;
  }
  else {
    v3 = 16;
  }
  v4 = *(_DWORD*)(a1 + 100);
  v5 = *(_DWORD*)(a1 + 104);
  v6 = (_DWORD*)(a1 + 312);
  v8 = __OFADD__(v4, 7);
  v9 = v4 + 7;
  v7 = v4 + 7 < 0;
  v10 = v4 + 14;
  if (v7 == v8) {
    v10 = v9;
  }
  v8 = __OFADD__(v5, 7);
  v11 = v5 + 7;
  v7 = v5 + 7 < 0;
  v12 = v5 + 14;
  if (v7 == v8) {
    v12 = v11;
  }
  v13 = v12 >> 3;
  v14 = v13 * (v10 >> 3);
  *(_DWORD*)(a1 + 308) = v13;
  *(_DWORD*)(a1 + 304) = v14;
  NgxRoutine_36f0_mv(v6, (unsigned int*)(a1 + 316), v14);
  result = NgxRoutine_36f0_mv((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                              *(_DWORD*)(a1 + 308));
  v16 = 2 * v3 * (__int64)*(int*)(a1 + 116) * *(int*)(a1 + 120) *
        *(int*)(a1 + 108);
  *(_QWORD*)(a1 + 160) = *(int*)(a1 + 80) * (__int64)v3 * *(int*)(a1 + 84);
  *(_QWORD*)(a1 + 168) = v16;
  v17 = (v3 + *(int*)(a1 + 92) - 1) / v3 - 1;
  *(_DWORD*)(a1 + 352) = v17;
  *(_DWORD*)(a1 + 356) = v17 * v3;
  return result;
}

dim3 dltss_fkinterface_nchw8_conv_1x1_pool_256_064_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  v4 = a2 + 7;
  if (a2 < -7) {
    v4 = a2 + 14;
  }
  v5 = v3 >> 3;
  v6 = a3 + 63;
  v7 = v4 >> 3;
  if (a3 < -63) {
    v6 = a3 + 126;
  }
  return (dim3){v6 >> 6, v7 * v5, 1};
}

dim3 dltss_fkinterface_nchw8_conv_1x1_pool_256_064_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

_DWORD*

dltss_fkinterface_nchw8_conv_1x1_pool_256_064_032_fp16_fp16_Launch(__int64 a1,
                                                                   int a2)
{
  int v3;
  int v4;
  int v5;
  _DWORD* v6;
  bool v7;
  bool v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  unsigned int v14;
  _DWORD* result;
  __int64 v16;
  int v17;

  if (*(_DWORD*)(a1 + 116) == 1 && *(_DWORD*)(a1 + 120) == 1) {
    v3 = 32;
  }
  else if (a2 <= 79) {
    v3 = 8;
  }
  else {
    v3 = 16;
  }
  v4 = *(_DWORD*)(a1 + 100);
  v5 = *(_DWORD*)(a1 + 104);
  v6 = (_DWORD*)(a1 + 312);
  v8 = __OFADD__(v4, 7);
  v9 = v4 + 7;
  v7 = v4 + 7 < 0;
  v10 = v4 + 14;
  if (v7 == v8) {
    v10 = v9;
  }
  v8 = __OFADD__(v5, 7);
  v11 = v5 + 7;
  v7 = v5 + 7 < 0;
  v12 = v5 + 14;
  if (v7 == v8) {
    v12 = v11;
  }
  v13 = v12 >> 3;
  v14 = v13 * (v10 >> 3);
  *(_DWORD*)(a1 + 308) = v13;
  *(_DWORD*)(a1 + 304) = v14;
  NgxRoutine_36f0_mv(v6, (unsigned int*)(a1 + 316), v14);
  result = NgxRoutine_36f0_mv((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                              *(_DWORD*)(a1 + 308));
  v16 = 2 * v3 * (__int64)*(int*)(a1 + 116) * *(int*)(a1 + 120) *
        *(int*)(a1 + 108);
  *(_QWORD*)(a1 + 160) = *(int*)(a1 + 80) * (__int64)v3 * *(int*)(a1 + 84);
  *(_QWORD*)(a1 + 168) = v16;
  v17 = (v3 + *(int*)(a1 + 92) - 1) / v3 - 1;
  *(_DWORD*)(a1 + 352) = v17;
  *(_DWORD*)(a1 + 356) = v17 * v3;
  return result;
}

dim3 dltss_fkinterface_nchw8_conv_3x3_pool_064_064_008_e5m3_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = a1 + 3;
  if (a1 < -3) {
    v3 = a1 + 6;
  }
  v4 = a2 + 3;
  if (a2 < -3) {
    v4 = a2 + 6;
  }
  v5 = v3 >> 2;
  v6 = a3 + 63;
  v7 = v4 >> 2;
  if (a3 < -63) {
    v6 = a3 + 126;
  }
  return (dim3){v6 >> 6, v7 * v5, 1};
}

dim3 dltss_fkinterface_nchw8_conv_3x3_pool_064_064_008_e5m3_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

_DWORD*

dltss_fkinterface_nchw8_conv_3x3_pool_064_064_008_e5m3_fp16_Launch(__int64 a1,
                                                                   int a2)
{
  int v3;
  int v4;
  int v5;
  _DWORD* v6;
  bool v7;
  bool v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  unsigned int v14;
  _DWORD* result;
  __int64 v16;
  int v17;

  if (*(_DWORD*)(a1 + 116) == 1 && *(_DWORD*)(a1 + 120) == 1) {
    v3 = 32;
  }
  else if (a2 <= 79) {
    v3 = 8;
  }
  else {
    v3 = 16;
  }
  v4 = *(_DWORD*)(a1 + 100);
  v5 = *(_DWORD*)(a1 + 104);
  v6 = (_DWORD*)(a1 + 312);
  v8 = __OFADD__(v4, 3);
  v9 = v4 + 3;
  v7 = v4 + 3 < 0;
  v10 = v4 + 6;
  if (v7 == v8) {
    v10 = v9;
  }
  v8 = __OFADD__(v5, 3);
  v11 = v5 + 3;
  v7 = v5 + 3 < 0;
  v12 = v5 + 6;
  if (v7 == v8) {
    v12 = v11;
  }
  v13 = v12 >> 2;
  v14 = v13 * (v10 >> 2);
  *(_DWORD*)(a1 + 308) = v13;
  *(_DWORD*)(a1 + 304) = v14;
  NgxRoutine_36f0_mv(v6, (unsigned int*)(a1 + 316), v14);
  result = NgxRoutine_36f0_mv((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                              *(_DWORD*)(a1 + 308));
  v16 = 2 * v3 * (__int64)*(int*)(a1 + 116) * *(int*)(a1 + 120) *
        *(int*)(a1 + 108);
  *(_QWORD*)(a1 + 160) = *(int*)(a1 + 80) * (__int64)v3 * *(int*)(a1 + 84);
  *(_QWORD*)(a1 + 168) = v16;
  v17 = (v3 + *(int*)(a1 + 92) - 1) / v3 - 1;
  *(_DWORD*)(a1 + 352) = v17;
  *(_DWORD*)(a1 + 356) = v17 * v3;
  return result;
}

dim3 dltss_fkinterface_nchw8_conv_3x3_pool_064_064_008_fp16_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = a1 + 3;
  if (a1 < -3) {
    v3 = a1 + 6;
  }
  v4 = a2 + 3;
  if (a2 < -3) {
    v4 = a2 + 6;
  }
  v5 = v3 >> 2;
  v6 = a3 + 63;
  v7 = v4 >> 2;
  if (a3 < -63) {
    v6 = a3 + 126;
  }
  return (dim3){v6 >> 6, v7 * v5, 1};
}

dim3 dltss_fkinterface_nchw8_conv_3x3_pool_064_064_008_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

_DWORD*

dltss_fkinterface_nchw8_conv_3x3_pool_064_064_008_fp16_fp16_Launch(__int64 a1,
                                                                   int a2)
{
  int v3;
  int v4;
  int v5;
  _DWORD* v6;
  bool v7;
  bool v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  unsigned int v14;
  _DWORD* result;
  __int64 v16;
  int v17;

  if (*(_DWORD*)(a1 + 116) == 1 && *(_DWORD*)(a1 + 120) == 1) {
    v3 = 32;
  }
  else if (a2 <= 79) {
    v3 = 8;
  }
  else {
    v3 = 16;
  }
  v4 = *(_DWORD*)(a1 + 100);
  v5 = *(_DWORD*)(a1 + 104);
  v6 = (_DWORD*)(a1 + 312);
  v8 = __OFADD__(v4, 3);
  v9 = v4 + 3;
  v7 = v4 + 3 < 0;
  v10 = v4 + 6;
  if (v7 == v8) {
    v10 = v9;
  }
  v8 = __OFADD__(v5, 3);
  v11 = v5 + 3;
  v7 = v5 + 3 < 0;
  v12 = v5 + 6;
  if (v7 == v8) {
    v12 = v11;
  }
  v13 = v12 >> 2;
  v14 = v13 * (v10 >> 2);
  *(_DWORD*)(a1 + 308) = v13;
  *(_DWORD*)(a1 + 304) = v14;
  NgxRoutine_36f0_mv(v6, (unsigned int*)(a1 + 316), v14);
  result = NgxRoutine_36f0_mv((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                              *(_DWORD*)(a1 + 308));
  v16 = 2 * v3 * (__int64)*(int*)(a1 + 116) * *(int*)(a1 + 120) *
        *(int*)(a1 + 108);
  *(_QWORD*)(a1 + 160) = 2 * v3 * (__int64)*(int*)(a1 + 80) * *(int*)(a1 + 84);
  *(_QWORD*)(a1 + 168) = v16;
  v17 = (v3 + *(int*)(a1 + 92) - 1) / v3 - 1;
  *(_DWORD*)(a1 + 352) = v17;
  *(_DWORD*)(a1 + 356) = v17 * v3;
  return result;
}

dim3 dltss_fkinterface_nchw8_conv_3x3_pool_128_064_008_e5m3_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = a1 + 3;
  if (a1 < -3) {
    v3 = a1 + 6;
  }
  v4 = a2 + 7;
  if (a2 < -7) {
    v4 = a2 + 14;
  }
  v5 = v3 >> 2;
  v6 = a3 + 63;
  v7 = v4 >> 3;
  if (a3 < -63) {
    v6 = a3 + 126;
  }
  return (dim3){v6 >> 6, v7 * v5, 1};
}

dim3 dltss_fkinterface_nchw8_conv_3x3_pool_128_064_008_e5m3_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

_DWORD*

dltss_fkinterface_nchw8_conv_3x3_pool_128_064_008_e5m3_fp16_Launch(__int64 a1,
                                                                   int a2)
{
  int v3;
  int v4;
  int v5;
  _DWORD* v6;
  bool v7;
  bool v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  unsigned int v14;
  _DWORD* result;
  __int64 v16;
  int v17;

  if (*(_DWORD*)(a1 + 116) == 1 && *(_DWORD*)(a1 + 120) == 1) {
    v3 = 32;
  }
  else if (a2 <= 79) {
    v3 = 8;
  }
  else {
    v3 = 16;
  }
  v4 = *(_DWORD*)(a1 + 100);
  v5 = *(_DWORD*)(a1 + 104);
  v6 = (_DWORD*)(a1 + 312);
  v8 = __OFADD__(v4, 3);
  v9 = v4 + 3;
  v7 = v4 + 3 < 0;
  v10 = v4 + 6;
  if (v7 == v8) {
    v10 = v9;
  }
  v8 = __OFADD__(v5, 7);
  v11 = v5 + 7;
  v7 = v5 + 7 < 0;
  v12 = v5 + 14;
  if (v7 == v8) {
    v12 = v11;
  }
  v13 = v12 >> 3;
  v14 = v13 * (v10 >> 2);
  *(_DWORD*)(a1 + 308) = v13;
  *(_DWORD*)(a1 + 304) = v14;
  NgxRoutine_36f0_mv(v6, (unsigned int*)(a1 + 316), v14);
  result = NgxRoutine_36f0_mv((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                              *(_DWORD*)(a1 + 308));
  v16 = 2 * v3 * (__int64)*(int*)(a1 + 116) * *(int*)(a1 + 120) *
        *(int*)(a1 + 108);
  *(_QWORD*)(a1 + 160) = *(int*)(a1 + 80) * (__int64)v3 * *(int*)(a1 + 84);
  *(_QWORD*)(a1 + 168) = v16;
  v17 = (v3 + *(_DWORD*)(a1 + 92) - 1) / v3 - 1;
  *(_DWORD*)(a1 + 352) = v17;
  *(_DWORD*)(a1 + 356) = v17 * v3;
  return result;
}

_DWORD* dltss_fast_kernels_3d30(__int64 a1, int a2)
{

#pragma clang fp contract(on)

  int v3;
  int v4;
  int v5;
  _DWORD* v6;
  bool v7;
  bool v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  unsigned int v14;
  _DWORD* result;
  __int64 v16;
  int v17;

  if (*(_DWORD*)(a1 + 116) == 1 && *(_DWORD*)(a1 + 120) == 1) {
    v3 = 32;
  }
  else if (a2 <= 79) {
    v3 = 8;
  }
  else {
    v3 = 16;
  }
  v4 = *(_DWORD*)(a1 + 100);
  v5 = *(_DWORD*)(a1 + 104);
  v6 = (_DWORD*)(a1 + 312);
  v8 = __OFADD__(v4, 3);
  v9 = v4 + 3;
  v7 = v4 + 3 < 0;
  v10 = v4 + 6;
  if (v7 == v8) {
    v10 = v9;
  }
  v8 = __OFADD__(v5, 7);
  v11 = v5 + 7;
  v7 = v5 + 7 < 0;
  v12 = v5 + 14;
  if (v7 == v8) {
    v12 = v11;
  }
  v13 = v12 >> 3;
  v14 = v13 * (v10 >> 2);
  *(_DWORD*)(a1 + 308) = v13;
  *(_DWORD*)(a1 + 304) = v14;
  NgxRoutine_36f0_alt1(v6, (unsigned int*)(a1 + 316), v14);
  result = NgxRoutine_36f0_alt1((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                                *(_DWORD*)(a1 + 308));
  v16 = 2 * v3 * (__int64)*(int*)(a1 + 116) * *(int*)(a1 + 120) *
        *(int*)(a1 + 108);
  *(_QWORD*)(a1 + 160) = *(int*)(a1 + 80) * (__int64)v3 * *(int*)(a1 + 84);
  *(_QWORD*)(a1 + 168) = v16;
  v17 = (signed __int32)(v3 + *(int*)(a1 + 92) - 1) / v3 - 1;
  *(_DWORD*)(a1 + 352) = v17;
  *(_DWORD*)(a1 + 356) = v17 * v3;
  return result;
}

dim3 dltss_fkinterface_nchw8_conv_3x3_pool_128_064_008_fp16_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = a1 + 3;
  if (a1 < -3) {
    v3 = a1 + 6;
  }
  v4 = a2 + 7;
  if (a2 < -7) {
    v4 = a2 + 14;
  }
  v5 = v3 >> 2;
  v6 = a3 + 63;
  v7 = v4 >> 3;
  if (a3 < -63) {
    v6 = a3 + 126;
  }
  return (dim3){v6 >> 6, v7 * v5, 1};
}

dim3 dltss_fkinterface_nchw8_conv_3x3_pool_128_064_008_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

_DWORD*

dltss_fkinterface_nchw8_conv_3x3_pool_128_064_008_fp16_fp16_Launch(__int64 a1,
                                                                   int a2)
{
  int v3;
  int v4;
  int v5;
  _DWORD* v6;
  bool v7;
  bool v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  unsigned int v14;
  _DWORD* result;
  __int64 v16;
  int v17;

  if (*(_DWORD*)(a1 + 116) == 1 && *(_DWORD*)(a1 + 120) == 1) {
    v3 = 32;
  }
  else if (a2 <= 79) {
    v3 = 8;
  }
  else {
    v3 = 16;
  }
  v4 = *(_DWORD*)(a1 + 100);
  v5 = *(_DWORD*)(a1 + 104);
  v6 = (_DWORD*)(a1 + 312);
  v8 = __OFADD__(v4, 3);
  v9 = v4 + 3;
  v7 = v4 + 3 < 0;
  v10 = v4 + 6;
  if (v7 == v8) {
    v10 = v9;
  }
  v8 = __OFADD__(v5, 7);
  v11 = v5 + 7;
  v7 = v5 + 7 < 0;
  v12 = v5 + 14;
  if (v7 == v8) {
    v12 = v11;
  }
  v13 = v12 >> 3;
  v14 = v13 * (v10 >> 2);
  *(_DWORD*)(a1 + 308) = v13;
  *(_DWORD*)(a1 + 304) = v14;
  NgxRoutine_36f0_mv(v6, (unsigned int*)(a1 + 316), v14);
  result = NgxRoutine_36f0_mv((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                              *(_DWORD*)(a1 + 308));
  v16 = 2 * v3 * (__int64)*(int*)(a1 + 116) * *(int*)(a1 + 120) *
        *(int*)(a1 + 108);
  *(_QWORD*)(a1 + 160) = 2 * v3 * (__int64)*(int*)(a1 + 80) * *(int*)(a1 + 84);
  *(_QWORD*)(a1 + 168) = v16;
  v17 = (v3 + *(int*)(a1 + 92) - 1) / v3 - 1;
  *(_DWORD*)(a1 + 352) = v17;
  *(_DWORD*)(a1 + 356) = v17 * v3;
  return result;
}

dim3 dltss_fkinterface_nchw8_conv_3x3_pool_512_032_008_fp16_e5m3_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  v4 = a2 + 15;
  if (a2 < -15) {
    v4 = a2 + 30;
  }
  v5 = v3 >> 3;
  v6 = a3 + 31;
  v7 = v4 >> 4;
  if (a3 < -31) {
    v6 = a3 + 62;
  }
  return (dim3){v6 >> 5, v7 * v5, 1};
}

dim3 dltss_fkinterface_nchw8_conv_3x3_pool_512_032_008_fp16_e5m3_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

_DWORD*

dltss_fkinterface_nchw8_conv_3x3_pool_512_032_008_fp16_e5m3_Launch(__int64 a1,
                                                                   int a2)
{
  int v3;
  int v4;
  int v5;
  _DWORD* v6;
  bool v7;
  bool v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  unsigned int v14;
  _DWORD* result;
  __int64 v16;
  int v17;

  if (*(_DWORD*)(a1 + 116) == 1 && *(_DWORD*)(a1 + 120) == 1) {
    v3 = 32;
  }
  else if (a2 <= 79) {
    v3 = 8;
  }
  else {
    v3 = 16;
  }
  v4 = *(_DWORD*)(a1 + 100);
  v5 = *(_DWORD*)(a1 + 104);
  v6 = (_DWORD*)(a1 + 312);
  v8 = __OFADD__(v4, 7);
  v9 = v4 + 7;
  v7 = v4 + 7 < 0;
  v10 = v4 + 14;
  if (v7 == v8) {
    v10 = v9;
  }
  v8 = __OFADD__(v5, 15);
  v11 = v5 + 15;
  v7 = v5 + 15 < 0;
  v12 = v5 + 30;
  if (v7 == v8) {
    v12 = v11;
  }
  v13 = v12 >> 4;
  v14 = v13 * (v10 >> 3);
  *(_DWORD*)(a1 + 308) = v13;
  *(_DWORD*)(a1 + 304) = v14;
  NgxRoutine_36f0_mv(v6, (unsigned int*)(a1 + 316), v14);
  result = NgxRoutine_36f0_mv((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                              *(_DWORD*)(a1 + 308));
  v16 = 2 * v3 * (__int64)*(int*)(a1 + 116) * *(int*)(a1 + 120) *
        *(int*)(a1 + 108);
  *(_QWORD*)(a1 + 160) = 2 * v3 * (__int64)*(int*)(a1 + 80) * *(int*)(a1 + 84);
  *(_QWORD*)(a1 + 168) = v16;
  v17 = (v3 + *(int*)(a1 + 92) - 1) / v3 - 1;
  *(_DWORD*)(a1 + 352) = v17;
  *(_DWORD*)(a1 + 356) = v17 * v3;
  return result;
}

dim3 dltss_fkinterface_nchw8_conv_3x3_pool_512_032_008_fp16_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  v4 = a2 + 15;
  if (a2 < -15) {
    v4 = a2 + 30;
  }
  v5 = v3 >> 3;
  v6 = a3 + 31;
  v7 = v4 >> 4;
  if (a3 < -31) {
    v6 = a3 + 62;
  }
  return (dim3){v6 >> 5, v7 * v5, 1};
}

dim3 dltss_fkinterface_nchw8_conv_3x3_pool_512_032_008_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

_DWORD*

dltss_fkinterface_nchw8_conv_3x3_pool_512_032_008_fp16_fp16_Launch(__int64 a1,
                                                                   int a2)
{
  int v3;
  int v4;
  int v5;
  _DWORD* v6;
  bool v7;
  bool v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  unsigned int v14;
  _DWORD* result;
  __int64 v16;
  int v17;

  if (*(_DWORD*)(a1 + 116) == 1 && *(_DWORD*)(a1 + 120) == 1) {
    v3 = 32;
  }
  else if (a2 <= 79) {
    v3 = 8;
  }
  else {
    v3 = 16;
  }
  v4 = *(_DWORD*)(a1 + 100);
  v5 = *(_DWORD*)(a1 + 104);
  v6 = (_DWORD*)(a1 + 312);
  v8 = __OFADD__(v4, 7);
  v9 = v4 + 7;
  v7 = v4 + 7 < 0;
  v10 = v4 + 14;
  if (v7 == v8) {
    v10 = v9;
  }
  v8 = __OFADD__(v5, 15);
  v11 = v5 + 15;
  v7 = v5 + 15 < 0;
  v12 = v5 + 30;
  if (v7 == v8) {
    v12 = v11;
  }
  v13 = v12 >> 4;
  v14 = v13 * (v10 >> 3);
  *(_DWORD*)(a1 + 308) = v13;
  *(_DWORD*)(a1 + 304) = v14;
  NgxRoutine_36f0_mv(v6, (unsigned int*)(a1 + 316), v14);
  result = NgxRoutine_36f0_mv((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                              *(_DWORD*)(a1 + 308));
  v16 = 2 * v3 * (__int64)*(int*)(a1 + 116) * *(int*)(a1 + 120) *
        *(int*)(a1 + 108);
  *(_QWORD*)(a1 + 160) = 2 * v3 * (__int64)*(int*)(a1 + 80) * *(int*)(a1 + 84);
  *(_QWORD*)(a1 + 168) = v16;
  v17 = (v3 + *(int*)(a1 + 92) - 1) / v3 - 1;
  *(_DWORD*)(a1 + 352) = v17;
  *(_DWORD*)(a1 + 356) = v17 * v3;
  return result;
}

dim3 dltss_fkinterface_nchw8_conv_3x3_pool_conv_1x1_pool_512_032_008_fp16_e5m3_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a1 + 3;
  if (a1 < -3) {
    v2 = a1 + 6;
  }
  v3 = a2 + 7;
  if (a2 < -7) {
    v3 = a2 + 14;
  }
  return (dim3){1, (v3 >> 3) * (v2 >> 2), 1};
}

dim3 dltss_fkinterface_nchw8_conv_3x3_pool_conv_1x1_pool_512_032_008_fp16_e5m3_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

_DWORD*

dltss_fkinterface_nchw8_conv_3x3_pool_conv_1x1_pool_512_032_008_fp16_e5m3_Launch(
    __int64 a1)
{
  int v1;
  int v2;
  bool v4;
  bool v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  unsigned int v11;
  _DWORD* result;
  int v13;
  int v14;
  int v15;
  __int64 v16;

  v1 = *(_DWORD*)(a1 + 188);
  v2 = *(_DWORD*)(a1 + 192);
  v5 = __OFADD__(v1, 3);
  v6 = v1 + 3;
  v4 = v1 + 3 < 0;
  v7 = v1 + 6;
  if (v4 == v5) {
    v7 = v6;
  }
  v5 = __OFADD__(v2, 7);
  v8 = v2 + 7;
  v4 = v2 + 7 < 0;
  v9 = v2 + 14;
  if (v4 == v5) {
    v9 = v8;
  }
  v10 = v9 >> 3;
  v11 = v10 * (v7 >> 2);
  *(_DWORD*)(a1 + 352) = v10;
  *(_DWORD*)(a1 + 348) = v11;
  NgxRoutine_36f0_mv((_DWORD*)(a1 + 356), (unsigned int*)(a1 + 360), v11);
  result = NgxRoutine_36f0_mv((_DWORD*)(a1 + 364), (unsigned int*)(a1 + 368),
                              *(_DWORD*)(a1 + 352));
  v13 = *(_DWORD*)(a1 + 352);
  v14 = *(_DWORD*)(a1 + 368);
  *(_DWORD*)(a1 + 124) = v13;
  *(_DWORD*)(a1 + 212) = v13;
  v15 = *(_DWORD*)(a1 + 364);
  *(_DWORD*)(a1 + 136) = v15;
  *(_DWORD*)(a1 + 140) = v14;
  *(_DWORD*)(a1 + 224) = v15;
  *(_DWORD*)(a1 + 228) = v14;
  v16 = 144LL * *(int*)(a1 + 20);
  *(_QWORD*)(a1 + 144) = 16 * *(int*)(a1 + 316) * (__int64)*(int*)(a1 + 320);
  *(_QWORD*)(a1 + 152) = v16;
  return result;
}

dim3 dltss_fkinterface_nchw8_conv_3x3_pool_conv_1x1_pool_512_032_008_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a1 + 3;
  if (a1 < -3) {
    v2 = a1 + 6;
  }
  v3 = a2 + 7;
  if (a2 < -7) {
    v3 = a2 + 14;
  }
  return (dim3){1, (v3 >> 3) * (v2 >> 2), 1};
}

dim3 dltss_fkinterface_nchw8_conv_3x3_pool_conv_1x1_pool_512_032_008_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nhwc_conv_1x1_pool_256_064_032_e5m3_e5m3_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  v4 = a2 + 7;
  if (a2 < -7) {
    v4 = a2 + 14;
  }
  v5 = v3 >> 3;
  v6 = a3 + 63;
  v7 = v4 >> 3;
  if (a3 < -63) {
    v6 = a3 + 126;
  }
  return (dim3){v6 >> 6, v7 * v5, 1};
}

dim3 dltss_fkinterface_nhwc_conv_1x1_pool_256_064_032_e5m3_e5m3_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

_DWORD*

dltss_fkinterface_nhwc_conv_1x1_pool_256_064_032_e5m3_e5m3_Launch(__int64 a1)
{

#pragma clang fp contract(on)

  int v1;
  int v2;
  bool v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  _DWORD* result;
  int v12;
  __int64 v13;
  int v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64* v19;
  __int64 v20;
  __int64* v21;
  int v22;
  int v23;
  int v24;

  v1 = *(_DWORD*)(a1 + 100);
  v2 = *(_DWORD*)(a1 + 104);
  v5 = v1 + 7;
  v4 = v1 < -7;
  v6 = v1 + 14;
  if (!v4) {
    v6 = v5;
  }
  v7 = v2 + 7;
  v4 = v2 < -7;
  v8 = v2 + 14;
  if (!v4) {
    v8 = v7;
  }
  v9 = v8 >> 3;
  v10 = v9 * (v6 >> 3);
  *(_DWORD*)(a1 + 308) = v9;
  *(_DWORD*)(a1 + 304) = v10;
  NgxRoutine_36f0_alt1((_DWORD*)(a1 + 312), (unsigned int*)(a1 + 316), v10);
  result = NgxRoutine_36f0_alt1((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                                *(_DWORD*)(a1 + 308));
  *(_QWORD*)(a1 + 160) = 32;
  v12 = *(int*)(a1 + 120) * *(int*)(a1 + 116);
  v13 = *(int*)(a1 + 92);
  v14 = v12 - 1;
  v15 = v12 - 2;
  if (v12 >= 2) {
    v16 = 2 * v13;
    v17 = v14 & 7;
    if (v15 < 7) {
      v18 = 0;
      if ((v14 & 7) == 0) {
        goto LABEL_14;
      }
      goto LABEL_12;
    }
    v19 = (__int64*)(a1 + 224);
    v20 = 0;
    do {
      *(v19 - 7) = v16;
      *(v19 - 6) = v16;
      *(v19 - 5) = v16;
      *(v19 - 4) = v16;
      v20 -= 8;
      *(v19 - 3) = v16;
      *(v19 - 2) = v16;
      *(v19 - 1) = v16;
      *v19 = v16;
      v19 += 8;
    } while (-(__int64)(v14 & 0x7FFFFFF8) != v20);
    v18 = -v20;
    if ((v14 & 7) != 0) {
    LABEL_12:
      v21 = (__int64*)(a1 + 8 * v18 + 168);
      do {
        *v21++ = v16;
        --v17;
      } while (v17 != 0);
    }
  }
LABEL_14:
  // The original multiplies in 32 bits and sign extends the product.
  *(_QWORD*)(a1 + 8LL * v14 + 168) =
      64 - 2LL * (int)((unsigned int)v13 * (unsigned int)v14);
  v22 = v13 + 31;
  v4 = (int)v13 < -31;
  v23 = v13 + 62;
  if (!v4) {
    v23 = v22;
  }
  v24 = (v23 >> 5) - 1;
  *(_DWORD*)(a1 + 352) = v24;
  *(_DWORD*)(a1 + 356) = 32 * v24;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_1x1_pool_256_064_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  v4 = a2 + 7;
  if (a2 < -7) {
    v4 = a2 + 14;
  }
  v5 = v3 >> 3;
  v6 = a3 + 63;
  v7 = v4 >> 3;
  if (a3 < -63) {
    v6 = a3 + 126;
  }
  return (dim3){v6 >> 6, v7 * v5, 1};
}

dim3 dltss_fkinterface_nhwc_conv_1x1_pool_256_064_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

_DWORD*

dltss_fkinterface_nhwc_conv_1x1_pool_256_064_032_fp16_fp16_Launch(__int64 a1)
{
  int v1;
  int v2;
  bool v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  _DWORD* result;
  int v12;
  __int64 v13;
  int v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64* v19;
  __int64 v20;
  __int64* v21;
  int v22;
  int v23;
  int v24;

  v1 = *(_DWORD*)(a1 + 100);
  v2 = *(_DWORD*)(a1 + 104);
  v5 = v1 + 7;
  v4 = v1 < -7;
  v6 = v1 + 14;
  if (!v4) {
    v6 = v5;
  }
  v7 = v2 + 7;
  v4 = v2 < -7;
  v8 = v2 + 14;
  if (!v4) {
    v8 = v7;
  }
  v9 = v8 >> 3;
  v10 = v9 * (v6 >> 3);
  *(_DWORD*)(a1 + 308) = v9;
  *(_DWORD*)(a1 + 304) = v10;
  NgxRoutine_36f0_mv((_DWORD*)(a1 + 312), (unsigned int*)(a1 + 316), v10);
  result = NgxRoutine_36f0_mv((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                              *(_DWORD*)(a1 + 308));
  *(_QWORD*)(a1 + 160) = 64;
  v12 = *(_DWORD*)(a1 + 120) * *(_DWORD*)(a1 + 116);
  v13 = *(int*)(a1 + 92);
  v14 = v12 - 1;
  v15 = v12 - 2;
  if (v12 >= 2) {
    v16 = 2 * v13;
    v17 = v14 & 7;
    if (v15 < 7) {
      v18 = 0;
      if ((v14 & 7) == 0) {
        goto LABEL_14;
      }
      goto LABEL_12;
    }
    v19 = (__int64*)(a1 + 224);
    v20 = 0;
    do {
      *(v19 - 7) = v16;
      *(v19 - 6) = v16;
      *(v19 - 5) = v16;
      *(v19 - 4) = v16;
      v20 -= 8;
      *(v19 - 3) = v16;
      *(v19 - 2) = v16;
      *(v19 - 1) = v16;
      *v19 = v16;
      v19 += 8;
    } while (-(__int64)(v14 & 0x7FFFFFF8) != v20);
    v18 = -v20;
    if ((v14 & 7) != 0) {
    LABEL_12:
      v21 = (__int64*)(a1 + 8 * v18 + 168);
      do {
        *v21++ = v16;
        --v17;
      } while (v17 != 0);
    }
  }
LABEL_14:
  *(_QWORD*)(a1 + 8LL * v14 + 168) =
      64 - 2LL * (int)((unsigned int)v13 * (unsigned int)v14);
  v22 = v13 + 31;
  v4 = (int)v13 < -31;
  v23 = v13 + 62;
  if (!v4) {
    v23 = v22;
  }
  v24 = (v23 >> 5) - 1;
  *(_DWORD*)(a1 + 352) = v24;
  *(_DWORD*)(a1 + 356) = 32 * v24;
  return result;
}

_DWORD* dltss_fast_kernels_45c0(__int64 a1)
{

#pragma clang fp contract(on)

  int v1;
  int v2;
  bool v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  _DWORD* result;
  int v12;
  __int64 v13;
  int v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64* v19;
  __int64 v20;
  __int64* v21;
  int v22;
  int v23;
  int v24;

  v1 = *(_DWORD*)(a1 + 100);
  v2 = *(_DWORD*)(a1 + 104);
  v5 = v1 + 7;
  v4 = v1 < -7;
  v6 = v1 + 14;
  if (!v4) {
    v6 = v5;
  }
  v7 = v2 + 7;
  v4 = v2 < -7;
  v8 = v2 + 14;
  if (!v4) {
    v8 = v7;
  }
  v9 = v8 >> 3;
  v10 = v9 * (v6 >> 3);
  *(_DWORD*)(a1 + 308) = v9;
  *(_DWORD*)(a1 + 304) = v10;
  NgxRoutine_36f0_alt1((_DWORD*)(a1 + 312), (unsigned int*)(a1 + 316), v10);
  result = NgxRoutine_36f0_alt1((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                                *(_DWORD*)(a1 + 308));
  *(_QWORD*)(a1 + 160) = 64;
  v12 = *(int*)(a1 + 120) * *(int*)(a1 + 116);
  v13 = *(int*)(a1 + 92);
  v14 = v12 - 1;
  v15 = v12 - 2;
  if (v12 >= 2) {
    v16 = 2 * v13;
    v17 = v14 & 7;
    if (v15 < 7) {
      v18 = 0;
      if ((v14 & 7) == 0) {
        goto LABEL_14;
      }
      goto LABEL_12;
    }
    v19 = (__int64*)(a1 + 224);
    v20 = 0;
    do {
      *(v19 - 7) = v16;
      *(v19 - 6) = v16;
      *(v19 - 5) = v16;
      *(v19 - 4) = v16;
      v20 -= 8;
      *(v19 - 3) = v16;
      *(v19 - 2) = v16;
      *(v19 - 1) = v16;
      *v19 = v16;
      v19 += 8;
    } while (-(__int64)(v14 & 0x7FFFFFF8) != v20);
    v18 = -v20;
    if ((v14 & 7) != 0) {
    LABEL_12:
      v21 = (__int64*)(a1 + 8 * v18 + 168);
      do {
        *v21++ = v16;
        --v17;
      } while (v17 != 0);
    }
  }
LABEL_14:
  *(_QWORD*)(a1 + 8LL * v14 + 168) =
      64 - 2LL * (int)((unsigned int)v13 * (unsigned int)v14);
  v22 = v13 + 31;
  v4 = (int)v13 < -31;
  v23 = v13 + 62;
  if (!v4) {
    v23 = v22;
  }
  v24 = (v23 >> 5) - 1;
  *(_DWORD*)(a1 + 352) = v24;
  *(_DWORD*)(a1 + 356) = 32 * v24;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_096_032_e5m3_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;

  v3 = a1 + 3;
  if (a1 < -3) {
    v3 = a1 + 6;
  }
  v4 = a2 + 7;
  if (a2 < -7) {
    v4 = a2 + 14;
  }
  return (dim3){(a3 + 95) / 96, (v4 >> 3) * (v3 >> 2), 1};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_096_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

_DWORD*

dltss_fkinterface_nhwc_conv_3x3_pool_128_096_032_e5m3_fp16_Launch(__int64 a1)
{

#pragma clang fp contract(on)

  int v1;
  int v2;
  bool v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  _DWORD* result;
  int v12;
  __int64 v13;
  int v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64* v19;
  __int64 v20;
  __int64* v21;
  int v22;
  int v23;
  int v24;

  v1 = *(_DWORD*)(a1 + 100);
  v2 = *(_DWORD*)(a1 + 104);
  v5 = v1 + 3;
  v4 = v1 < -3;
  v6 = v1 + 6;
  if (!v4) {
    v6 = v5;
  }
  v7 = v2 + 7;
  v4 = v2 < -7;
  v8 = v2 + 14;
  if (!v4) {
    v8 = v7;
  }
  v9 = v8 >> 3;
  v10 = v9 * (v6 >> 2);
  *(_DWORD*)(a1 + 308) = v9;
  *(_DWORD*)(a1 + 304) = v10;
  NgxRoutine_36f0_alt1((_DWORD*)(a1 + 312), (unsigned int*)(a1 + 316), v10);
  result = NgxRoutine_36f0_alt1((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                                *(_DWORD*)(a1 + 308));
  *(_QWORD*)(a1 + 160) = 32;
  v12 = *(int*)(a1 + 120) * *(int*)(a1 + 116);
  v13 = *(int*)(a1 + 92);
  v14 = v12 - 1;
  v15 = v12 - 2;
  if (v12 >= 2) {
    v16 = 2 * v13;
    v17 = v14 & 7;
    if (v15 < 7) {
      v18 = 0;
      if ((v14 & 7) == 0) {
        goto LABEL_14;
      }
      goto LABEL_12;
    }
    v19 = (__int64*)(a1 + 224);
    v20 = 0;
    do {
      *(v19 - 7) = v16;
      *(v19 - 6) = v16;
      *(v19 - 5) = v16;
      *(v19 - 4) = v16;
      v20 -= 8;
      *(v19 - 3) = v16;
      *(v19 - 2) = v16;
      *(v19 - 1) = v16;
      *v19 = v16;
      v19 += 8;
    } while (-(__int64)(v14 & 0x7FFFFFF8) != v20);
    v18 = -v20;
    if ((v14 & 7) != 0) {
    LABEL_12:
      v21 = (__int64*)(a1 + 8 * v18 + 168);
      do {
        *v21++ = v16;
        --v17;
      } while (v17 != 0);
    }
  }
LABEL_14:
  *(_QWORD*)(a1 + 8LL * v14 + 168) =
      64 - 2LL * (int)((unsigned int)v13 * (unsigned int)v14);
  v22 = v13 + 31;
  v4 = (int)v13 < -31;
  v23 = v13 + 62;
  if (!v4) {
    v23 = v22;
  }
  v24 = (v23 >> 5) - 1;
  *(_DWORD*)(a1 + 352) = v24;
  *(_DWORD*)(a1 + 356) = 32 * v24;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_096_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;

  v3 = a1 + 3;
  if (a1 < -3) {
    v3 = a1 + 6;
  }
  v4 = a2 + 7;
  if (a2 < -7) {
    v4 = a2 + 14;
  }
  return (dim3){(a3 + 95) / 96, (v4 >> 3) * (v3 >> 2), 1};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_096_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

_DWORD*

dltss_fkinterface_nhwc_conv_3x3_pool_128_096_032_fp16_fp16_Launch(__int64 a1)
{
  int v1;
  int v2;
  bool v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  _DWORD* result;
  int v12;
  __int64 v13;
  int v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64* v19;
  __int64 v20;
  __int64* v21;
  int v22;
  int v23;
  int v24;

  v1 = *(_DWORD*)(a1 + 100);
  v2 = *(_DWORD*)(a1 + 104);
  v5 = v1 + 3;
  v4 = v1 < -3;
  v6 = v1 + 6;
  if (!v4) {
    v6 = v5;
  }
  v7 = v2 + 7;
  v4 = v2 < -7;
  v8 = v2 + 14;
  if (!v4) {
    v8 = v7;
  }
  v9 = v8 >> 3;
  v10 = v9 * (v6 >> 2);
  *(_DWORD*)(a1 + 308) = v9;
  *(_DWORD*)(a1 + 304) = v10;
  NgxRoutine_36f0_mv((_DWORD*)(a1 + 312), (unsigned int*)(a1 + 316), v10);
  result = NgxRoutine_36f0_mv((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                              *(_DWORD*)(a1 + 308));
  *(_QWORD*)(a1 + 160) = 64;
  v12 = *(int*)(a1 + 120) * *(int*)(a1 + 116);
  v13 = *(int*)(a1 + 92);
  v14 = v12 - 1;
  v15 = v12 - 2;
  if (v12 >= 2) {
    v16 = 2 * v13;
    v17 = v14 & 7;
    if (v15 < 7) {
      v18 = 0;
      if ((v14 & 7) == 0) {
        goto LABEL_14;
      }
      goto LABEL_12;
    }
    v19 = (__int64*)(a1 + 224);
    v20 = 0;
    do {
      *(v19 - 7) = v16;
      *(v19 - 6) = v16;
      *(v19 - 5) = v16;
      *(v19 - 4) = v16;
      v20 -= 8;
      *(v19 - 3) = v16;
      *(v19 - 2) = v16;
      *(v19 - 1) = v16;
      *v19 = v16;
      v19 += 8;
    } while (-(__int64)(v14 & 0x7FFFFFF8) != v20);
    v18 = -v20;
    if ((v14 & 7) != 0) {
    LABEL_12:
      v21 = (__int64*)(a1 + 8 * v18 + 168);
      do {
        *v21++ = v16;
        --v17;
      } while (v17 != 0);
    }
  }
LABEL_14:
  *(_QWORD*)(a1 + 8LL * v14 + 168) =
      64 - 2LL * (int)((unsigned int)v13 * (unsigned int)v14);
  v22 = v13 + 31;
  v4 = (int)v13 < -31;
  v23 = v13 + 62;
  if (!v4) {
    v23 = v22;
  }
  v24 = (v23 >> 5) - 1;
  *(_DWORD*)(a1 + 352) = v24;
  *(_DWORD*)(a1 + 356) = 32 * v24;
  return result;
}

_DWORD* dltss_fast_kernels_4900(__int64 a1)
{

#pragma clang fp contract(on)

  int v1;
  int v2;
  bool v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  _DWORD* result;
  int v12;
  __int64 v13;
  int v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64* v19;
  __int64 v20;
  __int64* v21;
  int v22;
  int v23;
  int v24;

  v1 = *(_DWORD*)(a1 + 100);
  v2 = *(_DWORD*)(a1 + 104);
  v5 = v1 + 3;
  v4 = v1 < -3;
  v6 = v1 + 6;
  if (!v4) {
    v6 = v5;
  }
  v7 = v2 + 7;
  v4 = v2 < -7;
  v8 = v2 + 14;
  if (!v4) {
    v8 = v7;
  }
  v9 = v8 >> 3;
  v10 = v9 * (v6 >> 2);
  *(_DWORD*)(a1 + 308) = v9;
  *(_DWORD*)(a1 + 304) = v10;
  NgxRoutine_36f0_alt1((_DWORD*)(a1 + 312), (unsigned int*)(a1 + 316), v10);
  result = NgxRoutine_36f0_alt1((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                                *(_DWORD*)(a1 + 308));
  *(_QWORD*)(a1 + 160) = 64;
  v12 = *(int*)(a1 + 120) * *(int*)(a1 + 116);
  v13 = *(int*)(a1 + 92);
  v14 = v12 - 1;
  v15 = v12 - 2;
  if (v12 >= 2) {
    v16 = 2 * v13;
    v17 = v14 & 7;
    if (v15 < 7) {
      v18 = 0;
      if ((v14 & 7) == 0) {
        goto LABEL_14;
      }
      goto LABEL_12;
    }
    v19 = (__int64*)(a1 + 224);
    v20 = 0;
    do {
      *(v19 - 7) = v16;
      *(v19 - 6) = v16;
      *(v19 - 5) = v16;
      *(v19 - 4) = v16;
      v20 -= 8;
      *(v19 - 3) = v16;
      *(v19 - 2) = v16;
      *(v19 - 1) = v16;
      *v19 = v16;
      v19 += 8;
    } while (-(__int64)(v14 & 0x7FFFFFF8) != v20);
    v18 = -v20;
    if ((v14 & 7) != 0) {
    LABEL_12:
      v21 = (__int64*)(a1 + 8 * v18 + 168);
      do {
        *v21++ = v16;
        --v17;
      } while (v17 != 0);
    }
  }
LABEL_14:
  *(_QWORD*)(a1 + 8LL * v14 + 168) =
      64 - 2LL * (int)((unsigned int)v13 * (unsigned int)v14);
  v22 = v13 + 31;
  v4 = (int)v13 < -31;
  v23 = v13 + 62;
  if (!v4) {
    v23 = v22;
  }
  v24 = (v23 >> 5) - 1;
  *(_DWORD*)(a1 + 352) = v24;
  *(_DWORD*)(a1 + 356) = 32 * v24;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_128_032_e5m3_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = a1 + 3;
  if (a1 < -3) {
    v3 = a1 + 6;
  }
  v4 = a2 + 7;
  if (a2 < -7) {
    v4 = a2 + 14;
  }
  v5 = v3 >> 2;
  v6 = a3 + 127;
  v7 = v4 >> 3;
  if (a3 < -127) {
    v6 = a3 + 254;
  }
  return (dim3){v6 >> 7, v7 * v5, 1};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_128_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_128_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = a1 + 3;
  if (a1 < -3) {
    v3 = a1 + 6;
  }
  v4 = a2 + 7;
  if (a2 < -7) {
    v4 = a2 + 14;
  }
  v5 = v3 >> 2;
  v6 = a3 + 127;
  v7 = v4 >> 3;
  if (a3 < -127) {
    v6 = a3 + 254;
  }
  return (dim3){v6 >> 7, v7 * v5, 1};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_128_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

_DWORD*

dltss_fkinterface_nhwc_conv_3x3_pool_128_128_032_fp16_fp16_Launch(__int64 a1)
{
  int v1;
  int v2;
  bool v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  _DWORD* result;
  int v12;
  __int64 v13;
  int v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64* v19;
  __int64 v20;
  __int64* v21;
  int v22;
  int v23;
  int v24;

  v1 = *(_DWORD*)(a1 + 100);
  v2 = *(_DWORD*)(a1 + 104);
  v5 = v1 + 3;
  v4 = v1 < -3;
  v6 = v1 + 6;
  if (!v4) {
    v6 = v5;
  }
  v7 = v2 + 7;
  v4 = v2 < -7;
  v8 = v2 + 14;
  if (!v4) {
    v8 = v7;
  }
  v9 = v8 >> 3;
  v10 = v9 * (v6 >> 2);
  *(_DWORD*)(a1 + 308) = v9;
  *(_DWORD*)(a1 + 304) = v10;
  NgxRoutine_36f0_mv((_DWORD*)(a1 + 312), (unsigned int*)(a1 + 316), v10);
  result = NgxRoutine_36f0_mv((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                              *(_DWORD*)(a1 + 308));
  *(_QWORD*)(a1 + 160) = 64;
  v12 = *(int*)(a1 + 120) * *(int*)(a1 + 116);
  v13 = *(int*)(a1 + 92);
  v14 = v12 - 1;
  v15 = v12 - 2;
  if (v12 >= 2) {
    v16 = 2 * v13;
    v17 = v14 & 7;
    if (v15 < 7) {
      v18 = 0;
      if ((v14 & 7) == 0) {
        goto LABEL_14;
      }
      goto LABEL_12;
    }
    v19 = (__int64*)(a1 + 224);
    v20 = 0;
    do {
      *(v19 - 7) = v16;
      *(v19 - 6) = v16;
      *(v19 - 5) = v16;
      *(v19 - 4) = v16;
      v20 -= 8;
      *(v19 - 3) = v16;
      *(v19 - 2) = v16;
      *(v19 - 1) = v16;
      *v19 = v16;
      v19 += 8;
    } while (-(__int64)(v14 & 0x7FFFFFF8) != v20);
    v18 = -v20;
    if ((v14 & 7) != 0) {
    LABEL_12:
      v21 = (__int64*)(a1 + 8 * v18 + 168);
      do {
        *v21++ = v16;
        --v17;
      } while (v17 != 0);
    }
  }
LABEL_14:
  *(_QWORD*)(a1 + 8LL * v14 + 168) =
      64 - 2LL * (int)((unsigned int)v13 * (unsigned int)v14);
  v22 = v13 + 31;
  v4 = (int)v13 < -31;
  v23 = v13 + 62;
  if (!v4) {
    v23 = v22;
  }
  v24 = (v23 >> 5) - 1;
  *(_DWORD*)(a1 + 352) = v24;
  *(_DWORD*)(a1 + 356) = 32 * v24;
  return result;
}

_DWORD* dltss_fast_kernels_4c00(__int64 a1)
{

#pragma clang fp contract(on)

  int v1;
  int v2;
  bool v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  _DWORD* result;
  int v12;
  __int64 v13;
  int v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64* v19;
  __int64 v20;
  __int64* v21;
  int v22;
  int v23;
  int v24;

  v1 = *(_DWORD*)(a1 + 100);
  v2 = *(_DWORD*)(a1 + 104);
  v5 = v1 + 3;
  v4 = v1 < -3;
  v6 = v1 + 6;
  if (!v4) {
    v6 = v5;
  }
  v7 = v2 + 7;
  v4 = v2 < -7;
  v8 = v2 + 14;
  if (!v4) {
    v8 = v7;
  }
  v9 = v8 >> 3;
  v10 = v9 * (v6 >> 2);
  *(_DWORD*)(a1 + 308) = v9;
  *(_DWORD*)(a1 + 304) = v10;
  NgxRoutine_36f0_alt1((_DWORD*)(a1 + 312), (unsigned int*)(a1 + 316), v10);
  result = NgxRoutine_36f0_alt1((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                                *(_DWORD*)(a1 + 308));
  *(_QWORD*)(a1 + 160) = 64;
  v12 = *(int*)(a1 + 120) * *(int*)(a1 + 116);
  v13 = *(int*)(a1 + 92);
  v14 = v12 - 1;
  v15 = v12 - 2;
  if (v12 >= 2) {
    v16 = 2 * v13;
    v17 = v14 & 7;
    if (v15 < 7) {
      v18 = 0;
      if ((v14 & 7) == 0) {
        goto LABEL_14;
      }
      goto LABEL_12;
    }
    v19 = (__int64*)(a1 + 224);
    v20 = 0;
    do {
      *(v19 - 7) = v16;
      *(v19 - 6) = v16;
      *(v19 - 5) = v16;
      *(v19 - 4) = v16;
      v20 -= 8;
      *(v19 - 3) = v16;
      *(v19 - 2) = v16;
      *(v19 - 1) = v16;
      *v19 = v16;
      v19 += 8;
    } while (-(__int64)(v14 & 0x7FFFFFF8) != v20);
    v18 = -v20;
    if ((v14 & 7) != 0) {
    LABEL_12:
      v21 = (__int64*)(a1 + 8 * v18 + 168);
      do {
        *v21++ = v16;
        --v17;
      } while (v17 != 0);
    }
  }
LABEL_14:
  *(_QWORD*)(a1 + 8LL * v14 + 168) =
      64 - 2LL * (int)((unsigned int)v13 * (unsigned int)v14);
  v22 = v13 + 31;
  v4 = (int)v13 < -31;
  v23 = v13 + 62;
  if (!v4) {
    v23 = v22;
  }
  v24 = (v23 >> 5) - 1;
  *(_DWORD*)(a1 + 352) = v24;
  *(_DWORD*)(a1 + 356) = 32 * v24;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_064_032_e5m3_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = a1 + 3;
  if (a1 < -3) {
    v3 = a1 + 6;
  }
  v4 = a2 + 7;
  if (a2 < -7) {
    v4 = a2 + 14;
  }
  v5 = v3 >> 2;
  v6 = a3 + 63;
  v7 = v4 >> 3;
  if (a3 < -63) {
    v6 = a3 + 126;
  }
  return (dim3){v6 >> 6, v7 * v5, 1};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_064_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

_DWORD*

dltss_fkinterface_nhwc_conv_3x3_pool_128_064_032_e5m3_fp16_Launch(__int64 a1)
{
  int v1;
  int v2;
  bool v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  _DWORD* result;
  int v12;
  __int64 v13;
  int v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64* v19;
  __int64 v20;
  __int64* v21;
  int v22;
  int v23;
  int v24;

  v1 = *(_DWORD*)(a1 + 100);
  v2 = *(_DWORD*)(a1 + 104);
  v5 = v1 + 3;
  v4 = v1 < -3;
  v6 = v1 + 6;
  if (!v4) {
    v6 = v5;
  }
  v7 = v2 + 7;
  v4 = v2 < -7;
  v8 = v2 + 14;
  if (!v4) {
    v8 = v7;
  }
  v9 = v8 >> 3;
  v10 = v9 * (v6 >> 2);
  *(_DWORD*)(a1 + 308) = v9;
  *(_DWORD*)(a1 + 304) = v10;
  NgxRoutine_36f0_mv((_DWORD*)(a1 + 312), (unsigned int*)(a1 + 316), v10);
  result = NgxRoutine_36f0_mv((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                              *(_DWORD*)(a1 + 308));
  *(_QWORD*)(a1 + 160) = 32;
  v12 = *(int*)(a1 + 120) * *(int*)(a1 + 116);
  v13 = *(int*)(a1 + 92);
  v14 = v12 - 1;
  v15 = v12 - 2;
  if (v12 >= 2) {
    v16 = 2 * v13;
    v17 = v14 & 7;
    if (v15 < 7) {
      v18 = 0;
      if ((v14 & 7) == 0) {
        goto LABEL_14;
      }
      goto LABEL_12;
    }
    v19 = (__int64*)(a1 + 224);
    v20 = 0;
    do {
      *(v19 - 7) = v16;
      *(v19 - 6) = v16;
      *(v19 - 5) = v16;
      *(v19 - 4) = v16;
      v20 -= 8;
      *(v19 - 3) = v16;
      *(v19 - 2) = v16;
      *(v19 - 1) = v16;
      *v19 = v16;
      v19 += 8;
    } while (-(__int64)(v14 & 0x7FFFFFF8) != v20);
    v18 = -v20;
    if ((v14 & 7) != 0) {
    LABEL_12:
      v21 = (__int64*)(a1 + 8 * v18 + 168);
      do {
        *v21++ = v16;
        --v17;
      } while (v17 != 0);
    }
  }
LABEL_14:
  *(_QWORD*)(a1 + 8LL * v14 + 168) =
      64 - 2LL * (int)((unsigned int)v13 * (unsigned int)v14);
  v22 = v13 + 31;
  v4 = (int)v13 < -31;
  v23 = v13 + 62;
  if (!v4) {
    v23 = v22;
  }
  v24 = (v23 >> 5) - 1;
  *(_DWORD*)(a1 + 352) = v24;
  *(_DWORD*)(a1 + 356) = 32 * v24;
  return result;
}

_DWORD* dltss_fast_kernels_4d80(__int64 a1)
{

#pragma clang fp contract(on)

  int v1;
  int v2;
  bool v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  _DWORD* result;
  int v12;
  __int64 v13;
  int v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64* v19;
  __int64 v20;
  __int64* v21;
  int v22;
  int v23;
  int v24;

  v1 = *(_DWORD*)(a1 + 100);
  v2 = *(_DWORD*)(a1 + 104);
  v5 = v1 + 3;
  v4 = v1 < -3;
  v6 = v1 + 6;
  if (!v4) {
    v6 = v5;
  }
  v7 = v2 + 7;
  v4 = v2 < -7;
  v8 = v2 + 14;
  if (!v4) {
    v8 = v7;
  }
  v9 = v8 >> 3;
  v10 = v9 * (v6 >> 2);
  *(_DWORD*)(a1 + 308) = v9;
  *(_DWORD*)(a1 + 304) = v10;
  NgxRoutine_36f0_alt1((_DWORD*)(a1 + 312), (unsigned int*)(a1 + 316), v10);
  result = NgxRoutine_36f0_alt1((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                                *(_DWORD*)(a1 + 308));
  *(_QWORD*)(a1 + 160) = 32;
  v12 = *(int*)(a1 + 120) * *(int*)(a1 + 116);
  v13 = *(int*)(a1 + 92);
  v14 = v12 - 1;
  v15 = v12 - 2;
  if (v12 >= 2) {
    v16 = 2 * v13;
    v17 = v14 & 7;
    if (v15 < 7) {
      v18 = 0;
      if ((v14 & 7) == 0) {
        goto LABEL_14;
      }
      goto LABEL_12;
    }
    v19 = (__int64*)(a1 + 224);
    v20 = 0;
    do {
      *(v19 - 7) = v16;
      *(v19 - 6) = v16;
      *(v19 - 5) = v16;
      *(v19 - 4) = v16;
      v20 -= 8;
      *(v19 - 3) = v16;
      *(v19 - 2) = v16;
      *(v19 - 1) = v16;
      *v19 = v16;
      v19 += 8;
    } while (-(__int64)(v14 & 0x7FFFFFF8) != v20);
    v18 = -v20;
    if ((v14 & 7) != 0) {
    LABEL_12:
      v21 = (__int64*)(a1 + 8 * v18 + 168);
      do {
        *v21++ = v16;
        --v17;
      } while (v17 != 0);
    }
  }
LABEL_14:
  *(_QWORD*)(a1 + 8LL * v14 + 168) =
      64 - 2LL * (int)((unsigned int)v13 * (unsigned int)v14);
  v22 = v13 + 31;
  v4 = (int)v13 < -31;
  v23 = v13 + 62;
  if (!v4) {
    v23 = v22;
  }
  v24 = (v23 >> 5) - 1;
  *(_DWORD*)(a1 + 352) = v24;
  *(_DWORD*)(a1 + 356) = 32 * v24;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_064_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = a1 + 3;
  if (a1 < -3) {
    v3 = a1 + 6;
  }
  v4 = a2 + 7;
  if (a2 < -7) {
    v4 = a2 + 14;
  }
  v5 = v3 >> 2;
  v6 = a3 + 63;
  v7 = v4 >> 3;
  if (a3 < -63) {
    v6 = a3 + 126;
  }
  return (dim3){v6 >> 6, v7 * v5, 1};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_064_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

_DWORD*

dltss_fkinterface_nhwc_conv_3x3_pool_128_064_032_fp16_fp16_Launch(__int64 a1)
{
  int v1;
  int v2;
  bool v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  _DWORD* result;
  int v12;
  __int64 v13;
  int v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64* v19;
  __int64 v20;
  __int64* v21;
  int v22;
  int v23;
  int v24;

  v1 = *(_DWORD*)(a1 + 100);
  v2 = *(_DWORD*)(a1 + 104);
  v5 = v1 + 3;
  v4 = v1 < -3;
  v6 = v1 + 6;
  if (!v4) {
    v6 = v5;
  }
  v7 = v2 + 7;
  v4 = v2 < -7;
  v8 = v2 + 14;
  if (!v4) {
    v8 = v7;
  }
  v9 = v8 >> 3;
  v10 = v9 * (v6 >> 2);
  *(_DWORD*)(a1 + 308) = v9;
  *(_DWORD*)(a1 + 304) = v10;
  NgxRoutine_36f0_mv((_DWORD*)(a1 + 312), (unsigned int*)(a1 + 316), v10);
  result = NgxRoutine_36f0_mv((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                              *(_DWORD*)(a1 + 308));
  *(_QWORD*)(a1 + 160) = 64;
  v12 = *(int*)(a1 + 120) * *(int*)(a1 + 116);
  v13 = *(int*)(a1 + 92);
  v14 = v12 - 1;
  v15 = v12 - 2;
  if (v12 >= 2) {
    v16 = 2 * v13;
    v17 = v14 & 7;
    if (v15 < 7) {
      v18 = 0;
      if ((v14 & 7) == 0) {
        goto LABEL_14;
      }
      goto LABEL_12;
    }
    v19 = (__int64*)(a1 + 224);
    v20 = 0;
    do {
      *(v19 - 7) = v16;
      *(v19 - 6) = v16;
      *(v19 - 5) = v16;
      *(v19 - 4) = v16;
      v20 -= 8;
      *(v19 - 3) = v16;
      *(v19 - 2) = v16;
      *(v19 - 1) = v16;
      *v19 = v16;
      v19 += 8;
    } while (-(__int64)(v14 & 0x7FFFFFF8) != v20);
    v18 = -v20;
    if ((v14 & 7) != 0) {
    LABEL_12:
      v21 = (__int64*)(a1 + 8 * v18 + 168);
      do {
        *v21++ = v16;
        --v17;
      } while (v17 != 0);
    }
  }
LABEL_14:
  *(_QWORD*)(a1 + 8LL * v14 + 168) =
      64 - 2LL * (int)((unsigned int)v13 * (unsigned int)v14);
  v22 = v13 + 31;
  v4 = (int)v13 < -31;
  v23 = v13 + 62;
  if (!v4) {
    v23 = v22;
  }
  v24 = (v23 >> 5) - 1;
  *(_DWORD*)(a1 + 352) = v24;
  *(_DWORD*)(a1 + 356) = 32LL * v24;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_064_064_032_e5m3_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = a1 + 3;
  if (a1 < -3) {
    v3 = a1 + 6;
  }
  v4 = a2 + 3;
  if (a2 < -3) {
    v4 = a2 + 6;
  }
  v5 = v3 >> 2;
  v6 = a3 + 63;
  v7 = v4 >> 2;
  if (a3 < -63) {
    v6 = a3 + 126;
  }
  return (dim3){v6 >> 6, v7 * v5, 1};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_064_064_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_064_064_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = a1 + 3;
  if (a1 < -3) {
    v3 = a1 + 6;
  }
  v4 = a2 + 3;
  if (a2 < -3) {
    v4 = a2 + 6;
  }
  v5 = v3 >> 2;
  v6 = a3 + 63;
  v7 = v4 >> 2;
  if (a3 < -63) {
    v6 = a3 + 126;
  }
  return (dim3){v6 >> 6, v7 * v5, 1};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_064_064_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

_DWORD*

dltss_fkinterface_nhwc_conv_3x3_pool_064_064_032_fp16_fp16_Launch(__int64 a1)
{

#pragma clang fp contract(on)

  int v1;
  int v2;
  bool v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  _DWORD* result;
  int v12;
  __int64 v13;
  int v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64* v19;
  __int64 v20;
  __int64* v21;
  int v22;
  int v23;
  int v24;

  v1 = *(_DWORD*)(a1 + 100);
  v2 = *(_DWORD*)(a1 + 104);
  v5 = v1 + 3;
  v4 = v1 < -3;
  v6 = v1 + 6;
  if (!v4) {
    v6 = v5;
  }
  v7 = v2 + 3;
  v4 = v2 < -3;
  v8 = v2 + 6;
  if (!v4) {
    v8 = v7;
  }
  v9 = v8 >> 2;
  v10 = v9 * (v6 >> 2);
  *(_DWORD*)(a1 + 308) = v9;
  *(_DWORD*)(a1 + 304) = v10;
  NgxRoutine_36f0_alt1((_DWORD*)(a1 + 312), (unsigned int*)(a1 + 316), v10);
  result = NgxRoutine_36f0_alt1((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                                *(_DWORD*)(a1 + 308));
  *(_QWORD*)(a1 + 160) = 64;
  v12 = *(int*)(a1 + 120) * *(int*)(a1 + 116);
  v13 = *(int*)(a1 + 92);
  v14 = v12 - 1;
  v15 = v12 - 2;
  if (v12 >= 2) {
    v16 = 2 * v13;
    v17 = v14 & 7;
    if (v15 < 7) {
      v18 = 0;
      if ((v14 & 7) == 0) {
        goto LABEL_14;
      }
      goto LABEL_12;
    }
    v19 = (__int64*)(a1 + 224);
    v20 = 0;
    do {
      *(v19 - 7) = v16;
      *(v19 - 6) = v16;
      *(v19 - 5) = v16;
      *(v19 - 4) = v16;
      v20 -= 8;
      *(v19 - 3) = v16;
      *(v19 - 2) = v16;
      *(v19 - 1) = v16;
      *v19 = v16;
      v19 += 8;
    } while (-(__int64)(v14 & 0x7FFFFFF8) != v20);
    v18 = -v20;
    if ((v14 & 7) != 0) {
    LABEL_12:
      v21 = (__int64*)(a1 + 8 * v18 + 168);
      do {
        *v21++ = v16;
        --v17;
      } while (v17 != 0);
    }
  }
LABEL_14:
  *(_QWORD*)(a1 + 8LL * v14 + 168) =
      64 - 2LL * (int)((unsigned int)v13 * (unsigned int)v14);
  v22 = v13 + 31;
  v4 = (int)v13 < -31;
  v23 = v13 + 62;
  if (!v4) {
    v23 = v22;
  }
  v24 = (v23 >> 5) - 1;
  *(_DWORD*)(a1 + 352) = v24;
  *(_DWORD*)(a1 + 356) = 32 * v24;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_256_032_024_fp16_e5m3_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  v4 = a2 + 7;
  if (a2 < -7) {
    v4 = a2 + 14;
  }
  v5 = v3 >> 3;
  v6 = a3 + 31;
  v7 = v4 >> 3;
  if (a3 < -31) {
    v6 = a3 + 62;
  }
  return (dim3){v6 >> 5, v7 * v5, 1};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_256_032_024_fp16_e5m3_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

_DWORD*

dltss_fkinterface_nhwc_conv_3x3_pool_256_032_024_fp16_e5m3_Launch(__int64 a1)
{
  int v1;
  int v2;
  bool v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  _DWORD* result;
  int v12;
  __int64 v13;
  int v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64* v19;
  __int64 v20;
  __int64* v21;
  int v22;
  int v23;
  int v24;

  v1 = *(_DWORD*)(a1 + 100);
  v2 = *(_DWORD*)(a1 + 104);
  v5 = v1 + 7;
  v4 = v1 < -7;
  v6 = v1 + 14;
  if (!v4) {
    v6 = v5;
  }
  v7 = v2 + 7;
  v4 = v2 < -7;
  v8 = v2 + 14;
  if (!v4) {
    v8 = v7;
  }
  v9 = v8 >> 3;
  v10 = v9 * (v6 >> 3);
  *(_DWORD*)(a1 + 308) = v9;
  *(_DWORD*)(a1 + 304) = v10;
  NgxRoutine_36f0_mv((_DWORD*)(a1 + 312), (unsigned int*)(a1 + 316), v10);
  result = NgxRoutine_36f0_mv((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                              *(_DWORD*)(a1 + 308));
  *(_QWORD*)(a1 + 160) = 32;
  v12 = *(int*)(a1 + 120) * *(int*)(a1 + 116);
  v13 = *(int*)(a1 + 92);
  v14 = v12 - 1;
  v15 = v12 - 2;
  if (v12 >= 2) {
    v16 = 2 * v13;
    v17 = v14 & 7;
    if (v15 < 7) {
      v18 = 0;
      if ((v14 & 7) == 0) {
        goto LABEL_14;
      }
      goto LABEL_12;
    }
    v19 = (__int64*)(a1 + 224);
    v20 = 0;
    do {
      *(v19 - 7) = v16;
      *(v19 - 6) = v16;
      *(v19 - 5) = v16;
      *(v19 - 4) = v16;
      v20 -= 8;
      *(v19 - 3) = v16;
      *(v19 - 2) = v16;
      *(v19 - 1) = v16;
      *v19 = v16;
      v19 += 8;
    } while (-(__int64)(v14 & 0x7FFFFFF8) != v20);
    v18 = -v20;
    if ((v14 & 7) != 0) {
    LABEL_12:
      v21 = (__int64*)(a1 + 8 * v18 + 168);
      do {
        *v21++ = v16;
        --v17;
      } while (v17 != 0);
    }
  }
LABEL_14:
  *(_QWORD*)(a1 + 8LL * v14 + 168) =
      64 - 2LL * (int)((unsigned int)v13 * (unsigned int)v14);
  v22 = v13 + 31;
  v4 = (int)v13 < -31;
  v23 = v13 + 62;
  if (!v4) {
    v23 = v22;
  }
  v24 = (v23 >> 5) - 1;
  *(_DWORD*)(a1 + 352) = v24;
  *(_DWORD*)(a1 + 356) = 32 * v24;
  return result;
}

_DWORD* dltss_fast_kernels_5380(__int64 a1)
{

#pragma clang fp contract(on)

  int v1;
  int v2;
  bool v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  _DWORD* result;
  int v12;
  __int64 v13;
  int v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64* v19;
  __int64 v20;
  __int64* v21;
  int v22;
  int v23;
  int v24;

  v1 = *(_DWORD*)(a1 + 100);
  v2 = *(_DWORD*)(a1 + 104);
  v5 = v1 + 7;
  v4 = v1 < -7;
  v6 = v1 + 14;
  if (!v4) {
    v6 = v5;
  }
  v7 = v2 + 7;
  v4 = v2 < -7;
  v8 = v2 + 14;
  if (!v4) {
    v8 = v7;
  }
  v9 = v8 >> 3;
  v10 = v9 * (v6 >> 3);
  *(_DWORD*)(a1 + 308) = v9;
  *(_DWORD*)(a1 + 304) = v10;
  NgxRoutine_36f0_alt1((_DWORD*)(a1 + 312), (unsigned int*)(a1 + 316), v10);
  result = NgxRoutine_36f0_alt1((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                                *(_DWORD*)(a1 + 308));
  *(_QWORD*)(a1 + 160) = 32;
  v12 = *(int*)(a1 + 120) * *(int*)(a1 + 116);
  v13 = *(int*)(a1 + 92);
  v14 = v12 - 1;
  v15 = v12 - 2;
  if (v12 >= 2) {
    v16 = 2 * v13;
    v17 = v14 & 7;
    if (v15 < 7) {
      v18 = 0;
      if ((v14 & 7) == 0) {
        goto LABEL_14;
      }
      goto LABEL_12;
    }
    v19 = (__int64*)(a1 + 224);
    v20 = 0;
    do {
      *(v19 - 7) = v16;
      *(v19 - 6) = v16;
      *(v19 - 5) = v16;
      *(v19 - 4) = v16;
      v20 -= 8;
      *(v19 - 3) = v16;
      *(v19 - 2) = v16;
      *(v19 - 1) = v16;
      *v19 = v16;
      v19 += 8;
    } while (-(__int64)(v14 & 0x7FFFFFF8) != v20);
    v18 = -v20;
    if ((v14 & 7) != 0) {
    LABEL_12:
      v21 = (__int64*)(a1 + 8 * v18 + 168);
      do {
        *v21++ = v16;
        --v17;
      } while (v17 != 0);
    }
  }
LABEL_14:
  *(_QWORD*)(a1 + 8LL * v14 + 168) =
      64 - 2LL * (int)((unsigned int)v13 * (unsigned int)v14);
  v22 = v13 + 31;
  v4 = (int)v13 < -31;
  v23 = v13 + 62;
  if (!v4) {
    v23 = v22;
  }
  v24 = (v23 >> 5) - 1;
  *(_DWORD*)(a1 + 352) = v24;
  *(_DWORD*)(a1 + 356) = 32 * v24;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_256_032_024_fp16_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  v4 = a2 + 7;
  if (a2 < -7) {
    v4 = a2 + 14;
  }
  v5 = v3 >> 3;
  v6 = a3 + 31;
  v7 = v4 >> 3;
  if (a3 < -31) {
    v6 = a3 + 62;
  }
  return (dim3){v6 >> 5, v7 * v5, 1};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_256_032_024_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

_DWORD*

dltss_fkinterface_nhwc_conv_3x3_pool_256_032_024_fp16_fp16_Launch(__int64 a1)
{
  int v1;
  int v2;
  bool v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  _DWORD* result;
  int v12;
  __int64 v13;
  int v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64* v19;
  __int64 v20;
  __int64* v21;
  int v22;
  int v23;
  int v24;

  v1 = *(_DWORD*)(a1 + 100);
  v2 = *(_DWORD*)(a1 + 104);
  v5 = v1 + 7;
  v4 = v1 < -7;
  v6 = v1 + 14;
  if (!v4) {
    v6 = v5;
  }
  v7 = v2 + 7;
  v4 = v2 < -7;
  v8 = v2 + 14;
  if (!v4) {
    v8 = v7;
  }
  v9 = v8 >> 3;
  v10 = v9 * (v6 >> 3);
  *(_DWORD*)(a1 + 308) = v9;
  *(_DWORD*)(a1 + 304) = v10;
  NgxRoutine_36f0_mv((_DWORD*)(a1 + 312), (unsigned int*)(a1 + 316), v10);
  result = NgxRoutine_36f0_mv((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                              *(_DWORD*)(a1 + 308));
  *(_QWORD*)(a1 + 160) = 64;
  v12 = *(_DWORD*)(a1 + 120) * *(_DWORD*)(a1 + 116);
  v13 = *(int*)(a1 + 92);
  v14 = v12 - 1;
  v15 = v12 - 2;
  if (v12 >= 2) {
    v16 = 2 * v13;
    v17 = v14 & 7;
    if (v15 < 7) {
      v18 = 0;
      if ((v14 & 7) == 0) {
        goto LABEL_14;
      }
      goto LABEL_12;
    }
    v19 = (__int64*)(a1 + 224);
    v20 = 0;
    do {
      *(v19 - 7) = v16;
      *(v19 - 6) = v16;
      *(v19 - 5) = v16;
      *(v19 - 4) = v16;
      v20 -= 8;
      *(v19 - 3) = v16;
      *(v19 - 2) = v16;
      *(v19 - 1) = v16;
      *v19 = v16;
      v19 += 8;
    } while (-(__int64)(v14 & 0x7FFFFFF8) != v20);
    v18 = -v20;
    if ((v14 & 7) != 0) {
    LABEL_12:
      v21 = (__int64*)(a1 + 8 * v18 + 168);
      do {
        *v21++ = v16;
        --v17;
      } while (v17 != 0);
    }
  }
LABEL_14:
  *(_QWORD*)(a1 + 8LL * v14 + 168) =
      64 - 2LL * (int)((unsigned int)v13 * (unsigned int)v14);
  v22 = v13 + 31;
  v4 = (int)v13 < -31;
  v23 = v13 + 62;
  if (!v4) {
    v23 = v22;
  }
  v24 = (v23 >> 5) - 1;
  *(_DWORD*)(a1 + 352) = v24;
  *(_DWORD*)(a1 + 356) = 32 * v24;
  return result;
}

_DWORD* dltss_fast_kernels_5500(__int64 a1)
{

#pragma clang fp contract(on)

  int v1;
  int v2;
  bool v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  _DWORD* result;
  int v12;
  __int64 v13;
  int v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64* v19;
  __int64 v20;
  __int64* v21;
  int v22;
  int v23;
  int v24;

  v1 = *(_DWORD*)(a1 + 100);
  v2 = *(_DWORD*)(a1 + 104);
  v5 = v1 + 7;
  v4 = v1 < -7;
  v6 = v1 + 14;
  if (!v4) {
    v6 = v5;
  }
  v7 = v2 + 7;
  v4 = v2 < -7;
  v8 = v2 + 14;
  if (!v4) {
    v8 = v7;
  }
  v9 = v8 >> 3;
  v10 = v9 * (v6 >> 3);
  *(_DWORD*)(a1 + 308) = v9;
  *(_DWORD*)(a1 + 304) = v10;
  NgxRoutine_36f0_alt1((_DWORD*)(a1 + 312), (unsigned int*)(a1 + 316), v10);
  result = NgxRoutine_36f0_alt1((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                                *(_DWORD*)(a1 + 308));
  *(_QWORD*)(a1 + 160) = 64;
  v12 = *(int*)(a1 + 120) * *(int*)(a1 + 116);
  v13 = *(int*)(a1 + 92);
  v14 = v12 - 1;
  v15 = v12 - 2;
  if (v12 >= 2) {
    v16 = 2 * v13;
    v17 = v14 & 7;
    if (v15 < 7) {
      v18 = 0;
      if ((v14 & 7) == 0) {
        goto LABEL_14;
      }
      goto LABEL_12;
    }
    v19 = (__int64*)(a1 + 224);
    v20 = 0;
    do {
      *(v19 - 7) = v16;
      *(v19 - 6) = v16;
      *(v19 - 5) = v16;
      *(v19 - 4) = v16;
      v20 -= 8;
      *(v19 - 3) = v16;
      *(v19 - 2) = v16;
      *(v19 - 1) = v16;
      *v19 = v16;
      v19 += 8;
    } while (-(__int64)(v14 & 0x7FFFFFF8) != v20);
    v18 = -v20;
    if ((v14 & 7) != 0) {
    LABEL_12:
      v21 = (__int64*)(a1 + 8 * v18 + 168);
      do {
        *v21++ = v16;
        --v17;
      } while (v17 != 0);
    }
  }
LABEL_14:
  *(_QWORD*)(a1 + 8LL * v14 + 168) =
      64 - 2LL * (int)((unsigned int)v13 * (unsigned int)v14);
  v22 = v13 + 31;
  v4 = (int)v13 < -31;
  v23 = v13 + 62;
  if (!v4) {
    v23 = v22;
  }
  v24 = (v23 >> 5) - 1;
  *(_DWORD*)(a1 + 352) = v24;
  *(_DWORD*)(a1 + 356) = 32 * v24;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_032_032_fp16_e5m3_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = a1 + 3;
  if (a1 < -3) {
    v3 = a1 + 6;
  }
  v4 = a2 + 7;
  if (a2 < -7) {
    v4 = a2 + 14;
  }
  v5 = v3 >> 2;
  v6 = a3 + 31;
  v7 = v4 >> 3;
  if (a3 < -31) {
    v6 = a3 + 62;
  }
  return (dim3){v6 >> 5, v7 * v5, 1};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_032_032_fp16_e5m3_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

_DWORD*

dltss_fkinterface_nhwc_conv_3x3_pool_128_032_032_fp16_e5m3_Launch(__int64 a1)
{
  int v1;
  int v2;
  bool v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  _DWORD* result;
  int v12;
  __int64 v13;
  int v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64* v19;
  __int64 v20;
  __int64* v21;
  int v22;
  int v23;
  int v24;

  v1 = *(_DWORD*)(a1 + 100);
  v2 = *(_DWORD*)(a1 + 104);
  v5 = v1 + 3;
  v4 = v1 < -3;
  v6 = v1 + 6;
  if (!v4) {
    v6 = v5;
  }
  v7 = v2 + 7;
  v4 = v2 < -7;
  v8 = v2 + 14;
  if (!v4) {
    v8 = v7;
  }
  v9 = v8 >> 3;
  v10 = v9 * (v6 >> 2);
  *(_DWORD*)(a1 + 308) = v9;
  *(_DWORD*)(a1 + 304) = v10;
  NgxRoutine_36f0_mv((_DWORD*)(a1 + 312), (unsigned int*)(a1 + 316), v10);
  result = NgxRoutine_36f0_mv((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                              *(_DWORD*)(a1 + 308));
  *(_QWORD*)(a1 + 160) = 64;
  v12 = *(int*)(a1 + 120) * *(int*)(a1 + 116);
  v13 = *(int*)(a1 + 92);
  v14 = v12 - 1;
  v15 = v12 - 2;
  if (v12 >= 2) {
    v16 = 2 * v13;
    v17 = v14 & 7;
    if (v15 < 7) {
      v18 = 0;
      if ((v14 & 7) == 0) {
        goto LABEL_14;
      }
      goto LABEL_12;
    }
    v19 = (__int64*)(a1 + 224);
    v20 = 0;
    do {
      *(v19 - 7) = v16;
      *(v19 - 6) = v16;
      *(v19 - 5) = v16;
      *(v19 - 4) = v16;
      v20 -= 8;
      *(v19 - 3) = v16;
      *(v19 - 2) = v16;
      *(v19 - 1) = v16;
      *v19 = v16;
      v19 += 8;
    } while (-(__int64)(v14 & 0x7FFFFFF8) != v20);
    v18 = -v20;
    if ((v14 & 7) != 0) {
    LABEL_12:
      v21 = (__int64*)(a1 + 8 * v18 + 168);
      do {
        *v21++ = v16;
        --v17;
      } while (v17 != 0);
    }
  }
LABEL_14:
  *(_QWORD*)(a1 + 8LL * v14 + 168) =
      64 - 2LL * (int)((unsigned int)v13 * (unsigned int)v14);
  v22 = v13 + 31;
  v4 = (int)v13 < -31;
  v23 = v13 + 62;
  if (!v4) {
    v23 = v22;
  }
  v24 = (v23 >> 5) - 1;
  *(_DWORD*)(a1 + 352) = v24;
  *(_DWORD*)(a1 + 356) = 32 * v24;
  return result;
}

_DWORD* dltss_fast_kernels_5680(__int64 a1)
{

#pragma clang fp contract(on)

  int v1;
  int v2;
  bool v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  _DWORD* result;
  int v12;
  __int64 v13;
  int v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64* v19;
  __int64 v20;
  __int64* v21;
  int v22;
  int v23;
  int v24;

  v1 = *(_DWORD*)(a1 + 100);
  v2 = *(_DWORD*)(a1 + 104);
  v5 = v1 + 3;
  v4 = v1 < -3;
  v6 = v1 + 6;
  if (!v4) {
    v6 = v5;
  }
  v7 = v2 + 7;
  v4 = v2 < -7;
  v8 = v2 + 14;
  if (!v4) {
    v8 = v7;
  }
  v9 = v8 >> 3;
  v10 = v9 * (v6 >> 2);
  *(_DWORD*)(a1 + 308) = v9;
  *(_DWORD*)(a1 + 304) = v10;
  NgxRoutine_36f0_alt1((_DWORD*)(a1 + 312), (unsigned int*)(a1 + 316), v10);
  result = NgxRoutine_36f0_alt1((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                                *(_DWORD*)(a1 + 308));
  *(_QWORD*)(a1 + 160) = 64;
  v12 = *(int*)(a1 + 120) * *(int*)(a1 + 116);
  v13 = *(int*)(a1 + 92);
  v14 = v12 - 1;
  v15 = v12 - 2;
  if (v12 >= 2) {
    v16 = 2 * v13;
    v17 = v14 & 7;
    if (v15 < 7) {
      v18 = 0;
      if ((v14 & 7) == 0) {
        goto LABEL_14;
      }
      goto LABEL_12;
    }
    v19 = (__int64*)(a1 + 224);
    v20 = 0;
    do {
      *(v19 - 7) = v16;
      *(v19 - 6) = v16;
      *(v19 - 5) = v16;
      *(v19 - 4) = v16;
      v20 -= 8;
      *(v19 - 3) = v16;
      *(v19 - 2) = v16;
      *(v19 - 1) = v16;
      *v19 = v16;
      v19 += 8;
    } while (-(__int64)(v14 & 0x7FFFFFF8) != v20);
    v18 = -v20;
    if ((v14 & 7) != 0) {
    LABEL_12:
      v21 = (__int64*)(a1 + 8 * v18 + 168);
      do {
        *v21++ = v16;
        --v17;
      } while (v17 != 0);
    }
  }
LABEL_14:
  *(_QWORD*)(a1 + 8LL * v14 + 168) =
      64 - 2LL * (int)((unsigned int)v13 * (unsigned int)v14);
  v22 = v13 + 31;
  v4 = (int)v13 < -31;
  v23 = v13 + 62;
  if (!v4) {
    v23 = v22;
  }
  v24 = (v23 >> 5) - 1;
  *(_DWORD*)(a1 + 352) = v24;
  *(_DWORD*)(a1 + 356) = 32 * v24;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_032_032_fp16_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = a1 + 3;
  if (a1 < -3) {
    v3 = a1 + 6;
  }
  v4 = a2 + 7;
  if (a2 < -7) {
    v4 = a2 + 14;
  }
  v5 = v3 >> 2;
  v6 = a3 + 31;
  v7 = v4 >> 3;
  if (a3 < -31) {
    v6 = a3 + 62;
  }
  return (dim3){v6 >> 5, v7 * v5, 1};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_032_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

_DWORD*

dltss_fkinterface_nhwc_conv_3x3_pool_128_032_032_fp16_fp16_Launch(__int64 a1)
{

#pragma clang fp contract(on)

  int v1;
  int v2;
  bool v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  _DWORD* result;
  int v12;
  __int64 v13;
  int v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64* v19;
  __int64 v20;
  __int64* v21;
  int v22;
  int v23;
  int v24;

  v1 = *(_DWORD*)(a1 + 100);
  v2 = *(_DWORD*)(a1 + 104);
  v5 = v1 + 3;
  v4 = v1 < -3;
  v6 = v1 + 6;
  if (!v4) {
    v6 = v5;
  }
  v7 = v2 + 7;
  v4 = v2 < -7;
  v8 = v2 + 14;
  if (!v4) {
    v8 = v7;
  }
  v9 = v8 >> 3;
  v10 = v9 * (v6 >> 2);
  *(_DWORD*)(a1 + 308) = v9;
  *(_DWORD*)(a1 + 304) = v10;
  NgxRoutine_36f0_alt1((_DWORD*)(a1 + 312), (unsigned int*)(a1 + 316), v10);
  result = NgxRoutine_36f0_alt1((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                                *(_DWORD*)(a1 + 308));
  *(_QWORD*)(a1 + 160) = 64;
  v12 = *(int*)(a1 + 120) * *(int*)(a1 + 116);
  v13 = *(int*)(a1 + 92);
  v14 = v12 - 1;
  v15 = v12 - 2;
  if (v12 >= 2) {
    v16 = 2 * v13;
    v17 = v14 & 7;
    if (v15 < 7) {
      v18 = 0;
      if ((v14 & 7) == 0) {
        goto LABEL_14;
      }
      goto LABEL_12;
    }
    v19 = (__int64*)(a1 + 224);
    v20 = 0;
    do {
      *(v19 - 7) = v16;
      *(v19 - 6) = v16;
      *(v19 - 5) = v16;
      *(v19 - 4) = v16;
      v20 -= 8;
      *(v19 - 3) = v16;
      *(v19 - 2) = v16;
      *(v19 - 1) = v16;
      *v19 = v16;
      v19 += 8;
    } while (-(__int64)(v14 & 0x7FFFFFF8) != v20);
    v18 = -v20;
    if ((v14 & 7) != 0) {
    LABEL_12:
      v21 = (__int64*)(a1 + 8 * v18 + 168);
      do {
        *v21++ = v16;
        --v17;
      } while (v17 != 0);
    }
  }
LABEL_14:
  *(_QWORD*)(a1 + 8LL * v14 + 168) =
      64 - 2LL * (int)((unsigned int)v13 * (unsigned int)v14);
  v22 = v13 + 31;
  v4 = (int)v13 < -31;
  v23 = v13 + 62;
  if (!v4) {
    v23 = v22;
  }
  v24 = (v23 >> 5) - 1;
  *(_DWORD*)(a1 + 352) = v24;
  *(_DWORD*)(a1 + 356) = 32 * v24;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_032_040_fp16_e5m3_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = a1 + 3;
  if (a1 < -3) {
    v3 = a1 + 6;
  }
  v4 = a2 + 7;
  if (a2 < -7) {
    v4 = a2 + 14;
  }
  v5 = v3 >> 2;
  v6 = a3 + 31;
  v7 = v4 >> 3;
  if (a3 < -31) {
    v6 = a3 + 62;
  }
  return (dim3){v6 >> 5, v7 * v5, 1};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_032_040_fp16_e5m3_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

_DWORD*

dltss_fkinterface_nhwc_conv_3x3_pool_128_032_040_fp16_e5m3_Launch(__int64 a1)
{
  int v1;
  int v2;
  bool v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  _DWORD* result;
  int v12;
  __int64 v13;
  int v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64* v19;
  __int64 v20;
  __int64* v21;
  int v22;

  v1 = *(_DWORD*)(a1 + 100);
  v2 = *(_DWORD*)(a1 + 104);
  v5 = v1 + 3;
  v4 = v1 < -3;
  v6 = v1 + 6;
  if (!v4) {
    v6 = v5;
  }
  v7 = v2 + 7;
  v4 = v2 < -7;
  v8 = v2 + 14;
  if (!v4) {
    v8 = v7;
  }
  v9 = v8 >> 3;
  v10 = v9 * (v6 >> 2);
  *(_DWORD*)(a1 + 308) = v9;
  *(_DWORD*)(a1 + 304) = v10;
  NgxRoutine_36f0_mv((_DWORD*)(a1 + 312), (unsigned int*)(a1 + 316), v10);
  result = NgxRoutine_36f0_mv((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                              *(_DWORD*)(a1 + 308));
  *(_QWORD*)(a1 + 160) = 80;
  v12 = *(_DWORD*)(a1 + 120) * *(_DWORD*)(a1 + 116);
  v13 = *(int*)(a1 + 92);
  v14 = v12 - 1;
  v15 = v12 - 2;
  if (v12 >= 2) {
    v16 = 2 * v13;
    v17 = v14 & 7;
    if (v15 < 7) {
      v18 = 0;
      if ((v14 & 7) == 0) {
        goto LABEL_14;
      }
      goto LABEL_12;
    }
    v19 = (__int64*)(a1 + 224);
    v20 = 0;
    do {
      *(v19 - 7) = v16;
      *(v19 - 6) = v16;
      *(v19 - 5) = v16;
      *(v19 - 4) = v16;
      v20 -= 8;
      *(v19 - 3) = v16;
      *(v19 - 2) = v16;
      *(v19 - 1) = v16;
      *v19 = v16;
      v19 += 8;
    } while (-(__int64)(v14 & 0x7FFFFFF8) != v20);
    v18 = -v20;
    if ((v14 & 7) != 0) {
    LABEL_12:
      v21 = (__int64*)(a1 + 8 * v18 + 168);
      do {
        *v21++ = v16;
        --v17;
      } while (v17 != 0);
    }
  }
LABEL_14:
  *(_QWORD*)(a1 + 8LL * v14 + 168) =
      80 - 2LL * (int)((unsigned int)v13 * (unsigned int)v14);
  v22 = ((int)v13 + 39) / 40 - 1;
  *(_DWORD*)(a1 + 352) = v22;
  *(_DWORD*)(a1 + 356) = 40 * v22;
  return result;
}

_DWORD* dltss_fast_kernels_5980(__int64 a1)
{

#pragma clang fp contract(on)

  int v1;
  int v2;
  bool v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  _DWORD* result;
  int v12;
  __int64 v13;
  int v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64* v19;
  __int64 v20;
  __int64* v21;
  int v22;

  v1 = *(_DWORD*)(a1 + 100);
  v2 = *(_DWORD*)(a1 + 104);
  v5 = v1 + 3;
  v4 = v1 < -3;
  v6 = v1 + 6;
  if (!v4) {
    v6 = v5;
  }
  v7 = v2 + 7;
  v4 = v2 < -7;
  v8 = v2 + 14;
  if (!v4) {
    v8 = v7;
  }
  v9 = v8 >> 3;
  v10 = v9 * (v6 >> 2);
  *(_DWORD*)(a1 + 308) = v9;
  *(_DWORD*)(a1 + 304) = v10;
  NgxRoutine_36f0_alt1((_DWORD*)(a1 + 312), (unsigned int*)(a1 + 316), v10);
  result = NgxRoutine_36f0_alt1((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                                *(_DWORD*)(a1 + 308));
  *(_QWORD*)(a1 + 160) = 80;
  v12 = *(int*)(a1 + 120) * *(int*)(a1 + 116);
  v13 = *(int*)(a1 + 92);
  v14 = v12 - 1;
  v15 = v12 - 2;
  if (v12 >= 2) {
    v16 = 2 * v13;
    v17 = v14 & 7;
    if (v15 < 7) {
      v18 = 0;
      if ((v14 & 7) == 0) {
        goto LABEL_14;
      }
      goto LABEL_12;
    }
    v19 = (__int64*)(a1 + 224);
    v20 = 0;
    do {
      *(v19 - 7) = v16;
      *(v19 - 6) = v16;
      *(v19 - 5) = v16;
      *(v19 - 4) = v16;
      v20 -= 8;
      *(v19 - 3) = v16;
      *(v19 - 2) = v16;
      *(v19 - 1) = v16;
      *v19 = v16;
      v19 += 8;
    } while (-(__int64)(v14 & 0x7FFFFFF8) != v20);
    v18 = -v20;
    if ((v14 & 7) != 0) {
    LABEL_12:
      v21 = (__int64*)(a1 + 8 * v18 + 168);
      do {
        *v21++ = v16;
        --v17;
      } while (v17 != 0);
    }
  }
LABEL_14:
  *(_QWORD*)(a1 + 8LL * v14 + 168) =
      80 - 2LL * (int)((unsigned int)v13 * (unsigned int)v14);
  v22 = ((int)v13 + 39) / 40 - 1;
  *(_DWORD*)(a1 + 352) = v22;
  *(_DWORD*)(a1 + 356) = 40 * v22;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_032_040_fp16_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = a1 + 3;
  if (a1 < -3) {
    v3 = a1 + 6;
  }
  v4 = a2 + 7;
  if (a2 < -7) {
    v4 = a2 + 14;
  }
  v5 = v3 >> 2;
  v6 = a3 + 31;
  v7 = v4 >> 3;
  if (a3 < -31) {
    v6 = a3 + 62;
  }
  return (dim3){v6 >> 5, v7 * v5, 1};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_128_032_040_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

_DWORD*

dltss_fkinterface_nhwc_conv_3x3_pool_128_032_040_fp16_fp16_Launch(__int64 a1)
{

#pragma clang fp contract(on)

  int v1;
  int v2;
  bool v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  _DWORD* result;
  int v12;
  __int64 v13;
  int v14;
  unsigned int v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64* v19;
  __int64 v20;
  __int64* v21;
  int v22;

  v1 = *(_DWORD*)(a1 + 100);
  v2 = *(_DWORD*)(a1 + 104);
  v5 = v1 + 3;
  v4 = v1 < -3;
  v6 = v1 + 6;
  if (!v4) {
    v6 = v5;
  }
  v7 = v2 + 7;
  v4 = v2 < -7;
  v8 = v2 + 14;
  if (!v4) {
    v8 = v7;
  }
  v9 = v8 >> 3;
  v10 = v9 * (v6 >> 2);
  *(_DWORD*)(a1 + 308) = v9;
  *(_DWORD*)(a1 + 304) = v10;
  NgxRoutine_36f0_alt1((_DWORD*)(a1 + 312), (unsigned int*)(a1 + 316), v10);
  result = NgxRoutine_36f0_alt1((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                                *(_DWORD*)(a1 + 308));
  *(_QWORD*)(a1 + 160) = 80;
  v12 = *(int*)(a1 + 120) * *(int*)(a1 + 116);
  v13 = *(int*)(a1 + 92);
  v14 = v12 - 1;
  v15 = v12 - 2;
  if (v12 >= 2) {
    v16 = 2 * v13;
    v17 = v14 & 7;
    if (v15 < 7) {
      v18 = 0;
      if ((v14 & 7) == 0) {
        goto LABEL_14;
      }
      goto LABEL_12;
    }
    v19 = (__int64*)(a1 + 224);
    v20 = 0;
    do {
      *(v19 - 7) = v16;
      *(v19 - 6) = v16;
      *(v19 - 5) = v16;
      *(v19 - 4) = v16;
      v20 -= 8;
      *(v19 - 3) = v16;
      *(v19 - 2) = v16;
      *(v19 - 1) = v16;
      *v19 = v16;
      v19 += 8;
    } while (-(__int64)(v14 & 0x7FFFFFF8) != v20);
    v18 = -v20;
    if ((v14 & 7) != 0) {
    LABEL_12:
      v21 = (__int64*)(a1 + 8 * v18 + 168);
      do {
        *v21++ = v16;
        --v17;
      } while (v17 != 0);
    }
  }
LABEL_14:
  *(_QWORD*)(a1 + 8LL * v14 + 168) =
      80 - 2LL * (int)((unsigned int)v13 * (unsigned int)v14);
  v22 = ((int)v13 + 39) / 40 - 1;
  *(_DWORD*)(a1 + 352) = v22;
  *(_DWORD*)(a1 + 356) = 40 * v22;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_512_032_016_fp16_e5m3_GetGridDim(
    int a1, int a2)
{
  int v2;

  v2 = a1 + 3;
  if (a1 < -3) {
    v2 = a1 + 6;
  }
  return (dim3){1, (v2 >> 2) * (a2 + 15) / 16, 1};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_512_032_016_fp16_e5m3_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

_DWORD*

dltss_fkinterface_nhwc_conv_3x3_pool_512_032_016_fp16_e5m3_Launch(__int64 a1,
                                                                  int a2)
{
  int v2;
  int v3;
  int v4;
  _DWORD* v6;
  int v7;
  int v8;
  bool v9;
  bool v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  unsigned int v16;
  _DWORD* result;

  v2 = *(_DWORD*)(a1 + 92);
  v3 = *(_DWORD*)(a1 + 120);
  v4 = 1;
  if (a2 >= 80) {
    v4 = *(_DWORD*)(a1 + 116);
  }
  *(_DWORD*)(a1 + 76) = 1;
  *(_DWORD*)(a1 + 96) = 1;
  v6 = (_DWORD*)(a1 + 312);
  *(_DWORD*)(a1 + 276) = v3 * v2 * v4;
  v7 = *(_DWORD*)(a1 + 100);
  v8 = *(_DWORD*)(a1 + 104);
  v10 = __OFADD__(v7, 3);
  v11 = v7 + 3;
  v9 = v7 + 3 < 0;
  v12 = v7 + 6;
  if (v9 == v10) {
    v12 = v11;
  }
  v10 = __OFADD__(v8, 15);
  v13 = v8 + 15;
  v9 = v8 + 15 < 0;
  v14 = v8 + 30;
  if (v9 == v10) {
    v14 = v13;
  }
  v15 = v14 >> 4;
  v16 = v15 * (v12 >> 2);
  *(_DWORD*)(a1 + 308) = v15;
  *(_DWORD*)(a1 + 304) = v16;
  NgxRoutine_36f0_mv(v6, (unsigned int*)(a1 + 316), v16);
  result = NgxRoutine_36f0_mv((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                              *(_DWORD*)(a1 + 308));
  *(_QWORD*)(a1 + 168) = 2LL * *(int*)(a1 + 276);
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_512_032_016_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;

  v2 = a1 + 3;
  if (a1 < -3) {
    v2 = a1 + 6;
  }
  return (dim3){1, (v2 >> 2) * (a2 + 15) / 16, 1};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_512_032_016_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

_DWORD*

dltss_fkinterface_nhwc_conv_3x3_pool_512_032_016_fp16_fp16_Launch(__int64 a1,
                                                                  int a2)
{
  int v2;
  int v3;
  int v4;
  _DWORD* v6;
  int v7;
  int v8;
  bool v9;
  bool v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  unsigned int v16;
  _DWORD* result;

  v2 = *(_DWORD*)(a1 + 92);
  v3 = *(_DWORD*)(a1 + 120);
  v4 = 1;
  if (a2 >= 80) {
    v4 = *(_DWORD*)(a1 + 116);
  }
  *(_DWORD*)(a1 + 76) = 1;
  *(_DWORD*)(a1 + 96) = 1;
  v6 = (_DWORD*)(a1 + 312);
  *(_DWORD*)(a1 + 276) = v3 * v2 * v4;
  v7 = *(_DWORD*)(a1 + 100);
  v8 = *(_DWORD*)(a1 + 104);
  v10 = __OFADD__(v7, 3);
  v11 = v7 + 3;
  v9 = v7 + 3 < 0;
  v12 = v7 + 6;
  if (v9 == v10) {
    v12 = v11;
  }
  v10 = __OFADD__(v8, 15);
  v13 = v8 + 15;
  v9 = v8 + 15 < 0;
  v14 = v8 + 30;
  if (v9 == v10) {
    v14 = v13;
  }
  v15 = v14 >> 4;
  v16 = v15 * (v12 >> 2);
  *(_DWORD*)(a1 + 308) = v15;
  *(_DWORD*)(a1 + 304) = v16;
  NgxRoutine_36f0_mv(v6, (unsigned int*)(a1 + 316), v16);
  result = NgxRoutine_36f0_mv((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                              *(_DWORD*)(a1 + 308));
  *(_QWORD*)(a1 + 168) = 2LL * *(int*)(a1 + 276);
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_512_032_024_fp16_e5m3_GetGridDim(
    int a1, int a2)
{
  int v2;

  v2 = a1 + 3;
  if (a1 < -3) {
    v2 = a1 + 6;
  }
  return (dim3){1, (v2 >> 2) * (a2 + 15) / 16, 1};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_512_032_024_fp16_e5m3_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

_DWORD*

dltss_fkinterface_nhwc_conv_3x3_pool_512_032_024_fp16_e5m3_Launch(__int64 a1)
{
  int v2;
  int v3;
  bool v4;
  bool v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  unsigned int v11;
  _DWORD* result;

  *(_DWORD*)(a1 + 276) = *(_DWORD*)(a1 + 120) * *(_DWORD*)(a1 + 92);
  *(_DWORD*)(a1 + 76) = 1;
  *(_DWORD*)(a1 + 96) = 1;
  v2 = *(_DWORD*)(a1 + 100);
  v3 = *(_DWORD*)(a1 + 104);
  v5 = __OFADD__(v2, 3);
  v6 = v2 + 3;
  v4 = v2 + 3 < 0;
  v7 = v2 + 6;
  if (v4 == v5) {
    v7 = v6;
  }
  v5 = __OFADD__(v3, 15);
  v8 = v3 + 15;
  v4 = v3 + 15 < 0;
  v9 = v3 + 30;
  if (v4 == v5) {
    v9 = v8;
  }
  v10 = v9 >> 4;
  v11 = v10 * (v7 >> 2);
  *(_DWORD*)(a1 + 308) = v10;
  *(_DWORD*)(a1 + 304) = v11;
  NgxRoutine_36f0_mv((_DWORD*)(a1 + 312), (unsigned int*)(a1 + 316), v11);
  result = NgxRoutine_36f0_mv((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                              *(_DWORD*)(a1 + 308));
  *(_QWORD*)(a1 + 168) = 2LL * *(int*)(a1 + 276);
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_512_032_024_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;

  v2 = a1 + 3;
  if (a1 < -3) {
    v2 = a1 + 6;
  }
  return (dim3){1, (v2 >> 2) * (a2 + 15) / 16, 1};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_512_032_024_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

_DWORD*

dltss_fkinterface_nhwc_conv_3x3_pool_512_032_024_fp16_fp16_Launch(__int64 a1)
{
  int v2;
  int v3;
  bool v4;
  bool v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  unsigned int v11;
  _DWORD* result;

  *(_DWORD*)(a1 + 276) = *(_DWORD*)(a1 + 120) * *(_DWORD*)(a1 + 92);
  *(_DWORD*)(a1 + 76) = 1;
  *(_DWORD*)(a1 + 96) = 1;
  v2 = *(_DWORD*)(a1 + 100);
  v3 = *(_DWORD*)(a1 + 104);
  v5 = __OFADD__(v2, 3);
  v6 = v2 + 3;
  v4 = v2 + 3 < 0;
  v7 = v2 + 6;
  if (v4 == v5) {
    v7 = v6;
  }
  v5 = __OFADD__(v3, 15);
  v8 = v3 + 15;
  v4 = v3 + 15 < 0;
  v9 = v3 + 30;
  if (v4 == v5) {
    v9 = v8;
  }
  v10 = v9 >> 4;
  v11 = v10 * (v7 >> 2);
  *(_DWORD*)(a1 + 308) = v10;
  *(_DWORD*)(a1 + 304) = v11;
  NgxRoutine_36f0_mv((_DWORD*)(a1 + 312), (unsigned int*)(a1 + 316), v11);
  result = NgxRoutine_36f0_mv((_DWORD*)(a1 + 320), (unsigned int*)(a1 + 324),
                              *(_DWORD*)(a1 + 308));
  *(_QWORD*)(a1 + 168) = 2LL * *(int*)(a1 + 276);
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_256_064_024_fp16_e5m3_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = a1 + 3;
  if (a1 < -3) {
    v3 = a1 + 6;
  }
  v4 = a2 + 15;
  if (a2 < -15) {
    v4 = a2 + 30;
  }
  v5 = v3 >> 2;
  v6 = a3 + 31;
  v7 = v4 >> 4;
  if (a3 < -31) {
    v6 = a3 + 62;
  }
  return (dim3){v6 >> 5, v7 * v5, 1};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_256_064_024_fp16_e5m3_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

_DWORD*

dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_256_064_024_fp16_e5m3_Launch(
    __int64 a1)
{
  int v1;
  _QWORD* v2;
  int v4;
  int v5;
  bool v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  unsigned int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  unsigned int v20;
  _DWORD* result;
  int v22;
  __int64 v23;
  int v24;
  unsigned int v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64* v29;
  __int64 v30;
  __int64* v31;
  int v32;
  int v33;

  {
    v1 = *(_DWORD*)(a1 + 312);
    __asm__ volatile("" ::"r"(v1));
  }
  v2 = (_QWORD*)(a1 + 356);
  *(_DWORD*)(a1 + 16) *= *(_DWORD*)(a1 + 28);
  {
    v4 = *(_DWORD*)(a1 + 100);
    __asm__ volatile("" ::"r"(v4));
  }
  {
    v5 = *(_DWORD*)(a1 + 104);
    __asm__ volatile("" ::"r"(v5));
  }
  v7 = v4 + 3;
  v6 = v4 < -3;
  v8 = v4 + 6;
  if (!v6) {
    v8 = v7;
  }
  v9 = v5 + 15;
  v6 = v5 < -15;
  v10 = v5 + 30;
  if (!v6) {
    v10 = v9;
  }
  {
    v11 = *(_DWORD*)(a1 + 320);
    __asm__ volatile("" ::"r"(v11));
  }
  v12 = v10 >> 4;
  v13 = v12 * (v8 >> 2);
  *(_DWORD*)(a1 + 352) = v12;
  *(_DWORD*)(a1 + 348) = v13;
  *(_DWORD*)(a1 + 324) = v1 * v11;
  NgxRoutine_36f0_mv((_DWORD*)(a1 + 356), (unsigned int*)(a1 + 360), v13);
  NgxRoutine_36f0_mv((_DWORD*)(a1 + 364), (unsigned int*)(a1 + 368),
                     *(_DWORD*)(a1 + 352));
  {
    v14 = *(_DWORD*)(a1 + 352);
    __asm__ volatile("" ::"r"(v14));
  }
  *(_DWORD*)(a1 + 120) = *(_DWORD*)(a1 + 348);
  *(_DWORD*)(a1 + 124) = v14;
  {
    v15 = *(_DWORD*)(a1 + 368);
    __asm__ volatile("" ::"r"(v15));
  }
  *(_QWORD*)(a1 + 128) = *v2;
  *(_DWORD*)(a1 + 136) = *(_DWORD*)(a1 + 364);
  *(_DWORD*)(a1 + 140) = v15;
  *(_QWORD*)(a1 + 152) = 2LL * *(int*)(a1 + 16);
  {
    v16 = *(_DWORD*)(a1 + 100);
    __asm__ volatile("" ::"r"(v16));
  }
  {
    v17 = *(_DWORD*)(a1 + 104);
    __asm__ volatile("" ::"r"(v17));
  }
  *(_DWORD*)(a1 + 188) = v16 / 2;
  *(_DWORD*)(a1 + 192) = v17 / 2;
  v18 = v17 / 2 + 14;
  if (v17 / 2 >= -7) {
    v18 = v17 / 2 + 7;
  }
  v19 = v18 >> 3;
  v20 = v19 * ((v16 / 2 + 1) / 2);
  *(_DWORD*)(a1 + 208) = v20;
  *(_DWORD*)(a1 + 212) = v19;
  NgxRoutine_36f0_mv((_DWORD*)(a1 + 216), (unsigned int*)(a1 + 220), v20);
  result = NgxRoutine_36f0_mv((_DWORD*)(a1 + 224), (unsigned int*)(a1 + 228),
                              *(_DWORD*)(a1 + 212));
  *(_QWORD*)(a1 + 232) = 32;
  {
    v22 = *(int*)(a1 + 60) * *(int*)(a1 + 56);
    __asm__ volatile("" ::"r"(v22));
  }
  {
    v23 = *(int*)(a1 + 48);
    __asm__ volatile("" ::"r"(v23));
  }
  v24 = v22 - 1;
  v25 = v22 - 2;
  if (v22 >= 2) {
    v26 = 2 * v23;
    v27 = v24 & 7;
    if (v25 < 7) {
      v28 = 0;
      if ((v24 & 7) == 0) {
        goto LABEL_16;
      }
      goto LABEL_14;
    }
    v29 = (__int64*)(a1 + 296);
    v30 = 0;
    do {
      *(v29 - 7) = v26;
      *(v29 - 6) = v26;
      *(v29 - 5) = v26;
      *(v29 - 4) = v26;
      v30 -= 8;
      *(v29 - 3) = v26;
      *(v29 - 2) = v26;
      *(v29 - 1) = v26;
      *v29 = v26;
      v29 += 8;
    } while (-(__int64)(v24 & 0x7FFFFFF8) != v30);
    v28 = -v30;
    if ((v24 & 7) != 0) {
    LABEL_14:
      v31 = (__int64*)(a1 + 8 * v28 + 240);
      do {
        *v31++ = v26;
        --v27;
      } while (v27 != 0);
    }
  }
LABEL_16:
  *(_QWORD*)(a1 + 8LL * v24 + 240) =
      64 - 2LL * (int)((unsigned int)v23 * (unsigned int)v24);
  v32 = v23 + 31;
  v6 = (int)v23 < -31;
  v33 = v23 + 62;
  if (!v6) {
    v33 = v32;
  }
  *(_DWORD*)(a1 + 328) = (v33 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_256_064_024_fp16_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = a1 + 3;
  if (a1 < -3) {
    v3 = a1 + 6;
  }
  v4 = a2 + 15;
  if (a2 < -15) {
    v4 = a2 + 30;
  }
  v5 = v3 >> 2;
  v6 = a3 + 31;
  v7 = v4 >> 4;
  if (a3 < -31) {
    v6 = a3 + 62;
  }
  return (dim3){v6 >> 5, v7 * v5, 1};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_256_064_024_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

_DWORD*

dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_256_064_024_fp16_fp16_Launch(
    __int64 a1)
{
  int v1;
  _QWORD* v2;
  int v4;
  int v5;
  bool v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  unsigned int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  unsigned int v20;
  _DWORD* result;
  int v22;
  __int64 v23;
  int v24;
  unsigned int v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64* v29;
  __int64 v30;
  __int64* v31;
  int v32;
  int v33;

  v1 = *(_DWORD*)(a1 + 312);
  v2 = (_QWORD*)(a1 + 356);
  *(_DWORD*)(a1 + 16) *= *(_DWORD*)(a1 + 28);
  v4 = *(_DWORD*)(a1 + 100);
  v5 = *(_DWORD*)(a1 + 104);
  v7 = v4 + 3;
  v6 = v4 < -3;
  v8 = v4 + 6;
  if (!v6) {
    v8 = v7;
  }
  v9 = v5 + 15;
  v6 = v5 < -15;
  v10 = v5 + 30;
  if (!v6) {
    v10 = v9;
  }
  v11 = *(_DWORD*)(a1 + 320);
  v12 = v10 >> 4;
  v13 = v12 * (v8 >> 2);
  *(_DWORD*)(a1 + 352) = v12;
  *(_DWORD*)(a1 + 348) = v13;
  *(_DWORD*)(a1 + 324) = v1 * v11;
  NgxRoutine_36f0_mv((_DWORD*)(a1 + 356), (unsigned int*)(a1 + 360), v13);
  NgxRoutine_36f0_mv((_DWORD*)(a1 + 364), (unsigned int*)(a1 + 368),
                     *(_DWORD*)(a1 + 352));
  v14 = *(_DWORD*)(a1 + 352);
  *(_DWORD*)(a1 + 120) = *(_DWORD*)(a1 + 348);
  *(_DWORD*)(a1 + 124) = v14;
  v15 = *(_DWORD*)(a1 + 368);
  *(_QWORD*)(a1 + 128) = *v2;
  *(_DWORD*)(a1 + 136) = *(_DWORD*)(a1 + 364);
  *(_DWORD*)(a1 + 140) = v15;
  *(_QWORD*)(a1 + 152) = 2LL * *(int*)(a1 + 16);
  v16 = *(_DWORD*)(a1 + 100);
  v17 = *(_DWORD*)(a1 + 104);
  *(_DWORD*)(a1 + 188) = v16 / 2;
  *(_DWORD*)(a1 + 192) = v17 / 2;
  v18 = v17 / 2 + 14;
  if (v17 / 2 >= -7) {
    v18 = v17 / 2 + 7;
  }
  v19 = v18 >> 3;
  v20 = v19 * ((v16 / 2 + 1) / 2);
  *(_DWORD*)(a1 + 208) = v20;
  *(_DWORD*)(a1 + 212) = v19;
  NgxRoutine_36f0_mv((_DWORD*)(a1 + 216), (unsigned int*)(a1 + 220), v20);
  result = NgxRoutine_36f0_mv((_DWORD*)(a1 + 224), (unsigned int*)(a1 + 228),
                              *(_DWORD*)(a1 + 212));
  *(_QWORD*)(a1 + 232) = 64;
  v22 = *(int*)(a1 + 60) * *(int*)(a1 + 56);
  v23 = *(int*)(a1 + 48);
  v24 = v22 - 1;
  v25 = v22 - 2;
  if (v22 >= 2) {
    v26 = 2 * v23;
    v27 = v24 & 7;
    if (v25 < 7) {
      v28 = 0;
      if ((v24 & 7) == 0) {
        goto LABEL_16;
      }
      goto LABEL_14;
    }
    v29 = (__int64*)(a1 + 296);
    v30 = 0;
    do {
      *(v29 - 7) = v26;
      *(v29 - 6) = v26;
      *(v29 - 5) = v26;
      *(v29 - 4) = v26;
      v30 -= 8;
      *(v29 - 3) = v26;
      *(v29 - 2) = v26;
      *(v29 - 1) = v26;
      *v29 = v26;
      v29 += 8;
    } while (-(__int64)(v24 & 0x7FFFFFF8) != v30);
    v28 = -v30;
    if ((v24 & 7) != 0) {
    LABEL_14:
      v31 = (__int64*)(a1 + 8 * v28 + 240);
      do {
        *v31++ = v26;
        --v27;
      } while (v27 != 0);
    }
  }
LABEL_16:
  *(_QWORD*)(a1 + 8LL * v24 + 240) =
      64 - 2LL * (int)((unsigned int)v23 * (unsigned int)v24);
  v32 = v23 + 31;
  v6 = (int)v23 < -31;
  v33 = v23 + 62;
  if (!v6) {
    v33 = v32;
  }
  *(_DWORD*)(a1 + 328) = (v33 >> 5) - 1;
  return result;
}

_DWORD* dltss_fast_kernels_62e0(__int64 a1)
{

#pragma clang fp contract(on)

  int v1;
  _QWORD* v2;
  int v4;
  int v5;
  bool v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  unsigned int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  unsigned int v20;
  _DWORD* result;
  int v22;
  __int64 v23;
  int v24;
  unsigned int v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64* v29;
  __int64 v30;
  __int64* v31;
  int v32;
  int v33;

  v1 = *(_DWORD*)(a1 + 312);
  v2 = (_QWORD*)(a1 + 356);
  *(_DWORD*)(a1 + 16) *= *(_DWORD*)(a1 + 28);
  v4 = *(_DWORD*)(a1 + 100);
  v5 = *(_DWORD*)(a1 + 104);
  v7 = v4 + 3;
  v6 = v4 < -3;
  v8 = v4 + 6;
  if (!v6) {
    v8 = v7;
  }
  v9 = v5 + 15;
  v6 = v5 < -15;
  v10 = v5 + 30;
  if (!v6) {
    v10 = v9;
  }
  v11 = *(_DWORD*)(a1 + 320);
  v12 = v10 >> 4;
  v13 = v12 * (v8 >> 2);
  *(_DWORD*)(a1 + 352) = v12;
  *(_DWORD*)(a1 + 348) = v13;
  *(_DWORD*)(a1 + 324) = v1 * v11;
  NgxRoutine_36f0_alt1((_DWORD*)(a1 + 356), (unsigned int*)(a1 + 360), v13);
  NgxRoutine_36f0_alt1((_DWORD*)(a1 + 364), (unsigned int*)(a1 + 368),
                       *(_DWORD*)(a1 + 352));
  v14 = *(_DWORD*)(a1 + 352);
  *(_DWORD*)(a1 + 120) = *(_DWORD*)(a1 + 348);
  *(_DWORD*)(a1 + 124) = v14;
  v15 = *(_DWORD*)(a1 + 368);
  *(_QWORD*)(a1 + 128) = *v2;
  *(_DWORD*)(a1 + 136) = *(_DWORD*)(a1 + 364);
  *(_DWORD*)(a1 + 140) = v15;
  *(_QWORD*)(a1 + 152) = 2LL * *(int*)(a1 + 16);
  v16 = *(_DWORD*)(a1 + 100);
  v17 = *(_DWORD*)(a1 + 104);
  *(_DWORD*)(a1 + 188) = v16 / 2;
  *(_DWORD*)(a1 + 192) = v17 / 2;
  v18 = v17 / 2 + 14;
  if (v17 / 2 >= -7) {
    v18 = v17 / 2 + 7;
  }
  v19 = v18 >> 3;
  v20 = v19 * ((v16 / 2 + 1) / 2);
  *(_DWORD*)(a1 + 208) = v20;
  *(_DWORD*)(a1 + 212) = v19;
  NgxRoutine_36f0_alt1((_DWORD*)(a1 + 216), (unsigned int*)(a1 + 220), v20);
  result = NgxRoutine_36f0_alt1((_DWORD*)(a1 + 224), (unsigned int*)(a1 + 228),
                                *(_DWORD*)(a1 + 212));
  *(_QWORD*)(a1 + 232) = 64;
  v22 = *(int*)(a1 + 60) * *(int*)(a1 + 56);
  v23 = *(int*)(a1 + 48);
  v24 = v22 - 1;
  v25 = v22 - 2;
  if (v22 >= 2) {
    v26 = 2 * v23;
    v27 = v24 & 7;
    if (v25 < 7) {
      v28 = 0;
      if ((v24 & 7) == 0) {
        goto LABEL_16;
      }
      goto LABEL_14;
    }
    v29 = (__int64*)(a1 + 296);
    v30 = 0;
    do {
      *(v29 - 7) = v26;
      *(v29 - 6) = v26;
      *(v29 - 5) = v26;
      *(v29 - 4) = v26;
      v30 -= 8;
      *(v29 - 3) = v26;
      *(v29 - 2) = v26;
      *(v29 - 1) = v26;
      *v29 = v26;
      v29 += 8;
    } while (-(__int64)(v24 & 0x7FFFFFF8) != v30);
    v28 = -v30;
    if ((v24 & 7) != 0) {
    LABEL_14:
      v31 = (__int64*)(a1 + 8 * v28 + 240);
      do {
        *v31++ = v26;
        --v27;
      } while (v27 != 0);
    }
  }
LABEL_16:
  *(_QWORD*)(a1 + 8LL * v24 + 240) =
      64 - 2LL * (int)((unsigned int)v23 * (unsigned int)v24);
  v32 = v23 + 31;
  v6 = (int)v23 < -31;
  v33 = v23 + 62;
  if (!v6) {
    v33 = v32;
  }
  *(_DWORD*)(a1 + 328) = (v33 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_512_064_016_fp16_e5m3_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = a1 + 3;
  if (a1 < -3) {
    v3 = a1 + 6;
  }
  v4 = a2 + 15;
  if (a2 < -15) {
    v4 = a2 + 30;
  }
  v5 = v3 >> 2;
  v6 = a3 + 31;
  v7 = v4 >> 4;
  if (a3 < -31) {
    v6 = a3 + 62;
  }
  return (dim3){v6 >> 5, v7 * v5, 1};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_512_064_016_fp16_e5m3_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

_DWORD*

dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_512_064_016_fp16_e5m3_Launch(
    __int64 a1, int a2)
{
  int v3;
  int v4;
  int v5;
  unsigned int* v6;
  _DWORD* v7;
  int v8;
  int v9;
  bool v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  unsigned int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  unsigned int v24;
  _DWORD* result;
  int v26;
  __int64 v27;
  int v28;
  unsigned int v29;
  __int64 v30;
  __int64 v31;
  __int64 v32;
  __int64* v33;
  __int64 v34;
  __int64* v35;
  int v36;
  int v37;

  v3 = *(_DWORD*)(a1 + 28) * *(_DWORD*)(a1 + 16);
  if (a2 < 80) {
    v4 = 1;
  }
  else {
    v4 = *(_DWORD*)(a1 + 24);
  }
  v5 = *(_DWORD*)(a1 + 312);
  v6 = (unsigned int*)(a1 + 360);
  v7 = (_DWORD*)(a1 + 356);
  *(_DWORD*)(a1 + 16) = v3 * v4;
  v8 = *(_DWORD*)(a1 + 100);
  v9 = *(_DWORD*)(a1 + 104);
  v11 = v8 + 3;
  v10 = v8 < -3;
  v12 = v8 + 6;
  if (!v10) {
    v12 = v11;
  }
  v13 = v9 + 15;
  v10 = v9 < -15;
  v14 = v9 + 30;
  if (!v10) {
    v14 = v13;
  }
  v15 = *(_DWORD*)(a1 + 320);
  v16 = v14 >> 4;
  v17 = v16 * (v12 >> 2);
  *(_DWORD*)(a1 + 352) = v16;
  *(_DWORD*)(a1 + 348) = v17;
  *(_DWORD*)(a1 + 324) = v5 * v15;
  NgxRoutine_36f0_mv(v7, v6, v17);
  NgxRoutine_36f0_mv((_DWORD*)(a1 + 364), (unsigned int*)(a1 + 368),
                     *(_DWORD*)(a1 + 352));
  v18 = *(_DWORD*)(a1 + 352);
  *(_DWORD*)(a1 + 120) = *(_DWORD*)(a1 + 348);
  *(_DWORD*)(a1 + 124) = v18;
  v19 = *(_DWORD*)(a1 + 368);
  *(_QWORD*)(a1 + 128) = *(_QWORD*)(a1 + 356);
  *(_DWORD*)(a1 + 136) = *(_DWORD*)(a1 + 364);
  *(_DWORD*)(a1 + 140) = v19;
  *(_QWORD*)(a1 + 152) = 2LL * *(int*)(a1 + 16);
  v20 = *(_DWORD*)(a1 + 100);
  v21 = *(_DWORD*)(a1 + 104);
  *(_DWORD*)(a1 + 188) = v20 / 2;
  *(_DWORD*)(a1 + 192) = v21 / 2;
  v22 = v21 / 2 + 14;
  if (v21 / 2 >= -7) {
    v22 = v21 / 2 + 7;
  }
  v23 = v22 >> 3;
  v24 = v23 * ((v20 / 2 + 1) / 2);
  *(_DWORD*)(a1 + 208) = v24;
  *(_DWORD*)(a1 + 212) = v23;
  NgxRoutine_36f0_mv((_DWORD*)(a1 + 216), (unsigned int*)(a1 + 220), v24);
  result = NgxRoutine_36f0_mv((_DWORD*)(a1 + 224), (unsigned int*)(a1 + 228),
                              *(_DWORD*)(a1 + 212));
  *(_QWORD*)(a1 + 232) = 32;
  v26 = *(_DWORD*)(a1 + 60) * *(_DWORD*)(a1 + 56);
  v27 = *(int*)(a1 + 48);
  v28 = v26 - 1;
  v29 = v26 - 2;
  if (v26 >= 2) {
    v30 = 2 * v27;
    v31 = v28 & 7;
    if (v29 < 7) {
      v32 = 0;
      if ((v28 & 7) == 0) {
        goto LABEL_19;
      }
      goto LABEL_17;
    }
    v33 = (__int64*)(a1 + 296);
    v34 = 0;
    do {
      *(v33 - 7) = v30;
      *(v33 - 6) = v30;
      *(v33 - 5) = v30;
      *(v33 - 4) = v30;
      v34 -= 8;
      *(v33 - 3) = v30;
      *(v33 - 2) = v30;
      *(v33 - 1) = v30;
      *v33 = v30;
      v33 += 8;
    } while (-(__int64)(v28 & 0x7FFFFFF8) != v34);
    v32 = -v34;
    if ((v28 & 7) != 0) {
    LABEL_17:
      v35 = (__int64*)(a1 + 8 * v32 + 240);
      do {
        *v35++ = v30;
        --v31;
      } while (v31 != 0);
    }
  }
LABEL_19:
  *(_QWORD*)(a1 + 8LL * v28 + 240) =
      64 - 2LL * (int)((unsigned int)v27 * (unsigned int)v28);
  v36 = v27 + 31;
  v10 = (int)v27 < -31;
  v37 = v27 + 62;
  if (!v10) {
    v37 = v36;
  }
  *(_DWORD*)(a1 + 328) = (v37 >> 5) - 1;
  return result;
}

_DWORD* dltss_fast_kernels_6520(__int64 a1, int a2)
{

#pragma clang fp contract(on)

  int v3;
  int v4;
  int v5;
  unsigned int* v6;
  _DWORD* v7;
  int v8;
  int v9;
  bool v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  unsigned int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  unsigned int v24;
  _DWORD* result;
  int v26;
  __int64 v27;
  int v28;
  unsigned int v29;
  __int64 v30;
  __int64 v31;
  __int64 v32;
  __int64* v33;
  __int64 v34;
  __int64* v35;
  int v36;
  int v37;

  v3 = *(int*)(a1 + 28) * *(int*)(a1 + 16);
  if (a2 < 80) {
    v4 = 1;
  }
  else {
    v4 = *(_DWORD*)(a1 + 24);
  }
  v5 = *(_DWORD*)(a1 + 312);
  v6 = (unsigned int*)(a1 + 360);
  v7 = (_DWORD*)(a1 + 356);
  *(_DWORD*)(a1 + 16) = v3 * v4;
  v8 = *(_DWORD*)(a1 + 100);
  v9 = *(_DWORD*)(a1 + 104);
  v11 = v8 + 3;
  v10 = v8 < -3;
  v12 = v8 + 6;
  if (!v10) {
    v12 = v11;
  }
  v13 = v9 + 15;
  v10 = v9 < -15;
  v14 = v9 + 30;
  if (!v10) {
    v14 = v13;
  }
  v15 = *(_DWORD*)(a1 + 320);
  v16 = v14 >> 4;
  v17 = v16 * (v12 >> 2);
  *(_DWORD*)(a1 + 352) = v16;
  *(_DWORD*)(a1 + 348) = v17;
  *(_DWORD*)(a1 + 324) = v5 * v15;
  NgxRoutine_36f0_alt1(v7, v6, v17);
  NgxRoutine_36f0_alt1((_DWORD*)(a1 + 364), (unsigned int*)(a1 + 368),
                       *(_DWORD*)(a1 + 352));
  v18 = *(_DWORD*)(a1 + 352);
  *(_DWORD*)(a1 + 120) = *(_DWORD*)(a1 + 348);
  *(_DWORD*)(a1 + 124) = v18;
  v19 = *(_DWORD*)(a1 + 368);
  *(_QWORD*)(a1 + 128) = *(_QWORD*)(a1 + 356);
  *(_DWORD*)(a1 + 136) = *(_DWORD*)(a1 + 364);
  *(_DWORD*)(a1 + 140) = v19;
  *(_QWORD*)(a1 + 152) = 2LL * *(int*)(a1 + 16);
  v20 = *(_DWORD*)(a1 + 100);
  v21 = *(_DWORD*)(a1 + 104);
  *(_DWORD*)(a1 + 188) = v20 / 2;
  *(_DWORD*)(a1 + 192) = v21 / 2;
  v22 = v21 / 2 + 14;
  if (v21 / 2 >= -7) {
    v22 = v21 / 2 + 7;
  }
  v23 = v22 >> 3;
  v24 = v23 * ((v20 / 2 + 1) / 2);
  *(_DWORD*)(a1 + 208) = v24;
  *(_DWORD*)(a1 + 212) = v23;
  NgxRoutine_36f0_alt1((_DWORD*)(a1 + 216), (unsigned int*)(a1 + 220), v24);
  result = NgxRoutine_36f0_alt1((_DWORD*)(a1 + 224), (unsigned int*)(a1 + 228),
                                *(_DWORD*)(a1 + 212));
  *(_QWORD*)(a1 + 232) = 32;
  v26 = *(int*)(a1 + 60) * *(int*)(a1 + 56);
  v27 = *(int*)(a1 + 48);
  v28 = v26 - 1;
  v29 = v26 - 2;
  if (v26 >= 2) {
    v30 = 2 * v27;
    v31 = v28 & 7;
    if (v29 < 7) {
      v32 = 0;
      if ((v28 & 7) == 0) {
        goto LABEL_19;
      }
      goto LABEL_17;
    }
    v33 = (__int64*)(a1 + 296);
    v34 = 0;
    do {
      *(v33 - 7) = v30;
      *(v33 - 6) = v30;
      *(v33 - 5) = v30;
      *(v33 - 4) = v30;
      v34 -= 8;
      *(v33 - 3) = v30;
      *(v33 - 2) = v30;
      *(v33 - 1) = v30;
      *v33 = v30;
      v33 += 8;
    } while (-(__int64)(v28 & 0x7FFFFFF8) != v34);
    v32 = -v34;
    if ((v28 & 7) != 0) {
    LABEL_17:
      v35 = (__int64*)(a1 + 8 * v32 + 240);
      do {
        *v35++ = v30;
        --v31;
      } while (v31 != 0);
    }
  }
LABEL_19:
  *(_QWORD*)(a1 + 8LL * v28 + 240) =
      64 - 2LL * (int)((unsigned int)v27 * (unsigned int)v28);
  v36 = v27 + 31;
  v10 = (int)v27 < -31;
  v37 = v27 + 62;
  if (!v10) {
    v37 = v36;
  }
  *(_DWORD*)(a1 + 328) = (v37 >> 5) - 1;
  return result;
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_512_064_016_fp16_fp16_GetGridDim(
    int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  v3 = a1 + 3;
  if (a1 < -3) {
    v3 = a1 + 6;
  }
  v4 = a2 + 15;
  if (a2 < -15) {
    v4 = a2 + 30;
  }
  v5 = v3 >> 2;
  v6 = a3 + 31;
  v7 = v4 >> 4;
  if (a3 < -31) {
    v6 = a3 + 62;
  }
  return (dim3){v6 >> 5, v7 * v5, 1};
}

dim3 dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_512_064_016_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_064_064_032_064_e5m3_e5m3_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 4, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_064_064_032_064_e5m3_e5m3_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_064_064_032_064_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 4, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_064_064_032_064_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_e5m3_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 4, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_e5m3_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_064_128_032_128_064_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 3;
  if (a1 < -3) {
    v3 = a1 + 6;
  }
  return (dim3){v2 >> 4, v3 >> 2, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_064_128_032_128_064_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 4, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_e5m3_e5m3_GetGridDim(
    int a1, int a2)
{
  int v2;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  return (dim3){v2 >> 4, (a1 + 11) / 12, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_e5m3_e5m3_GetBlockDim()
{
  return (dim3){192, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  return (dim3){v2 >> 4, (a1 + 11) / 12, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_fp16_fp16_GetBlockDim()
{
  return (dim3){192, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 4, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 4, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_032_064_e5m3_e5m3_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 31;
  if (a2 < -31) {
    v2 = a2 + 62;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 5, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_032_064_e5m3_e5m3_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_032_064_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 31;
  if (a2 < -31) {
    v2 = a2 + 62;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 5, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_032_064_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_128_032_064_128_fp16_e5m3_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 31;
  if (a2 < -31) {
    v2 = a2 + 62;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 5, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_128_032_064_128_fp16_e5m3_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_128_032_064_128_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 31;
  if (a2 < -31) {
    v2 = a2 + 62;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 5, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_128_032_064_128_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 4, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_032_048_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_032_048_032_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 4, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_032_048_032_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_256_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 4, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_256_032_032_048_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_256_032_032_048_032_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 4, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_256_032_032_048_032_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 4, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_032_048_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_032_048_032_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 4, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_032_048_032_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_3x3_128_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 4, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_3x3_128_032_032_048_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_5x5_128_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 4, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_5x5_128_032_032_048_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_mid_3x3_128_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 4, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_mid_3x3_128_032_032_048_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_256_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 4, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_256_032_032_048_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_256_032_032_048_032_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 4, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_256_032_032_048_032_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_3x3_256_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 4, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_3x3_256_032_032_048_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_5x5_256_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 4, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_5x5_256_032_032_048_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_dfn_256_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 4, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_dfn_256_032_032_048_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_dfn_256_032_032_048_032_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 4, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_dfn_256_032_032_048_032_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_e5m3_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 4, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_e5m3_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 4, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_128_128_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 4, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_128_128_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_064_128_032_128_032_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 7;
  if (a2 < -7) {
    v2 = a2 + 14;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 3, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_064_128_032_128_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_016_032_e5m3_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 4, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_016_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_016_032_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 4, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_016_032_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 4, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 4, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_064_064_fp16_e5m3_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 4, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_064_064_fp16_e5m3_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_064_064_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 4, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_064_064_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_064_032_064_e5m3_e5m3_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 4, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_064_032_064_e5m3_e5m3_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_064_032_064_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 4, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_064_032_064_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_e5m3_e5m3_GetGridDim(
    int a1, int a2)
{
  int v2;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  return (dim3){v2 >> 4, (a1 + 11) / 12, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_e5m3_e5m3_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  return (dim3){v2 >> 4, (a1 + 11) / 12, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_512_032_032_032_032_e5m3_e5m3_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 31;
  if (a2 < -31) {
    v2 = a2 + 62;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 5, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_512_032_032_032_032_e5m3_e5m3_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_512_032_032_032_032_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 31;
  if (a2 < -31) {
    v2 = a2 + 62;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 5, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_512_032_032_032_032_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 4, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_032_048_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_032_048_032_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 4, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_032_048_032_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 4, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_032_048_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_032_048_032_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 4, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_032_048_032_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_3x3_128_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 4, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_3x3_128_032_032_048_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_5x5_128_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 4, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_5x5_128_032_032_048_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_mid_3x3_128_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 4, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_mid_3x3_128_032_032_048_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_dfn_256_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 4, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_dfn_256_032_032_048_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_dfn_256_032_032_048_032_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 4, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_dfn_256_032_032_048_032_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_refnet_256_032_032_048_032_e5m3_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 4, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_refnet_256_032_032_048_032_e5m3_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_refnet_256_032_032_048_032_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 4, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_refnet_256_032_032_048_032_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_064_032_032_064_e5m3_e5m3_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 4, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_064_032_032_064_e5m3_e5m3_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

__int64

dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_064_032_032_064_e5m3_e5m3_Launch(
    __int64 result)
{

#pragma clang fp contract(on)

  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  unsigned __int64* v5;
  __int64 v6;
  int v7;

  *(_QWORD*)(result + 112) = 32;
  v1 = *(_DWORD*)(result + 76);
  v2 = v1 * (__int64)*(int*)(result + 72);
  if ((_DWORD)v2 == 1) {
    *(_QWORD*)(result + 120) = 64;
    goto LABEL_11;
  }
  *(_QWORD*)(result + 120) = 2LL * *(int*)(result + 52);
  if ((int)v2 < 2) {
    goto LABEL_11;
  }
  v3 = ((_BYTE)v2 - 1) & 3;
  if ((unsigned int)(v2 - 2) < 3) {
    v4 = 1;
    if ((((_BYTE)v2 - 1) & 3) == 0) {
      goto LABEL_11;
    }
    goto LABEL_10;
  }
  v5 = (unsigned __int64*)(result + 160);
  v6 = 0;
  do {
    *(v5 - 3) = (unsigned int)(((int)v6 + 1) / v1) |
                ((unsigned __int64)(unsigned int)(((int)v6 + 1) % v1) << 32);
    *(v5 - 2) = (unsigned int)(((int)v6 + 2) / v1) |
                ((unsigned __int64)(unsigned int)(((int)v6 + 2) % v1) << 32);
    v7 = v6 + 3;
    v6 += 4;
    *(v5 - 1) = (unsigned int)(v7 / v1) |
                ((unsigned __int64)(unsigned int)(v7 % v1) << 32);
    *v5 = (unsigned int)((int)v6 / v1) |
          ((unsigned __int64)(unsigned int)((int)v6 % v1) << 32);
    v5 += 4;
  } while (v6 != (((unsigned int)v2 - 1LL) & 0xFFFFFFFFFFFFFFFCLL));
  v4 = v6 + 1;
  if ((((_BYTE)v2 - 1) & 3) != 0) {
    do {
    LABEL_10:
      --v3;
      *(_QWORD*)(result + 128 + 8 * v4) =
          (unsigned int)((int)v4 / v1) |
          ((unsigned __int64)(unsigned int)((int)v4 % v1) << 32);
      ++v4;
    } while (v3 != 0);
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v2 + 128) = 0;
  // The original doubles the stride in 64 bits.
  *(_QWORD*)(result + 128) =
      64 - 2LL * *(int*)(result + 52) *
               (*(int*)(result + 76) * (__int64)*(int*)(result + 72) - 1);
  return result;
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_064_032_032_064_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 4, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_064_032_032_064_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

__int64

dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_064_032_032_064_fp16_fp16_Launch(
    __int64 result)
{

#pragma clang fp contract(on)

  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  unsigned __int64* v5;
  __int64 v6;
  int v7;

  *(_QWORD*)(result + 112) = 64;
  v1 = *(_DWORD*)(result + 76);
  v2 = v1 * (__int64)*(int*)(result + 72);
  if ((_DWORD)v2 == 1) {
    *(_QWORD*)(result + 120) = 64;
    goto LABEL_11;
  }
  *(_QWORD*)(result + 120) = 2LL * *(int*)(result + 52);
  if ((int)v2 < 2) {
    goto LABEL_11;
  }
  v3 = ((_BYTE)v2 - 1) & 3;
  if ((unsigned int)(v2 - 2) < 3) {
    v4 = 1;
    if ((((_BYTE)v2 - 1) & 3) == 0) {
      goto LABEL_11;
    }
    goto LABEL_10;
  }
  v5 = (unsigned __int64*)(result + 160);
  v6 = 0;
  do {
    *(v5 - 3) = (unsigned int)(((int)v6 + 1) / v1) |
                ((unsigned __int64)(unsigned int)(((int)v6 + 1) % v1) << 32);
    *(v5 - 2) = (unsigned int)(((int)v6 + 2) / v1) |
                ((unsigned __int64)(unsigned int)(((int)v6 + 2) % v1) << 32);
    v7 = v6 + 3;
    v6 += 4;
    *(v5 - 1) = (unsigned int)(v7 / v1) |
                ((unsigned __int64)(unsigned int)(v7 % v1) << 32);
    *v5 = (unsigned int)((int)v6 / v1) |
          ((unsigned __int64)(unsigned int)((int)v6 % v1) << 32);
    v5 += 4;
  } while (v6 != (((unsigned int)v2 - 1LL) & 0xFFFFFFFFFFFFFFFCLL));
  v4 = v6 + 1;
  if ((((_BYTE)v2 - 1) & 3) != 0) {
    do {
    LABEL_10:
      --v3;
      *(_QWORD*)(result + 128 + 8 * v4) =
          (unsigned int)((int)v4 / v1) |
          ((unsigned __int64)(unsigned int)((int)v4 % v1) << 32);
      ++v4;
    } while (v3 != 0);
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v2 + 128) = 0;
  *(_QWORD*)(result + 128) =
      64 - 2LL * *(int*)(result + 52) *
               (*(int*)(result + 76) * (__int64)*(int*)(result + 72) - 1);
  return result;
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_064_032_032_064_e5m3_e5m3_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 4, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_064_032_032_064_e5m3_e5m3_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_064_032_032_064_e5m3_e5m3_Launch(
    __int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  unsigned __int64* v5;
  __int64 v6;
  int v7;

  *(_QWORD*)(result + 112) = 32;
  v1 = *(_DWORD*)(result + 76);
  v2 = v1 * (__int64)*(int*)(result + 72);
  if ((_DWORD)v2 == 1) {
    *(_QWORD*)(result + 120) = 64;
    goto LABEL_11;
  }
  *(_QWORD*)(result + 120) = 2LL * *(int*)(result + 52);
  if ((int)v2 < 2) {
    goto LABEL_11;
  }
  v3 = ((_BYTE)v2 - 1) & 3;
  if ((unsigned int)(v2 - 2) < 3) {
    v4 = 1;
    if ((((_BYTE)v2 - 1) & 3) == 0) {
      goto LABEL_11;
    }
    goto LABEL_10;
  }
  v5 = (unsigned __int64*)(result + 160);
  v6 = 0;
  do {
    *(v5 - 3) = (unsigned int)(((int)v6 + 1) / v1) |
                ((unsigned __int64)(unsigned int)(((int)v6 + 1) % v1) << 32);
    *(v5 - 2) = (unsigned int)(((int)v6 + 2) / v1) |
                ((unsigned __int64)(unsigned int)(((int)v6 + 2) % v1) << 32);
    v7 = v6 + 3;
    v6 += 4;
    *(v5 - 1) = (unsigned int)(v7 / v1) |
                ((unsigned __int64)(unsigned int)(v7 % v1) << 32);
    *v5 = (unsigned int)((int)v6 / v1) |
          ((unsigned __int64)(unsigned int)((int)v6 % v1) << 32);
    v5 += 4;
  } while (v6 != (((unsigned int)v2 - 1LL) & 0xFFFFFFFFFFFFFFFCLL));
  v4 = v6 + 1;
  if ((((_BYTE)v2 - 1) & 3) != 0) {
    do {
    LABEL_10:
      --v3;
      *(_QWORD*)(result + 128 + 8 * v4) =
          (unsigned int)((int)v4 / v1) |
          ((unsigned __int64)(unsigned int)((int)v4 % v1) << 32);
      ++v4;
    } while (v3 != 0);
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v2 + 128) = 0;
  *(_QWORD*)(result + 128) =
      64 - 2LL * *(int*)(result + 52) *
               (*(int*)(result + 76) * (__int64)*(int*)(result + 72) - 1);
  return result;
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_064_032_032_064_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 4, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_064_032_032_064_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_064_032_032_064_fp16_fp16_Launch(
    __int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  unsigned __int64* v5;
  __int64 v6;
  int v7;

  *(_QWORD*)(result + 112) = 64;
  v1 = *(_DWORD*)(result + 76);
  v2 = v1 * (__int64)*(int*)(result + 72);
  if ((_DWORD)v2 == 1) {
    *(_QWORD*)(result + 120) = 64;
    goto LABEL_11;
  }
  *(_QWORD*)(result + 120) = 2LL * *(int*)(result + 52);
  if ((int)v2 < 2) {
    goto LABEL_11;
  }
  v3 = ((_BYTE)v2 - 1) & 3;
  if ((unsigned int)(v2 - 2) < 3) {
    v4 = 1;
    if ((((_BYTE)v2 - 1) & 3) == 0) {
      goto LABEL_11;
    }
    goto LABEL_10;
  }
  v5 = (unsigned __int64*)(result + 160);
  v6 = 0;
  do {
    *(v5 - 3) = (unsigned int)(((int)v6 + 1) / v1) |
                ((unsigned __int64)(unsigned int)(((int)v6 + 1) % v1) << 32);
    *(v5 - 2) = (unsigned int)(((int)v6 + 2) / v1) |
                ((unsigned __int64)(unsigned int)(((int)v6 + 2) % v1) << 32);
    v7 = v6 + 3;
    v6 += 4;
    *(v5 - 1) = (unsigned int)(v7 / v1) |
                ((unsigned __int64)(unsigned int)(v7 % v1) << 32);
    *v5 = (unsigned int)((int)v6 / v1) |
          ((unsigned __int64)(unsigned int)((int)v6 % v1) << 32);
    v5 += 4;
  } while (v6 != (((unsigned int)v2 - 1LL) & 0xFFFFFFFFFFFFFFFCLL));
  v4 = v6 + 1;
  if ((((_BYTE)v2 - 1) & 3) != 0) {
    do {
    LABEL_10:
      --v3;
      *(_QWORD*)(result + 128 + 8 * v4) =
          (unsigned int)((int)v4 / v1) |
          ((unsigned __int64)(unsigned int)((int)v4 % v1) << 32);
      ++v4;
    } while (v3 != 0);
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v2 + 128) = 0;
  *(_QWORD*)(result + 128) =
      64 - 2LL * *(int*)(result + 52) *
               (*(int*)(result + 76) * (__int64)*(int*)(result + 72) - 1);
  return result;
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_032_032_032_032_e5m3_e5m3_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 4, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_032_032_032_032_e5m3_e5m3_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_032_032_032_032_e5m3_e5m3_Launch(
    __int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  unsigned __int64* v5;
  __int64 v6;
  int v7;

  *(_QWORD*)(result + 112) = 32;
  v1 = *(_DWORD*)(result + 76);
  v2 = v1 * (__int64)*(int*)(result + 72);
  if ((_DWORD)v2 == 1) {
    *(_QWORD*)(result + 120) = 64;
    goto LABEL_11;
  }
  *(_QWORD*)(result + 120) = 2LL * *(int*)(result + 52);
  if ((int)v2 < 2) {
    goto LABEL_11;
  }
  v3 = ((_BYTE)v2 - 1) & 3;
  if ((unsigned int)(v2 - 2) < 3) {
    v4 = 1;
    if ((((_BYTE)v2 - 1) & 3) == 0) {
      goto LABEL_11;
    }
    goto LABEL_10;
  }
  v5 = (unsigned __int64*)(result + 160);
  v6 = 0;
  do {
    *(v5 - 3) = (unsigned int)(((int)v6 + 1) / v1) |
                ((unsigned __int64)(unsigned int)(((int)v6 + 1) % v1) << 32);
    *(v5 - 2) = (unsigned int)(((int)v6 + 2) / v1) |
                ((unsigned __int64)(unsigned int)(((int)v6 + 2) % v1) << 32);
    v7 = v6 + 3;
    v6 += 4;
    *(v5 - 1) = (unsigned int)(v7 / v1) |
                ((unsigned __int64)(unsigned int)(v7 % v1) << 32);
    *v5 = (unsigned int)((int)v6 / v1) |
          ((unsigned __int64)(unsigned int)((int)v6 % v1) << 32);
    v5 += 4;
  } while (v6 != (((unsigned int)v2 - 1LL) & 0xFFFFFFFFFFFFFFFCLL));
  v4 = v6 + 1;
  if ((((_BYTE)v2 - 1) & 3) != 0) {
    do {
    LABEL_10:
      --v3;
      *(_QWORD*)(result + 128 + 8 * v4) =
          (unsigned int)((int)v4 / v1) |
          ((unsigned __int64)(unsigned int)((int)v4 % v1) << 32);
      ++v4;
    } while (v3 != 0);
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v2 + 128) = 0;
  *(_QWORD*)(result + 128) =
      64 - 2LL * *(int*)(result + 52) *
               (*(int*)(result + 76) * (__int64)*(int*)(result + 72) - 1);
  return result;
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_032_032_032_032_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 15;
  if (a1 < -15) {
    v3 = a1 + 30;
  }
  return (dim3){v2 >> 4, v3 >> 4, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_032_032_032_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_032_032_032_032_fp16_fp16_Launch(
    __int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  unsigned __int64* v5;
  __int64 v6;
  int v7;

  *(_QWORD*)(result + 112) = 64;
  v1 = *(_DWORD*)(result + 76);
  v2 = v1 * (__int64)*(int*)(result + 72);
  if ((_DWORD)v2 == 1) {
    *(_QWORD*)(result + 120) = 64;
    goto LABEL_11;
  }
  *(_QWORD*)(result + 120) = 2LL * *(int*)(result + 52);
  if ((int)v2 < 2) {
    goto LABEL_11;
  }
  v3 = ((_BYTE)v2 - 1) & 3;
  if ((unsigned int)(v2 - 2) < 3) {
    v4 = 1;
    if ((((_BYTE)v2 - 1) & 3) == 0) {
      goto LABEL_11;
    }
    goto LABEL_10;
  }
  v5 = (unsigned __int64*)(result + 160);
  v6 = 0;
  do {
    *(v5 - 3) = (unsigned int)(((int)v6 + 1) / v1) |
                ((unsigned __int64)(unsigned int)(((int)v6 + 1) % v1) << 32);
    *(v5 - 2) = (unsigned int)(((int)v6 + 2) / v1) |
                ((unsigned __int64)(unsigned int)(((int)v6 + 2) % v1) << 32);
    v7 = v6 + 3;
    v6 += 4;
    *(v5 - 1) = (unsigned int)(v7 / v1) |
                ((unsigned __int64)(unsigned int)(v7 % v1) << 32);
    *v5 = (unsigned int)((int)v6 / v1) |
          ((unsigned __int64)(unsigned int)((int)v6 % v1) << 32);
    v5 += 4;
  } while (v6 != (((unsigned int)v2 - 1LL) & 0xFFFFFFFFFFFFFFFCLL));
  v4 = v6 + 1;
  if ((((_BYTE)v2 - 1) & 3) != 0) {
    do {
    LABEL_10:
      --v3;
      *(_QWORD*)(result + 128 + 8 * v4) =
          (unsigned int)((int)v4 / v1) |
          ((unsigned __int64)(unsigned int)((int)v4 % v1) << 32);
      ++v4;
    } while (v3 != 0);
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v2 + 128) = 0;
  *(_QWORD*)(result + 128) =
      64 - 2LL * *(int*)(result + 52) *
               (*(int*)(result + 76) * (__int64)*(int*)(result + 72) - 1);
  return result;
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_032_032_032_032_e5m3_e5m3_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 4, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_032_032_032_032_e5m3_e5m3_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_032_032_032_032_e5m3_e5m3_Launch(
    __int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  unsigned __int64* v5;
  __int64 v6;
  int v7;

  *(_QWORD*)(result + 112) = 32;
  v1 = *(_DWORD*)(result + 76);
  v2 = v1 * (__int64)*(int*)(result + 72);
  if ((_DWORD)v2 == 1) {
    *(_QWORD*)(result + 120) = 64;
    goto LABEL_11;
  }
  *(_QWORD*)(result + 120) = 2LL * *(int*)(result + 52);
  if ((int)v2 < 2) {
    goto LABEL_11;
  }
  v3 = ((_BYTE)v2 - 1) & 3;
  if ((unsigned int)(v2 - 2) < 3) {
    v4 = 1;
    if ((((_BYTE)v2 - 1) & 3) == 0) {
      goto LABEL_11;
    }
    goto LABEL_10;
  }
  v5 = (unsigned __int64*)(result + 160);
  v6 = 0;
  do {
    *(v5 - 3) = (unsigned int)(((int)v6 + 1) / v1) |
                ((unsigned __int64)(unsigned int)(((int)v6 + 1) % v1) << 32);
    *(v5 - 2) = (unsigned int)(((int)v6 + 2) / v1) |
                ((unsigned __int64)(unsigned int)(((int)v6 + 2) % v1) << 32);
    v7 = v6 + 3;
    v6 += 4;
    *(v5 - 1) = (unsigned int)(v7 / v1) |
                ((unsigned __int64)(unsigned int)(v7 % v1) << 32);
    *v5 = (unsigned int)((int)v6 / v1) |
          ((unsigned __int64)(unsigned int)((int)v6 % v1) << 32);
    v5 += 4;
  } while (v6 != (((unsigned int)v2 - 1LL) & 0xFFFFFFFFFFFFFFFCLL));
  v4 = v6 + 1;
  if ((((_BYTE)v2 - 1) & 3) != 0) {
    do {
    LABEL_10:
      --v3;
      *(_QWORD*)(result + 128 + 8 * v4) =
          (unsigned int)((int)v4 / v1) |
          ((unsigned __int64)(unsigned int)((int)v4 % v1) << 32);
      ++v4;
    } while (v3 != 0);
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v2 + 128) = 0;
  *(_QWORD*)(result + 128) =
      64 - 2LL * *(int*)(result + 52) *
               (*(int*)(result + 76) * (__int64)*(int*)(result + 72) - 1);
  return result;
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_032_032_032_032_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 7;
  if (a1 < -7) {
    v3 = a1 + 14;
  }
  return (dim3){v2 >> 4, v3 >> 3, 1};
}

dim3 dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_032_032_032_032_fp16_fp16_GetBlockDim()
{
  return (dim3){128, 1, 1};
}

__int64

dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_032_032_032_032_fp16_fp16_Launch(
    __int64 result)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  unsigned __int64* v5;
  __int64 v6;
  int v7;

  *(_QWORD*)(result + 112) = 64;
  v1 = *(_DWORD*)(result + 76);
  v2 = v1 * (__int64)*(int*)(result + 72);
  if ((_DWORD)v2 == 1) {
    *(_QWORD*)(result + 120) = 64;
    goto LABEL_11;
  }
  *(_QWORD*)(result + 120) = 2LL * *(int*)(result + 52);
  if ((int)v2 < 2) {
    goto LABEL_11;
  }
  v3 = ((_BYTE)v2 - 1) & 3;
  if ((unsigned int)(v2 - 2) < 3) {
    v4 = 1;
    if ((((_BYTE)v2 - 1) & 3) == 0) {
      goto LABEL_11;
    }
    goto LABEL_10;
  }
  v5 = (unsigned __int64*)(result + 160);
  v6 = 0;
  do {
    *(v5 - 3) = (unsigned int)(((int)v6 + 1) / v1) |
                ((unsigned __int64)(unsigned int)(((int)v6 + 1) % v1) << 32);
    *(v5 - 2) = (unsigned int)(((int)v6 + 2) / v1) |
                ((unsigned __int64)(unsigned int)(((int)v6 + 2) % v1) << 32);
    v7 = v6 + 3;
    v6 += 4;
    *(v5 - 1) = (unsigned int)(v7 / v1) |
                ((unsigned __int64)(unsigned int)(v7 % v1) << 32);
    *v5 = (unsigned int)((int)v6 / v1) |
          ((unsigned __int64)(unsigned int)((int)v6 % v1) << 32);
    v5 += 4;
  } while (v6 != (((unsigned int)v2 - 1LL) & 0xFFFFFFFFFFFFFFFCLL));
  v4 = v6 + 1;
  if ((((_BYTE)v2 - 1) & 3) != 0) {
    do {
    LABEL_10:
      --v3;
      *(_QWORD*)(result + 128 + 8 * v4) =
          (unsigned int)((int)v4 / v1) |
          ((unsigned __int64)(unsigned int)((int)v4 % v1) << 32);
      ++v4;
    } while (v3 != 0);
  }
LABEL_11:
  *(_QWORD*)(result + 8 * v2 + 128) = 0;
  *(_QWORD*)(result + 128) =
      64 - 2LL * *(int*)(result + 52) *
               (*(int*)(result + 76) * (__int64)*(int*)(result + 72) - 1);
  return result;
}

dim3 dltss_fkinterface_nhwc_refnet_dense_aniso_3x3_512_016_016_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 31;
  if (a1 < -31) {
    v3 = a1 + 62;
  }
  return (dim3){v2 >> 4, v3 >> 5, 1};
}

dim3 dltss_fkinterface_nhwc_refnet_dense_aniso_3x3_512_016_016_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

__int64

dltss_fkinterface_nhwc_refnet_dense_aniso_3x3_512_016_016_fp16_fp16_Launch(
    __int64 a1)
{
  __int64 result;
  int v3;
  int v4;
  bool v5;
  bool v6;
  int v7;
  unsigned int v8;

  result = memcpy_plt(a1 + 544, a1, 136);
  v3 = *(_DWORD*)(a1 + 592);
  *(_QWORD*)(a1 + 608) = 0x100000001LL;
  *(_DWORD*)(a1 + 652) = 1;
  v3 *= 9;
  *(_DWORD*)(a1 + 592) = v3;
  *(_DWORD*)(a1 + 656) = v3;
  v4 = *(_DWORD*)(a1 + 68) * *(_DWORD*)(a1 + 64);
  v6 = __OFADD__(v4, 15);
  v7 = v4 + 15;
  v5 = v4 + 15 < 0;
  v8 = v4 + 30;
  if (v5 == v6) {
    v8 = v7;
  }
  *(_DWORD*)(a1 + 664) = 16 * *(_DWORD*)(a1 + 48) * (v8 >> 4);
  return result;
}

dim3 dltss_fkinterface_nhwc_refnet_dense_aniso_5x5_512_016_016_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 31;
  if (a1 < -31) {
    v3 = a1 + 62;
  }
  return (dim3){v2 >> 4, v3 >> 5, 1};
}

dim3 dltss_fkinterface_nhwc_refnet_dense_aniso_5x5_512_016_016_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

__int64

dltss_fkinterface_nhwc_refnet_dense_aniso_5x5_512_016_016_fp16_fp16_Launch(
    __int64 a1)
{
  __int64 result;
  int v3;
  int v4;
  bool v5;
  bool v6;
  int v7;
  unsigned int v8;

  result = memcpy_plt(a1 + 544, a1, 136);
  v3 = *(_DWORD*)(a1 + 592);
  *(_QWORD*)(a1 + 608) = 0x100000001LL;
  *(_DWORD*)(a1 + 652) = 1;
  v3 *= 9;
  *(_DWORD*)(a1 + 592) = v3;
  *(_DWORD*)(a1 + 656) = v3;
  v4 = *(_DWORD*)(a1 + 68) * *(_DWORD*)(a1 + 64);
  v6 = __OFADD__(v4, 15);
  v7 = v4 + 15;
  v5 = v4 + 15 < 0;
  v8 = v4 + 30;
  if (v5 == v6) {
    v8 = v7;
  }
  *(_DWORD*)(a1 + 664) = 16 * *(_DWORD*)(a1 + 48) * (v8 >> 4);
  return result;
}

dim3 dltss_fkinterface_nhwc_refnet_sparse_aniso_3x3_512_016_016_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 31;
  if (a1 < -31) {
    v3 = a1 + 62;
  }
  return (dim3){v2 >> 4, v3 >> 5, 1};
}

dim3 dltss_fkinterface_nhwc_refnet_sparse_aniso_3x3_512_016_016_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

__int64

dltss_fkinterface_nhwc_refnet_sparse_aniso_3x3_512_016_016_fp16_fp16_Launch(
    __int64 a1)
{
  __int64 result;
  int v3;
  int v4;
  int v5;
  bool v6;
  bool v7;
  int v8;
  unsigned int v9;

  result = memcpy_plt(a1 + 544, a1, 136);
  v3 = *(_DWORD*)(a1 + 592);
  *(_QWORD*)(a1 + 608) = 0x100000001LL;
  *(_DWORD*)(a1 + 652) = 1;
  v4 = 9 * v3 / 2;
  *(_DWORD*)(a1 + 592) = v4;
  *(_DWORD*)(a1 + 656) = v4;
  v5 = *(_DWORD*)(a1 + 68) * *(_DWORD*)(a1 + 64);
  v7 = __OFADD__(v5, 15);
  v8 = v5 + 15;
  v6 = v5 + 15 < 0;
  v9 = v5 + 30;
  if (v6 == v7) {
    v9 = v8;
  }
  *(_DWORD*)(a1 + 664) = 16 * *(_DWORD*)(a1 + 48) * (v9 >> 4);
  return result;
}

dim3 dltss_fkinterface_nhwc_refnet_sparse_aniso_5x5_512_016_016_fp16_fp16_GetGridDim(
    int a1, int a2)
{
  int v2;
  int v3;

  v2 = a2 + 15;
  if (a2 < -15) {
    v2 = a2 + 30;
  }
  v3 = a1 + 31;
  if (a1 < -31) {
    v3 = a1 + 62;
  }
  return (dim3){v2 >> 4, v3 >> 5, 1};
}

dim3 dltss_fkinterface_nhwc_refnet_sparse_aniso_5x5_512_016_016_fp16_fp16_GetBlockDim()
{
  return (dim3){256, 1, 1};
}

__int64

dltss_fkinterface_nhwc_refnet_sparse_aniso_5x5_512_016_016_fp16_fp16_Launch(
    __int64 a1)
{
  __int64 result;
  int v3;
  int v4;
  int v5;
  bool v6;
  bool v7;
  int v8;
  unsigned int v9;

  result = memcpy_plt(a1 + 544, a1, 136);
  v3 = *(_DWORD*)(a1 + 592);
  *(_QWORD*)(a1 + 608) = 0x100000001LL;
  *(_DWORD*)(a1 + 652) = 1;
  v4 = 9 * v3 / 2;
  *(_DWORD*)(a1 + 592) = v4;
  *(_DWORD*)(a1 + 656) = v4;
  v5 = *(_DWORD*)(a1 + 68) * *(_DWORD*)(a1 + 64);
  v7 = __OFADD__(v5, 15);
  v8 = v5 + 15;
  v6 = v5 + 15 < 0;
  v9 = v5 + 30;
  if (v6 == v7) {
    v9 = v8;
  }
  *(_DWORD*)(a1 + 664) = 16 * *(_DWORD*)(a1 + 48) * (v9 >> 4);
  return result;
}

void dltss_fkinterface_FastKernels_RegisterGridCallbacks(__int64 a1)
{
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_conv_3x3_pool_conv_1x1_pool_512_064_016_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_512_064_016_fp16_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_conv_3x3_pool_conv_1x1_pool_512_064_016_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_512_064_016_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_conv_3x3_pool_conv_1x1_pool_512_032_008_fp16_e5m3",
      dltss_fkinterface_nchw8_conv_3x3_pool_conv_1x1_pool_512_032_008_fp16_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_conv_3x3_pool_conv_1x1_pool_512_032_008_fp16_fp16",
      dltss_fkinterface_nchw8_conv_3x3_pool_conv_1x1_pool_512_032_008_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_conv_3x3_pool_conv_1x1_pool_256_064_024_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_256_064_024_fp16_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_conv_3x3_pool_conv_1x1_pool_256_064_024_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_256_064_024_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nchw8_conv_3x3_pool_512_032_008_fp16_e5m3",
      dltss_fkinterface_nchw8_conv_3x3_pool_512_032_008_fp16_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nchw8_conv_3x3_pool_512_032_008_fp16_fp16",
      dltss_fkinterface_nchw8_conv_3x3_pool_512_032_008_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_pool_512_032_016_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_pool_512_032_016_fp16_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_pool_512_032_016_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_512_032_016_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_pool_512_032_024_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_pool_512_032_024_fp16_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_pool_512_032_024_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_512_032_024_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_pool_256_032_024_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_pool_256_032_024_fp16_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_pool_256_032_024_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_256_032_024_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_pool_128_032_032_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_032_032_fp16_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_pool_128_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_032_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_pool_128_032_040_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_032_040_fp16_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_pool_128_032_040_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_032_040_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nchw8_conv_1x1_pool_256_064_032_e5m3_e5m3",
      dltss_fkinterface_nchw8_conv_1x1_pool_256_064_032_e5m3_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nchw8_conv_1x1_pool_256_064_032_fp16_fp16",
      dltss_fkinterface_nchw8_conv_1x1_pool_256_064_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_1x1_pool_256_064_032_e5m3_e5m3",
      dltss_fkinterface_nhwc_conv_1x1_pool_256_064_032_e5m3_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_1x1_pool_256_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_1x1_pool_256_064_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_pool_128_096_032_e5m3_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_096_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_pool_128_096_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_096_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nchw8_conv_3x3_pool_128_064_008_e5m3_fp16",
      dltss_fkinterface_nchw8_conv_3x3_pool_128_064_008_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nchw8_conv_3x3_pool_128_064_008_fp16_fp16",
      dltss_fkinterface_nchw8_conv_3x3_pool_128_064_008_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nchw8_conv_3x3_pool_064_064_008_e5m3_fp16",
      dltss_fkinterface_nchw8_conv_3x3_pool_064_064_008_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nchw8_conv_3x3_pool_064_064_008_fp16_fp16",
      dltss_fkinterface_nchw8_conv_3x3_pool_064_064_008_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_pool_128_128_032_e5m3_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_128_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_pool_128_128_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_128_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_pool_128_064_032_e5m3_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_064_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_pool_128_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_064_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_pool_064_064_032_e5m3_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_064_064_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_pool_064_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_064_064_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_128_032_064_128_fp16_e5m3",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_128_032_064_128_fp16_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_128_032_064_128_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_128_032_064_128_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_e5m3",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_064_128_032_128_064_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_064_128_032_128_064_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_128_128_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_128_128_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_064_128_032_128_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_064_128_032_128_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_064_064_fp16_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_064_064_fp16_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_064_064_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_064_064_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_032_064_e5m3_e5m3",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_032_064_e5m3_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_032_064_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_032_064_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_e5m3_e5m3",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_e5m3_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_064_064_032_064_e5m3_e5m3",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_064_064_032_064_e5m3_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_064_064_032_064_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_064_064_032_064_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_064_032_064_e5m3_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_064_032_064_e5m3_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_064_032_064_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_064_032_064_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_e5m3_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_e5m3_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_064_032_032_064_e5m3_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_064_032_032_064_e5m3_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_064_032_032_064_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_064_032_032_064_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_064_032_032_064_e5m3_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_064_032_032_064_e5m3_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_064_032_032_064_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_064_032_032_064_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_032_032_032_032_e5m3_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_032_032_032_032_e5m3_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_032_032_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_032_032_032_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_032_032_032_032_e5m3_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_032_032_032_032_e5m3_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_032_032_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_032_032_032_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_512_032_032_032_032_e5m3_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_512_032_032_032_032_e5m3_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_512_032_032_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_512_032_032_032_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_"
      "5x5_128_032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_5x5_128_032_032_048_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_"
      "5x5_256_032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_5x5_256_032_032_048_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_"
      "032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_032_048_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_256_"
      "032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_256_032_032_048_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_"
      "032_032_048_032_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_032_048_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_256_"
      "032_032_048_032_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_256_032_032_048_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_"
      "032_032_048_032_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_032_048_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_"
      "5x5_128_032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_5x5_128_032_032_048_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_"
      "032_048_032_e5m3_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_032_048_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_"
      "032_048_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_032_048_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_"
      "3x3_128_032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_3x3_128_032_032_048_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_"
      "3x3_256_032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_3x3_256_032_032_048_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_mid_3x3_"
      "128_032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_mid_3x3_128_032_032_048_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_256_"
      "032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_256_032_032_048_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_256_"
      "032_032_048_032_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_256_032_032_048_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_"
      "032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_032_048_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_"
      "032_032_048_032_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_032_048_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_"
      "3x3_128_032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_3x3_128_032_032_048_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_mid_3x3_128_"
      "032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_mid_3x3_128_032_032_048_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_"
      "032_048_032_e5m3_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_032_048_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_"
      "032_048_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_032_048_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_dfn_"
      "256_032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_dfn_256_032_032_048_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_dfn_"
      "256_032_032_048_032_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_dfn_256_032_032_048_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_dfn_"
      "256_032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_dfn_256_032_032_048_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_dfn_"
      "256_032_032_048_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_dfn_256_032_032_048_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_"
      "refnet_256_032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_refnet_256_032_032_048_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_"
      "refnet_256_032_032_048_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_refnet_256_032_032_048_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_016_032_e5m3_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_016_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_016_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_016_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_"
      "refnet_256_032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_refnet_256_032_032_048_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_"
      "refnet_256_032_032_048_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_refnet_256_032_032_048_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nchw8_conv_1x1_064_032_032_fp16_fp16",
      dltss_fkinterface_nchw8_conv_1x1_064_032_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nchw8_conv_1x1_064_064_032_fp16_fp16",
      dltss_fkinterface_nchw8_conv_1x1_064_064_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nchw8_conv_1x1_128_064_032_fp16_fp16",
      dltss_fkinterface_nchw8_conv_1x1_128_064_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nchw8_conv_1x1_128_128_032_fp16_fp16",
      dltss_fkinterface_nchw8_conv_1x1_128_128_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_1x1_064_032_064_fp16_fp16",
      dltss_fkinterface_nhwc_conv_1x1_064_032_064_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_1x1_064_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_1x1_064_064_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_1x1_128_128_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_1x1_128_128_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_1x1_064_064_032_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_1x1_064_064_032_fp16_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_1x1_128_128_032_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_1x1_128_128_032_fp16_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nchw8_conv_3x3_128_128_008_fp16_fp16",
      dltss_fkinterface_nchw8_conv_3x3_128_128_008_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_256_016_032_e5m3_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_016_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_256_024_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_024_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_256_024_032_e5m3_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_024_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_256_024_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_024_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_256_032_032_e5m3_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_256_032_032_e5m3_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_256_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_032_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_256_032_032_e5m3_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_032_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_256_064_032_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_256_064_032_fp16_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_256_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_064_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_256_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_032_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_064_064_064_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_064_064_064_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_128_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_128_064_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_064_032_064_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_064_032_064_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_064_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_064_064_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_064_064_064_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_064_064_064_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_128_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_128_032_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_128_032_064_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_128_032_064_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_128_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_128_064_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_128_064_064_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_128_064_064_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_128_128_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_128_128_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_128_128_064_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_128_128_064_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_256_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_032_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_256_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_064_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_conv_3x3_256_128_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_128_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_128_064_032_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_128_064_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_1x1_128_128_032_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_128_128_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_1x1_128_128_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_128_128_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nchw8_bilinear_upsample_conv_3x3_128_128_008_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_3x3_128_128_008_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_3x3_256_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_e5m3_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_3x3_256_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_3x3_128_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_064_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_3x3_128_096_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_096_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_3x3_128_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_064_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_3x3_128_128_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_128_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8),
      "nhwc_bilinear_upsample_conv_3x3_192_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_192_064_032_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_refnet_dense_aniso_5x5_512_016_016_fp16_fp16",
      dltss_fkinterface_nhwc_refnet_dense_aniso_5x5_512_016_016_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_refnet_dense_aniso_3x3_512_016_016_fp16_fp16",
      dltss_fkinterface_nhwc_refnet_dense_aniso_3x3_512_016_016_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_refnet_sparse_aniso_5x5_512_016_016_fp16_fp16",
      dltss_fkinterface_nhwc_refnet_sparse_aniso_5x5_512_016_016_fp16_fp16_GetGridDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 8), "nhwc_refnet_sparse_aniso_3x3_512_016_016_fp16_fp16",
      dltss_fkinterface_nhwc_refnet_sparse_aniso_3x3_512_016_016_fp16_fp16_GetGridDim);
}

void dltss_fkinterface_FastKernels_RegisterBlockCallbacks(__int64 a1)
{
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_conv_3x3_pool_conv_1x1_pool_512_064_016_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_512_064_016_fp16_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_conv_3x3_pool_conv_1x1_pool_512_064_016_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_512_064_016_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_conv_3x3_pool_conv_1x1_pool_512_032_008_fp16_e5m3",
      dltss_fkinterface_nchw8_conv_3x3_pool_conv_1x1_pool_512_032_008_fp16_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_conv_3x3_pool_conv_1x1_pool_512_032_008_fp16_fp16",
      dltss_fkinterface_nchw8_conv_3x3_pool_conv_1x1_pool_512_032_008_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_conv_3x3_pool_conv_1x1_pool_256_064_024_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_256_064_024_fp16_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_conv_3x3_pool_conv_1x1_pool_256_064_024_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_256_064_024_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nchw8_conv_3x3_pool_512_032_008_fp16_e5m3",
      dltss_fkinterface_nchw8_conv_3x3_pool_512_032_008_fp16_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nchw8_conv_3x3_pool_512_032_008_fp16_fp16",
      dltss_fkinterface_nchw8_conv_3x3_pool_512_032_008_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_pool_512_032_016_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_pool_512_032_016_fp16_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_pool_512_032_016_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_512_032_016_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_pool_512_032_024_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_pool_512_032_024_fp16_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_pool_512_032_024_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_512_032_024_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_pool_256_032_024_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_pool_256_032_024_fp16_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_pool_256_032_024_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_256_032_024_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_pool_128_032_032_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_032_032_fp16_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_pool_128_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_032_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_pool_128_032_040_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_032_040_fp16_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_pool_128_032_040_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_032_040_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nchw8_conv_1x1_pool_256_064_032_e5m3_e5m3",
      dltss_fkinterface_nchw8_conv_1x1_pool_256_064_032_e5m3_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nchw8_conv_1x1_pool_256_064_032_fp16_fp16",
      dltss_fkinterface_nchw8_conv_1x1_pool_256_064_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_1x1_pool_256_064_032_e5m3_e5m3",
      dltss_fkinterface_nhwc_conv_1x1_pool_256_064_032_e5m3_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_1x1_pool_256_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_1x1_pool_256_064_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_pool_128_096_032_e5m3_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_096_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_pool_128_096_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_096_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nchw8_conv_3x3_pool_128_064_008_e5m3_fp16",
      dltss_fkinterface_nchw8_conv_3x3_pool_128_064_008_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nchw8_conv_3x3_pool_128_064_008_fp16_fp16",
      dltss_fkinterface_nchw8_conv_3x3_pool_128_064_008_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nchw8_conv_3x3_pool_064_064_008_e5m3_fp16",
      dltss_fkinterface_nchw8_conv_3x3_pool_064_064_008_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nchw8_conv_3x3_pool_064_064_008_fp16_fp16",
      dltss_fkinterface_nchw8_conv_3x3_pool_064_064_008_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_pool_128_128_032_e5m3_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_128_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_pool_128_128_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_128_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_pool_128_064_032_e5m3_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_064_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_pool_128_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_064_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_pool_064_064_032_e5m3_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_064_064_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_pool_064_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_064_064_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_128_032_064_128_fp16_e5m3",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_128_032_064_128_fp16_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_128_032_064_128_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_128_032_064_128_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_e5m3",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_064_128_032_128_064_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_064_128_032_128_064_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_128_128_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_128_128_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_064_128_032_128_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_064_128_032_128_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_064_064_fp16_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_064_064_fp16_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_064_064_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_064_064_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_032_064_e5m3_e5m3",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_032_064_e5m3_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_032_064_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_032_064_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_e5m3_e5m3",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_e5m3_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_064_064_032_064_e5m3_e5m3",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_064_064_032_064_e5m3_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_064_064_032_064_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_064_064_032_064_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_064_032_064_e5m3_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_064_032_064_e5m3_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_064_032_064_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_064_032_064_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_e5m3_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_e5m3_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_064_032_032_064_e5m3_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_064_032_032_064_e5m3_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_064_032_032_064_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_064_032_032_064_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_064_032_032_064_e5m3_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_064_032_032_064_e5m3_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_064_032_032_064_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_064_032_032_064_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_032_032_032_032_e5m3_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_032_032_032_032_e5m3_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_032_032_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_032_032_032_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_032_032_032_032_e5m3_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_032_032_032_032_e5m3_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_032_032_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_032_032_032_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_512_032_032_032_032_e5m3_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_512_032_032_032_032_e5m3_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_512_032_032_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_512_032_032_032_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_"
      "5x5_128_032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_5x5_128_032_032_048_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_"
      "5x5_256_032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_5x5_256_032_032_048_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_"
      "032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_032_048_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_256_"
      "032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_256_032_032_048_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_"
      "032_032_048_032_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_032_048_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_256_"
      "032_032_048_032_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_256_032_032_048_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_"
      "032_032_048_032_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_032_048_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_"
      "5x5_128_032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_5x5_128_032_032_048_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_"
      "032_048_032_e5m3_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_032_048_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_"
      "032_048_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_032_048_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_"
      "3x3_128_032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_3x3_128_032_032_048_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_"
      "3x3_256_032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_3x3_256_032_032_048_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_mid_3x3_"
      "128_032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_mid_3x3_128_032_032_048_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_256_"
      "032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_256_032_032_048_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_256_"
      "032_032_048_032_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_256_032_032_048_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_"
      "032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_032_048_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_"
      "032_032_048_032_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_032_048_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_"
      "3x3_128_032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_3x3_128_032_032_048_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_mid_3x3_128_"
      "032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_mid_3x3_128_032_032_048_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_"
      "032_048_032_e5m3_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_032_048_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_"
      "032_048_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_032_048_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_dfn_"
      "256_032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_dfn_256_032_032_048_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_dfn_"
      "256_032_032_048_032_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_dfn_256_032_032_048_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_dfn_"
      "256_032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_dfn_256_032_032_048_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_dfn_"
      "256_032_032_048_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_dfn_256_032_032_048_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_"
      "refnet_256_032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_refnet_256_032_032_048_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_"
      "refnet_256_032_032_048_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_refnet_256_032_032_048_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_016_032_e5m3_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_016_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_016_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_016_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_"
      "refnet_256_032_032_048_032_e5m3_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_refnet_256_032_032_048_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_"
      "refnet_256_032_032_048_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_conv_1x1_refnet_256_032_032_048_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nchw8_conv_1x1_064_032_032_fp16_fp16",
      dltss_fkinterface_nchw8_conv_1x1_064_032_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nchw8_conv_1x1_064_064_032_fp16_fp16",
      dltss_fkinterface_nchw8_conv_1x1_064_064_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nchw8_conv_1x1_128_064_032_fp16_fp16",
      dltss_fkinterface_nchw8_conv_1x1_128_064_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nchw8_conv_1x1_128_128_032_fp16_fp16",
      dltss_fkinterface_nchw8_conv_1x1_128_128_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_1x1_064_032_064_fp16_fp16",
      dltss_fkinterface_nhwc_conv_1x1_064_032_064_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_1x1_064_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_1x1_064_064_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_1x1_128_128_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_1x1_128_128_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_1x1_064_064_032_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_1x1_064_064_032_fp16_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_1x1_128_128_032_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_1x1_128_128_032_fp16_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nchw8_conv_3x3_128_128_008_fp16_fp16",
      dltss_fkinterface_nchw8_conv_3x3_128_128_008_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_256_016_032_e5m3_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_016_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_256_024_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_024_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_256_024_032_e5m3_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_024_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_256_024_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_024_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_256_032_032_e5m3_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_256_032_032_e5m3_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_256_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_032_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_256_032_032_e5m3_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_032_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_256_064_032_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_256_064_032_fp16_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_256_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_064_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_256_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_032_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_064_064_064_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_064_064_064_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_128_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_128_064_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_064_032_064_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_064_032_064_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_064_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_064_064_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_064_064_064_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_064_064_064_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_128_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_128_032_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_128_032_064_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_128_032_064_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_128_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_128_064_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_128_064_064_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_128_064_064_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_128_128_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_128_128_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_128_128_064_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_128_128_064_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_256_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_032_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_256_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_064_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_conv_3x3_256_128_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_128_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_128_064_032_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_128_064_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_1x1_128_128_032_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_128_128_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_1x1_128_128_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_128_128_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nchw8_bilinear_upsample_conv_3x3_128_128_008_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_3x3_128_128_008_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_3x3_256_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_e5m3_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_3x3_256_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_3x3_128_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_064_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_3x3_128_096_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_096_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_3x3_128_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_064_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_3x3_128_128_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_128_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_bilinear_upsample_conv_3x3_192_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_192_064_032_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_refnet_dense_aniso_5x5_512_016_016_fp16_fp16",
      dltss_fkinterface_nhwc_refnet_dense_aniso_5x5_512_016_016_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24), "nhwc_refnet_dense_aniso_3x3_512_016_016_fp16_fp16",
      dltss_fkinterface_nhwc_refnet_dense_aniso_3x3_512_016_016_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_refnet_sparse_aniso_5x5_512_016_016_fp16_fp16",
      dltss_fkinterface_nhwc_refnet_sparse_aniso_5x5_512_016_016_fp16_fp16_GetBlockDim);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 24),
      "nhwc_refnet_sparse_aniso_3x3_512_016_016_fp16_fp16",
      dltss_fkinterface_nhwc_refnet_sparse_aniso_3x3_512_016_016_fp16_fp16_GetBlockDim);
}

void dltss_fkinterface_FastKernels_RegisterLaunchCallbacks(__int64 a1)
{
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_conv_3x3_pool_conv_1x1_pool_512_064_016_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_512_064_016_fp16_e5m3_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_conv_3x3_pool_conv_1x1_pool_512_064_016_fp16_fp16",
      NgxRoutine_6760);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_conv_3x3_pool_conv_1x1_pool_512_032_008_fp16_e5m3",
      dltss_fkinterface_nchw8_conv_3x3_pool_conv_1x1_pool_512_032_008_fp16_e5m3_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_conv_3x3_pool_conv_1x1_pool_512_032_008_fp16_fp16",
      NgxRoutine_4330);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_conv_3x3_pool_conv_1x1_pool_256_064_024_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_256_064_024_fp16_e5m3_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_conv_3x3_pool_conv_1x1_pool_256_064_024_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_conv_1x1_pool_256_064_024_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nchw8_conv_3x3_pool_512_032_008_fp16_e5m3",
      dltss_fkinterface_nchw8_conv_3x3_pool_512_032_008_fp16_e5m3_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nchw8_conv_3x3_pool_512_032_008_fp16_fp16",
      dltss_fkinterface_nchw8_conv_3x3_pool_512_032_008_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_pool_512_032_016_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_pool_512_032_016_fp16_e5m3_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_pool_512_032_016_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_512_032_016_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_pool_512_032_024_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_pool_512_032_024_fp16_e5m3_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_pool_512_032_024_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_512_032_024_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_pool_256_032_024_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_pool_256_032_024_fp16_e5m3_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_pool_256_032_024_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_256_032_024_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_pool_128_032_032_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_032_032_fp16_e5m3_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_pool_128_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_032_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_pool_128_032_040_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_032_040_fp16_e5m3_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_pool_128_032_040_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_032_040_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nchw8_conv_1x1_pool_256_064_032_e5m3_e5m3",
      dltss_fkinterface_nchw8_conv_1x1_pool_256_064_032_e5m3_e5m3_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nchw8_conv_1x1_pool_256_064_032_fp16_fp16",
      dltss_fkinterface_nchw8_conv_1x1_pool_256_064_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_1x1_pool_256_064_032_e5m3_e5m3",
      dltss_fkinterface_nhwc_conv_1x1_pool_256_064_032_e5m3_e5m3_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_1x1_pool_256_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_1x1_pool_256_064_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_pool_128_096_032_e5m3_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_096_032_e5m3_fp16_Launch_alt1);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_pool_128_096_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_096_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nchw8_conv_3x3_pool_128_064_008_e5m3_fp16",
      dltss_fkinterface_nchw8_conv_3x3_pool_128_064_008_e5m3_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nchw8_conv_3x3_pool_128_064_008_fp16_fp16",
      dltss_fkinterface_nchw8_conv_3x3_pool_128_064_008_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nchw8_conv_3x3_pool_064_064_008_e5m3_fp16",
      dltss_fkinterface_nchw8_conv_3x3_pool_064_064_008_e5m3_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nchw8_conv_3x3_pool_064_064_008_fp16_fp16",
      dltss_fkinterface_nchw8_conv_3x3_pool_064_064_008_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(*(__int64*)(a1 + 40),
                                "nhwc_conv_3x3_pool_128_128_032_e5m3_fp16",
                                NgxRoutine_4a80);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_pool_128_128_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_128_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_pool_128_064_032_e5m3_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_064_032_e5m3_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_pool_128_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_128_064_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(*(__int64*)(a1 + 40),
                                "nhwc_conv_3x3_pool_064_064_032_e5m3_fp16",
                                NgxRoutine_5080);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_pool_064_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_pool_064_064_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_128_032_064_128_fp16_e5m3",
      _Z12NgxStub_6d20v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_128_032_064_128_fp16_fp16",
      _Z12NgxStub_6d70v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_e5m3",
      _Z12NgxStub_6a30v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_064_128_032_128_064_fp16_fp16",
      _Z12NgxStub_6a80v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_fp16",
      _Z12NgxStub_6ad0v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_e5m3",
      _Z12NgxStub_7270v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_064_128_fp16_fp16",
      _Z12NgxStub_72c0v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_128_128_032_128_128_fp16_fp16",
      _Z12NgxStub_7310v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_064_128_032_128_032_fp16_fp16",
      _Z12NgxStub_7360v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_064_064_fp16_e5m3",
      _Z12NgxStub_74f0v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_064_064_fp16_fp16",
      _Z12NgxStub_7540v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_032_064_e5m3_e5m3",
      _Z12NgxStub_6c80v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_064_032_032_064_fp16_fp16",
      _Z12NgxStub_6cd0v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_e5m3_e5m3",
      _Z12NgxStub_6b30v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_fp16_fp16",
      _Z12NgxStub_6b90v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_064_064_032_064_e5m3_e5m3",
      _Z12NgxStub_6990v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_128_064_064_032_064_fp16_fp16",
      _Z12NgxStub_69e0v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_064_032_064_e5m3_e5m3",
      _Z12NgxStub_7590v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_064_064_032_064_fp16_fp16",
      _Z12NgxStub_75e0v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_e5m3_e5m3",
      _Z12NgxStub_7640v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_192_064_032_032_064_fp16_fp16",
      _Z12NgxStub_76a0v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_064_032_032_064_e5m3_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_064_032_032_064_e5m3_e5m3_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_064_032_032_064_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_064_032_032_064_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_064_032_032_064_e5m3_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_064_032_032_064_e5m3_e5m3_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_064_032_032_064_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_064_032_032_064_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_032_032_032_032_e5m3_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_032_032_032_032_e5m3_e5m3_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_032_032_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_256_032_032_032_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_032_032_032_032_e5m3_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_032_032_032_032_e5m3_e5m3_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_032_032_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_conv_1x1_128_032_032_032_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_512_032_032_032_032_e5m3_e5m3",
      _Z12NgxStub_76f0v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_512_032_032_032_032_fp16_fp16",
      _Z12NgxStub_7740v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_"
      "5x5_128_032_032_048_032_e5m3_fp16",
      _Z12NgxStub_6ff0v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_"
      "5x5_256_032_032_048_032_e5m3_fp16",
      _Z12NgxStub_7180v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_"
      "032_032_048_032_e5m3_fp16",
      _Z12NgxStub_6f00v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_256_"
      "032_032_048_032_e5m3_fp16",
      _Z12NgxStub_7090v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_"
      "032_032_048_032_fp16_fp16",
      _Z12NgxStub_6f50v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_256_"
      "032_032_048_032_fp16_fp16",
      _Z12NgxStub_70e0v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_"
      "032_032_048_032_fp16_fp16",
      _Z12NgxStub_6f50v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_"
      "5x5_128_032_032_048_032_e5m3_fp16",
      _Z12NgxStub_7920v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_"
      "032_048_032_e5m3_fp16",
      _Z12NgxStub_7830v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_5x5_128_032_"
      "032_048_032_fp16_fp16",
      _Z12NgxStub_7880v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_"
      "3x3_128_032_032_048_032_e5m3_fp16",
      _Z12NgxStub_6fa0v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_"
      "3x3_256_032_032_048_032_e5m3_fp16",
      _Z12NgxStub_7130v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_mid_3x3_"
      "128_032_032_048_032_e5m3_fp16",
      _Z12NgxStub_7040v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_256_"
      "032_032_048_032_e5m3_fp16",
      _Z12NgxStub_6e60v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_256_"
      "032_032_048_032_fp16_fp16",
      _Z12NgxStub_6eb0v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_"
      "032_032_048_032_e5m3_fp16",
      _Z12NgxStub_6dc0v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_"
      "032_032_048_032_fp16_fp16",
      _Z12NgxStub_6e10v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_fastpath_"
      "3x3_128_032_032_048_032_e5m3_fp16",
      _Z12NgxStub_78d0v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_mid_3x3_128_"
      "032_032_048_032_e5m3_fp16",
      _Z12NgxStub_7970v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_"
      "032_048_032_e5m3_fp16",
      _Z12NgxStub_7790v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_aniso_gaussian_dfn_3x3_128_032_"
      "032_048_032_fp16_fp16",
      _Z12NgxStub_77e0v);
  dltss_fkinterface_AddCallback(*(__int64*)(a1 + 40),
                                "nchw8_bilinear_upsample_conv_1x1_conv_1x1_dfn_"
                                "256_032_032_048_032_e5m3_fp16",
                                _Z12NgxStub_71d0v);
  dltss_fkinterface_AddCallback(*(__int64*)(a1 + 40),
                                "nchw8_bilinear_upsample_conv_1x1_conv_1x1_dfn_"
                                "256_032_032_048_032_fp16_fp16",
                                _Z12NgxStub_7220v);
  dltss_fkinterface_AddCallback(*(__int64*)(a1 + 40),
                                "nhwc_bilinear_upsample_conv_1x1_conv_1x1_dfn_"
                                "256_032_032_048_032_e5m3_fp16",
                                _Z12NgxStub_79c0v);
  dltss_fkinterface_AddCallback(*(__int64*)(a1 + 40),
                                "nhwc_bilinear_upsample_conv_1x1_conv_1x1_dfn_"
                                "256_032_032_048_032_fp16_fp16",
                                _Z12NgxStub_7a10v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_e5m3_fp16",
      _Z12NgxStub_6be0v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_fp16_fp16",
      _Z12NgxStub_6c30v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_e5m3_fp16",
      _Z12NgxStub_7450v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_048_032_fp16_fp16",
      _Z12NgxStub_74a0v);
  dltss_fkinterface_AddCallback(*(__int64*)(a1 + 40),
                                "nhwc_bilinear_upsample_conv_1x1_conv_1x1_"
                                "refnet_256_032_032_048_032_e5m3_fp16",
                                _Z12NgxStub_7a60v);
  dltss_fkinterface_AddCallback(*(__int64*)(a1 + 40),
                                "nhwc_bilinear_upsample_conv_1x1_conv_1x1_"
                                "refnet_256_032_032_048_032_fp16_fp16",
                                _Z12NgxStub_7ab0v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_016_032_e5m3_fp16",
      _Z12NgxStub_73b0v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_1x1_conv_1x1_256_032_032_016_032_fp16_fp16",
      _Z12NgxStub_7400v);
  dltss_fkinterface_AddCallback(*(__int64*)(a1 + 40),
                                "nhwc_bilinear_upsample_conv_1x1_conv_1x1_"
                                "refnet_256_032_032_048_032_e5m3_fp16",
                                _Z12NgxStub_7a60v);
  dltss_fkinterface_AddCallback(*(__int64*)(a1 + 40),
                                "nhwc_bilinear_upsample_conv_1x1_conv_1x1_"
                                "refnet_256_032_032_048_032_fp16_fp16",
                                _Z12NgxStub_7ab0v);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nchw8_conv_1x1_064_032_032_fp16_fp16",
      dltss_fkinterface_nchw8_conv_1x1_064_032_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nchw8_conv_1x1_064_064_032_fp16_fp16",
      dltss_fkinterface_nchw8_conv_1x1_064_064_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nchw8_conv_1x1_128_064_032_fp16_fp16",
      dltss_fkinterface_nchw8_conv_1x1_128_064_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nchw8_conv_1x1_128_128_032_fp16_fp16",
      dltss_fkinterface_nchw8_conv_1x1_128_128_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_1x1_064_032_064_fp16_fp16",
      dltss_fkinterface_nhwc_conv_1x1_064_032_064_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_1x1_064_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_1x1_064_064_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_1x1_128_128_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_1x1_128_128_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_1x1_064_064_032_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_1x1_064_064_032_fp16_e5m3_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_1x1_128_128_032_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_1x1_128_128_032_fp16_e5m3_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nchw8_conv_3x3_128_128_008_fp16_fp16",
      dltss_fkinterface_nchw8_conv_3x3_128_128_008_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_256_016_032_e5m3_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_016_032_e5m3_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_256_024_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_024_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_256_024_032_e5m3_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_024_032_e5m3_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_256_024_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_024_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_256_032_032_e5m3_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_256_032_032_e5m3_e5m3_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_256_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_032_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_256_032_032_e5m3_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_032_032_e5m3_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_256_064_032_fp16_e5m3",
      dltss_fkinterface_nhwc_conv_3x3_256_064_032_fp16_e5m3_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_256_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_064_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_256_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_032_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_064_064_064_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_064_064_064_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_128_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_128_064_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_064_032_064_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_064_032_064_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_064_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_064_064_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_064_064_064_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_064_064_064_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_128_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_128_032_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_128_032_064_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_128_032_064_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_128_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_128_064_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_128_064_064_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_128_064_064_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_128_128_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_128_128_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_128_128_064_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_128_128_064_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_256_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_032_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_256_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_064_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_conv_3x3_256_128_032_fp16_fp16",
      dltss_fkinterface_nhwc_conv_3x3_256_128_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_128_064_032_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_128_064_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_1x1_128_128_032_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_1x1_128_128_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_1x1_128_128_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_1x1_128_128_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nchw8_bilinear_upsample_conv_3x3_128_128_008_fp16_fp16",
      dltss_fkinterface_nchw8_bilinear_upsample_conv_3x3_128_128_008_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_e5m3_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_3x3_256_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_e5m3",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_e5m3_e5m3_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_3x3_256_032_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_256_032_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_3x3_128_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_064_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_3x3_128_096_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_096_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_3x3_128_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_064_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_3x3_128_128_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_128_128_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_bilinear_upsample_conv_3x3_192_064_032_fp16_fp16",
      dltss_fkinterface_nhwc_bilinear_upsample_conv_3x3_192_064_032_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_refnet_dense_aniso_5x5_512_016_016_fp16_fp16",
      dltss_fkinterface_nhwc_refnet_dense_aniso_5x5_512_016_016_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40), "nhwc_refnet_dense_aniso_3x3_512_016_016_fp16_fp16",
      dltss_fkinterface_nhwc_refnet_dense_aniso_3x3_512_016_016_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_refnet_sparse_aniso_5x5_512_016_016_fp16_fp16",
      dltss_fkinterface_nhwc_refnet_sparse_aniso_5x5_512_016_016_fp16_fp16_Launch);
  dltss_fkinterface_AddCallback(
      *(__int64*)(a1 + 40),
      "nhwc_refnet_sparse_aniso_3x3_512_016_016_fp16_fp16",
      dltss_fkinterface_nhwc_refnet_sparse_aniso_3x3_512_016_016_fp16_fp16_Launch);
}

#pragma GCC visibility pop
