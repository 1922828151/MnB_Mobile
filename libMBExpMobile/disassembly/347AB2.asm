/*
 * func-name: sub_347AB2
 * func-address: 0x347ab2
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347aa8
 * callees: 0x343eb8, 0x346bee, 0x346bf0, 0x3471da
 * fallback-reason: decompile returned None
 */

347AB2: MOVS            R3, #0x88
347AB4: LSLS            R1, R3, #1
347AB6: MOVS            R3, #0x2EC
347ABA: LDR             R2, [R4,R1]
347ABC: LDR             R3, [R4,R3]
347ABE: MOV             R8, R1
347AC0: CMP             R2, R3
347AC2: BEQ             loc_347AC8
347AC4: BL              sub_3471DA
347AC8: MOVS            R2, #0x2EC
347ACC: MOVS            R1, #0; s
347ACE: ADDS            R0, R4, R2; int
347AD0: BL              sub_343EB8
347AD4: MOVS            R3, #0
347AD6: MOV             R1, R8
347AD8: STR             R3, [R4,R1]
347ADA: BL              sub_3471DA
347ADE: MOVS            R3, #0x1EC
347AE2: MOVS            R2, #1
347AE4: STR             R2, [R0,R3]
347AE6: MOVS            R5, #0
347AE8: BL              sub_346BF0
347AEC: MOVS            R3, #0x1EC
347AF0: MOVS            R2, #1
347AF2: STR             R2, [R4,R3]
347AF4: MOVS            R5, #0
347AF6: BL              sub_346BF0
347AFA: CMP             R1, #0x32 ; '2'
347AFC: BEQ             loc_347B14
347AFE: CMP             R1, #0x33 ; '3'
347B00: BEQ             loc_347B06
347B02: BL              sub_346BEE
347B06: LDR             R2, [R2]
347B08: MOVS            R3, #0x27C
347B0C: STR             R2, [R0,R3]
347B0E: MOVS            R5, #0
347B10: BL              sub_346BF0
347B14: LDR             R2, [R2]
347B16: MOVS            R5, #0
347B18: SUBS            R3, R2, #1
347B1A: SBCS            R2, R3
347B1C: MOVS            R3, #0x26C
347B20: STRB            R2, [R0,R3]
347B22: BL              sub_346BF0