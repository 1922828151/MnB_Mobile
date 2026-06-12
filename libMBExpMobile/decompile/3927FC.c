/*
 * func-name: sub_3927FC
 * func-address: 0x3927fc
 * export-type: decompile
 * callers: 0x392850, 0x393054, 0x394c18, 0x39508c
 * callees: 0x392718
 */

int __fastcall sub_3927FC(int a1)
{
  _BYTE *v1; // r3
  int v2; // r2
  int v4; // r0
  int result; // r0

  v1 = *(_BYTE **)(a1 + 12);
  v2 = (unsigned __int8)*v1;
  if ( v2 == 95 )
  {
    result = 0;
  }
  else
  {
    if ( v2 == 110 )
      return -1;
    v4 = sub_392718((unsigned __int8 **)(a1 + 12));
    v1 = *(_BYTE **)(a1 + 12);
    if ( *v1 != 95 )
      return -1;
    result = v4 + 1;
  }
  *(_DWORD *)(a1 + 12) = v1 + 1;
  return result;
}
