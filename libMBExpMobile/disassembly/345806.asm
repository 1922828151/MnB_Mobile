/*
 * func-name: sub_345806
 * func-address: 0x345806
 * export-type: disassembly-fallback
 * callers: 0x3457f0, 0x3462ac
 * callees: 0x349d14
 * fallback-reason: decompile returned None
 */

345806: STR             R3, [SP,#arg_8]
345808: LDR             R3, =0x85A4
34580A: STR             R1, [SP,#arg_0]
34580C: MOV             R1, R12
34580E: STR             R1, [SP,#arg_4]
345810: LDR             R3, [R5,R3]
345812: LDR             R0, =(aSSSSHuSSS - 0x34581E); "%s://%s%s%s:%hu%s%s%s"
345814: MOVS            R1, R7
345816: STR             R3, [SP,#arg_C]
345818: LDR             R3, [SP,#arg_28]
34581A: ADD             R0, PC; "%s://%s%s%s:%hu%s%s%s"
34581C: STR             R3, [SP,#arg_10]
34581E: MOVS            R3, R6
345820: BL              curl_maprintf
345824: SUBS            R7, R0, #0
345826: BNE             loc_34582A
345828: B               sub_345534
34582A: MOVS            R3, #0x37C
34582E: LDRB            R3, [R5,R3]
345830: CMP             R3, #0
345832: BEQ             loc_345858
345834: MOVS            R6, #0x378
345838: LDR             R0, [R5,R6]; ptr
34583A: CMP             R0, #0
34583C: BEQ             loc_345850
34583E: LDR             R1, =0x7D8
345840: MOV             R2, R8
345842: MOV             R9, R1
345844: ADD             R2, R9
345846: LDR             R3, [R2]
345848: LDR             R3, [R3]
34584A: BLX             R3
34584C: MOVS            R3, #0
34584E: STR             R3, [R5,R6]
345850: MOVS            R3, #0x37C
345854: MOVS            R2, #0
345856: STRB            R2, [R5,R3]
345858: MOVS            R3, #0x378
34585C: STR             R7, [R5,R3]
34585E: MOVS            R3, #0x37C
345862: MOVS            R2, #1
345864: STRB            R2, [R5,R3]