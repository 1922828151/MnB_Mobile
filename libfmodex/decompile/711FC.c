/*
 * func-name: sub_711FC
 * func-address: 0x711fc
 * export-type: decompile
 * callers: 0x712cc
 * callees: 0x70f4c, 0xa483c, 0xa49c0, 0xa49f0, 0xa4a18
 */

int __fastcall sub_711FC(_DWORD *a1, int a2)
{
  int *v3; // r0
  int result; // r0
  int v5; // [sp+0h] [bp-10h] BYREF
  int v6; // [sp+4h] [bp-Ch] BYREF

  v3 = (int *)a1[6];
  a1[17] = 1000;
  a1[8] = 0;
  a1[67] = 0;
  a1[7] = 0;
  _data_start = v3;
  if ( (a2 & 0x2000000) != 0 )
    return 25;
  result = sub_A483C(a1[68], 0, 0);
  if ( !result
    && (sub_70F4C((int)a1)
     || (result = sub_A49C0(a1[68], &v5)) == 0
     && (result = sub_A4A18(a1[68], &v6)) == 0
     && (result = sub_A49F0(a1[68], v5 + v6)) == 0) )
  {
    result = sub_A483C(a1[68], 0, 0);
    if ( !result )
      return 25;
  }
  return result;
}
