/*
 * func-name: sub_341A44
 * func-address: 0x341a44
 * export-type: disassembly-fallback
 * callers: 0x3410c0, 0x341a30
 * callees: 0x341284, 0x343dd8
 * fallback-reason: decompile returned None
 */

341A44: MOV             R8, R5
341A46: MOV             R5, R8
341A48: BL              sub_341284
341A4C: MOVS            R1, #0x194
341A50: MOVS            R0, #1
341A52: STRB            R0, [R7,R1]
341A54: LDR             R1, =(aNegativeConten - 0x341A5C); "Negative content-length: %lld, closing "...
341A56: MOVS            R0, R4
341A58: ADD             R1, PC; "Negative content-length: %lld, closing "...
341A5A: BL              Curl_infof
341A5E: B               sub_3412F4