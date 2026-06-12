/*
 * func-name: sub_95BC0
 * func-address: 0x95bc0
 * export-type: decompile
 * callers: none
 * callees: 0xaa1a8, 0xaa1c4
 */

int __fastcall sub_95BC0(int result, int a2, int a3, int a4, _BYTE *a5, int a6, _DWORD *a7, _DWORD *a8)
{
  int v8; // r4
  int v9; // r5
  bool v11; // zf
  int v12; // r1

  v8 = a2;
  v9 = result;
  if ( a2 < 0 || a2 >= *(_DWORD *)(result + 168) )
    return 37;
  if ( a3 )
    result = sub_AA1A8(a3, *(_DWORD *)(result + 172) + 48 * a2 + 12);
  v11 = a6 == 0;
  if ( a6 )
    v11 = a5 == 0;
  if ( !v11 )
  {
    v12 = *(_DWORD *)(*(_DWORD *)(v9 + 172) + 48 * v8 + 44);
    if ( v12 )
      result = sub_AA1C4(a5, v12, a6);
    else
      *a5 = 0;
  }
  if ( a4 )
    result = sub_AA1A8(a4, *(_DWORD *)(v9 + 172) + 48 * v8 + 28);
  if ( a7 )
    *a7 = *(_DWORD *)(*(_DWORD *)(v9 + 172) + 48 * v8);
  if ( a8 )
    v8 *= 3;
  else
    result = 0;
  if ( a8 )
  {
    result = 0;
    *a8 = *(_DWORD *)(*(_DWORD *)(v9 + 172) + 16 * v8 + 4);
  }
  return result;
}
