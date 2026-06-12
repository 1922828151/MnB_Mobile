/*
 * func-name: sub_345386
 * func-address: 0x345386
 * export-type: disassembly-fallback
 * callers: 0x345378, 0x345e18
 * callees: 0x50f68, 0x345cba, 0x34ef44
 * fallback-reason: decompile returned None
 */

345386: MOVS            R3, #0x344
34538A: LDR             R3, [R5,R3]
34538C: CMP             R3, #0
34538E: BEQ             loc_345392
345390: B               loc_34556C
345392: MOVS            R0, R6; s
345394: MOVS            R1, #0x23 ; '#'; c
345396: BLX             strchr
34539A: CMP             R0, #0
34539C: BEQ             loc_3453A2
34539E: MOVS            R3, #0
3453A0: STRB            R3, [R0]
3453A2: LDR             R2, =0x604
3453A4: LDR             R7, =(off_3D5434 - 0x3453AE)
3453A6: MOV             R3, R8
3453A8: LDR             R6, [R3,R2]
3453AA: ADD             R7, PC; off_3D5434
3453AC: MOVS            R3, R4
3453AE: ADDS            R7, #(off_3D5438 - 0x3D5434)
3453B0: MOV             R4, R9
3453B2: STR             R2, [SP,#arg_38]
3453B4: MOV             R9, R3
3453B6: B               loc_345412
345408: LDM             R7!, {R6}
34540A: CMP             R6, #0
34540C: BNE             loc_345412
34540E: BL              sub_345CBA
345412: LDR             R0, [R6]
345414: MOVS            R1, R4
345416: BL              Curl_raw_equal
34541A: CMP             R0, #0
34541C: BEQ             loc_345408
34541E: MOV             R3, R9
345420: MOV             R9, R4
345422: MOVS            R4, R3
345424: MOVS            R3, #0x348
345428: LDR             R2, [R6,#0x3C]
34542A: LDR             R3, [R5,R3]
34542C: TST             R2, R3
34542E: BEQ             sub_345446
345430: LDR             R3, =0x84C0
345432: LDRB            R3, [R5,R3]
345434: CMP             R3, #0
345436: BNE             loc_34543A
345438: B               loc_345588
34543A: MOVS            R3, #0x34C
34543E: LDR             R3, [R5,R3]
345440: TST             R2, R3
345442: BEQ             sub_345446
345444: B               loc_345588
34556C: STR             R3, [R4,#0x70]
34556E: B               loc_345392
345588: MOVS            R3, #0x1C4
34558C: STR             R6, [R4,R3]
34558E: MOVS            R3, #0x1C0
345592: STR             R6, [R4,R3]
345594: LDR             R7, [SP,#arg_30]
345596: CMP             R7, #0
345598: BEQ             loc_3455E6
34559A: LDR             R0, =(aSS_6 - 0x3455A6); "%s://%s"
34559C: LDR             R1, [R6]
34559E: MOVS            R6, #0x378
3455A2: ADD             R0, PC; "%s://%s"
3455A4: LDR             R2, [R5,R6]
3455A6: BL              curl_maprintf
3455AA: SUBS            R7, R0, #0
3455AC: BEQ             sub_345534
3455AE: MOVS            R3, #0x37C
3455B2: LDRB            R3, [R5,R3]
3455B4: CMP             R3, #0
3455B6: BEQ             loc_3455D8
3455B8: LDR             R0, [R5,R6]; ptr
3455BA: CMP             R0, #0
3455BC: BEQ             loc_3455D0
3455BE: LDR             R1, =0x7D8
3455C0: MOV             R2, R8
3455C2: MOV             R9, R1
3455C4: ADD             R2, R9
3455C6: LDR             R3, [R2]
3455C8: LDR             R3, [R3]
3455CA: BLX             R3
3455CC: MOVS            R3, #0
3455CE: STR             R3, [R5,R6]
3455D0: MOVS            R3, #0x37C
3455D4: MOVS            R2, #0
3455D6: STRB            R2, [R5,R3]
3455D8: MOVS            R3, #0x378
3455DC: STR             R7, [R5,R3]
3455DE: MOVS            R3, #0x37C
3455E2: MOVS            R2, #1
3455E4: STRB            R2, [R5,R3]
3455E6: MOVS            R7, #0x80
3455E8: LDR             R6, [R4,R7]
3455EA: MOVS            R1, #0x40 ; '@'; c
3455EC: MOVS            R0, R6; s
3455EE: BLX             strchr
3455F2: MOVS            R3, #0x35C
3455F6: ADD             R3, SP
3455F8: STR             R3, [SP,#arg_34]
3455FA: LDR             R1, [SP,#arg_34]; int
3455FC: MOVS            R2, #0x25C
345600: MOVS            R3, #0
345602: ADD             R2, SP
345604: STRB            R3, [R1]
345606: STR             R2, [SP,#arg_30]; int
345608: STRB            R3, [R2]
34560A: CMP             R0, #0
34560C: BEQ             loc_345656
34560E: MOVS            R3, #0x1A8
345612: ADDS            R0, #1; int
345614: MOVS            R2, #1; int
345616: STR             R0, [R4,R7]
345618: STRB            R2, [R4,R3]
34561A: MOVS            R3, #0x27C
34561E: LDR             R3, [R5,R3]
345620: CMP             R3, #2
345622: BEQ             loc_345656
345624: MOVS            R3, #0x198
345628: STRB            R2, [R4,R3]
34562A: LDRB            R3, [R6]; int
34562C: CMP             R3, #0x3A ; ':'
34562E: BNE             loc_345634
345630: BL              sub_345F20
345634: LDR             R1, =(a255255 - 0x34563E); "%255[^:@]:%255[^@]"
345636: MOVS            R0, R6; s
345638: LDR             R2, [SP,#arg_34]
34563A: ADD             R1, PC; "%255[^:@]:%255[^@]"
34563C: LDR             R3, [SP,#arg_30]
34563E: BLX             sscanf