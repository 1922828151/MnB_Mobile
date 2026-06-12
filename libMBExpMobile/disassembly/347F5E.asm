/*
 * func-name: sub_347F5E
 * func-address: 0x347f5e
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347856
 * callees: 0x343eb8, 0x346bee, 0x346bf0
 * fallback-reason: decompile returned None
 */

347F5E: LDR             R3, =0x27CF
347F60: CMP             R1, R3
347F62: BEQ             loc_347F80
347F64: ADDS            R3, #1
347F66: CMP             R1, R3
347F68: BEQ             loc_347F6E
347F6A: BL              sub_346BEE
347F6E: MOVS            R2, #0x33C
347F72: LDR             R1, [R5]; s
347F74: ADDS            R0, R0, R2; int
347F76: BL              sub_343EB8
347F7A: MOVS            R5, R0
347F7C: BL              sub_346BF0
347F80: MOVS            R1, #0x338
347F84: ADDS            R0, R0, R1; int
347F86: LDR             R1, [R2]; s
347F88: BL              sub_343EB8
347F8C: MOVS            R5, R0
347F8E: BL              sub_346BF0