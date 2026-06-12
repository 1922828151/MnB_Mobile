/*
 * func-name: sub_34777C
 * func-address: 0x34777c
 * export-type: disassembly-fallback
 * callers: 0x34773e, 0x348272
 * callees: 0x33f0d4, 0x346bf0, 0x34c99c
 * fallback-reason: decompile returned None
 */

34777C: STR             R2, [R4]
34777E: MOVS            R2, #4
347780: STR             R2, [R4,#4]
347782: LDR             R2, [R3,#0x18]
347784: CMP             R2, #0
347786: BEQ             loc_3477A0
347788: MOVS            R1, #0x390
34778C: LDR             R0, [R4,R1]
34778E: CMP             R0, #0
347790: BEQ             loc_34779A
347792: BL              Curl_cookie_cleanup
347796: LDR             R3, [R4,#0x10]
347798: LDR             R2, [R3,#0x18]
34779A: MOVS            R1, #0x390
34779E: STR             R2, [R4,R1]
3477A0: LDR             R2, [R3,#0x1C]
3477A2: CMP             R2, #0
3477A4: BEQ             loc_3477B4
3477A6: LDR             R1, [R3,#0x20]
3477A8: MOVS            R2, #0x220
3477AC: STR             R1, [R4,R2]
3477AE: LDR             R2, [R3,#0x1C]
3477B0: LDR             R3, =0x84C8
3477B2: STR             R2, [R4,R3]
3477B4: MOVS            R0, R4
3477B6: MOVS            R1, #1
3477B8: BL              Curl_share_unlock
3477BC: MOVS            R5, #0
3477BE: BL              sub_346BF0