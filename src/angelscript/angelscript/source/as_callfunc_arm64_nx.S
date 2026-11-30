// x0 holds the argument block: integer slots at 0, stack slots at 0x40, the
// stack size at 0x238 and the vector registers at 0x240. x1 lists the slot
// kinds, 1 for a word, above 1 for a doubleword and 0 to stop. x3 is the
// callee and the second result word is stored through the last argument.

#ifdef __APPLE__
#define L(x) L##x
#else
#define L(x) .L##x
#endif

.macro begin name
#ifdef __APPLE__
  .text
  .p2align 4
  .globl _\name
_\name:
#else
  .section .text.\name, "ax", %progbits
  .p2align 4
  .global \name
  .type \name, %function
\name:
#endif
.endm

.macro end name
#ifndef __APPLE__
  .size \name, .-\name
#endif
.endm

begin nn_atk_2639a0
  stur x9, [sp, #-8]
  stur x10, [sp, #-0x10]
  stur x11, [sp, #-0x18]
  stur x12, [sp, #-0x20]
  stur x13, [sp, #-0x28]
  stur x15, [sp, #-0x38]
  stur x19, [sp, #-0x58]
  stur x20, [sp, #-0x60]
  stur x30, [sp, #-0x68]
  stur x4, [sp, #-0x70]
  sub sp, sp, #0x80
  mov x9, x0
  mov x20, x0
  mov x10, x1
  mov x11, x2
  mov x12, x3
  add x13, x20, #0x240
  mov x19, #0
  ldur q0, [x13]
  ldur q1, [x13, #0x10]
  ldur q2, [x13, #0x20]
  ldur q3, [x13, #0x30]
  ldur q4, [x13, #0x40]
  ldur q5, [x13, #0x50]
  ldur q6, [x13, #0x60]
  ldur q7, [x13, #0x70]
  cmp w11, #0
  b.eq L(263b34)
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(263a24)
  b.gt L(263a2c)
  b L(263b34)
L(263a24):
  ldr w0, [x9]
  b L(263a30)
L(263a2c):
  ldr x0, [x9]
L(263a30):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(263a48)
  b.gt L(263a50)
  b L(263b34)
L(263a48):
  ldr w1, [x9, #8]
  b L(263a54)
L(263a50):
  ldr x1, [x9, #8]
L(263a54):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(263a6c)
  b.gt L(263a74)
  b L(263b34)
L(263a6c):
  ldr w2, [x9, #0x10]
  b L(263a78)
L(263a74):
  ldr x2, [x9, #0x10]
L(263a78):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(263a90)
  b.gt L(263a98)
  b L(263b34)
L(263a90):
  ldr w3, [x9, #0x18]
  b L(263a9c)
L(263a98):
  ldr x3, [x9, #0x18]
L(263a9c):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(263ab4)
  b.gt L(263abc)
  b L(263b34)
L(263ab4):
  ldr w4, [x9, #0x20]
  b L(263ac0)
L(263abc):
  ldr x4, [x9, #0x20]
L(263ac0):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(263ad8)
  b.gt L(263ae0)
  b L(263b34)
L(263ad8):
  ldr w5, [x9, #0x28]
  b L(263ae4)
L(263ae0):
  ldr x5, [x9, #0x28]
L(263ae4):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(263afc)
  b.gt L(263b04)
  b L(263b34)
L(263afc):
  ldr w6, [x9, #0x30]
  b L(263b08)
L(263b04):
  ldr x6, [x9, #0x30]
L(263b08):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(263b20)
  b.gt L(263b2c)
  b L(263b34)
L(263b20):
  ldr w7, [x9, #0x38]
  add x10, x10, #4
  b L(263b34)
L(263b2c):
  ldr x7, [x9, #0x38]
  add x10, x10, #4
L(263b34):
  ldr w15, [x10]
  cmp w15, #0
  b.eq L(263b90)
  add x11, x9, #0x238
  ldr x19, [x11]
  sub sp, sp, x19
  mov x11, sp
  add x9, x9, #0x40
L(263b54):
  ldr w15, [x10]
  cmp w15, #0
  cmp w15, #1
  b.eq L(263b6c)
  b.gt L(263b78)
  b L(263b90)
L(263b6c):
  ldr w15, [x9]
  str w15, [x11]
  b L(263b80)
L(263b78):
  ldr x15, [x9]
  str x15, [x11]
L(263b80):
  add x10, x10, #4
  add x9, x9, #8
  add x11, x11, #8
  b L(263b54)
L(263b90):
  blr x12
  add sp, sp, x19
  add x13, x20, #0x240
  stur q0, [x13]
  stur q1, [x13, #0x10]
  stur q2, [x13, #0x20]
  stur q3, [x13, #0x30]
  stur q4, [x13, #0x40]
  stur q5, [x13, #0x50]
  stur q6, [x13, #0x60]
  stur q7, [x13, #0x70]
  add sp, sp, #0x80
  ldur x9, [sp, #-0x70]
  str x1, [x9]
  ldur x9, [sp, #-8]
  ldur x10, [sp, #-0x10]
  ldur x11, [sp, #-0x18]
  ldur x12, [sp, #-0x20]
  ldur x13, [sp, #-0x28]
  ldur x15, [sp, #-0x38]
  ldur x19, [sp, #-0x58]
  ldur x20, [sp, #-0x60]
  ldur x30, [sp, #-0x68]
  br x30
end nn_atk_2639a0

begin nn_atk_263bf0
  stur x9, [sp, #-8]
  stur x10, [sp, #-0x10]
  stur x11, [sp, #-0x18]
  stur x12, [sp, #-0x20]
  stur x13, [sp, #-0x28]
  stur x15, [sp, #-0x38]
  stur x19, [sp, #-0x58]
  stur x20, [sp, #-0x60]
  stur x30, [sp, #-0x68]
  stur x5, [sp, #-0x70]
  sub sp, sp, #0x80
  mov x9, x0
  mov x20, x0
  mov x10, x1
  mov x11, x2
  mov x12, x3
  mov x0, x4
  add x13, x20, #0x240
  mov x19, #0
  ldur q0, [x13]
  ldur q1, [x13, #0x10]
  ldur q2, [x13, #0x20]
  ldur q3, [x13, #0x30]
  ldur q4, [x13, #0x40]
  ldur q5, [x13, #0x50]
  ldur q6, [x13, #0x60]
  ldur q7, [x13, #0x70]
  cmp w11, #0
  b.eq L(263dac)
  mov x8, x0
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(263c80)
  b.gt L(263c88)
  mov x0, x8
  b L(263dac)
L(263c80):
  ldr w0, [x9]
  b L(263c8c)
L(263c88):
  ldr x0, [x9]
L(263c8c):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(263ca8)
  b.gt L(263cb0)
  mov x1, x8
  b L(263dac)
L(263ca8):
  ldr w1, [x9, #8]
  b L(263cb4)
L(263cb0):
  ldr x1, [x9, #8]
L(263cb4):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(263cd0)
  b.gt L(263cd8)
  mov x2, x8
  b L(263dac)
L(263cd0):
  ldr w2, [x9, #0x10]
  b L(263cdc)
L(263cd8):
  ldr x2, [x9, #0x10]
L(263cdc):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(263cf8)
  b.gt L(263d00)
  mov x3, x8
  b L(263dac)
L(263cf8):
  ldr w3, [x9, #0x18]
  b L(263d04)
L(263d00):
  ldr x3, [x9, #0x18]
L(263d04):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(263d20)
  b.gt L(263d28)
  mov x4, x8
  b L(263dac)
L(263d20):
  ldr w4, [x9, #0x20]
  b L(263d2c)
L(263d28):
  ldr x4, [x9, #0x20]
L(263d2c):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(263d48)
  b.gt L(263d50)
  mov x5, x8
  b L(263dac)
L(263d48):
  ldr w5, [x9, #0x28]
  b L(263d54)
L(263d50):
  ldr x5, [x9, #0x28]
L(263d54):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(263d70)
  b.gt L(263d78)
  mov x6, x8
  b L(263dac)
L(263d70):
  ldr w6, [x9, #0x30]
  b L(263d7c)
L(263d78):
  ldr x6, [x9, #0x30]
L(263d7c):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(263d98)
  b.gt L(263da4)
  mov x7, x8
  b L(263dac)
L(263d98):
  ldr w7, [x9, #0x38]
  add x10, x10, #4
  b L(263dac)
L(263da4):
  ldr x7, [x9, #0x38]
  add x10, x10, #4
L(263dac):
  ldr w15, [x10]
  cmp w15, #0
  b.eq L(263e08)
  add x11, x9, #0x238
  ldr x19, [x11]
  sub sp, sp, x19
  mov x11, sp
  add x9, x9, #0x40
L(263dcc):
  ldr w15, [x10]
  cmp w15, #0
  cmp w15, #1
  b.eq L(263de4)
  b.gt L(263df0)
  b L(263e08)
L(263de4):
  ldr w15, [x9]
  str w15, [x11]
  b L(263df8)
L(263df0):
  ldr x15, [x9]
  str x15, [x11]
L(263df8):
  add x10, x10, #4
  add x9, x9, #8
  add x11, x11, #8
  b L(263dcc)
L(263e08):
  blr x12
  add sp, sp, x19
  add x13, x20, #0x240
  stur q0, [x13]
  stur q1, [x13, #0x10]
  stur q2, [x13, #0x20]
  stur q3, [x13, #0x30]
  stur q4, [x13, #0x40]
  stur q5, [x13, #0x50]
  stur q6, [x13, #0x60]
  stur q7, [x13, #0x70]
  add sp, sp, #0x80
  ldur x9, [sp, #-0x70]
  str x1, [x9]
  ldur x9, [sp, #-8]
  ldur x10, [sp, #-0x10]
  ldur x11, [sp, #-0x18]
  ldur x12, [sp, #-0x20]
  ldur x13, [sp, #-0x28]
  ldur x15, [sp, #-0x38]
  ldur x19, [sp, #-0x58]
  ldur x20, [sp, #-0x60]
  ldur x30, [sp, #-0x68]
  br x30
end nn_atk_263bf0

begin nn_atk_263e70
  stur x9, [sp, #-8]
  stur x10, [sp, #-0x10]
  stur x11, [sp, #-0x18]
  stur x12, [sp, #-0x20]
  stur x13, [sp, #-0x28]
  stur x15, [sp, #-0x38]
  stur x19, [sp, #-0x58]
  stur x20, [sp, #-0x60]
  stur x30, [sp, #-0x68]
  stur x6, [sp, #-0x70]
  sub sp, sp, #0x80
  mov x9, x0
  mov x20, x0
  mov x10, x1
  mov x11, x2
  mov x12, x3
  mov x7, x4
  mov x0, x5
  add x13, x20, #0x240
  mov x19, #0
  ldur q0, [x13]
  ldur q1, [x13, #0x10]
  ldur q2, [x13, #0x20]
  ldur q3, [x13, #0x30]
  ldur q4, [x13, #0x40]
  ldur q5, [x13, #0x50]
  ldur q6, [x13, #0x60]
  ldur q7, [x13, #0x70]
  cmp w11, #0
  b.eq L(264008)
  mov x8, x0
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(263f04)
  b.gt L(263f0c)
  mov x0, x8
  b L(264008)
L(263f04):
  ldr w0, [x9]
  b L(263f10)
L(263f0c):
  ldr x0, [x9]
L(263f10):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(263f2c)
  b.gt L(263f34)
  mov x1, x8
  b L(264008)
L(263f2c):
  ldr w1, [x9, #8]
  b L(263f38)
L(263f34):
  ldr x1, [x9, #8]
L(263f38):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(263f54)
  b.gt L(263f5c)
  mov x2, x8
  b L(264008)
L(263f54):
  ldr w2, [x9, #0x10]
  b L(263f60)
L(263f5c):
  ldr x2, [x9, #0x10]
L(263f60):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(263f7c)
  b.gt L(263f84)
  mov x3, x8
  b L(264008)
L(263f7c):
  ldr w3, [x9, #0x18]
  b L(263f88)
L(263f84):
  ldr x3, [x9, #0x18]
L(263f88):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(263fa4)
  b.gt L(263fac)
  mov x4, x8
  b L(264008)
L(263fa4):
  ldr w4, [x9, #0x20]
  b L(263fb0)
L(263fac):
  ldr x4, [x9, #0x20]
L(263fb0):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(263fcc)
  b.gt L(263fd4)
  mov x5, x8
  b L(264008)
L(263fcc):
  ldr w5, [x9, #0x28]
  b L(263fd8)
L(263fd4):
  ldr x5, [x9, #0x28]
L(263fd8):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(263ff4)
  b.gt L(264000)
  mov x6, x8
  b L(264008)
L(263ff4):
  ldr w6, [x9, #0x30]
  add x10, x10, #4
  b L(264008)
L(264000):
  ldr x6, [x9, #0x30]
  add x10, x10, #4
L(264008):
  ldr w15, [x10]
  cmp w15, #0
  b.eq L(264064)
  add x11, x9, #0x238
  ldr x19, [x11]
  sub sp, sp, x19
  mov x11, sp
  add x9, x9, #0x40
L(264028):
  ldr w15, [x10]
  cmp w15, #0
  cmp w15, #1
  b.eq L(264040)
  b.gt L(26404c)
  b L(264064)
L(264040):
  ldr w15, [x9]
  str w15, [x11]
  b L(264054)
L(26404c):
  ldr x15, [x9]
  str x15, [x11]
L(264054):
  add x10, x10, #4
  add x9, x9, #8
  add x11, x11, #8
  b L(264028)
L(264064):
  mov x8, x7
  blr x12
  add sp, sp, x19
  add x13, x20, #0x240
  stur q0, [x13]
  stur q1, [x13, #0x10]
  stur q2, [x13, #0x20]
  stur q3, [x13, #0x30]
  stur q4, [x13, #0x40]
  stur q5, [x13, #0x50]
  stur q6, [x13, #0x60]
  stur q7, [x13, #0x70]
  add sp, sp, #0x80
  ldur x9, [sp, #-0x70]
  str x1, [x9]
  ldur x9, [sp, #-8]
  ldur x10, [sp, #-0x10]
  ldur x11, [sp, #-0x18]
  ldur x12, [sp, #-0x20]
  ldur x13, [sp, #-0x28]
  ldur x15, [sp, #-0x38]
  ldur x19, [sp, #-0x58]
  ldur x20, [sp, #-0x60]
  ldur x30, [sp, #-0x68]
  br x30
end nn_atk_263e70

begin nn_atk_2640d0
  stur x9, [sp, #-8]
  stur x10, [sp, #-0x10]
  stur x11, [sp, #-0x18]
  stur x12, [sp, #-0x20]
  stur x13, [sp, #-0x28]
  stur x15, [sp, #-0x38]
  stur x19, [sp, #-0x58]
  stur x20, [sp, #-0x60]
  stur x30, [sp, #-0x68]
  stur x5, [sp, #-0x70]
  sub sp, sp, #0x80
  mov x9, x0
  mov x20, x0
  mov x10, x1
  mov x11, x2
  mov x12, x3
  mov x0, x4
  add x13, x20, #0x240
  mov x19, #0
  ldur q0, [x13]
  ldur q1, [x13, #0x10]
  ldur q2, [x13, #0x20]
  ldur q3, [x13, #0x30]
  ldur q4, [x13, #0x40]
  ldur q5, [x13, #0x50]
  ldur q6, [x13, #0x60]
  ldur q7, [x13, #0x70]
  cmp w11, #0
  b.eq L(264244)
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(264158)
  b.gt L(264160)
  b L(264244)
L(264158):
  ldr w1, [x9]
  b L(264164)
L(264160):
  ldr x1, [x9]
L(264164):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(26417c)
  b.gt L(264184)
  b L(264244)
L(26417c):
  ldr w2, [x9, #8]
  b L(264188)
L(264184):
  ldr x2, [x9, #8]
L(264188):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(2641a0)
  b.gt L(2641a8)
  b L(264244)
L(2641a0):
  ldr w3, [x9, #0x10]
  b L(2641ac)
L(2641a8):
  ldr x3, [x9, #0x10]
L(2641ac):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(2641c4)
  b.gt L(2641cc)
  b L(264244)
L(2641c4):
  ldr w4, [x9, #0x18]
  b L(2641d0)
L(2641cc):
  ldr x4, [x9, #0x18]
L(2641d0):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(2641e8)
  b.gt L(2641f0)
  b L(264244)
L(2641e8):
  ldr w5, [x9, #0x20]
  b L(2641f4)
L(2641f0):
  ldr x5, [x9, #0x20]
L(2641f4):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(26420c)
  b.gt L(264214)
  b L(264244)
L(26420c):
  ldr w6, [x9, #0x28]
  b L(264218)
L(264214):
  ldr x6, [x9, #0x28]
L(264218):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(264230)
  b.gt L(26423c)
  b L(264244)
L(264230):
  ldr w7, [x9, #0x30]
  add x10, x10, #4
  b L(264244)
L(26423c):
  ldr x7, [x9, #0x30]
  add x10, x10, #4
L(264244):
  ldr w15, [x10]
  cmp w15, #0
  b.eq L(2642a0)
  add x11, x9, #0x238
  ldr x19, [x11]
  sub sp, sp, x19
  mov x11, sp
  add x9, x9, #0x40
L(264264):
  ldr w15, [x10]
  cmp w15, #0
  cmp w15, #1
  b.eq L(26427c)
  b.gt L(264288)
  b L(2642a0)
L(26427c):
  ldr w15, [x9]
  str w15, [x11]
  b L(264290)
L(264288):
  ldr x15, [x9]
  str x15, [x11]
L(264290):
  add x10, x10, #4
  add x9, x9, #8
  add x11, x11, #8
  b L(264264)
L(2642a0):
  blr x12
  add sp, sp, x19
  add x13, x20, #0x240
  stur q0, [x13]
  stur q1, [x13, #0x10]
  stur q2, [x13, #0x20]
  stur q3, [x13, #0x30]
  stur q4, [x13, #0x40]
  stur q5, [x13, #0x50]
  stur q6, [x13, #0x60]
  stur q7, [x13, #0x70]
  add sp, sp, #0x80
  ldur x9, [sp, #-0x70]
  str x1, [x9]
  ldur x9, [sp, #-8]
  ldur x10, [sp, #-0x10]
  ldur x11, [sp, #-0x18]
  ldur x12, [sp, #-0x20]
  ldur x13, [sp, #-0x28]
  ldur x15, [sp, #-0x38]
  ldur x19, [sp, #-0x58]
  ldur x20, [sp, #-0x60]
  ldur x30, [sp, #-0x68]
  br x30
end nn_atk_2640d0

begin nn_atk_264300
  stur x9, [sp, #-8]
  stur x10, [sp, #-0x10]
  stur x11, [sp, #-0x18]
  stur x12, [sp, #-0x20]
  stur x13, [sp, #-0x28]
  stur x15, [sp, #-0x38]
  stur x19, [sp, #-0x58]
  stur x20, [sp, #-0x60]
  stur x30, [sp, #-0x68]
  stur x5, [sp, #-0x70]
  sub sp, sp, #0x80
  mov x9, x0
  mov x20, x0
  mov x10, x1
  mov x11, x2
  mov x12, x3
  mov x8, x4
  add x13, x20, #0x240
  mov x19, #0
  ldur q0, [x13]
  ldur q1, [x13, #0x10]
  ldur q2, [x13, #0x20]
  ldur q3, [x13, #0x30]
  ldur q4, [x13, #0x40]
  ldur q5, [x13, #0x50]
  ldur q6, [x13, #0x60]
  ldur q7, [x13, #0x70]
  cmp w11, #0
  b.eq L(264498)
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(264388)
  b.gt L(264390)
  b L(264498)
L(264388):
  ldr w0, [x9]
  b L(264394)
L(264390):
  ldr x0, [x9]
L(264394):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(2643ac)
  b.gt L(2643b4)
  b L(264498)
L(2643ac):
  ldr w1, [x9, #8]
  b L(2643b8)
L(2643b4):
  ldr x1, [x9, #8]
L(2643b8):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(2643d0)
  b.gt L(2643d8)
  b L(264498)
L(2643d0):
  ldr w2, [x9, #0x10]
  b L(2643dc)
L(2643d8):
  ldr x2, [x9, #0x10]
L(2643dc):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(2643f4)
  b.gt L(2643fc)
  b L(264498)
L(2643f4):
  ldr w3, [x9, #0x18]
  b L(264400)
L(2643fc):
  ldr x3, [x9, #0x18]
L(264400):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(264418)
  b.gt L(264420)
  b L(264498)
L(264418):
  ldr w4, [x9, #0x20]
  b L(264424)
L(264420):
  ldr x4, [x9, #0x20]
L(264424):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(26443c)
  b.gt L(264444)
  b L(264498)
L(26443c):
  ldr w5, [x9, #0x28]
  b L(264448)
L(264444):
  ldr x5, [x9, #0x28]
L(264448):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(264460)
  b.gt L(264468)
  b L(264498)
L(264460):
  ldr w6, [x9, #0x30]
  b L(26446c)
L(264468):
  ldr x6, [x9, #0x30]
L(26446c):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(264484)
  b.gt L(264490)
  b L(264498)
L(264484):
  ldr w7, [x9, #0x38]
  add x10, x10, #4
  b L(264498)
L(264490):
  ldr x7, [x9, #0x38]
  add x10, x10, #4
L(264498):
  ldr w15, [x10]
  cmp w15, #0
  b.eq L(2644f4)
  add x11, x9, #0x238
  ldr x19, [x11]
  sub sp, sp, x19
  mov x11, sp
  add x9, x9, #0x40
L(2644b8):
  ldr w15, [x10]
  cmp w15, #0
  cmp w15, #1
  b.eq L(2644d0)
  b.gt L(2644dc)
  b L(2644f4)
L(2644d0):
  ldr w15, [x9]
  str w15, [x11]
  b L(2644e4)
L(2644dc):
  ldr x15, [x9]
  str x15, [x11]
L(2644e4):
  add x10, x10, #4
  add x9, x9, #8
  add x11, x11, #8
  b L(2644b8)
L(2644f4):
  blr x12
  add sp, sp, x19
  add x13, x20, #0x240
  stur q0, [x13]
  stur q1, [x13, #0x10]
  stur q2, [x13, #0x20]
  stur q3, [x13, #0x30]
  stur q4, [x13, #0x40]
  stur q5, [x13, #0x50]
  stur q6, [x13, #0x60]
  stur q7, [x13, #0x70]
  add sp, sp, #0x80
  ldur x9, [sp, #-0x70]
  str x1, [x9]
  ldur x9, [sp, #-8]
  ldur x10, [sp, #-0x10]
  ldur x11, [sp, #-0x18]
  ldur x12, [sp, #-0x20]
  ldur x13, [sp, #-0x28]
  ldur x15, [sp, #-0x38]
  ldur x19, [sp, #-0x58]
  ldur x20, [sp, #-0x60]
  ldur x30, [sp, #-0x68]
  br x30
end nn_atk_264300

begin nn_atk_264560
  stur x9, [sp, #-8]
  stur x10, [sp, #-0x10]
  stur x11, [sp, #-0x18]
  stur x12, [sp, #-0x20]
  stur x13, [sp, #-0x28]
  stur x15, [sp, #-0x38]
  stur x19, [sp, #-0x58]
  stur x20, [sp, #-0x60]
  stur x30, [sp, #-0x68]
  stur x6, [sp, #-0x70]
  sub sp, sp, #0x80
  mov x9, x0
  mov x20, x0
  mov x10, x1
  mov x11, x2
  mov x12, x3
  mov x0, x5
  mov x8, x4
  add x13, x20, #0x240
  mov x19, #0
  ldur q0, [x13]
  ldur q1, [x13, #0x10]
  ldur q2, [x13, #0x20]
  ldur q3, [x13, #0x30]
  ldur q4, [x13, #0x40]
  ldur q5, [x13, #0x50]
  ldur q6, [x13, #0x60]
  ldur q7, [x13, #0x70]
  cmp w11, #0
  b.eq L(2646d8)
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(2645ec)
  b.gt L(2645f4)
  b L(2646d8)
L(2645ec):
  ldr w1, [x9]
  b L(2645f8)
L(2645f4):
  ldr x1, [x9]
L(2645f8):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(264610)
  b.gt L(264618)
  b L(2646d8)
L(264610):
  ldr w2, [x9, #8]
  b L(26461c)
L(264618):
  ldr x2, [x9, #8]
L(26461c):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(264634)
  b.gt L(26463c)
  b L(2646d8)
L(264634):
  ldr w3, [x9, #0x10]
  b L(264640)
L(26463c):
  ldr x3, [x9, #0x10]
L(264640):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(264658)
  b.gt L(264660)
  b L(2646d8)
L(264658):
  ldr w4, [x9, #0x18]
  b L(264664)
L(264660):
  ldr x4, [x9, #0x18]
L(264664):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(26467c)
  b.gt L(264684)
  b L(2646d8)
L(26467c):
  ldr w5, [x9, #0x20]
  b L(264688)
L(264684):
  ldr x5, [x9, #0x20]
L(264688):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(2646a0)
  b.gt L(2646a8)
  b L(2646d8)
L(2646a0):
  ldr w6, [x9, #0x28]
  b L(2646ac)
L(2646a8):
  ldr x6, [x9, #0x28]
L(2646ac):
  add x10, x10, #4
  ldr w15, [x10]
  cmp w15, #1
  b.eq L(2646c4)
  b.gt L(2646d0)
  b L(2646d8)
L(2646c4):
  ldr w7, [x9, #0x28]
  add x10, x10, #4
  b L(2646d8)
L(2646d0):
  ldr x7, [x9, #0x28]
  add x10, x10, #4
L(2646d8):
  ldr w15, [x10]
  cmp w15, #0
  b.eq L(264734)
  add x11, x9, #0x238
  ldr x19, [x11]
  sub sp, sp, x19
  mov x11, sp
  add x9, x9, #0x40
L(2646f8):
  ldr w15, [x10]
  cmp w15, #0
  cmp w15, #1
  b.eq L(264710)
  b.gt L(26471c)
  b L(264734)
L(264710):
  ldr w15, [x9]
  str w15, [x11]
  b L(264724)
L(26471c):
  ldr x15, [x9]
  str x15, [x11]
L(264724):
  add x10, x10, #4
  add x9, x9, #8
  add x11, x11, #8
  b L(2646f8)
L(264734):
  blr x12
  add sp, sp, x19
  add x13, x20, #0x240
  stur q0, [x13]
  stur q1, [x13, #0x10]
  stur q2, [x13, #0x20]
  stur q3, [x13, #0x30]
  stur q4, [x13, #0x40]
  stur q5, [x13, #0x50]
  stur q6, [x13, #0x60]
  stur q7, [x13, #0x70]
  add sp, sp, #0x80
  ldur x9, [sp, #-0x70]
  str x1, [x9]
  ldur x9, [sp, #-8]
  ldur x10, [sp, #-0x10]
  ldur x11, [sp, #-0x18]
  ldur x12, [sp, #-0x20]
  ldur x13, [sp, #-0x28]
  ldur x15, [sp, #-0x38]
  ldur x19, [sp, #-0x58]
  ldur x20, [sp, #-0x60]
  ldur x30, [sp, #-0x68]
  br x30
end nn_atk_264560
