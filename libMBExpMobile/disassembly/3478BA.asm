/*
 * func-name: sub_3478BA
 * func-address: 0x3478ba
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347884
 * callees: 0x343eb8, 0x346bf0
 * fallback-reason: decompile returned None
 */

3478BA: MOVS            R3, #0x334
3478BE: ADDS            R0, R0, R3; int
3478C0: LDR             R1, [R2]; s
3478C2: BL              sub_343EB8
3478C6: MOVS            R5, R0
3478C8: BL              sub_346BF0