/*
 * func-name: sub_3478CC
 * func-address: 0x3478cc
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x3478ba
 * callees: 0x346bee, 0x346bf0
 * fallback-reason: decompile returned None
 */

3478CC: LDR             R3, =0x27DB
3478CE: CMP             R1, R3
3478D0: BEQ             loc_34790E
3478D2: CMP             R1, R3
3478D4: BLS             loc_3478D8
3478D6: B               loc_34803E
3478D8: SUBS            R3, #2
3478DA: CMP             R1, R3
3478DC: BEQ             loc_347902
3478DE: ADDS            R3, #1
3478E0: CMP             R1, R3
3478E2: BEQ             loc_3478E8
3478E4: BL              sub_346BEE
3478E8: LDR             R2, [R2]
3478EA: MOVS            R3, #0x36C
3478EE: STR             R2, [R0,R3]
3478F0: MOVS            R5, #0
3478F2: BL              sub_346BF0