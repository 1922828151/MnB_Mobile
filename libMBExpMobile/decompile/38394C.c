/*
 * func-name: sub_38394C
 * func-address: 0x38394c
 * export-type: decompile
 * callers: 0xca9dc, 0x1d70d8, 0x353168, 0x35331c, 0x3537e0, 0x353994, 0x353c10, 0x37835c, 0x378524, 0x37b130, 0x37b2d0, 0x37e2b8, 0x37e834, 0x380674, 0x380bf0, 0x38c52c, 0x38c710, 0x38c944, 0x38cc88, 0x38ce4c, 0x38d060, 0x38d3fc, 0x38d684, 0x38d95c, 0x38f2c0, 0x38f4a4, 0x38f6d8, 0x38fa1c, 0x38fbe0, 0x38fdf4, 0x390190, 0x390418, 0x3906f0, 0x39befc, 0x39c0fc, 0x39c2a4, 0x39c4a4
 * callees: 0x377eac
 */

_DWORD *__fastcall sub_38394C(_DWORD *a1)
{
  _DWORD *v2; // r12
  _DWORD *v3; // r3
  _DWORD *v4; // r0

  v2 = a1 + 9;
  v3 = a1 + 11;
  v4 = a1 + 27;
  a1[1] = 0;
  *a1 = off_3D62C0;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  do
  {
    *(v3 - 2) = 0;
    v3 += 2;
    *(v3 - 3) = 0;
  }
  while ( v3 != v4 );
  a1[26] = v2;
  a1[25] = 8;
  sub_377EAC(v3);
  return a1;
}
