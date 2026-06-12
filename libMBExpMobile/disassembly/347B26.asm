/*
 * func-name: sub_347B26
 * func-address: 0x347b26
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347ab2
 * callees: 0x33f074, 0x343eb8, 0x346bee, 0x346bf0, 0x34706a, 0x34ef44
 * fallback-reason: decompile returned None
 */

347B26: CMP             R1, #0x2B ; '+'
347B28: BEQ             loc_347B42
347B2A: CMP             R1, #0x2C ; ','
347B2C: BEQ             loc_347B32
347B2E: BL              sub_346BEE
347B32: LDR             R2, [R2]
347B34: MOVS            R5, #0
347B36: SUBS            R3, R2, #1
347B38: SBCS            R2, R3
347B3A: LDR             R3, =0x277
347B3C: STRB            R2, [R0,R3]
347B3E: BL              sub_346BF0
347B42: LDR             R3, [R2]
347B44: SUBS            R2, R3, #1
347B46: SBCS            R3, R2
347B48: LDR             R2, =0x26F
347B4A: STRB            R3, [R0,R2]
347B4C: CMP             R3, #0
347B4E: BEQ             loc_347B62
347B50: MOVS            R3, #0x3D0
347B54: LDR             R1, [R0,R3]
347B56: MOVS            R2, #0x10
347B58: MOVS            R5, #0
347B5A: ORRS            R2, R1
347B5C: STR             R2, [R0,R3]
347B5E: BL              sub_346BF0
347B62: MOVS            R3, #0x3D0
347B66: LDR             R2, [R0,R3]
347B68: MOVS            R1, #0x10
347B6A: MOVS            R5, #0
347B6C: BICS            R2, R1
347B6E: STR             R2, [R0,R3]
347B70: BL              sub_346BF0
347B74: LDR             R3, =0x2797
347B76: CMP             R1, R3
347B78: BEQ             loc_347B96
347B7A: ADDS            R3, #0xC
347B7C: CMP             R1, R3
347B7E: BEQ             loc_347B84
347B80: BL              sub_346BEE
347B84: MOVS            R1, #0x2D0
347B88: ADDS            R0, R0, R1; int
347B8A: LDR             R1, [R2]; s
347B8C: BL              sub_343EB8
347B90: MOVS            R5, R0
347B92: BL              sub_346BF0
347B96: LDR             R5, [R2]
347B98: CMP             R5, #0
347B9A: BNE             loc_347BA0
347B9C: BL              sub_34706A
347BA0: LDR             R1, =(aAll - 0x347BA8); "ALL"
347BA2: MOVS            R0, R5
347BA4: ADD             R1, PC; "ALL"
347BA6: BL              Curl_raw_equal
347BAA: CMP             R0, #0
347BAC: BEQ             loc_347BEA
347BAE: MOVS            R3, #0x390
347BB2: LDR             R0, [R4,R3]
347BB4: BL              Curl_cookie_clearall
347BB8: MOVS            R5, #0
347BBA: BL              sub_346BF0