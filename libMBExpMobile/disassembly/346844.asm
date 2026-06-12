/*
 * func-name: sub_346844
 * func-address: 0x346844
 * export-type: disassembly-fallback
 * callers: 0x345a2c, 0x346740
 * callees: 0x33e24c, 0x3439ec, 0x3441fc, 0x345318, 0x345454, 0x345b00, 0x348a38, 0x34ef44, 0x34efe4
 * fallback-reason: decompile returned None
 */

346844: MOVS            R2, R4
346846: ADDS            R2, #0x78 ; 'x'
346848: MOVS            R0, R5
34684A: MOVS            R1, R4
34684C: MOVS            R6, #0x90
34684E: BL              sub_3441FC
346852: LDR             R3, [R4,R6]
346854: CMP             R3, #0
346856: BEQ             loc_34685E
346858: LDRB            R3, [R3]
34685A: CMP             R3, #0
34685C: BNE             loc_3468D6
34685E: MOVS            R3, #0x9C
346860: LDRH            R2, [R4,R3]
346862: MOVS            R3, #0x98
346864: MOVS            R0, R4
346866: STR             R2, [R4,R3]
346868: MOVS            R3, #0x80
34686A: LDR             R1, [R4,R3]
34686C: ADD             R3, SP, #arg_54
34686E: STR             R7, [SP,#arg_0]
346870: BL              Curl_resolv_timeout
346874: CMP             R0, #1
346876: BEQ             loc_346936
346878: ADDS            R0, #2
34687A: BEQ             loc_346932
34687C: LDR             R3, [SP,#arg_54]
34687E: CMP             R3, #0
346880: BEQ             loc_346918
346882: STR             R3, [R4,#0x38]
346884: BL              sub_345B00
346888: LDR             R0, =(aNoProxy_0 - 0x34688E); "NO_PROXY"
34688A: ADD             R0, PC; "NO_PROXY"
34688C: BL              curl_getenv
346890: MOV             R10, R0
346892: B               loc_3461EE
346894: LDR             R1, =(aImap_0 - 0x3468A0); "IMAP"
346896: MOVS            R0, #1
346898: STR             R0, [SP,#arg_30]
34689A: MOV             R9, R1
34689C: ADD             R9, PC; "IMAP"
34689E: BL              sub_345318
3468A2: LDR             R0, =(aAllProxy_0 - 0x3468A8); "ALL_PROXY"
3468A4: ADD             R0, PC; "ALL_PROXY"
3468A6: BL              curl_getenv
3468AA: MOVS            R7, R0
3468AC: B               loc_346250
3468AE: LDR             R0, =(aHttpProxy - 0x3468B6); "http_proxy"
3468B0: LDR             R1, [SP,#arg_28]
3468B2: ADD             R0, PC; "http_proxy"
3468B4: BL              Curl_raw_equal
3468B8: CMP             R0, #0
3468BA: BEQ             loc_3468BE
3468BC: B               loc_346242
3468BE: LDR             R0, [SP,#arg_28]
3468C0: MOVS            R2, #0x80
3468C2: MOVS            R1, R0
3468C4: BL              Curl_strntoupper
3468C8: LDR             R0, [SP,#arg_28]
3468CA: BL              curl_getenv
3468CE: SUBS            R7, R0, #0
3468D0: BNE             loc_3468D4
3468D2: B               loc_346242
3468D4: B               loc_34623C
3468D6: MOVS            R2, R4
3468D8: ADDS            R2, #0x88
3468DA: MOVS            R0, R5
3468DC: MOVS            R1, R4
3468DE: BL              sub_3441FC
3468E2: MOVS            R3, #0x98
3468E4: LDR             R2, [R4,R3]
3468E6: LDR             R1, [R4,R6]
3468E8: MOVS            R0, R4
3468EA: ADD             R3, SP, #arg_54
3468EC: STR             R7, [SP,#arg_0]
3468EE: BL              Curl_resolv_timeout
3468F2: CMP             R0, #1
3468F4: BEQ             loc_34692A
3468F6: ADDS            R0, #2
3468F8: BEQ             loc_346932
3468FA: LDR             R3, [SP,#arg_54]
3468FC: CMP             R3, #0
3468FE: BNE             loc_346882
346900: LDR             R1, =(aCouldnTResolve_1 - 0x34690A); "Couldn't resolve proxy '%s'"
346902: MOVS            R3, #0x94
346904: LDR             R2, [R4,R3]
346906: ADD             R1, PC; "Couldn't resolve proxy '%s'"
346908: MOVS            R0, R5
34690A: BL              Curl_failf
34690E: MOVS            R6, #5
346910: LDR             R3, [SP,#arg_54]
346912: STR             R3, [R4,#0x38]
346914: BL              sub_345454
346918: LDR             R1, =(aCouldnTResolve_2 - 0x346922); "Couldn't resolve host '%s'"
34691A: MOVS            R3, #0x84
34691C: LDR             R2, [R4,R3]
34691E: ADD             R1, PC; "Couldn't resolve host '%s'"
346920: MOVS            R0, R5
346922: BL              Curl_failf
346926: MOVS            R6, #6
346928: B               loc_346910
34692A: LDR             R2, [SP,#arg_20]
34692C: STRB            R0, [R2]
34692E: LDR             R3, [SP,#arg_54]
346930: B               loc_346882
346932: MOVS            R6, #0x1C
346934: B               loc_346910
346936: LDR             R1, [SP,#arg_20]
346938: STRB            R0, [R1]
34693A: LDR             R3, [SP,#arg_54]
34693C: B               loc_346882