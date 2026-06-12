/*
 * func-name: sub_342D48
 * func-address: 0x342d48
 * export-type: disassembly-fallback
 * callers: 0x34214a, 0x342d3e
 * callees: 0x34214a, 0x3421de, 0x349d14
 * fallback-reason: decompile returned None
 */

342D48: LDR             R0, =(aRefererS - 0x342D50); "Referer: %s\r\n"
342D4A: LDR             R1, [R4,R5]
342D4C: ADD             R0, PC; "Referer: %s\r\n"
342D4E: BL              curl_maprintf
342D52: MOVS            R3, #0x1E8; int
342D56: STR             R0, [R7,R3]
342D58: BL              sub_3421DE
342D5C: LDR             R5, [SP,#arg_44]
342D5E: CMP             R5, #5
342D60: BEQ             loc_342D64
342D62: B               loc_342A36
342D64: LDR             R2, =(aHead - 0x342D6A); "HEAD"
342D66: ADD             R2, PC; "HEAD"
342D68: STR             R2, [SP,#arg_38]; int
342D6A: BL              sub_34214A