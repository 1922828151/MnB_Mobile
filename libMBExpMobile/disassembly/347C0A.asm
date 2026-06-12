/*
 * func-name: sub_347C0A
 * func-address: 0x347c0a
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347bbe
 * callees: 0x346bee, 0x346bf0
 * fallback-reason: decompile returned None
 */

347C0A: CMP             R1, #0x20 ; ' '
347C0C: BEQ             loc_347C24
347C0E: CMP             R1, #0x21 ; '!'
347C10: BEQ             loc_347C16
347C12: BL              sub_346BEE
347C16: LDR             R2, [R2]
347C18: MOVS            R3, #0x1E4
347C1C: STR             R2, [R0,R3]
347C1E: MOVS            R5, #0
347C20: BL              sub_346BF0
347C24: LDR             R2, [R2]
347C26: MOVS            R3, #0x1F4
347C2A: STR             R2, [R0,R3]
347C2C: MOVS            R5, #0
347C2E: BL              sub_346BF0