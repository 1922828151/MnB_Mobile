/*
 * func-name: sub_347590
 * func-address: 0x347590
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347582
 * callees: 0x346bee, 0x346bf0, 0x3480f2
 * fallback-reason: decompile returned None
 */

347590: LDR             R2, [R2]
347592: MOVS            R3, #0x230
347596: STR             R2, [R0,R3]
347598: MOVS            R5, #0
34759A: BL              sub_346BF0
34759E: LDR             R0, [R2]
3475A0: MOVS            R2, #0x3E8
3475A4: MOVS            R1, R2
3475A6: MULS            R1, R0
3475A8: MOVS            R3, #0x180
3475AC: STR             R1, [R4,R3]
3475AE: MOVS            R5, #0
3475B0: BL              sub_346BF0
3475B4: CMP             R1, #0x5B ; '['
3475B6: BEQ             loc_3475F2
3475B8: CMP             R1, #0x5B ; '['
3475BA: BLS             loc_3475C0
3475BC: BL              sub_3480F2
3475C0: CMP             R1, #0x55 ; 'U'
3475C2: BEQ             loc_3475E0
3475C4: CMP             R1, #0x5A ; 'Z'
3475C6: BEQ             loc_3475CC
3475C8: BL              sub_346BEE
3475CC: MOVS            R5, #4
3475CE: BL              sub_346BF0
3475D2: LDR             R2, [R2]
3475D4: MOVS            R3, #0x1F0
3475D8: STR             R2, [R0,R3]
3475DA: MOVS            R5, #0
3475DC: BL              sub_346BF0
3475E0: LDR             R2, [R2]
3475E2: MOVS            R5, #0
3475E4: SUBS            R3, R2, #1
3475E6: SBCS            R2, R3
3475E8: MOVS            R3, #0x284
3475EC: STRB            R2, [R0,R3]
3475EE: BL              sub_346BF0
3475F2: LDR             R2, [R2]
3475F4: MOVS            R5, #0
3475F6: SUBS            R3, R2, #1
3475F8: SBCS            R2, R3
3475FA: LDR             R3, =0x295
3475FC: STRB            R2, [R0,R3]
3475FE: BL              sub_346BF0