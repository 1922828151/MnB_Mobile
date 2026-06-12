/*
 * func-name: sub_342EC0
 * func-address: 0x342ec0
 * export-type: disassembly-fallback
 * callers: 0x342616
 * callees: 0x340a60, 0x342350, 0x34262a, 0x349d14
 * fallback-reason: decompile returned None
 */

342EC0: LDR             R1, =(aCookie - 0x342EC8); "Cookie: "
342EC2: LDR             R0, [SP,#arg_50]
342EC4: ADD             R1, PC; "Cookie: "
342EC6: BL              Curl_add_bufferf
342ECA: MOV             R9, R0
342ECC: CMP             R0, #0
342ECE: BEQ             loc_342ED4
342ED0: BL              sub_342350
342ED4: LDR             R2, =(asc_3B78F8+4 - 0x342EDA); ""
342ED6: ADD             R2, PC; ""
342ED8: BL              sub_34262A
342EDC: LDR             R3, =0x85AC
342EDE: LDR             R0, =(aContentRangeBy_0 - 0x342EF0); "Content-Range: bytes %s/%lld\r\n"
342EE0: MOVS            R5, #0x190
342EE4: LDR             R1, [R4,R3]
342EE6: ADDS            R3, R4, R5
342EE8: LDR             R2, [R3]
342EEA: LDR             R3, [R3,#4]
342EEC: ADD             R0, PC; "Content-Range: bytes %s/%lld\r\n"
342EEE: BL              curl_maprintf
342EF2: MOVS            R3, #0x1E4
342EF6: STR             R0, [R7,R3]
342EF8: B               loc_342D34