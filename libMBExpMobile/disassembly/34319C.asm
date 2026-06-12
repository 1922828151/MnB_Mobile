/*
 * func-name: sub_34319C
 * func-address: 0x34319c
 * export-type: disassembly-fallback
 * callers: 0x3421fe
 * callees: 0x340144, 0x340a60, 0x342350, 0x34299c, 0x3439ec, 0x349d14
 * fallback-reason: decompile returned None
 */

34319C: MOVS            R0, R4
34319E: MOVS            R1, R7
3431A0: BL              sub_340144
3431A4: CMP             R0, #0
3431A6: BEQ             loc_3431D2
3431A8: MOVS            R3, #0xD1
3431AA: STRB            R5, [R4,R3]
3431AC: BL              sub_34299C
3431B0: LDR             R6, [SP,#arg_50]
3431B2: CMP             R0, R6
3431B4: BHI             loc_343114
3431B6: B               loc_342DC4
3431B8: LDR             R1, =(aContentLengthL - 0x3431C4); "Content-Length: %lld\r\n"
3431BA: LDR             R0, [SP,#arg_50]
3431BC: LDR             R2, [SP,#arg_38]
3431BE: LDR             R3, [SP,#arg_3C]
3431C0: ADD             R1, PC; "Content-Length: %lld\r\n"
3431C2: BL              Curl_add_bufferf
3431C6: MOV             R9, R0
3431C8: CMP             R0, #0
3431CA: BNE             loc_3431CE
3431CC: B               loc_342F88
3431CE: BL              sub_342350
3431D2: LDR             R1, =(aChunkyUploadIs - 0x3431DC); "Chunky upload is not supported by HTTP "...
3431D4: MOVS            R0, R4
3431D6: MOVS            R7, #0x19
3431D8: ADD             R1, PC; "Chunky upload is not supported by HTTP "...
3431DA: BL              Curl_failf
3431DE: MOV             R9, R7
3431E0: BL              sub_342350
3431E4: MOVS            R5, #0x190
3431E8: ADDS            R3, R4, R5
3431EA: LDR             R5, =(aContentRangeBy_1 - 0x3431FA); "Content-Range: bytes 0-%lld/%lld\r\n"
3431EC: LDR             R0, [R3]
3431EE: LDR             R1, [R3,#4]
3431F0: MOVS            R2, #1
3431F2: NEGS            R2, R2
3431F4: ASRS            R3, R2, #0x1F
3431F6: ADD             R5, PC; "Content-Range: bytes 0-%lld/%lld\r\n"
3431F8: ADDS            R2, R2, R0
3431FA: ADCS            R3, R1
3431FC: STR             R0, [SP,#arg_0]
3431FE: STR             R1, [SP,#arg_0+4]
343200: MOVS            R0, R5
343202: STR             R2, [SP,#arg_50]
343204: STR             R3, [SP,#arg_50+4]
343206: BL              curl_maprintf
34320A: MOVS            R3, #0x1E4
34320E: STR             R0, [R7,R3]
343210: B               loc_342D34