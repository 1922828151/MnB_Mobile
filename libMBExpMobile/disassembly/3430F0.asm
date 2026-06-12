/*
 * func-name: sub_3430F0
 * func-address: 0x3430f0
 * export-type: disassembly-fallback
 * callers: 0x342232
 * callees: 0x33de88, 0x342350, 0x3439ec
 * fallback-reason: decompile returned None
 */

3430F0: LDR             R3, =0x4B4
3430F2: MOV             R2, R9
3430F4: LDR             R0, [R2]
3430F6: LDR             R1, [R2,#4]
3430F8: ADDS            R3, R4, R3
3430FA: STR             R3, [SP,#arg_68]
3430FC: MOVS            R2, #0
3430FE: MOVS            R3, #0
343100: STR             R2, [SP,#arg_50]
343102: STR             R3, [SP,#arg_50+4]
343104: MOVS            R5, #0x9A
343106: MOVS            R3, #0x4000
34310A: LSLS            R5, R5, #1
34310C: STR             R3, [SP,#arg_6C]
34310E: STR             R5, [SP,#arg_64]
343110: STR             R6, [SP,#arg_70]
343112: STR             R7, [SP,#arg_34]
343114: LDR             R6, [SP,#arg_50]
343116: LDR             R7, [SP,#arg_50+4]
343118: SUBS            R0, R0, R6
34311A: SBCS            R1, R7
34311C: CMP             R1, #0
34311E: BLE             loc_343166
343120: MOVS            R5, #0x4000
343124: LDR             R1, [SP,#arg_64]
343126: MOVS            R0, #0xEC
343128: LDR             R3, [R4,R0]
34312A: LDR             R6, [R4,R1]
34312C: MOVS            R2, R5
34312E: MOVS            R1, #1
343130: LDR             R0, [SP,#arg_68]
343132: BLX             R6
343134: LDR             R6, [SP,#arg_50]
343136: LDR             R7, [SP,#arg_50+4]
343138: MOVS            R2, #0
34313A: STR             R0, [SP,#arg_78]
34313C: STR             R2, [SP,#arg_7C]
34313E: LDR             R1, [SP,#arg_78]
343140: LDR             R2, [SP,#arg_7C]
343142: ADDS            R6, R6, R1
343144: ADCS            R7, R2
343146: STR             R6, [SP,#arg_50]
343148: STR             R7, [SP,#arg_50+4]
34314A: CMP             R5, R0
34314C: BCC             loc_343150
34314E: B               loc_342DAA
343150: LDR             R1, =(aCouldOnlyReadL - 0x34315C); "Could only read %lld bytes from the inp"...
343152: LDR             R2, [SP,#arg_50]
343154: LDR             R3, [SP,#arg_50+4]
343156: MOVS            R0, R4
343158: ADD             R1, PC; "Could only read %lld bytes from the inp"...
34315A: BL              Curl_failf
34315E: MOVS            R2, #0x1A
343160: MOV             R9, R2
343162: BL              sub_342350
343166: CMP             R1, #0
343168: BNE             loc_343170
34316A: LDR             R7, [SP,#arg_6C]
34316C: CMP             R0, R7
34316E: BHI             loc_343120
343170: BL              curlx_sotouz
343174: MOVS            R5, R0
343176: B               loc_343124