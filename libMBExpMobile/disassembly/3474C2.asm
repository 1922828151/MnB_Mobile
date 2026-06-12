/*
 * func-name: sub_3474C2
 * func-address: 0x3474c2
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x3473fc
 * callees: 0x343eb8, 0x346bf0
 * fallback-reason: decompile returned None
 */

3474C2: MOVS            R3, #0x304
3474C6: ADDS            R0, R0, R3; int
3474C8: LDR             R1, [R2]; s
3474CA: BL              sub_343EB8
3474CE: MOVS            R5, R0
3474D0: BL              sub_346BF0