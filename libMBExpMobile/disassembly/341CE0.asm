/*
 * func-name: sub_341CE0
 * func-address: 0x341ce0
 * export-type: disassembly-fallback
 * callers: 0x3410c0, 0x3412f4
 * callees: 0x340f1c, 0x341284, 0x3412f4, 0x34151a, 0x34ef8c
 * fallback-reason: decompile returned None
 */

341CE0: MOVS            R3, #0x9C
341CE2: MOVS            R2, #3
341CE4: STR             R2, [R4,R3]
341CE6: MOV             R1, R10
341CE8: LDRB            R3, [R7,R1]
341CEA: BL              sub_34151A
341CEE: MOVS            R3, #0x90
341CF0: LDR             R1, [R4,R3]
341CF2: MOVS            R3, #0x80
341CF4: LDR             R2, [R4,R3]
341CF6: MOVS            R0, R7
341CF8: BL              Curl_http_input_auth
341CFC: CMP             R0, #0
341CFE: BNE             loc_341D04
341D00: BL              sub_3412F4
341D04: MOVS            R5, R0
341D06: BL              sub_341284
341D0A: LDR             R0, =(aXGzip - 0x341D14); "x-gzip"
341D0C: MOVS            R1, R5
341D0E: MOVS            R2, #6
341D10: ADD             R0, PC; "x-gzip"
341D12: BL              Curl_raw_nequal
341D16: CMP             R0, #0
341D18: BNE             loc_341CD6
341D1A: LDR             R0, =(aCompress - 0x341D24); "compress"
341D1C: MOVS            R1, R5
341D1E: MOVS            R2, #8
341D20: ADD             R0, PC; "compress"
341D22: BL              Curl_raw_nequal
341D26: CMP             R0, #0
341D28: BEQ             loc_341D38
341D2A: MOVS            R2, #3
341D2C: MOVS            R3, #0xA0
341D2E: STR             R2, [R4,R3]
341D30: BL              sub_3412F4
341D34: LDR             R2, [R7,R5]
341D36: B               loc_341CAA
341D38: LDR             R0, =(aXCompress - 0x341D42); "x-compress"
341D3A: MOVS            R1, R5
341D3C: MOVS            R2, #0xA
341D3E: ADD             R0, PC; "x-compress"
341D40: BL              Curl_raw_nequal
341D44: CMP             R0, #0
341D46: BNE             loc_341D4C
341D48: BL              sub_3412F4
341D4C: B               loc_341D2A