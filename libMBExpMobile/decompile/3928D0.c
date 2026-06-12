/*
 * func-name: sub_3928D0
 * func-address: 0x3928d0
 * export-type: decompile
 * callers: 0x393054, 0x394c18
 * callees: 0x392718
 */

bool __fastcall sub_3928D0(int a1)
{
  _BYTE *v1; // r3

  v1 = *(_BYTE **)(a1 + 12);
  if ( *v1 != 95 )
    return 1;
  *(_DWORD *)(a1 + 12) = v1 + 1;
  return sub_392718((unsigned __int8 **)(a1 + 12)) >= 0;
}
