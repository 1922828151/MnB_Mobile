/*
 * func-name: sub_3478F6
 * func-address: 0x3478f6
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x3478cc
 * callees: 0x346bf0
 * fallback-reason: decompile returned None
 */

3478F6: LDR             R2, [R2]
3478F8: MOVS            R3, #0xF4
3478FA: MOVS            R5, #0
3478FC: STR             R2, [R0,R3]
3478FE: BL              sub_346BF0
347902: LDR             R2, [R2]
347904: LDR             R3, =0x85E8
347906: MOVS            R5, #0
347908: STR             R2, [R0,R3]
34790A: BL              sub_346BF0
34790E: LDR             R2, [R2]
347910: MOVS            R3, #0x1E0
347914: STR             R2, [R0,R3]
347916: MOVS            R3, #0x38C
34791A: STR             R2, [R0,R3]
34791C: MOVS            R5, #0
34791E: BL              sub_346BF0