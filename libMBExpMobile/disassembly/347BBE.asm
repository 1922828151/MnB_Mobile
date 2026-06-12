/*
 * func-name: sub_347BBE
 * func-address: 0x347bbe
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347b26
 * callees: 0x33f08c, 0x346bee, 0x346bf0, 0x34ef44
 * fallback-reason: decompile returned None
 */

347BBE: CMP             R1, #0xE
347BC0: BEQ             loc_347BD8
347BC2: CMP             R1, #0x13
347BC4: BEQ             loc_347BCA
347BC6: BL              sub_346BEE
347BCA: LDR             R2, [R2]
347BCC: MOVS            R3, #0x198
347BD0: STR             R2, [R0,R3]
347BD2: MOVS            R5, #0
347BD4: BL              sub_346BF0
347BD8: LDR             R3, [R2]
347BDA: ADDS            R4, #0x91
347BDC: ADDS            R4, #0xFF
347BDE: STR             R3, [R4]
347BE0: ASRS            R3, R3, #0x1F
347BE2: STR             R3, [R4,#4]
347BE4: MOVS            R5, #0
347BE6: BL              sub_346BF0
347BEA: LDR             R1, =(aSess - 0x347BF2); "SESS"
347BEC: MOVS            R0, R5
347BEE: ADD             R1, PC; "SESS"
347BF0: BL              Curl_raw_equal
347BF4: CMP             R0, #0
347BF6: BNE             loc_347BFA
347BF8: B               loc_3481C6
347BFA: MOVS            R3, #0x390
347BFE: LDR             R0, [R4,R3]
347C00: BL              Curl_cookie_clearsess
347C04: MOVS            R5, #0
347C06: BL              sub_346BF0