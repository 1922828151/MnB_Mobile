/*
 * func-name: _ZNSt6vectorI7MissileSaIS0_EE19_M_emplace_back_auxIJRKS0_EEEvDpOT_
 * func-address: 0x102a40
 * export-type: decompile
 * callers: 0xeafb4
 * callees: 0x51b44, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall std::vector<Missile>::_M_emplace_back_aux<Missile const&>(_DWORD *a1, int a2)
{
  char *v2; // r7
  char *v4; // r6
  int v5; // r11
  int v6; // r5
  unsigned int v7; // r4
  int v8; // r2
  unsigned int v9; // r10
  int v10; // r0
  __int64 v11; // d16
  int v12; // r9
  int v13; // r0
  __int64 v14; // d16
  _DWORD *v15; // r9
  char *v16; // r0
  unsigned int v17; // r8
  char *v18; // r4
  int result; // r0
  char *v20; // [sp+4h] [bp-2Ch]

  v2 = (char *)*a1;
  v4 = (char *)a1[1];
  v5 = (int)&v4[-*a1];
  v6 = 0;
  v7 = 1072725985 * (v5 >> 3);
  v8 = v7;
  if ( v4 == (char *)*a1 )
    v8 = 1;
  v9 = v8 + 1072725985 * (v5 >> 3);
  if ( v9 < v7 || v9 > (unsigned int)&loc_7C00C + 3 )
    v9 = (unsigned int)&loc_7C00C + 3;
  if ( v9 )
  {
    if ( v9 >= 0x7C010 )
      sub_3890B0();
    v6 = operator new(8456 * v9);
  }
  v10 = v6 + 8456 * v7;
  if ( v10 )
  {
    v11 = *(_QWORD *)(a2 + 4);
    *(_DWORD *)(v10 + 12) = *(_DWORD *)(a2 + 12);
    *(_QWORD *)(v10 + 4) = v11;
    *(_DWORD *)v10 = off_3D1CD8;
    qmemcpy((void *)(v10 + 16), (const void *)(a2 + 16), 0x20F8u);
  }
  if ( v4 == v2 )
  {
    v17 = v6 + 8456;
    v15 = a1;
  }
  else
  {
    v20 = v4 - 8456;
    v12 = 0;
    do
    {
      if ( v6 + v12 )
      {
        *(_DWORD *)(v6 + v12) = off_3D1CB8;
        v13 = v6 + v12;
        v14 = *(_QWORD *)&v2[v12 + 4];
        *(_DWORD *)(v13 + 12) = *(_DWORD *)&v2[v12 + 12];
        *(_QWORD *)(v13 + 4) = v14;
        *(_DWORD *)v13 = off_3D1CD8;
        qmemcpy((void *)(v6 + v12 + 16), &v2[v12 + 16], 0x20F8u);
      }
      v12 += 8456;
    }
    while ( v5 != v12 );
    v15 = a1;
    v16 = (char *)*a1;
    v4 = (char *)a1[1];
    v17 = v6 + 8456 * ((v20 - v2) / 0x2108u) + 16912;
    if ( (char *)*a1 != v4 )
    {
      do
      {
        v18 = v16 + 8456;
        (**(void (__fastcall ***)(char *))v16)(v16);
        v16 = v18;
      }
      while ( v4 != v18 );
      v4 = (char *)*a1;
    }
  }
  if ( v4 )
    operator delete(v4);
  *v15 = v6;
  v15[1] = v17;
  result = v6 + 8456 * v9;
  v15[2] = result;
  return result;
}
