// Recomputes the setjmp checksum and traps when the buffer was changed.

#ifdef __APPLE__
#define SYMBOL(x) _##x
#else
#define SYMBOL(x) x
#endif

.global SYMBOL(_longjmp)
.global SYMBOL(longjmp)
#ifndef __APPLE__
.type _longjmp,%function
.type longjmp,%function
#endif
SYMBOL(_longjmp):
SYMBOL(longjmp):
	ldp x19, x20, [x0,#0]
	ldp x21, x22, [x0,#16]
	ldp x23, x24, [x0,#32]
	ldp x25, x26, [x0,#48]
	ldp x27, x28, [x0,#64]
	ldp x29, x30, [x0,#80]
	ldr x2, [x0,#104]
	mov sp, x2
	ldp  d8,  d9, [x0,#112]
	ldp d10, d11, [x0,#128]
	ldp d12, d13, [x0,#144]
	ldp d14, d15, [x0,#160]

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
	ldr x3, [x0,#96]
	cmp x2, x3
	b.eq 1f
	udf #0x8008

1:	cmp w1, 0
	csinc w0, w1, wzr, ne
	autib x30, sp
	eor x30, x30, #0x1
	br x30
