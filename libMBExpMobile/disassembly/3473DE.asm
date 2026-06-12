/*
 * func-name: sub_3473DE
 * func-address: 0x3473de
 * export-type: disassembly-fallback
 * callers: 0x346b7c
 * callees: 0x346bf0, 0x34822c
 * fallback-reason: decompile returned None
 */

3473DE: LDR             R2, [R2]
3473E0: MOVS            R3, #0x134
3473E4: STR             R2, [R0,R3]
3473E6: CMP             R2, #0
3473E8: BNE             loc_3473EE
3473EA: BL              sub_34822C
3473EE: MOVS            R3, #0x138
3473F2: MOVS            R2, #1
3473F4: STR             R2, [R0,R3]
3473F6: MOVS            R5, #0
3473F8: BL              sub_346BF0