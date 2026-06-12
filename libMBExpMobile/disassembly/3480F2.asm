/*
 * func-name: sub_3480F2
 * func-address: 0x3480f2
 * export-type: disassembly-fallback
 * callers: 0x347590, 0x3480b6
 * callees: 0x346bee, 0x346bf0
 * fallback-reason: decompile returned None
 */

3480F2: CMP             R1, #0x5C ; '\'
3480F4: BEQ             loc_348110
3480F6: CMP             R1, #0x60 ; '`'
3480F8: BEQ             loc_3480FE
3480FA: BL              sub_346BEE
3480FE: LDR             R2, [R2]
348100: MOVS            R5, #0
348102: SUBS            R3, R2, #1
348104: SBCS            R2, R3
348106: MOVS            R3, #0x1C0
34810A: STRB            R2, [R0,R3]
34810C: BL              sub_346BF0
348110: LDR             R2, [R2]
348112: MOVS            R3, #0x234
348116: STR             R2, [R0,R3]
348118: MOVS            R5, #0
34811A: BL              sub_346BF0