/*
 * func-name: sub_347F92
 * func-address: 0x347f92
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347f5e
 * callees: 0x33fd38, 0x343eb8, 0x344454, 0x346bee, 0x346bf0
 * fallback-reason: decompile returned None
 */

347F92: LDR             R3, =0x275D
347F94: CMP             R1, R3
347F96: BEQ             loc_347FCA
347F98: ADDS            R3, #5
347F9A: CMP             R1, R3
347F9C: BEQ             loc_347FA2
347F9E: BL              sub_346BEE
347FA2: MOVS            R3, #0x2BC
347FA6: LDR             R1, [R2]; s
347FA8: ADDS            R0, R0, R3; int
347FAA: BL              sub_343EB8
347FAE: MOVS            R6, #0xE4
347FB0: MOVS            R3, #0xE0
347FB2: LSLS            R6, R6, #2
347FB4: LSLS            R3, R3, #1
347FB6: MOVS            R5, R0
347FB8: LDR             R2, [R4,R6]
347FBA: LDRB            R3, [R4,R3]
347FBC: MOVS            R0, R4
347FBE: MOVS            R1, #0
347FC0: BL              Curl_cookie_init
347FC4: STR             R0, [R4,R6]
347FC6: BL              sub_346BF0
347FCA: MOVS            R3, #0x30C
347FCE: ADDS            R0, R0, R3; int
347FD0: LDR             R1, [R2]; s
347FD2: BL              sub_343EB8
347FD6: MOVS            R5, R0
347FD8: BL              sub_346BF0
347FDC: CMP             R1, #0xB5
347FDE: BEQ             loc_347FF6
347FE0: CMP             R1, #0xB6
347FE2: BEQ             loc_347FE8
347FE4: BL              sub_346BEE
347FE8: LDR             R2, [R2]
347FEA: MOVS            R3, #0x34C
347FEE: STR             R2, [R0,R3]
347FF0: MOVS            R5, #0
347FF2: BL              sub_346BF0
347FF6: LDR             R2, [R2]
347FF8: MOVS            R3, #0x348
347FFC: STR             R2, [R0,R3]
347FFE: MOVS            R5, #0
348000: BL              sub_346BF0
348004: LDR             R3, =0x2714
348006: CMP             R1, R3
348008: BEQ             loc_34802C
34800A: ADDS            R3, #1
34800C: CMP             R1, R3
34800E: BEQ             loc_348014
348010: BL              sub_346BEE
348014: LDR             R0, [R2]
348016: MOVS            R3, #0xC9
348018: MOVS            R2, #0x320
34801C: LSLS            R3, R3, #2
34801E: ADDS            R1, R4, R2
348020: ADDS            R2, R4, R3
348022: BL              sub_344454
348026: MOVS            R5, R0
348028: BL              sub_346BF0
34802C: MOVS            R2, #0x2F0
348030: LDR             R1, [R5]; s
348032: ADDS            R0, R0, R2; int
348034: BL              sub_343EB8
348038: MOVS            R5, R0
34803A: BL              sub_346BF0
34803E: LDR             R3, =0x27E1
348040: CMP             R1, R3
348042: BEQ             loc_34806A
348044: LDR             R3, =0x4E2B
348046: CMP             R1, R3
348048: BEQ             loc_34804E
34804A: BL              sub_346BEE
34804E: LDR             R2, [R2]
348050: MOVS            R3, #0x128
348054: STR             R2, [R0,R3]
348056: CMP             R2, #0
348058: BNE             loc_34805C
34805A: B               loc_34824A
34805C: MOVS            R3, #0x13C
348060: MOVS            R2, #1
348062: STR             R2, [R0,R3]
348064: MOVS            R5, #0
348066: BL              sub_346BF0
34806A: LDR             R2, [R2]
34806C: MOVS            R3, #0x160
348070: STR             R2, [R0,R3]
348072: MOVS            R5, #0
348074: BL              sub_346BF0