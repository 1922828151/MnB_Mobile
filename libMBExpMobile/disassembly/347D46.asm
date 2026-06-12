/*
 * func-name: sub_347D46
 * func-address: 0x347d46
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347d1e
 * callees: 0x346bee, 0x346bf0, 0x347254
 * fallback-reason: decompile returned None
 */

347D46: LDR             R3, =0x2769
347D48: CMP             R1, R3
347D4A: BNE             loc_347D50
347D4C: BL              sub_347254
347D50: ADDS            R3, #4
347D52: CMP             R1, R3
347D54: BEQ             loc_347D5A
347D56: BL              sub_346BEE
347D5A: LDR             R2, [R2]
347D5C: MOVS            R3, #0x1CC
347D60: STR             R2, [R0,R3]
347D62: MOVS            R5, #0
347D64: BL              sub_346BF0