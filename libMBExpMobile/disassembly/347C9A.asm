/*
 * func-name: sub_347C9A
 * func-address: 0x347c9a
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347c5c
 * callees: 0x346bee, 0x346bf0
 * fallback-reason: decompile returned None
 */

347C9A: LDR             R3, =0x4E7E
347C9C: CMP             R1, R3
347C9E: BEQ             loc_347CB8
347CA0: ADDS            R3, #0x24 ; '$'
347CA2: CMP             R1, R3
347CA4: BEQ             loc_347CAA
347CA6: BL              sub_346BEE
347CAA: LDR             R2, [R2]
347CAC: MOVS            R3, #0x148
347CB0: STR             R2, [R0,R3]
347CB2: MOVS            R5, #0
347CB4: BL              sub_346BF0
347CB8: LDR             R2, [R2]
347CBA: MOVS            R3, #0x144
347CBE: STR             R2, [R0,R3]
347CC0: MOVS            R5, #0
347CC2: BL              sub_346BF0