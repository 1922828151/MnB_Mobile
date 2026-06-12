/*
 * func-name: sub_34814A
 * func-address: 0x34814a
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x34811e
 * callees: 0x346bee, 0x346bf0
 * fallback-reason: decompile returned None
 */

34814A: LDR             R3, =0x75C1
34814C: CMP             R1, R3
34814E: BEQ             loc_348172
348150: ADDS            R3, #1
348152: CMP             R1, R3
348154: BEQ             loc_34815A
348156: BL              sub_346BEE
34815A: MOVS            R3, #7
34815C: ADDS            R5, #7
34815E: ADDS            R4, #0xA9
348160: BICS            R5, R3
348162: ADDS            R4, #0xFF
348164: LDR             R2, [R5]
348166: LDR             R3, [R5,#4]
348168: MOVS            R5, #0
34816A: STR             R2, [R4]
34816C: STR             R3, [R4,#4]
34816E: BL              sub_346BF0
348172: MOVS            R3, #7
348174: ADDS            R5, #7
348176: ADDS            R4, #0xA1
348178: BICS            R5, R3
34817A: ADDS            R4, #0xFF
34817C: LDR             R2, [R5]
34817E: LDR             R3, [R5,#4]
348180: MOVS            R5, #0
348182: STR             R2, [R4]
348184: STR             R3, [R4,#4]
348186: BL              sub_346BF0