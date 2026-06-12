/*
 * func-name: sub_3420EA
 * func-address: 0x3420ea
 * export-type: disassembly-fallback
 * callers: 0x342090, 0x3429da
 * callees: none
 * fallback-reason: decompile returned None
 */

3420EA: LDR             R3, =0x84C0
3420EC: LDRB            R3, [R4,R3]
3420EE: CMP             R3, #0
3420F0: BNE             loc_34211C
3420F2: LDR             R3, =0x84C4
3420F4: LDR             R0, [R4,R3]; ptr
3420F6: CMP             R0, #0
3420F8: BEQ             loc_342104
3420FA: LDR             R3, =0x7D8
3420FC: MOV             R2, R8
3420FE: LDR             R3, [R2,R3]
342100: LDR             R3, [R3]
342102: BLX             R3
342104: LDR             R3, =0xC80
342106: MOV             R5, R8
342108: MOVS            R2, #0x80
34210A: LDR             R3, [R5,R3]
34210C: LDR             R0, [R7,R2]; s
34210E: LDR             R3, [R3]
342110: BLX             R3
342112: LDR             R3, =0x84C4
342114: STR             R0, [R4,R3]
342116: CMP             R0, #0
342118: BNE             loc_34211C
34211A: B               loc_3426E6
34211C: MOVS            R2, #0
34211E: MOVS            R3, #0
342120: MOV             R6, R10
342122: MOV             R0, R10; int
342124: STR             R2, [R6,#0x20]
342126: STR             R3, [R6,#0x24]
342128: STR             R2, [R0,#0x28]
34212A: STR             R3, [R0,#0x2C]
34212C: MOVS            R3, #0x1C0
342130: LDR             R3, [R7,R3]
342132: MOVS            R2, #5; int
342134: LDR             R3, [R3,#0x3C]
342136: TST             R2, R3
342138: BEQ             loc_34213C
34213A: B               loc_342372
34213C: MOVS            R3, #0x2C0
342140: LDR             R3, [R4,R3]; int
342142: STR             R3, [SP,#arg_38]; int
342144: CMP             R3, #0
342146: BNE             sub_34214A
342148: B               loc_34238E
342372: LDR             R3, =0x279
342374: LDRB            R3, [R4,R3]
342376: CMP             R3, #0
342378: BNE             loc_34237C
34237A: B               loc_34213C
34237C: MOVS            R1, #4; int
34237E: MOVS            R3, #0xB0
342380: STR             R1, [SP,#arg_44]; int
342382: LSLS            R3, R3, #2
342384: LDR             R3, [R4,R3]; int
342386: STR             R3, [SP,#arg_38]; int
342388: CMP             R3, #0
34238A: BEQ             loc_34238E
34238C: B               sub_34214A
34238E: LDR             R3, =0x277
342390: LDRB            R3, [R4,R3]; int
342392: CMP             R3, #0
342394: BNE             loc_342398
342396: B               loc_342A22
342398: LDR             R2, =(aHead - 0x34239E); "HEAD"
34239A: ADD             R2, PC; "HEAD"
34239C: STR             R2, [SP,#arg_38]; int
34239E: B               sub_34214A
3426E6: MOVS            R6, #0x1B
3426E8: MOV             R9, R6
3426EA: B               sub_342350
342A22: LDR             R3, [SP,#arg_44]; int
342A24: CMP             R3, #4
342A26: BNE             loc_342A2A
342A28: B               loc_342B84
342A2A: CMP             R3, #4
342A2C: BLS             loc_342A30
342A2E: B               loc_342D5C
342A30: CMP             R3, #2
342A32: BCC             loc_342A36
342A34: B               loc_342DA0
342A36: LDR             R1, =(aGet - 0x342A3C); "GET"
342A38: ADD             R1, PC; "GET"
342A3A: STR             R1, [SP,#arg_38]; int
342A3C: BL              sub_34214A
342A40: LDR             R0, =(asc_3B78F8+4 - 0x342A46); ""
342A42: ADD             R0, PC; ""
342A44: STR             R0, [SP,#arg_48]
342A46: B               loc_3424EC
342B84: LDR             R6, =(aPut - 0x342B8A); "PUT"
342B86: ADD             R6, PC; "PUT"
342B88: STR             R6, [SP,#arg_38]; int
342B8A: BL              sub_34214A