/*
 * func-name: sub_34626E
 * func-address: 0x34626e
 * export-type: disassembly-fallback
 * callers: 0x345686, 0x345866
 * callees: 0x3458c0, 0x349d90
 * fallback-reason: decompile returned None
 */

34626E: MOVS            R3, #0xBA
346270: MOVS            R7, #0x80
346272: LSLS            R3, R3, #2
346274: LDR             R0, [R4,R7]
346276: LDR             R3, [R5,R3]
346278: LDR             R1, [SP,#arg_34]
34627A: LDR             R2, [SP,#arg_30]
34627C: BL              Curl_parsenetrc
346280: CMP             R0, #0
346282: BEQ             loc_346286
346284: B               loc_34680A
346286: MOVS            R3, #0xCC
346288: MOVS            R2, #1; int
34628A: LSLS            R3, R3, #1; int
34628C: STRB            R2, [R4,R6]
34628E: STRB            R2, [R4,R3]
346290: BL              sub_3458C0
34680A: LDR             R1, =(aCouldnTFindHos - 0x346814); "Couldn't find host %s in the .netrc fil"...
34680C: LDR             R2, [R4,R7]
34680E: MOVS            R0, R5
346810: ADD             R1, PC; "Couldn't find host %s in the .netrc fil"...
346812: BL              Curl_infof
346816: BL              sub_3458C0