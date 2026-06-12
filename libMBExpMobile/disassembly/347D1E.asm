/*
 * func-name: sub_347D1E
 * func-address: 0x347d1e
 * export-type: disassembly-fallback
 * callers: 0x347506, 0x347cf2
 * callees: 0x346bee, 0x346bf0
 * fallback-reason: decompile returned None
 */

347D1E: CMP             R1, #0x9A
347D20: BEQ             loc_347D38
347D22: CMP             R1, #0x9B
347D24: BEQ             loc_347D2A
347D26: BL              sub_346BEE
347D2A: LDR             R2, [R2]
347D2C: MOVS            R3, #0x17C
347D30: STR             R2, [R0,R3]
347D32: MOVS            R5, #0
347D34: BL              sub_346BF0
347D38: LDR             R2, [R2]
347D3A: MOVS            R3, #0x290
347D3E: STR             R2, [R0,R3]
347D40: MOVS            R5, #0
347D42: BL              sub_346BF0