/*
 * func-name: sub_347856
 * func-address: 0x347856
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347846
 * callees: 0x343eb8, 0x346bee, 0x346bf0
 * fallback-reason: decompile returned None
 */

347856: LDR             R3, =0x27BF
347858: CMP             R1, R3
34785A: BEQ             loc_3478A8
34785C: CMP             R1, R3
34785E: BLS             loc_347862
347860: B               loc_347F28
347862: SUBS            R3, #2
347864: CMP             R1, R3
347866: BEQ             loc_347896
347868: ADDS            R3, #1
34786A: CMP             R1, R3
34786C: BEQ             loc_347872
34786E: BL              sub_346BEE
347872: MOVS            R2, #0x324
347876: LDR             R1, [R5]; s
347878: ADDS            R0, R0, R2; int
34787A: BL              sub_343EB8
34787E: MOVS            R5, R0
347880: BL              sub_346BF0
347F28: MOVS            R3, #0x27C0
347F2C: CMP             R1, R3
347F2E: BEQ             loc_347F4C
347F30: LDR             R3, =0x27C1
347F32: CMP             R1, R3
347F34: BEQ             loc_347F3A
347F36: BL              sub_346BEE
347F3A: MOVS            R3, #0x330
347F3E: ADDS            R0, R0, R3; int
347F40: LDR             R1, [R2]; s
347F42: BL              sub_343EB8
347F46: MOVS            R5, R0
347F48: BL              sub_346BF0
347F4C: MOVS            R2, #0x32C
347F50: LDR             R1, [R5]; s
347F52: ADDS            R0, R0, R2; int
347F54: BL              sub_343EB8
347F58: MOVS            R5, R0
347F5A: BL              sub_346BF0