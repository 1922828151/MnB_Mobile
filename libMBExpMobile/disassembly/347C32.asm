/*
 * func-name: sub_347C32
 * func-address: 0x347c32
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347c0a
 * callees: 0x346bee, 0x346bf0
 * fallback-reason: decompile returned None
 */

347C32: CMP             R1, #0xC2
347C34: BEQ             loc_347C50
347C36: CMP             R1, #0xC5
347C38: BEQ             loc_347C3E
347C3A: BL              sub_346BEE
347C3E: LDR             R2, [R2]
347C40: MOVS            R5, #0
347C42: SUBS            R3, R2, #1
347C44: SBCS            R2, R3
347C46: MOVS            R3, #0x35C
347C4A: STRB            R2, [R0,R3]
347C4C: BL              sub_346BF0
347C50: LDR             R2, [R2]
347C52: LDR             R3, =0x85B8
347C54: MOVS            R5, #0
347C56: STR             R2, [R0,R3]
347C58: BL              sub_346BF0