/*
 * func-name: sub_343510
 * func-address: 0x343510
 * export-type: disassembly-fallback
 * callers: 0x342c18
 * callees: 0x3402f8, 0x342350, 0x342c50, 0x3439ec
 * fallback-reason: decompile returned None
 */

343510: LDR             R6, [SP,#n]
343512: CMP             R6, R2
343514: BHI             loc_34351A
343516: BL              sub_342C50
34351A: MOV             R9, R11
34351C: BL              sub_342350
343520: LDR             R1, =(aCouldNotGetCon - 0x34352A); "Could not get Content-Type header line!"
343522: MOVS            R0, R4
343524: MOVS            R7, #0x22 ; '"'
343526: ADD             R1, PC; "Could not get Content-Type header line!"
343528: BL              Curl_failf
34352C: MOV             R9, R7
34352E: BL              sub_342350
343532: MOVS            R3, #0x110
343536: LDR             R1, [R4,R3]; src
343538: LDR             R0, [SP,#arg_50]; int
34353A: LDR             R2, [SP,#n]; n
34353C: BL              Curl_add_buffer
343540: MOV             R9, R0
343542: CMP             R0, #0
343544: BNE             loc_343502
343546: LDR             R1, =(a0 - 0x343550); "\r\n0\r\n\r\n"
343548: LDR             R0, [SP,#arg_50]; int
34354A: MOVS            R2, #7; n
34354C: ADD             R1, PC; "\r\n0\r\n\r\n"
34354E: BL              Curl_add_buffer
343552: MOV             R9, R0
343554: B               loc_343502