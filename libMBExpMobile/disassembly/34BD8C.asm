/*
 * func-name: sub_34BD8C
 * func-address: 0x34bd8c
 * export-type: disassembly-fallback
 * callers: 0x34b214
 * callees: 0x33de90, 0x3439ec, 0x343dd8, 0x34b2ca, 0x34b570
 * fallback-reason: decompile returned None
 */

34BD8C: LDR             R3, =0x85A4
34BD8E: LDR             R1, [R4]
34BD90: LDR             R2, [R4,#4]
34BD92: MOVS            R0, R5
34BD94: LDR             R3, [R5,R3]
34BD96: STR             R1, [SP,#arg_0]; int
34BD98: STR             R2, [SP,#arg_4]; int
34BD9A: LDR             R1, [R4,#0x10]
34BD9C: LDR             R2, [R4,#0x14]
34BD9E: STR             R1, [SP,#arg_8]; int
34BDA0: STR             R2, [SP,#arg_C]; int
34BDA2: LDR             R1, [R4,#0x20]
34BDA4: LDR             R2, [R4,#0x24]
34BDA6: STR             R1, [SP,#arg_10]; int
34BDA8: STR             R2, [SP,#arg_14]; int
34BDAA: LDR             R2, [SP,#arg_90]
34BDAC: LDR             R1, [SP,#arg_60]
34BDAE: STR             R2, [SP,#arg_18]; int
34BDB0: LDR             R2, [SP,#arg_40]
34BDB2: BL              Curl_infof
34BDB6: LDR             R1, [SP,#arg_24]; int
34BDB8: MOVS            R3, #0x218
34BDBC: LDR             R2, [R1,R3]
34BDBE: LDR             R6, [SP,#arg_40]
34BDC0: SUBS            R2, R2, R6
34BDC2: STR             R2, [R1,R3]
34BDC4: MOVS            R3, #0x1AA
34BDC8: MOVS            R2, #1
34BDCA: STRB            R2, [R1,R3]
34BDCC: LDR             R2, [R4,#0x10]; int
34BDCE: LDR             R3, [R4,#0x20]; int
34BDD0: BL              sub_34B570
34BDD4: LDR             R3, [R5,#0x1C]
34BDD6: ADDS            R3, #1
34BDD8: BEQ             loc_34BDDC
34BDDA: B               loc_34BA8E
34BDDC: MOVS            R3, #0x85
34BDDE: MOVS            R6, #0x85
34BDE0: LSLS            R3, R3, #3
34BDE2: LSLS            R6, R6, #3
34BDE4: LDR             R2, [R5,R3]
34BDE6: ADDS            R3, R5, R6
34BDE8: LDR             R1, [R4,#0x44]
34BDEA: LDR             R0, [R4,#0x40]
34BDEC: LDR             R3, [R3,#4]
34BDEE: BL              curlx_tvdiff
34BDF2: LDR             R3, [R5,#0x38]
34BDF4: LDR             R4, [R5,#0x3C]
34BDF6: LDR             R1, =(aOperationTimed_0 - 0x34BE00); "Operation timed out after %ld milliseco"...
34BDF8: MOVS            R2, R0
34BDFA: MOVS            R0, R5
34BDFC: ADD             R1, PC; "Operation timed out after %ld milliseco"...
34BDFE: STR             R3, [SP,#arg_0]
34BE00: STR             R4, [SP,#arg_4]
34BE02: MOVS            R7, #0x1C
34BE04: BL              Curl_failf
34BE08: BL              sub_34B2CA
34BE0C: LDR             R1, =(aTransferClosed_0 - 0x34BE1C); "transfer closed with %lld bytes remaini"...
34BE0E: LDR             R6, [SP,#arg_40]
34BE10: LDR             R7, [SP,#arg_44]
34BE12: MOVS            R0, R5
34BE14: SUBS            R2, R2, R6
34BE16: SBCS            R3, R7
34BE18: ADD             R1, PC; "transfer closed with %lld bytes remaini"...
34BE1A: BL              Curl_failf
34BE1E: MOVS            R7, #0x12
34BE20: BL              sub_34B2CA
34BE24: CMP             R3, R7
34BE26: BLS             loc_34BE2A
34BE28: B               loc_34BAE2
34BE2A: B               loc_34BC78