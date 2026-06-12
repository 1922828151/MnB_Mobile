/*
 * func-name: sub_34576C
 * func-address: 0x34576c
 * export-type: disassembly-fallback
 * callers: 0x345760, 0x346150
 * callees: 0x345fa2, 0x3462b4, 0x348d68
 * fallback-reason: decompile returned None
 */

34576C: MOVS            R3, #0xF8; int
34576E: LDR             R2, [R5,R3]; int
345770: CMP             R2, #0
345772: BNE             loc_345778
345774: BL              sub_345FA2
345778: LDR             R3, =0x84E8
34577A: LDRB            R3, [R5,R3]; int
34577C: CMP             R3, #0
34577E: BNE             loc_345784
345780: BL              sub_345FA2
345784: MOVS            R3, #0x9C
345786: STRH            R2, [R4,R3]
345788: CMP             R6, #0
34578A: BEQ             loc_345790
34578C: MOVS            R3, #0
34578E: STRB            R3, [R6]
345790: LDR             R3, =0x197
345792: LDRB            R3, [R4,R3]; int
345794: CMP             R3, #0
345796: BEQ             sub_345866
345798: LDR             R2, [SP,#arg_28]
34579A: MOVS            R3, #0
34579C: STR             R3, [SP,#arg_5C]
34579E: STR             R3, [R2,#4]
3457A0: STR             R3, [R2,#8]
3457A2: ADDS            R3, #0xAE
3457A4: ADDS            R3, #0xFF
3457A6: LDRB            R3, [R4,R3]
3457A8: CMP             R3, #0
3457AA: BEQ             loc_3457CE
3457AC: LDR             R3, =0x26B
3457AE: LDRB            R2, [R5,R3]
3457B0: MOVS            R3, #0x41 ; 'A'
3457B2: CMP             R2, #0
3457B4: BNE             loc_3457C2
3457B6: LDR             R3, =0x26D
3457B8: LDRB            R2, [R5,R3]
3457BA: MOVS            R3, #0x44 ; 'D'
3457BC: CMP             R2, #0
3457BE: BNE             loc_3457C2
3457C0: MOVS            R3, #0x49 ; 'I'
3457C2: LDR             R2, =(aTypeC - 0x3457CC); ";type=%c"
3457C4: LDR             R0, [SP,#arg_28]
3457C6: MOVS            R1, #0xC
3457C8: ADD             R2, PC; ";type=%c"
3457CA: BL              curl_msnprintf
3457CE: MOVS            R3, #0x1C4
3457D2: LDR             R3, [R4,R3]
3457D4: LDR             R7, [R3]
3457D6: MOVS            R3, #0x19A
3457DA: LDRB            R3, [R4,R3]
3457DC: CMP             R3, #0
3457DE: BNE             loc_3457E4
3457E0: BL              sub_3462B4
3457E4: MOVS            R3, #0x80
3457E6: LDR             R2, =(asc_3B4FF4 - 0x3457F0); "["
3457E8: LDR             R1, =(a10234999+0x18 - 0x3457F2); "]"
3457EA: LDR             R6, [R4,R3]
3457EC: ADD             R2, PC; "["
3457EE: ADD             R1, PC; "]"