/*
 * func-name: sub_21724
 * func-address: 0x21724
 * export-type: decompile
 * callers: 0x20474, 0x25c98, 0x2614c, 0x262d0, 0x269cc, 0x26c50, 0x54520, 0x5b6f0, 0x5ebc0, 0x5f3a4, 0x6d738, 0x6df20, 0x744b0, 0x9e4d8
 * callees: none
 */

int __fastcall sub_21724(int *a1, float a2, int a3)
{
  _DWORD *v3; // r3
  float v4; // s14
  int v6; // r4
  int v7; // r5
  int v8; // r8
  int v9; // r5
  int *v10; // r7
  int v11; // t1
  int v12; // r0

  v3 = (_DWORD *)a1[18];
  v4 = a2;
  if ( !v3 )
    return 36;
  v7 = v3[9];
  a1[36] = 0;
  if ( a2 < -1.0 )
    v4 = -1.0;
  if ( v4 <= 1.0 )
    v8 = LODWORD(v4);
  else
    v8 = 1065353216;
  v9 = v7 & 0x10;
  a1[61] = v8;
  if ( v9 || !a3 || a1[17] <= 0 )
    return 0;
  v10 = a1 + 18;
  v6 = (*(int (__fastcall **)(_DWORD *, int, int))(*v3 + 76))(v3, v8, 1065353216);
  while ( a1[17] > ++v9 )
  {
    v11 = v10[1];
    ++v10;
    v12 = (*(int (__fastcall **)(int, int, int))(*(_DWORD *)v11 + 76))(v11, v8, 1065353216);
    if ( !v6 )
      v6 = v12;
  }
  return v6;
}
