/*
 * func-name: sub_34811E
 * func-address: 0x34811e
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x3480f2
 * callees: 0x346bee, 0x346bf0
 * fallback-reason: decompile returned None
 */

34811E: LDR             R3, =0x4EE8
348120: CMP             R1, R3
348122: BEQ             loc_34813C
348124: ADDS            R3, #8
348126: CMP             R1, R3
348128: BEQ             loc_34812E
34812A: BL              sub_346BEE
34812E: LDR             R2, [R2]
348130: MOVS            R3, #0x15C
348134: STR             R2, [R0,R3]
348136: MOVS            R5, #0
348138: BL              sub_346BF0
34813C: LDR             R2, [R2]
34813E: MOVS            R3, #0x368
348142: STR             R2, [R0,R3]
348144: MOVS            R5, #0
348146: BL              sub_346BF0