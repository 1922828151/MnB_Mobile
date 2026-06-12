/*
 * func-name: sub_3474D4
 * func-address: 0x3474d4
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x3474c2
 * callees: 0x344454, 0x346bf0
 * fallback-reason: decompile returned None
 */

3474D4: MOVS            R3, #0x328
3474D8: ADDS            R1, R4, R3
3474DA: ADDS            R3, #4
3474DC: LDR             R0, [R2]
3474DE: ADDS            R2, R4, R3
3474E0: BL              sub_344454
3474E4: MOVS            R5, R0
3474E6: BL              sub_346BF0