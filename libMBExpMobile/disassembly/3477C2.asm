/*
 * func-name: sub_3477C2
 * func-address: 0x3477c2
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x34777c
 * callees: 0x346bee, 0x346bf0
 * fallback-reason: decompile returned None
 */

3477C2: LDR             R3, =0x2796
3477C4: CMP             R1, R3
3477C6: BEQ             loc_34780C
3477C8: CMP             R1, R3
3477CA: BLS             loc_3477CE
3477CC: B               loc_347B74
3477CE: SUBS            R3, #0x10
3477D0: CMP             R1, R3
3477D2: BEQ             loc_3477FA
3477D4: ADDS            R3, #0xD
3477D6: CMP             R1, R3
3477D8: BEQ             loc_3477DE
3477DA: BL              sub_346BEE
3477DE: LDR             R2, [R2]
3477E0: MOVS            R3, #0x178
3477E4: STR             R2, [R0,R3]
3477E6: MOVS            R5, #0
3477E8: BL              sub_346BF0