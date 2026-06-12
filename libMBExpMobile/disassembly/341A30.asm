/*
 * func-name: sub_341A30
 * func-address: 0x341a30
 * export-type: disassembly-fallback
 * callers: 0x3410c0, 0x3412f4
 * callees: 0x341284, 0x3439ec
 * fallback-reason: decompile returned None
 */

341A30: LDR             R1, =(aTheRequestedUr - 0x341A3A); "The requested URL returned error: %d"
341A32: MOVS            R3, #0x90
341A34: LDR             R2, [R4,R3]
341A36: ADD             R1, PC; "The requested URL returned error: %d"
341A38: MOVS            R0, R4
341A3A: BL              Curl_failf
341A3E: MOVS            R5, #0x16
341A40: BL              sub_341284