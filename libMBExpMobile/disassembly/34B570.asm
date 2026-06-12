/*
 * func-name: sub_34B570
 * func-address: 0x34b570
 * export-type: disassembly-fallback
 * callers: 0x34b214, 0x34bd8c
 * callees: 0x339fcc, 0x33b010, 0x33d8dc, 0x33de90, 0x33def0, 0x33e480, 0x33e778, 0x33ee68, 0x3410c0, 0x3436c0, 0x3439ec, 0x343a88, 0x343dd8, 0x34894c, 0x34a868, 0x34aefc, 0x34b098, 0x34b288, 0x34b2ca, 0x34b39a, 0x34c4f0
 * fallback-reason: decompile returned None
 */

34B570: SUBS            R3, R2, R3
34B572: STR             R3, [SP,#n]
34B574: CMP             R3, #0
34B576: BGE             loc_34B57A
34B578: B               loc_34BBE8
34B57A: MOVS            R3, #0xA0
34B57C: LDR             R2, [R4,R3]
34B57E: MOVS            R1, #1
34B580: BICS            R2, R1
34B582: STR             R2, [R4,R3]
34B584: LDR             R3, [SP,#n]
34B586: STR             R3, [SP,#arg_68]
34B588: ASRS            R3, R3, #0x1F
34B58A: STR             R3, [SP,#arg_68+4]
34B58C: LDR             R2, [R4,#0x20]
34B58E: LDR             R3, [R4,#0x24]
34B590: LDR             R6, [SP,#arg_68]
34B592: LDR             R7, [SP,#arg_68+4]
34B594: ADDS            R2, R2, R6
34B596: ADCS            R3, R7
34B598: STR             R2, [R4,#0x20]
34B59A: STR             R3, [R4,#0x24]
34B59C: MOVS            R0, R5
34B59E: BL              Curl_pgrsSetDownloadCounter
34B5A2: MOVS            R3, #0xB8
34B5A4: LDRB            R3, [R4,R3]
34B5A6: CMP             R3, #0
34B5A8: BNE             loc_34B5C8
34B5AA: LDR             R3, [SP,#n]
34B5AC: CMP             R3, #0
34B5AE: BNE             loc_34B5B2
34B5B0: B               loc_34B8A8
34B5B2: LDR             R3, [R4,#0x4C]
34B5B4: CMP             R3, #0
34B5B6: BEQ             loc_34B5BA
34B5B8: B               loc_34BAC6
34B5BA: MOVS            R3, #0xA5
34B5BC: LDRB            R7, [R4,R3]
34B5BE: CMP             R7, #0
34B5C0: BNE             loc_34B5C4
34B5C2: B               loc_34BBC6
34B5C4: MOVS            R3, #0
34B5C6: STR             R3, [R4,#0x4C]
34B5C8: LDR             R6, [SP,#arg_24]
34B5CA: MOVS            R3, #0x1C0
34B5CE: LDR             R2, [R6,R3]
34B5D0: LDR             R1, [R2,#0x34]
34B5D2: CMP             R1, #0
34B5D4: BEQ             loc_34B5E8
34B5D6: LDR             R7, [SP,#arg_40]
34B5D8: CMP             R7, #0
34B5DA: BEQ             loc_34B5E8
34B5DC: MOVS            R1, #0x1AA
34B5E0: LDRB            R1, [R6,R1]
34B5E2: CMP             R1, #0
34B5E4: BNE             loc_34B5E8
34B5E6: B               loc_34BD3C
34B5E8: MOV             R3, R9
34B5EA: CMP             R3, #0
34B5EC: BEQ             loc_34B600
34B5EE: MOVS            R3, #0xA0
34B5F0: LDR             R2, [R4,R3]
34B5F2: MOVS            R1, #1
34B5F4: BICS            R2, R1
34B5F6: STR             R2, [R4,R3]
34B5F8: LDR             R6, [SP,#arg_24]
34B5FA: MOVS            R3, #0x1C0
34B5FE: LDR             R2, [R6,R3]
34B600: LDR             R3, [R2,#0x3C]
34B602: MOVS            R7, #1
34B604: MOVS            R2, #0x30 ; '0'
34B606: MOV             R10, R7
34B608: TST             R2, R3
34B60A: BEQ             loc_34B60E
34B60C: B               loc_34B316
34B60E: MOVS            R3, #0xB8
34B610: LDR             R7, [R5,R3]
34B612: MOVS            R3, #3
34B614: LDR             R6, [SP,#arg_24]
34B616: ANDS            R7, R3
34B618: CMP             R7, #2
34B61A: BEQ             loc_34B61E
34B61C: B               sub_34B39A
34B61E: B               loc_34B8C4
34B644: LDR             R1, [SP,#arg_38]
34B646: LDR             R2, [SP,#arg_3C]
34B648: LDR             R6, [R4,#0x20]
34B64A: LDR             R7, [R4,#0x24]
34B64C: SUBS            R1, R1, R6
34B64E: SBCS            R2, R7
34B650: STR             R1, [SP,#arg_38]
34B652: STR             R2, [SP,#arg_3C]
34B654: CMP             R0, R2
34B656: BGT             loc_34B666
34B658: LDR             R7, [SP,#arg_3C]
34B65A: CMP             R0, R7
34B65C: BEQ             loc_34B660
34B65E: B               loc_34B33C
34B660: CMP             R3, R1
34B662: BHI             loc_34B666
34B664: B               loc_34B33C
34B666: LDR             R3, [SP,#arg_38]
34B668: CMP             R3, #0
34B66A: BEQ             loc_34B66E
34B66C: B               loc_34B33C
34B66E: LDR             R1, [SP,#arg_38]
34B670: STR             R1, [SP,#n]
34B672: B               loc_34B360
34B674: LDR             R6, [SP,#arg_3C]
34B676: ADDS            R6, #1
34B678: BEQ             loc_34B67C
34B67A: B               loc_34B332
34B67C: B               loc_34B33C
34B67E: ADD             R7, SP, #arg_8C
34B680: MOVS            R3, #0
34B682: STRB            R3, [R7]
34B684: ADD             R2, SP, #n
34B686: MOVS            R0, R5
34B688: LDR             R1, [SP,#arg_24]
34B68A: MOVS            R3, R7
34B68C: MOV             R10, R2
34B68E: BL              Curl_http_readwrite_headers
34B692: CMP             R0, #0
34B694: BEQ             loc_34B698
34B696: B               sub_34BBDA
34B698: LDR             R6, [SP,#arg_24]
34B69A: MOVS            R3, #0x1C0
34B69E: LDR             R3, [R6,R3]
34B6A0: LDR             R3, [R3,#0x34]
34B6A2: MOV             R12, R3
34B6A4: CMP             R3, #0
34B6A6: BEQ             loc_34B6B0
34B6A8: LDR             R3, [R4,#0x14]
34B6AA: CMP             R3, #0
34B6AC: BGT             loc_34B6B0
34B6AE: B               loc_34BAFE
34B6B0: LDRB            R3, [R7]
34B6B2: CMP             R3, #0
34B6B4: BNE             loc_34B6B8
34B6B6: B               loc_34B3F4
34B6B8: LDR             R2, [SP,#n]
34B6BA: LDR             R6, [SP,#arg_24]
34B6BC: CMP             R2, #0
34B6BE: BGT             loc_34B6C2
34B6C0: B               loc_34BE60
34B6C2: LDR             R3, [R6]
34B6C4: LDR             R0, [R3,#8]
34B6C6: CMP             R0, #0
34B6C8: BEQ             loc_34B6D6
34B6CA: BL              Curl_multi_canPipeline
34B6CE: CMP             R0, #0
34B6D0: BEQ             loc_34B6D4
34B6D2: B               loc_34BE6C
34B6D4: LDR             R2, [SP,#n]
34B6D6: LDR             R1, =(aExcessFoundInA_0 - 0x34B6E0); "Excess found in a non pipelined read: e"...
34B6D8: LDR             R3, =0x85A4
34B6DA: MOVS            R0, R5
34B6DC: ADD             R1, PC; "Excess found in a non pipelined read: e"...
34B6DE: LDR             R3, [R5,R3]
34B6E0: BL              Curl_infof
34B6E4: MOVS            R3, #0xB8
34B6E6: LDR             R7, [R5,R3]
34B6E8: MOVS            R3, #1
34B6EA: MOV             R10, R3
34B6EC: B               sub_34B390
34B6EE: MOVS            R2, #1
34B6F0: MOV             R9, R2
34B6F2: B               loc_34B3B4
34B6F4: BL              Curl_socket_ready
34B6F8: MOV             R8, R0
34B6FA: MOV             R3, R8
34B6FC: CMP             R3, #4
34B6FE: BEQ             loc_34B702
34B700: B               loc_34B264
34B702: LDR             R1, =(aSelectPollRetu - 0x34B70C); "select/poll returned error"
34B704: MOVS            R0, R5
34B706: MOVS            R7, #0x37 ; '7'
34B708: ADD             R1, PC; "select/poll returned error"
34B70A: BL              Curl_failf
34B70E: B               sub_34B2CA
34B710: MOVS            R3, #0x1D0
34B714: LDR             R1, [R6,R3]
34B716: B               loc_34B254
34B718: MOVS            R2, #0x1CC
34B71C: LDR             R0, [R6,R2]
34B71E: B               loc_34B246
34B720: MOVS            R7, #0x9C
34B722: LDR             R3, [R5,R7]
34B724: CMP             R3, #1
34B726: BEQ             loc_34B72A
34B728: B               loc_34B2BC
34B72A: MOVS            R3, #0x80
34B72C: LDR             R3, [R4,R3]
34B72E: LDR             R2, [R4,#0x7C]
34B730: BL              curlx_tvdiff
34B734: MOVS            R3, #0x3E8
34B738: CMP             R0, R3
34B73A: BGT             loc_34B73E
34B73C: B               loc_34B2BC
34B73E: MOV             R0, R10
34B740: STR             R0, [R5,R7]
34B742: MOVS            R3, #0xB8
34B744: LDR             R1, [R5,R3]
34B746: MOVS            R2, #2
34B748: MOVS            R0, R5
34B74A: ORRS            R2, R1
34B74C: LDR             R1, =(aDoneWaitingFor - 0x34B754); "Done waiting for 100-continue\n"
34B74E: STR             R2, [R5,R3]
34B750: ADD             R1, PC; "Done waiting for 100-continue\n"
34B752: BL              Curl_infof
34B756: B               loc_34B2BC
34B758: MOVS            R3, #0xA5
34B75A: LDRB            R3, [R4,R3]
34B75C: CMP             R3, #0
34B75E: BEQ             loc_34B762
34B760: B               loc_34B8BA
34B762: LDR             R2, [R4,#0x58]
34B764: MOVS            R3, #0
34B766: STR             R3, [SP,#arg_7C]
34B768: STR             R2, [SP,#arg_78]
34B76A: LDR             R2, [R4,#0x20]
34B76C: LDR             R3, [R4,#0x24]
34B76E: LDR             R6, [SP,#arg_78]
34B770: LDR             R7, [SP,#arg_7C]
34B772: ADDS            R6, R6, R2
34B774: ADCS            R7, R3
34B776: STR             R6, [SP,#arg_38]
34B778: STR             R7, [SP,#arg_3C]
34B77A: STR             R6, [R4,#0x20]
34B77C: STR             R7, [R4,#0x24]
34B77E: LDR             R7, [R4,#0x10]
34B780: MOV             R12, R7
34B782: MOV             R0, R12
34B784: LDR             R7, [R4,#0x14]
34B786: ADDS            R0, #1
34B788: BEQ             loc_34B78C
34B78A: B               loc_34B4F0
34B78C: ADDS            R1, R7, #1
34B78E: BEQ             loc_34B792
34B790: B               loc_34B4F0
34B792: LDR             R3, [SP,#n]
34B794: STR             R3, [SP,#arg_70]
34B796: ASRS            R3, R3, #0x1F
34B798: STR             R3, [SP,#arg_74]
34B79A: LDR             R6, [SP,#arg_70]
34B79C: LDR             R7, [SP,#arg_74]
34B79E: LDR             R2, [SP,#arg_38]
34B7A0: LDR             R3, [SP,#arg_3C]
34B7A2: ADDS            R2, R2, R6
34B7A4: ADCS            R3, R7
34B7A6: B               loc_34B598
34B7A8: MOVS            R0, R5
34B7AA: LDR             R1, [R4,#0x40]
34B7AC: LDR             R2, [R4,#0x44]
34B7AE: BL              Curl_speedcheck
34B7B2: SUBS            R7, R0, #0
34B7B4: BEQ             loc_34B7B8
34B7B6: B               sub_34B2CA
34B7B8: MOVS            R3, #0xB8
34B7BA: LDR             R3, [R5,R3]
34B7BC: CMP             R3, #0
34B7BE: BEQ             loc_34B7C2
34B7C0: B               loc_34BA74
34B7C2: LDR             R3, =0x277
34B7C4: LDRB            R3, [R5,R3]
34B7C6: CMP             R3, #0
34B7C8: BEQ             loc_34B7CC
34B7CA: B               loc_34B8E4
34B7CC: LDR             R2, [R5,#0x18]
34B7CE: LDR             R3, [R5,#0x1C]
34B7D0: ADDS            R0, R2, #1
34B7D2: BNE             loc_34B7D6
34B7D4: B               loc_34BC5A
34B7D6: LDR             R0, [R5,#0x38]
34B7D8: LDR             R1, [R5,#0x3C]
34B7DA: STR             R0, [SP,#arg_40]
34B7DC: STR             R1, [SP,#arg_44]
34B7DE: CMP             R2, R0
34B7E0: BNE             loc_34B7E4
34B7E2: B               loc_34BC6A
34B7E4: LDR             R4, =0x8590
34B7E6: ADDS            R1, R5, R4
34B7E8: LDR             R4, [SP,#arg_40]
34B7EA: LDR             R0, [R1]
34B7EC: LDR             R1, [R1,#4]
34B7EE: ADDS            R0, R0, R2
34B7F0: ADCS            R1, R3
34B7F2: CMP             R4, R0
34B7F4: BNE             loc_34B7F8
34B7F6: B               loc_34BBAC
34B7F8: MOVS            R1, #0xC4
34B7FA: LDR             R1, [R5,R1]
34B7FC: CMP             R1, #0
34B7FE: BNE             loc_34B802
34B800: B               loc_34BE0C
34B802: MOVS            R3, #0xD0
34B804: LDRB            R3, [R5,R3]
34B806: CMP             R3, #0
34B808: BEQ             loc_34B8E4
34B80A: LDR             R3, [R6,#0x1C]
34B80C: CMP             R3, #8
34B80E: BEQ             loc_34B8E4
34B810: LDR             R1, =(aTransferClosed - 0x34B81A); "transfer closed with outstanding read d"...
34B812: MOVS            R0, R5
34B814: MOVS            R7, #0x12
34B816: ADD             R1, PC; "transfer closed with outstanding read d"...
34B818: BL              Curl_failf
34B81C: B               sub_34B2CA
34B81E: LDR             R7, [SP,#arg_24]
34B820: LDR             R2, [R4,#0x5C]
34B822: LDR             R3, [SP,#n]
34B824: MOVS            R0, R5
34B826: MOVS            R1, #3
34B828: STR             R7, [SP,#arg_0]
34B82A: BL              Curl_debug
34B82E: MOVS            R3, #0xB8
34B830: LDRB            R3, [R4,R3]
34B832: CMP             R3, #0
34B834: BNE             loc_34B838
34B836: B               loc_34B4D2
34B838: LDR             R1, [R4,#0x5C]; dest
34B83A: LDR             R0, [SP,#arg_24]; int
34B83C: LDR             R2, [SP,#n]; n
34B83E: ADD             R3, SP, #n
34B840: BL              Curl_httpchunk_read
34B844: CMP             R0, #0
34B846: BLE             loc_34B84A
34B848: B               loc_34BE4A
34B84A: ADDS            R0, #1
34B84C: BEQ             loc_34B850
34B84E: B               loc_34B4D2
34B850: MOVS            R3, #0xA0
34B852: LDR             R2, [R4,R3]
34B854: MOVS            R0, #1
34B856: MOV             R10, R0
34B858: BICS            R2, R0
34B85A: STR             R2, [R4,R3]
34B85C: LDR             R1, [SP,#arg_24]
34B85E: LDR             R7, [R1,#0x24]
34B860: CMP             R7, #0
34B862: BNE             loc_34B866
34B864: B               loc_34B4D2
34B866: LDR             R0, [R1]
34B868: MOVS            R2, R7
34B86A: LDR             R1, [SP,#arg_5C]
34B86C: BL              Curl_infof
34B870: LDR             R2, [SP,#arg_24]
34B872: LDR             R3, [R2]
34B874: LDR             R0, [R3,#8]
34B876: CMP             R0, #0
34B878: BNE             loc_34B87C
34B87A: B               loc_34B4D2
34B87C: BL              Curl_multi_canPipeline
34B880: CMP             R0, #0
34B882: BNE             loc_34B886
34B884: B               loc_34B4D2
34B886: LDR             R3, [SP,#arg_24]
34B888: MOVS            R2, R7
34B88A: LDR             R1, [SP,#arg_64]
34B88C: LDR             R0, [R3]
34B88E: BL              Curl_infof
34B892: LDR             R6, [SP,#arg_24]
34B894: MOVS            R3, #0x218
34B898: LDR             R2, [R6,R3]
34B89A: SUBS            R7, R2, R7
34B89C: STR             R7, [R6,R3]
34B89E: MOVS            R3, #0x1AA
34B8A2: MOV             R7, R10
34B8A4: STRB            R7, [R6,R3]
34B8A6: B               loc_34B4D2
34B8A8: LDR             R3, [R4,#0x4C]
34B8AA: CMP             R3, #0
34B8AC: BEQ             loc_34B8B0
34B8AE: B               loc_34BAC6
34B8B0: MOV             R7, R9
34B8B2: CMP             R7, #0
34B8B4: BEQ             loc_34B8B8
34B8B6: B               loc_34B5BA
34B8B8: B               loc_34B5C8
34B8BA: LDR             R1, [R4,#0x20]
34B8BC: LDR             R2, [R4,#0x24]
34B8BE: STR             R1, [SP,#arg_38]
34B8C0: STR             R2, [SP,#arg_3C]
34B8C2: B               loc_34B4E2
34B8C4: MOVS            R3, #0x194
34B8C8: LDRB            R3, [R6,R3]
34B8CA: CMP             R3, #0
34B8CC: BNE             loc_34B8D0
34B8CE: B               sub_34B39A
34B8D0: LDR             R1, =(aWeAreDoneReadi - 0x34B8D8); "we are done reading and this is set to "...
34B8D2: MOVS            R0, R5
34B8D4: ADD             R1, PC; "we are done reading and this is set to "...
34B8D6: BL              Curl_infof
34B8DA: MOVS            R3, #0xB8
34B8DC: LDR             R2, [R5,R3]
34B8DE: BICS            R2, R7
34B8E0: STR             R2, [R5,R3]
34B8E2: B               sub_34B39A
34B8E4: MOVS            R0, R6
34B8E6: BL              Curl_pgrsUpdate
34B8EA: CMP             R0, #0
34B8EC: BEQ             loc_34B8F0
34B8EE: B               loc_34B2C8
34B8F0: MOVS            R3, #0xB8
34B8F2: LDR             R3, [R5,R3]
34B8F4: MOVS            R2, #0x33 ; '3'
34B8F6: LDR             R0, [SP,#arg_4C]
34B8F8: ANDS            R2, R3
34B8FA: NEGS            R3, R2
34B8FC: ADCS            R3, R2
34B8FE: STRB            R3, [R0]
34B900: B               sub_34B2CA
34B902: MOVS            R0, R5
34B904: MOVS            R1, #5
34B906: BL              Curl_pgrsTime
34B90A: MOVS            R3, #0x84
34B90C: LDR             R3, [R4,R3]
34B90E: CMP             R3, #0
34B910: BNE             loc_34B914
34B912: B               loc_34B372
34B914: ADD             R7, SP, #arg_80
34B916: MOVS            R0, R7
34B918: BL              curlx_tvnow
34B91C: LDR             R3, [SP,#arg_80]
34B91E: STR             R3, [R4,#0x7C]
34B920: LDR             R2, [R7,#4]
34B922: MOVS            R3, #0x80
34B924: STR             R2, [R4,R3]
34B926: B               loc_34B372
34B928: MOV             R6, R9
34B92A: CMP             R6, #0
34B92C: BNE             loc_34B930
34B92E: B               loc_34B5C8
34B930: B               loc_34B40E
34B932: LDR             R2, [R5,#0x38]
34B934: LDR             R3, [R5,#0x3C]
34B936: ORRS            R2, R3
34B938: BNE             loc_34B944
34B93A: LDR             R2, [R5,#0x40]
34B93C: LDR             R3, [R5,#0x44]
34B93E: ORRS            R2, R3
34B940: BNE             loc_34B944
34B942: B               loc_34BBA2
34B944: MOVS            R3, #2
34B946: MOV             R0, R10
34B948: ORRS            R0, R3
34B94A: MOVS            R3, #0xC8
34B94C: LDR             R3, [R5,R3]
34B94E: MOV             R10, R0
34B950: MOV             R8, R3
34B952: CMP             R3, #0
34B954: BEQ             loc_34B958
34B956: B               loc_34BBEE
34B958: MOVS            R3, #0xB0
34B95A: LDR             R2, [R5,R3]
34B95C: MOVS            R3, #0xCC
34B95E: STR             R2, [R5,R3]
34B960: MOVS            R3, #0xBC
34B962: LDRB            R3, [R5,R3]
34B964: CMP             R3, #0
34B966: BEQ             loc_34B96A
34B968: B               loc_34BB2E
34B96A: MOVS            R3, #0x9C
34B96C: LDR             R2, [R5,R3]
34B96E: CMP             R2, #2
34B970: BNE             loc_34B974
34B972: B               loc_34BCFA
34B974: MOVS            R3, #0x1C0
34B978: LDR             R3, [R6,R3]
34B97A: MOVS            R1, #0
34B97C: MOV             R9, R1
34B97E: LDR             R2, [R3,#0x3C]
34B980: LDR             R3, =0x40001
34B982: TST             R2, R3
34B984: BEQ             loc_34B994
34B986: LDR             R3, =0x85C4
34B988: LDR             R3, [R5,R3]
34B98A: LDR             R3, [R3,#0x58]
34B98C: SUBS            R3, #1
34B98E: NEGS            R2, R3
34B990: ADCS            R2, R3
34B992: MOV             R9, R2
34B994: MOVS            R1, #0x80
34B996: MOVS            R0, R6
34B998: LSLS            R1, R1, #7
34B99A: ADD             R2, SP, #arg_8C
34B99C: BL              Curl_fillreadbuffer
34B9A0: SUBS            R7, R0, #0
34B9A2: BEQ             loc_34B9A6
34B9A4: B               sub_34B2CA
34B9A6: LDR             R7, [SP,#arg_8C]
34B9A8: CMP             R7, #0
34B9AA: BNE             loc_34B9AE
34B9AC: B               loc_34BB2E
34B9AE: CMP             R7, #0
34B9B0: BGT             loc_34B9B4
34B9B2: B               loc_34BEE4
34B9B4: MOVS            R3, #0xC8
34B9B6: MOV             R2, R9
34B9B8: STR             R7, [R5,R3]
34B9BA: CMP             R2, #0
34B9BC: BEQ             loc_34B9C0
34B9BE: B               loc_34BC62
34B9C0: LDR             R3, =0x26B
34B9C2: LDRB            R3, [R5,R3]
34B9C4: CMP             R3, #0
34B9C6: BNE             loc_34B9D4
34B9C8: ADDS            R3, #0xC2
34B9CA: ADDS            R3, #0xFF
34B9CC: LDRB            R3, [R5,R3]
34B9CE: CMP             R3, #0
34B9D0: BNE             loc_34B9D4
34B9D2: B               loc_34BC62
34B9D4: LDR             R3, =0x84DC
34B9D6: LDR             R0, [R5,R3]
34B9D8: MOV             R9, R3
34B9DA: CMP             R0, #0
34B9DC: BNE             loc_34B9E0
34B9DE: B               loc_34BE9A
34B9E0: MOVS            R2, #0xCC
34B9E2: MOV             R12, R2
34B9E4: ADDS            R2, #0xC4
34B9E6: ADDS            R2, R2, R5
34B9E8: MOV             R9, R2
34B9EA: MOVS            R1, #0xD
34B9EC: MOV             R2, R8
34B9EE: MOV             R8, R4
34B9F0: MOVS            R4, R7
34B9F2: MOVS            R7, R0
34B9F4: MOV             R0, R9
34B9F6: MOVS            R3, #0
34B9F8: MOV             R11, R1
34B9FA: MOV             R9, R6
34B9FC: STR             R0, [SP,#arg_38]
34B9FE: B               loc_34BA40
34BA30: STRB            R0, [R7,R2]
34BA32: ADDS            R3, #1
34BA34: ADDS            R2, #1
34BA36: CMP             R3, R4
34BA38: BNE             loc_34BA3C
34BA3A: B               loc_34BC86
34BA3C: LDR             R6, =0x84DC
34BA3E: LDR             R7, [R5,R6]
34BA40: MOV             R1, R12
34BA42: LDR             R0, [R5,R1]
34BA44: LDRB            R0, [R0,R3]
34BA46: CMP             R0, #0xA
34BA48: BNE             loc_34BA30
34BA4A: LDR             R1, =0x84DC
34BA4C: MOV             R6, R11
34BA4E: STRB            R6, [R7,R2]
34BA50: LDR             R7, [R5,R1]
34BA52: LDR             R6, =0x1C1
34BA54: ADDS            R2, #1
34BA56: STRB            R0, [R7,R2]
34BA58: LDRB            R0, [R5,R6]
34BA5A: CMP             R0, #0
34BA5C: BNE             loc_34BA32
34BA5E: LDR             R1, [SP,#arg_38]
34BA60: MOVS            R6, #1
34BA62: MOVS            R7, #0
34BA64: LDR             R0, [R1]
34BA66: LDR             R1, [R1,#4]
34BA68: ADDS            R0, R0, R6
34BA6A: ADCS            R1, R7
34BA6C: LDR             R7, [SP,#arg_38]
34BA6E: STR             R0, [R7]
34BA70: STR             R1, [R7,#4]
34BA72: B               loc_34BA32
34BA74: MOVS            R1, R5
34BA76: ADDS            R1, #0x58 ; 'X'
34BA78: MOVS            R0, R5
34BA7A: MOVS            R2, #0
34BA7C: BL              Curl_timeleft
34BA80: CMP             R0, #0
34BA82: BLT             loc_34BA86
34BA84: B               loc_34B8F0
34BA86: LDR             R3, [R5,#0x18]
34BA88: ADDS            R3, #1
34BA8A: BNE             loc_34BA8E
34BA8C: B               loc_34BDD4
34BA8E: LDR             R1, [R4,#0x44]
34BA90: LDR             R0, [R4,#0x40]
34BA92: MOVS            R3, #0x85
34BA94: MOVS            R4, #0x85
34BA96: LSLS            R3, R3, #3
34BA98: LSLS            R4, R4, #3
34BA9A: LDR             R2, [R5,R3]
34BA9C: ADDS            R3, R5, R4
34BA9E: LDR             R3, [R3,#4]
34BAA0: BL              curlx_tvdiff
34BAA4: LDR             R3, [R5,#0x38]
34BAA6: LDR             R4, [R5,#0x3C]
34BAA8: LDR             R1, =(aOperationTimed - 0x34BAB4); "Operation timed out after %ld milliseco"...
34BAAA: STR             R3, [SP,#arg_0]
34BAAC: STR             R4, [SP,#arg_4]
34BAAE: MOVS            R2, R0
34BAB0: ADD             R1, PC; "Operation timed out after %ld milliseco"...
34BAB2: MOVS            R0, R5
34BAB4: LDR             R3, [R5,#0x18]
34BAB6: LDR             R4, [R5,#0x1C]
34BAB8: MOVS            R7, #0x1C
34BABA: STR             R3, [SP,#arg_8]
34BABC: STR             R4, [SP,#arg_C]
34BABE: BL              Curl_failf
34BAC2: BL              sub_34B2CA
34BAC6: MOVS            R2, #0xA5
34BAC8: LDRB            R2, [R4,R2]
34BACA: CMP             R2, #0
34BACC: BNE             loc_34BAF6
34BACE: LDR             R7, [R4,#0x10]
34BAD0: LDR             R2, [R4,#0x14]
34BAD2: ADDS            R0, R7, #1
34BAD4: BNE             loc_34BAD8
34BAD6: B               loc_34BCA2
34BAD8: MOVS            R1, #0
34BADA: LDR             R3, [R4,#0x58]; n
34BADC: CMP             R1, R2
34BADE: BGT             loc_34BAE2
34BAE0: B               loc_34BC72
34BAE2: LDR             R3, =0x4AC
34BAE4: LDR             R0, [SP,#arg_24]; int
34BAE6: MOVS            R1, #1; int
34BAE8: LDR             R2, [R5,R3]; dest
34BAEA: MOVS            R3, R7; n
34BAEC: BL              Curl_client_write
34BAF0: CMP             R0, #0
34BAF2: BNE             sub_34BBDA
34BAF4: LDR             R3, [R4,#0x4C]
34BAF6: CMP             R3, #1
34BAF8: BLS             loc_34BAFC
34BAFA: B               loc_34B5C4
34BAFC: B               loc_34B5BA
34BAFE: CMP             R3, #0
34BB00: BEQ             loc_34BB6A
34BB02: LDR             R3, [SP,#n]
34BB04: CMP             R3, #0
34BB06: BGT             loc_34BB0A
34BB08: B               loc_34B6B0
34BB0A: MOVS            R0, R5
34BB0C: LDR             R1, [SP,#arg_24]
34BB0E: MOV             R2, R10
34BB10: MOV             R3, R11
34BB12: BLX             R12
34BB14: CMP             R0, #0
34BB16: BNE             sub_34BBDA
34BB18: MOV             R0, R11
34BB1A: LDRB            R3, [R0]
34BB1C: CMP             R3, #0
34BB1E: BNE             loc_34BB22
34BB20: B               loc_34B6B0
34BB22: MOVS            R3, #0xB8
34BB24: MOVS            R1, #1
34BB26: LDR             R6, [SP,#arg_24]
34BB28: LDR             R7, [R5,R3]
34BB2A: MOV             R10, R1
34BB2C: B               sub_34B390
34BB2E: MOVS            R3, #0xB8
34BB30: LDR             R3, [R5,R3]
34BB32: ADD             R7, SP, #arg_80
34BB34: MOV             R9, R7
34BB36: LSLS            R0, R3, #0x1A
34BB38: BPL             loc_34BB3E
34BB3A: BL              sub_34B288
34BB3E: MOVS            R2, #2
34BB40: BICS            R3, R2
34BB42: MOVS            R2, #0xB8
34BB44: STR             R3, [R5,R2]
34BB46: MOVS            R3, #0x1A4
34BB4A: LDRB            R3, [R6,R3]
34BB4C: ADD             R1, SP, #arg_80
34BB4E: MOV             R9, R1
34BB50: CMP             R3, #0
34BB52: BNE             loc_34BB58
34BB54: BL              sub_34B288
34BB58: MOVS            R0, R6
34BB5A: BL              Curl_readrewind
34BB5E: SUBS            R7, R0, #0
34BB60: BEQ             loc_34BB66
34BB62: BL              sub_34B2CA
34BB66: BL              sub_34B288
34BB6A: LDR             R3, [R4,#0x10]
34BB6C: CMP             R3, #0
34BB6E: BEQ             loc_34BB72
34BB70: B               loc_34B6B0
34BB72: B               loc_34BB02
34BB74: LDR             R3, =0x85AC
34BB76: LDR             R3, [R5,R3]
34BB78: CMP             R3, #0
34BB7A: BEQ             loc_34BB7E
34BB7C: B               loc_34B492
34BB7E: MOVS            R3, #0x8C
34BB80: LDR             R1, [R4,R3]
34BB82: MOVS            R0, R5
34BB84: BL              Curl_meets_timecondition
34BB88: CMP             R0, #0
34BB8A: BEQ             loc_34BB8E
34BB8C: B               loc_34B492
34BB8E: LDR             R3, [SP,#arg_4C]
34BB90: MOVS            R2, #1
34BB92: LDR             R6, [SP,#arg_24]
34BB94: STRB            R2, [R3]
34BB96: MOVS            R3, #0x194
34BB9A: STRB            R2, [R6,R3]
34BB9C: MOV             R10, R2
34BB9E: BL              sub_34B39A
34BBA2: MOVS            R0, R5
34BBA4: MOVS            R1, #5
34BBA6: BL              Curl_pgrsTime
34BBAA: B               loc_34B944
34BBAC: LDR             R4, [SP,#arg_44]
34BBAE: CMP             R4, R1
34BBB0: BEQ             loc_34BBB4
34BBB2: B               loc_34B7F8
34BBB4: B               loc_34B802
34BBB6: LDR             R2, [R4,#0x5C]
34BBB8: MOVS            R0, R5
34BBBA: MOVS            R1, #3
34BBBC: LDR             R3, [SP,#n]
34BBBE: STR             R6, [SP,#arg_0]
34BBC0: BL              Curl_debug
34BBC4: B               loc_34B4C8
34BBC6: LDR             R2, [R4,#0x5C]; dest
34BBC8: LDR             R0, [SP,#arg_24]; int
34BBCA: MOVS            R1, #1; int
34BBCC: LDR             R3, [SP,#n]; n
34BBCE: BL              Curl_client_write
34BBD2: STR             R7, [R4,#0x4C]
34BBD4: CMP             R0, #0
34BBD6: BNE             sub_34BBDA
34BBD8: B               loc_34B5C8
34BBE8: MOVS            R3, #0
34BBEA: STR             R3, [SP,#n]
34BBEC: B               loc_34B57A
34BBEE: MOVS            R3, #0xCC
34BBF0: LDR             R2, [R5,R3]
34BBF2: MOVS            R3, #0x1D0
34BBF6: LDR             R1, [R6,R3]
34BBF8: ADD             R3, SP, #n
34BBFA: STR             R3, [SP,#arg_0]
34BBFC: MOVS            R0, R6
34BBFE: MOV             R3, R8
34BC00: BL              Curl_write
34BC04: SUBS            R7, R0, #0
34BC06: BEQ             loc_34BC0C
34BC08: BL              sub_34B2CA
34BC0C: MOVS            R3, #0x280
34BC10: LDRB            R3, [R5,R3]
34BC12: CMP             R3, #0
34BC14: BNE             loc_34BCAC
34BC16: LDR             R3, [SP,#n]
34BC18: MOVS            R7, #0x190
34BC1C: MOVS            R0, R3
34BC1E: ASRS            R1, R3, #0x1F
34BC20: LDR             R2, [R5,#0x40]
34BC22: LDR             R3, [R5,#0x44]
34BC24: ADDS            R2, R2, R0
34BC26: ADCS            R3, R1
34BC28: STR             R2, [R5,#0x40]
34BC2A: STR             R3, [R5,#0x44]
34BC2C: ADDS            R1, R5, R7
34BC2E: LDR             R0, [R1]
34BC30: CMP             R0, R2
34BC32: BEQ             loc_34BCBE
34BC34: MOVS            R1, #0xC8
34BC36: LDR             R7, [R5,R1]
34BC38: LDR             R0, [SP,#n]
34BC3A: CMP             R7, R0
34BC3C: BEQ             loc_34BCDA
34BC3E: SUBS            R0, R7, R0
34BC40: STR             R0, [R5,R1]
34BC42: MOVS            R1, #0xCC
34BC44: LDR             R7, [R5,R1]
34BC46: LDR             R0, [SP,#n]
34BC48: ADDS            R0, R7, R0
34BC4A: STR             R0, [R5,R1]
34BC4C: MOVS            R0, R5
34BC4E: BL              Curl_pgrsSetUploadCounter
34BC52: ADD             R0, SP, #arg_80
34BC54: MOV             R9, R0
34BC56: BL              sub_34B288
34BC5A: ADDS            R1, R3, #1
34BC5C: BEQ             loc_34BC60
34BC5E: B               loc_34B7D6
34BC60: B               loc_34B802
34BC62: MOVS            R3, #0xCC
34BC64: LDR             R2, [R5,R3]
34BC66: MOV             R8, R7
34BC68: B               loc_34BBF2
34BC6A: CMP             R3, R1
34BC6C: BEQ             loc_34BC70
34BC6E: B               loc_34B7E4
34BC70: B               loc_34B802
34BC72: CMP             R1, R2
34BC74: BNE             loc_34BC78
34BC76: B               loc_34BE24
34BC78: LDR             R2, =0x4AC
34BC7A: LDR             R0, [SP,#arg_24]; int
34BC7C: MOVS            R1, #1; int
34BC7E: LDR             R2, [R5,R2]; dest
34BC80: BL              Curl_client_write
34BC84: B               loc_34BAF0
34BC86: MOV             R4, R8
34BC88: MOV             R8, R2
34BC8A: MOV             R6, R9
34BC8C: CMP             R3, R8
34BC8E: BNE             loc_34BC92
34BC90: B               loc_34BE2C
34BC92: LDR             R3, =0x84DC
34BC94: MOV             R0, R8
34BC96: LDR             R2, [R5,R3]
34BC98: MOVS            R3, #0xCC
34BC9A: STR             R2, [R5,R3]
34BC9C: MOVS            R3, #0xC8
34BC9E: STR             R0, [R5,R3]
34BCA0: B               loc_34BBF2
34BCA2: ADDS            R1, R2, #1
34BCA4: BEQ             loc_34BCA8
34BCA6: B               loc_34BAD8
34BCA8: LDR             R3, [R4,#0x58]
34BCAA: B               loc_34BC78
34BCAC: MOVS            R3, #0xCC
34BCAE: LDR             R2, [R5,R3]
34BCB0: MOVS            R0, R5
34BCB2: MOVS            R1, #4
34BCB4: LDR             R3, [SP,#n]
34BCB6: STR             R6, [SP,#arg_0]
34BCB8: BL              Curl_debug
34BCBC: B               loc_34BC16
34BCBE: LDR             R1, [R1,#4]
34BCC0: CMP             R1, R3
34BCC2: BNE             loc_34BC34
34BCC4: LDR             R1, =(aWeAreCompletel - 0x34BCD0); "We are completely uploaded and fine\n"
34BCC6: MOVS            R2, #1
34BCC8: MOVS            R3, #0xBC
34BCCA: STRB            R2, [R5,R3]
34BCCC: ADD             R1, PC; "We are completely uploaded and fine\n"
34BCCE: MOVS            R0, R5
34BCD0: BL              Curl_infof
34BCD4: LDR             R2, [R5,#0x40]
34BCD6: LDR             R3, [R5,#0x44]
34BCD8: B               loc_34BC34
34BCDA: MOVS            R0, #0xB0
34BCDC: LDR             R7, [R5,R0]
34BCDE: MOVS            R0, #0xCC
34BCE0: STR             R7, [R5,R0]
34BCE2: MOVS            R0, #0
34BCE4: STR             R0, [R5,R1]
34BCE6: MOVS            R1, #0xBC
34BCE8: LDRB            R1, [R5,R1]
34BCEA: CMP             R1, #0
34BCEC: BEQ             loc_34BC4C
34BCEE: MOVS            R1, #0xB8
34BCF0: LDR             R0, [R5,R1]
34BCF2: MOVS            R7, #2
34BCF4: BICS            R0, R7
34BCF6: STR             R0, [R5,R1]
34BCF8: B               loc_34BC4C
34BCFA: LDR             R2, =0x85C4
34BCFC: LDR             R2, [R5,R2]
34BCFE: LDR             R7, [R2,#0x58]
34BD00: CMP             R7, #2
34BD02: BEQ             loc_34BD06
34BD04: B               loc_34B974
34BD06: MOVS            R2, #1
34BD08: STR             R2, [R5,R3]
34BD0A: MOVS            R3, #0xB8
34BD0C: LDR             R2, [R5,R3]
34BD0E: ADD             R1, SP, #arg_80
34BD10: MOVS            R0, R1
34BD12: BICS            R2, R7
34BD14: STR             R2, [R5,R3]
34BD16: MOV             R9, R1
34BD18: BL              curlx_tvnow
34BD1C: LDR             R3, [SP,#arg_80]
34BD1E: MOV             R0, R10
34BD20: BICS            R0, R7
34BD22: STR             R3, [R4,#0x7C]
34BD24: MOV             R3, R9
34BD26: LDR             R2, [R3,#4]
34BD28: MOVS            R1, #0xFA
34BD2A: MOVS            R3, #0x80
34BD2C: MOV             R10, R0
34BD2E: STR             R2, [R4,R3]
34BD30: MOVS            R0, R5
34BD32: LSLS            R1, R1, #2
34BD34: BL              Curl_expire
34BD38: BL              sub_34B288
34BD3C: LDR             R1, [R5,#0x74]
34BD3E: LDR             R2, [SP,#n]
34BD40: MOVS            R0, R5
34BD42: ADDS            R2, R1, R2
34BD44: STR             R2, [R5,#0x74]
34BD46: STR             R7, [SP,#n]
34BD48: LDR             R3, [R6,R3]
34BD4A: MOVS            R1, R6
34BD4C: ADD             R2, SP, #n
34BD4E: LDR             R7, [R3,#0x34]
34BD50: MOV             R3, R11
34BD52: BLX             R7
34BD54: SUBS            R7, R0, #0
34BD56: BEQ             loc_34BD5C
34BD58: BL              sub_34B2CA
34BD5C: MOV             R0, R11
34BD5E: LDRB            R3, [R0]
34BD60: CMP             R3, #0
34BD62: BNE             loc_34BE38
34BD64: MOVS            R3, #0xB8
34BD66: MOVS            R1, #1
34BD68: LDR             R7, [R5,R3]
34BD6A: MOV             R10, R1
34BD6C: BL              sub_34B390
34BE2C: MOVS            R3, #0xCC
34BE2E: LDR             R2, [R5,R3]
34BE30: MOVS            R3, #0xC8
34BE32: LDR             R3, [R5,R3]
34BE34: MOV             R8, R3
34BE36: B               loc_34BBF2
34BE38: MOVS            R3, #0xB8
34BE3A: LDR             R2, [R5,R3]
34BE3C: MOVS            R7, #1
34BE3E: ORRS            R7, R2
34BE40: MOVS            R2, #1
34BE42: STR             R7, [R5,R3]
34BE44: MOV             R10, R2
34BE46: BL              sub_34B390
34BE4A: MOVS            R2, R0
34BE4C: CMP             R0, #4
34BE4E: BEQ             loc_34BED4
34BE50: LDR             R1, =(aProblemDInTheC - 0x34BE5A); "Problem (%d) in the Chunked-Encoded dat"...
34BE52: MOVS            R0, R5
34BE54: MOVS            R7, #0x38 ; '8'
34BE56: ADD             R1, PC; "Problem (%d) in the Chunked-Encoded dat"...
34BE58: BL              Curl_failf
34BE5C: BL              sub_34B2CA
34BE60: MOVS            R3, #0xB8
34BE62: MOVS            R2, #1
34BE64: LDR             R7, [R5,R3]
34BE66: MOV             R10, R2
34BE68: BL              sub_34B390
34BE6C: LDR             R1, =(aRewindingStrea_0 - 0x34BE76); "Rewinding stream by : %zd bytes on url "...
34BE6E: LDR             R3, =0x85A4
34BE70: LDR             R2, [SP,#n]
34BE72: ADD             R1, PC; "Rewinding stream by : %zd bytes on url "...
34BE74: LDR             R3, [R5,R3]
34BE76: MOVS            R0, R5
34BE78: BL              Curl_infof
34BE7C: MOVS            R3, #0x218
34BE80: LDR             R1, [R6,R3]
34BE82: LDR             R2, [SP,#n]
34BE84: SUBS            R2, R1, R2
34BE86: STR             R2, [R6,R3]
34BE88: MOVS            R3, #0x1AA
34BE8C: MOVS            R2, #1
34BE8E: STRB            R2, [R6,R3]
34BE90: MOVS            R3, #0xB8
34BE92: LDR             R7, [R5,R3]
34BE94: MOV             R10, R2
34BE96: BL              sub_34B390
34BE9A: LDR             R3, =(Curl_cmalloc_ptr - 0x34BEA4)
34BE9C: MOVS            R0, #0x8000; size
34BEA0: ADD             R3, PC; Curl_cmalloc_ptr
34BEA2: LDR             R3, [R3]; Curl_cmalloc
34BEA4: LDR             R3, [R3]; __imp_malloc
34BEA6: BLX             R3
34BEA8: MOV             R1, R9
34BEAA: STR             R0, [R5,R1]
34BEAC: CMP             R0, #0
34BEAE: BEQ             loc_34BEB2
34BEB0: B               loc_34B9E0
34BEB2: LDR             R1, =(aFailedToAllocS - 0x34BEBC); "Failed to alloc scratch buffer!"
34BEB4: MOVS            R0, R5
34BEB6: MOVS            R7, #0x1B
34BEB8: ADD             R1, PC; "Failed to alloc scratch buffer!"
34BEBA: BL              Curl_failf
34BEBE: BL              sub_34B2CA