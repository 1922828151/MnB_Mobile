/*
 * func-name: sub_348078
 * func-address: 0x348078
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347f92
 * callees: 0x343eb8, 0x346bee, 0x346bf0
 * fallback-reason: decompile returned None
 */

348078: LDR             R3, =0x271A
34807A: CMP             R1, R3
34807C: BEQ             loc_3480AA
34807E: ADDS            R3, #5
348080: CMP             R1, R3
348082: BEQ             loc_348088
348084: BL              sub_346BEE
348088: LDR             R2, [R2]
34808A: MOVS            R3, #0x88
34808C: MOVS            R1, #0xBB
34808E: LSLS            R3, R3, #1
348090: LSLS            R1, R1, #2
348092: STR             R2, [R0,R3]
348094: ADDS            R0, R0, R1; int
348096: MOVS            R1, #0; s
348098: BL              sub_343EB8
34809C: MOVS            R3, #0x1EC
3480A0: MOVS            R2, #2
3480A2: STR             R2, [R4,R3]
3480A4: MOVS            R5, #0
3480A6: BL              sub_346BF0
3480AA: LDR             R2, [R2]
3480AC: MOVS            R3, #0xE0
3480AE: MOVS            R5, #0
3480B0: STR             R2, [R0,R3]
3480B2: BL              sub_346BF0