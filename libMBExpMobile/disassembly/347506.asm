/*
 * func-name: sub_347506
 * func-address: 0x347506
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x3474ea
 * callees: 0x33de6c, 0x33de78, 0x346bee, 0x346bf0, 0x347d1e
 * fallback-reason: decompile returned None
 */

347506: LDR             R2, [R2]
347508: MOVS            R3, #0x150
34750C: STR             R2, [R0,R3]
34750E: MOVS            R5, #0
347510: BL              sub_346BF0
347514: LDR             R2, [R2]
347516: MOVS            R5, #0
347518: SUBS            R3, R2, #1
34751A: SBCS            R2, R3
34751C: LDR             R3, =0x297
34751E: STRB            R2, [R0,R3]
347520: BL              sub_346BF0
347524: CMP             R1, #0x96
347526: BEQ             loc_347570
347528: CMP             R1, #0x96
34752A: BLS             loc_347530
34752C: BL              sub_347D1E
347530: CMP             R1, #0x8C
347532: BEQ             loc_34755E
347534: CMP             R1, #0x8D
347536: BEQ             loc_34753C
347538: BL              sub_346BEE
34753C: LDR             R2, [R2]
34753E: MOVS            R5, #0
347540: SUBS            R3, R2, #1
347542: SBCS            R2, R3
347544: LDR             R3, =0x299
347546: STRB            R2, [R0,R3]
347548: BL              sub_346BF0
34754C: LDR             R0, [R2]
34754E: BL              curlx_sltous
347552: MOVS            R3, #0x120
347556: STRH            R0, [R4,R3]
347558: MOVS            R5, #0
34755A: BL              sub_346BF0
34755E: LDR             R0, [R2]
347560: BL              curlx_sltosi
347564: MOVS            R3, #0x124
347568: STR             R0, [R4,R3]
34756A: MOVS            R5, #0
34756C: BL              sub_346BF0
347570: LDR             R2, [R2]
347572: MOVS            R5, #0
347574: SUBS            R3, R2, #1
347576: SBCS            R2, R3
347578: MOVS            R3, #0x22C
34757C: STRB            R2, [R0,R3]
34757E: BL              sub_346BF0