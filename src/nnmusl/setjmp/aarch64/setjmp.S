// The saved return address is signed with the b key and sp. A pacga
// checksum of the saved registers, sp and the d8 to d15 xor goes to +0x60.

#ifdef __APPLE__
#define SYMBOL(x) _##x
#else
#define SYMBOL(x) x
#endif

.global SYMBOL(__setjmp)
.global SYMBOL(_setjmp)
.global SYMBOL(setjmp)
#ifndef __APPLE__
.type __setjmp,%function
.type _setjmp,%function
.type setjmp,%function
#endif
SYMBOL(__setjmp):
SYMBOL(_setjmp):
SYMBOL(setjmp):
	mov x1, x30
	eor x30, x30, #0x1
	pacib x30, sp
	and x16, x30, #0x3
	cmp x16, #0x1
	b.eq 1f
	udf #0x800c
1:	stp x19, x20, [x0,#0]
	stp x21, x22, [x0,#16]
	stp x23, x24, [x0,#32]
	stp x25, x26, [x0,#48]
	stp x27, x28, [x0,#64]
	stp x29, x30, [x0,#80]
	mov x2, sp
	str x2, [x0,#104]
	stp  d8,  d9, [x0,#112]
	stp d10, d11, [x0,#128]
	stp d12, d13, [x0,#144]
	stp d14, d15, [x0,#160]

	mrs x17, tpidrro_el0
	movk x17, #0x8000, lsl #48
	pacga x2, x19, x17
	movk x17, #0x8001, lsl #48
	pacga x3, x20, x17
	movk x17, #0x8002, lsl #48
	pacga x4, x21, x17
	movk x17, #0x8003, lsl #48
	pacga x5, x22, x17
	movk x17, #0x8004, lsl #48
	pacga x6, x23, x17
	movk x17, #0x8005, lsl #48
	pacga x7, x24, x17
	pacga x2, x25, x2
	pacga x3, x26, x3
	pacga x4, x27, x4
	pacga x5, x28, x5
	pacga x6, x29, x6
	pacga x7, x30, x7
	fmov x8, d8
	fmov x9, d9
	fmov x10, d10
	fmov x11, d11
	fmov x12, d12
	fmov x13, d13
	fmov x14, d14
	fmov x15, d15
	eor x8, x8, x9
	eor x10, x10, x11
	eor x12, x12, x13
	eor x14, x14, x15
	eor x8, x8, x10
	eor x12, x12, x14
	eor x8, x8, x12
	mov x16, sp
	pacga x2, x16, x2
	pacga x3, x8, x3
	orr x2, x2, x3, lsr #32
	orr x4, x4, x5, lsr #32
	orr x6, x6, x7, lsr #32
	eor x2, x2, x6
	eor x2, x2, x4
	str x2, [x0,#96]

	mov x0, #0
	autib x30, sp
	eor x30, x30, #0x1
	ret
