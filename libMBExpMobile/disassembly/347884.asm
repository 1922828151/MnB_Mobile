/*
 * func-name: sub_347884
 * func-address: 0x347884
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347856
 * callees: 0x343eb8, 0x346bf0
 * fallback-reason: decompile returned None
 */

347884: MOVS            R3, #0x31C
347888: ADDS            R0, R0, R3; int
34788A: LDR             R1, [R2]; s
34788C: BL              sub_343EB8
347890: MOVS            R5, R0
347892: BL              sub_346BF0
347896: MOVS            R1, #0x320
34789A: ADDS            R0, R0, R1; int
34789C: LDR             R1, [R2]; s
34789E: BL              sub_343EB8
3478A2: MOVS            R5, R0
3478A4: BL              sub_346BF0
3478A8: MOVS            R1, #0x328
3478AC: ADDS            R0, R0, R1; int
3478AE: LDR             R1, [R2]; s
3478B0: BL              sub_343EB8
3478B4: MOVS            R5, R0
3478B6: BL              sub_346BF0