/*
 * func-name: sub_3473FC
 * func-address: 0x3473fc
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x3473de
 * callees: 0x346bee, 0x346bf0
 * fallback-reason: decompile returned None
 */

3473FC: LDR             R2, [R2]
3473FE: MOVS            R3, #0x180
347402: STR             R2, [R0,R3]
347404: MOVS            R5, #0
347406: BL              sub_346BF0
34740A: LDR             R2, [R2]
34740C: MOVS            R3, #0x2A4
347410: STR             R2, [R0,R3]
347412: MOVS            R5, #0
347414: BL              sub_346BF0
347418: LDR             R2, [R2]
34741A: MOVS            R5, #0
34741C: SUBS            R3, R2, #1
34741E: SBCS            R2, R3
347420: LDR             R3, =0x276
347422: STRB            R2, [R0,R3]
347424: BL              sub_346BF0
347428: LDR             R2, [R2]
34742A: MOVS            R5, #0
34742C: SUBS            R3, R2, #1
34742E: SBCS            R2, R3
347430: LDR             R3, =0x26B
347432: STRB            R2, [R0,R3]
347434: BL              sub_346BF0
347438: LDR             R3, [R5]
34743A: SUBS            R2, R3, #1
34743C: SBCS            R3, R2
34743E: LDR             R2, =0x279
347440: STRB            R3, [R4,R2]
347442: CMP             R3, #0
347444: BNE             loc_347448
347446: B               loc_347AEC
347448: MOVS            R3, #0x1EC
34744C: MOVS            R2, #4
34744E: STR             R2, [R4,R3]
347450: LDR             R3, =0x277
347452: MOVS            R2, #0
347454: MOVS            R5, #0
347456: STRB            R2, [R4,R3]
347458: BL              sub_346BF0
34745C: LDR             R2, [R2]
34745E: MOVS            R5, #0
347460: SUBS            R3, R2, #1
347462: SBCS            R2, R3
347464: MOVS            R3, #0x274
347468: STRB            R2, [R0,R3]
34746A: BL              sub_346BF0
34746E: CMP             R1, #0x30 ; '0'
347470: BEQ             loc_3474B2
347472: CMP             R1, #0x30 ; '0'
347474: BLS             loc_347478
347476: B               loc_347AFA
347478: CMP             R1, #0x2E ; '.'
34747A: BEQ             loc_347438
34747C: CMP             R1, #0x2F ; '/'
34747E: BEQ             loc_347484
347480: BL              sub_346BEE
347484: LDR             R3, [R2]
347486: CMP             R3, #0
347488: BNE             loc_34748C
34748A: B               loc_347ADE
34748C: MOVS            R3, #0x1EC
347490: MOVS            R2, #2
347492: STR             R2, [R0,R3]
347494: LDR             R3, =0x277
347496: MOVS            R2, #0
347498: MOVS            R5, #0
34749A: STRB            R2, [R0,R3]
34749C: BL              sub_346BF0
3474A0: LDR             R2, [R2]
3474A2: MOVS            R5, #0
3474A4: SUBS            R3, R2, #1
3474A6: SBCS            R2, R3
3474A8: MOVS            R3, #0x270
3474AC: STRB            R2, [R0,R3]
3474AE: BL              sub_346BF0
3474B2: LDR             R2, [R2]
3474B4: MOVS            R5, #0
3474B6: SUBS            R3, R2, #1
3474B8: SBCS            R2, R3
3474BA: LDR             R3, =0x26D
3474BC: STRB            R2, [R0,R3]
3474BE: BL              sub_346BF0