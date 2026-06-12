/*
 * func-name: sub_347D94
 * func-address: 0x347d94
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347d68
 * callees: 0x343eb8, 0x346bee, 0x346bf0
 * fallback-reason: decompile returned None
 */

347D94: LDR             R3, =0x274E
347D96: CMP             R1, R3
347D98: BEQ             loc_347DC4
347D9A: ADDS            R3, #1
347D9C: CMP             R1, R3
347D9E: BEQ             loc_347DA4
347DA0: BL              sub_346BEE
347DA4: MOVS            R2, #0x2E4
347DA8: ADDS            R0, R0, R2; int
347DAA: LDR             R1, [R5]; s
347DAC: BL              sub_343EB8
347DB0: MOVS            R3, #0x2E4
347DB4: LDR             R2, [R4,R3]
347DB6: MOVS            R5, R0
347DB8: SUBS            R3, R2, #1
347DBA: SBCS            R2, R3
347DBC: LDR             R3, =0x281
347DBE: STRB            R2, [R4,R3]
347DC0: BL              sub_346BF0
347DC4: MOVS            R1, #0x2C4
347DC8: ADDS            R0, R0, R1; int
347DCA: LDR             R1, [R2]; s
347DCC: BL              sub_343EB8
347DD0: MOVS            R5, R0
347DD2: BL              sub_346BF0