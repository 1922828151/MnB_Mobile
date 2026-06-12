/*
 * func-name: sub_389A98
 * func-address: 0x389a98
 * export-type: decompile
 * callers: none
 * callees: 0x51c10, 0x355280, 0x355488, 0x3890fc
 */

int __fastcall sub_389A98(_DWORD *a1)
{
  int *v2; // r6
  int v3; // r0
  int v4; // r4
  int v5; // r6

  if ( (a1[11] & 8) == 0 )
    return -1;
  v2 = a1 + 9;
  if ( !sub_355280(a1 + 9) )
    return -1;
  v3 = a1[22];
  v4 = (a1[3] - a1[2]) >> 2;
  if ( !v3 )
    sub_3890FC();
  if ( (*(int (__fastcall **)(int))(*(_DWORD *)v3 + 20))(v3) >= 0 )
  {
    v5 = sub_355488(v2);
    return v4 + v5 / (*(int (__fastcall **)(_DWORD))(*(_DWORD *)a1[22] + 32))(a1[22]);
  }
  return v4;
}
