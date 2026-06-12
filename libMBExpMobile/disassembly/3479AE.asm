/*
 * func-name: sub_3479AE
 * func-address: 0x3479ae
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347988
 * callees: 0x343eb8, 0x346bee, 0x346bf0
 * fallback-reason: decompile returned None
 */

3479AE: LDR             R2, [R2]
3479B0: MOVS            R5, #0
3479B2: SUBS            R3, R2, #1
3479B4: SBCS            R2, R3
3479B6: LDR             R3, =0x272
3479B8: STRB            R2, [R0,R3]
3479BA: BL              sub_346BF0
3479BE: LDR             R2, [R2]
3479C0: MOVS            R3, #0x370
3479C4: STR             R2, [R0,R3]
3479C6: MOVS            R5, #0
3479C8: BL              sub_346BF0
3479CC: MOVS            R3, #0x37C
3479D0: LDRB            R3, [R0,R3]
3479D2: CMP             R3, #0
3479D4: BEQ             loc_3479F4
3479D6: MOVS            R7, #0x378
3479DA: LDR             R0, [R0,R7]
3479DC: CMP             R0, #0
3479DE: BEQ             loc_3479EC
3479E0: LDR             R3, =0x7D8
3479E2: LDR             R3, [R6,R3]
3479E4: LDR             R3, [R3]
3479E6: BLX             R3
3479E8: MOVS            R3, #0
3479EA: STR             R3, [R4,R7]
3479EC: MOVS            R3, #0x37C
3479F0: MOVS            R2, #0
3479F2: STRB            R2, [R4,R3]
3479F4: MOVS            R1, #0x2FC
3479F8: ADDS            R0, R4, R1; int
3479FA: LDR             R1, [R5]; s
3479FC: BL              sub_343EB8
347A00: MOVS            R2, #0x2FC
347A04: LDR             R2, [R4,R2]
347A06: MOVS            R3, #0x378
347A0A: MOVS            R5, R0
347A0C: STR             R2, [R4,R3]
347A0E: BL              sub_346BF0
347A12: LDR             R3, [R2]
347A14: CMP             R3, #0
347A16: BNE             loc_347A36
347A18: MOVS            R2, #0x2AC
347A1C: STRB            R3, [R0,R2]
347A1E: MOVS            R5, #0
347A20: BL              sub_346BF0
347A24: LDR             R2, [R2]
347A26: MOVS            R3, #0x188
347A2A: STR             R2, [R0,R3]
347A2C: MOVS            R5, #0
347A2E: BL              sub_346BF0
347A32: MOVS            R5, #0x1B
347A34: B               sub_34735E
347A36: CMP             R3, #1
347A38: BEQ             loc_347A3E
347A3A: BL              sub_346BEE
347A3E: MOVS            R2, #0x2AC
347A42: STRB            R3, [R0,R2]
347A44: MOVS            R5, #0
347A46: BL              sub_346BF0
347A4A: LDR             R3, [R5]
347A4C: CMP             R3, R8
347A4E: BCC             loc_347A52
347A50: B               loc_3476EC
347A52: MOVS            R7, #0x88
347A54: MOVS            R3, #0xBB
347A56: LSLS            R7, R7, #1
347A58: LSLS            R3, R3, #2
347A5A: LDR             R2, [R4,R7]
347A5C: LDR             R3, [R4,R3]
347A5E: CMP             R2, R3
347A60: BEQ             loc_347A64
347A62: B               loc_3476EC
347A64: MOVS            R1, #0x2EC
347A68: ADDS            R0, R4, R1; int
347A6A: MOVS            R1, #0; s
347A6C: BL              sub_343EB8
347A70: MOVS            R3, #0
347A72: STR             R3, [R4,R7]
347A74: B               loc_3476EC