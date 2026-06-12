/*
 * func-name: sub_342C50
 * func-address: 0x342c50
 * export-type: disassembly-fallback
 * callers: 0x342c18, 0x343510
 * callees: 0x340420, 0x342350, 0x343dd8
 * fallback-reason: decompile returned None
 */

342C50: LDR             R1, =(aUploadComplete - 0x342C5C); "upload completely sent off: %lld out of"...
342C52: MOVS            R0, R4
342C54: LDR             R5, [SP,#arg_38]
342C56: LDR             R6, [SP,#arg_3C]
342C58: ADD             R1, PC; "upload completely sent off: %lld out of"...
342C5A: STR             R5, [SP,#arg_0]
342C5C: STR             R6, [SP,#arg_4]
342C5E: BL              Curl_infof
342C62: MOVS            R2, #1
342C64: MOVS            R3, #0xBC
342C66: STRB            R2, [R4,R3]
342C68: MOVS            R3, #0xB8
342C6A: LDR             R2, [R4,R3]
342C6C: MOVS            R1, #2
342C6E: MOV             R9, R11
342C70: BICS            R2, R1
342C72: STR             R2, [R4,R3]
342C74: MOVS            R2, #0
342C76: MOVS            R3, #0x9C
342C78: STR             R2, [R4,R3]
342C7A: BL              sub_342350
342C7E: LDR             R1, =(aProxyConnectio - 0x342C86); "Proxy-Connection:"
342C80: MOVS            R0, R4; int
342C82: ADD             R1, PC; "Proxy-Connection:"
342C84: BL              Curl_checkheaders
342C88: CMP             R0, #0
342C8A: BEQ             loc_342C8E
342C8C: B               loc_34258E
342C8E: LDR             R3, =(aProxyConnectio_0 - 0x342C94); "Proxy-Connection: Keep-Alive\r\n"
342C90: ADD             R3, PC; "Proxy-Connection: Keep-Alive\r\n"
342C92: B               loc_342592