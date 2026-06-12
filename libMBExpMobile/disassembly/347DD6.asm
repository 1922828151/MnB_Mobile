/*
 * func-name: sub_347DD6
 * func-address: 0x347dd6
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347d94
 * callees: 0x346bee, 0x346bf0
 * fallback-reason: decompile returned None
 */

347DD6: LDR             R3, =0x2727
347DD8: CMP             R1, R3
347DDA: BEQ             loc_347E02
347DDC: ADDS            R3, #1
347DDE: CMP             R1, R3
347DE0: BEQ             loc_347DE6
347DE2: BL              sub_346BEE
347DE6: LDR             R2, [R2]
347DE8: MOVS            R3, #0x1BC
347DEC: STR             R2, [R0,R3]
347DEE: MOVS            R3, #0x1EC
347DF2: MOVS            R2, #3
347DF4: STR             R2, [R0,R3]
347DF6: LDR             R3, =0x277
347DF8: MOVS            R2, #0
347DFA: MOVS            R5, #0
347DFC: STRB            R2, [R0,R3]
347DFE: BL              sub_346BF0
347E02: LDR             R2, [R2]
347E04: MOVS            R3, #0x1B8
347E08: STR             R2, [R0,R3]
347E0A: MOVS            R5, #0
347E0C: BL              sub_346BF0