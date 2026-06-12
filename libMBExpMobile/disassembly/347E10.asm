/*
 * func-name: sub_347E10
 * func-address: 0x347e10
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347dd6
 * callees: 0x346bee, 0x346bf0
 * fallback-reason: decompile returned None
 */

347E10: LDR             R3, =0x4EC3
347E12: CMP             R1, R3
347E14: BEQ             loc_347E2E
347E16: ADDS            R3, #4
347E18: CMP             R1, R3
347E1A: BEQ             loc_347E20
347E1C: BL              sub_346BEE
347E20: LDR             R2, [R2]
347E22: MOVS            R3, #0x114
347E26: STR             R2, [R0,R3]
347E28: MOVS            R5, #0
347E2A: BL              sub_346BF0
347E2E: LDR             R2, [R2]
347E30: MOVS            R3, #0x154
347E34: STR             R2, [R0,R3]
347E36: MOVS            R5, #0
347E38: BL              sub_346BF0