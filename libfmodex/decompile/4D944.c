/*
 * func-name: sub_4D944
 * func-address: 0x4d944
 * export-type: decompile
 * callers: 0x4d984
 * callees: 0xa52b0
 */

int __fastcall sub_4D944(int a1, int a2, _DWORD *a3, int a4)
{
  int result; // r0
  int v6; // [sp+Ch] [bp-Ch] BYREF

  sub_A52B0(*(_DWORD *)(a4 + 272), a2, 1, *a3, &v6);
  if ( v6 )
    result = 0;
  else
    result = 2;
  *a3 = v6;
  return result;
}
