/*
 * func-name: sub_347CC6
 * func-address: 0x347cc6
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347c9a
 * callees: 0x346bee, 0x346bf0
 * fallback-reason: decompile returned None
 */

347CC6: CMP             R1, #0x69 ; 'i'
347CC8: BEQ             loc_347CE2
347CCA: CMP             R1, #0x6A ; 'j'
347CCC: BEQ             loc_347CD2
347CCE: BL              sub_346BEE
347CD2: LDR             R2, [R2]
347CD4: MOVS            R5, #0
347CD6: SUBS            R3, R2, #1
347CD8: SBCS            R2, R3
347CDA: LDR             R3, =0x285
347CDC: STRB            R2, [R0,R3]
347CDE: BL              sub_346BF0
347CE2: LDR             R2, [R2]
347CE4: MOVS            R5, #0
347CE6: SUBS            R3, R2, #1
347CE8: SBCS            R2, R3
347CEA: LDR             R3, =0x273
347CEC: STRB            R2, [R0,R3]
347CEE: BL              sub_346BF0