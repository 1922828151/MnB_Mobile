/*
 * func-name: sub_347988
 * func-address: 0x347988
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x34796c
 * callees: 0x346bee, 0x346bf0
 * fallback-reason: decompile returned None
 */

347988: LDR             R3, =0x2712
34798A: CMP             R1, R3
34798C: BEQ             loc_3479CC
34798E: CMP             R1, R3
347990: BLS             loc_347994
347992: B               loc_348004
347994: CMP             R1, #0xD2
347996: BEQ             loc_3479BE
347998: SUBS            R3, #1
34799A: CMP             R1, R3
34799C: BEQ             loc_3479A2
34799E: BL              sub_346BEE
3479A2: LDR             R2, [R2]
3479A4: MOVS            R3, #0xE8
3479A6: MOVS            R5, #0
3479A8: STR             R2, [R0,R3]
3479AA: BL              sub_346BF0