/*
 * func-name: sub_347C5C
 * func-address: 0x347c5c
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347c32
 * callees: 0x343eb8, 0x346bee, 0x346bf0
 * fallback-reason: decompile returned None
 */

347C5C: LDR             R3, =0x2776
347C5E: CMP             R1, R3
347C60: BEQ             loc_347C7A
347C62: ADDS            R3, #1
347C64: CMP             R1, R3
347C66: BEQ             loc_347C6C
347C68: BL              sub_346BEE
347C6C: LDR             R2, [R2]
347C6E: MOVS            R3, #0x23C
347C72: STR             R2, [R0,R3]
347C74: MOVS            R5, #0
347C76: BL              sub_346BF0
347C7A: LDR             R1, [R2]
347C7C: MOVS            R2, #0x2C8
347C80: ADDS            R0, R0, R2; int
347C82: CMP             R1, #0
347C84: BEQ             loc_347C90
347C86: LDRB            R3, [R1]
347C88: CMP             R3, #0
347C8A: BNE             loc_347C90
347C8C: LDR             R1, =(aIdentity - 0x347C92); "identity"
347C8E: ADD             R1, PC; "identity"
347C90: BL              sub_343EB8
347C94: MOVS            R5, R0
347C96: BL              sub_346BF0