/*
 * func-name: sub_342C18
 * func-address: 0x342c18
 * export-type: disassembly-fallback
 * callers: 0x342640, 0x342c00
 * callees: 0x33e48c, 0x33e778, 0x343510
 * fallback-reason: decompile returned None
 */

342C18: MOV             R6, R10
342C1A: LDR             R2, [R6,#0x28]
342C1C: LDR             R3, [R6,#0x2C]
342C1E: MOVS            R0, R2
342C20: ORRS            R0, R3
342C22: BNE             loc_342C26
342C24: B               loc_34268A
342C26: MOVS            R0, R4
342C28: BL              Curl_pgrsSetUploadCounter
342C2C: MOVS            R0, R7
342C2E: BL              Curl_pgrsUpdate
342C32: CMP             R0, #0
342C34: BEQ             loc_342C3A
342C36: MOVS            R1, #0x2A ; '*'; int
342C38: MOV             R11, R1
342C3A: MOV             R3, R10
342C3C: LDR             R2, [R3,#0x28]; int
342C3E: LDR             R5, [SP,#arg_3C]
342C40: LDR             R3, [R3,#0x2C]; int
342C42: CMP             R5, R3
342C44: BLE             loc_342C48
342C46: B               loc_34268A
342C48: CMP             R5, R3
342C4A: BNE             sub_342C50
342C4C: BL              sub_343510