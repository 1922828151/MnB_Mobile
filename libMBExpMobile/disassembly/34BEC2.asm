/*
 * func-name: sub_34BEC2
 * func-address: 0x34bec2
 * export-type: disassembly-fallback
 * callers: 0x34b214, 0x34b570
 * callees: 0x3439ec, 0x34b2ca
 * fallback-reason: decompile returned None
 */

34BEC2: MOVS            R2, #0xB8
34BEC4: LDR             R1, [R5,R2]
34BEC6: MOVS            R3, #1
34BEC8: BICS            R1, R3
34BECA: STR             R1, [R5,R2]
34BECC: LDR             R1, [SP,#arg_4C]
34BECE: STRB            R3, [R1]
34BED0: BL              sub_34B2CA
34BED4: LDR             R1, =(aFailedWritingD - 0x34BEDE); "Failed writing data"
34BED6: MOVS            R0, R5
34BED8: MOVS            R7, #0x17
34BEDA: ADD             R1, PC; "Failed writing data"
34BEDC: BL              Curl_failf
34BEE0: BL              sub_34B2CA
34BEE4: MOVS            R3, #0xB8
34BEE6: LDR             R3, [R5,R3]
34BEE8: B               loc_34BB3E