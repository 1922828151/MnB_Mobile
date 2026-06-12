/*
 * func-name: sub_4D7F0
 * func-address: 0x4d7f0
 * export-type: decompile
 * callers: 0x4d850
 * callees: 0xb53d0, 0xb8ce0
 */

int __fastcall sub_4D7F0(int a1, int a2, int a3, _DWORD *a4)
{
  int v4; // r1
  int result; // r0
  int v8; // r3
  bool v9; // zf

  v4 = *(_DWORD *)(a1 + 280);
  if ( !v4 )
    return 37;
  if ( !*(_BYTE *)(a1 + 284) )
  {
    sub_B8CE0();
    v4 = *(_DWORD *)(a1 + 280);
  }
  v8 = *(_DWORD *)(a1 + 256);
  *(_BYTE *)(a1 + 284) = 0;
  *a4 = v8;
  result = sub_B53D0(v4);
  v9 = result == 4;
  if ( result == 4 )
    *a4 = 0;
  else
    result = 0;
  if ( v9 )
    return 22;
  return result;
}
