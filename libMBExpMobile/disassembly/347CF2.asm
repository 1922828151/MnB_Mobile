/*
 * func-name: sub_347CF2
 * func-address: 0x347cf2
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347cc6
 * callees: 0x346bee, 0x346bf0
 * fallback-reason: decompile returned None
 */

347CF2: CMP             R1, #0x89
347CF4: BEQ             loc_347D0C
347CF6: CMP             R1, #0x8A
347CF8: BEQ             loc_347CFE
347CFA: BL              sub_346BEE
347CFE: LDR             R2, [R2]
347D00: MOVS            R3, #0x258
347D04: STR             R2, [R0,R3]
347D06: MOVS            R5, #0
347D08: BL              sub_346BF0
347D0C: LDR             R2, [R2]
347D0E: MOVS            R5, #0
347D10: SUBS            R3, R2, #1
347D12: SBCS            R2, R3
347D14: MOVS            R3, #0x298
347D18: STRB            R2, [R0,R3]
347D1A: BL              sub_346BF0