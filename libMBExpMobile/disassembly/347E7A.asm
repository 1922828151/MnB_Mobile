/*
 * func-name: sub_347E7A
 * func-address: 0x347e7a
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347e3c
 * callees: 0x346bee, 0x346bf0
 * fallback-reason: decompile returned None
 */

347E7A: CMP             R1, #0x71 ; 'q'
347E7C: BEQ             loc_347E9A
347E7E: CMP             R1, #0x72 ; 'r'
347E80: BEQ             loc_347E86
347E82: BL              sub_346BEE
347E86: LDR             R3, [R2]
347E88: MOVS            R1, #0x250
347E8C: ADDS            R4, R0, R1
347E8E: STR             R3, [R4]
347E90: ASRS            R3, R3, #0x1F
347E92: STR             R3, [R4,#4]
347E94: MOVS            R5, #0
347E96: BL              sub_346BF0
347E9A: LDR             R2, [R2]
347E9C: MOVS            R3, #0x248
347EA0: STR             R2, [R0,R3]
347EA2: MOVS            R5, #0
347EA4: BL              sub_346BF0