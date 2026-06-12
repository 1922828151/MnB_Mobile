/*
 * func-name: sub_4D724
 * func-address: 0x4d724
 * export-type: decompile
 * callers: 0x4d984
 * callees: none
 */

int __fastcall sub_4D724(int a1, _DWORD *a2, int a3)
{
  int v4; // r0
  bool v5; // zf
  int result; // r0
  int v7; // [sp+4h] [bp-Ch] BYREF

  v4 = (*(int (__fastcall **)(_DWORD, int *))(**(_DWORD **)(a3 + 272) + 12))(*(_DWORD *)(a3 + 272), &v7);
  v5 = v4 == 0;
  if ( v4 )
  {
    result = 1;
  }
  else
  {
    a2[1] = 0;
    result = 0;
  }
  if ( v5 )
    *a2 = v7;
  return result;
}
