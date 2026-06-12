/*
 * func-name: sub_2F2E0
 * func-address: 0x2f2e0
 * export-type: decompile
 * callers: 0x2f4e4
 * callees: 0x2edc8, 0x2eff0, 0x2f088, 0xa8b18, 0xadb74, 0xadb98, 0xae210
 */

int __fastcall sub_2F2E0(_DWORD *a1, int a2, int a3)
{
  unsigned int v4; // r4
  int v6; // r10
  int v7; // r11
  _DWORD *v9; // r6
  _DWORD *v10; // r8
  _DWORD *v11; // r7
  unsigned int v12; // r3
  unsigned int v13; // r2
  _DWORD *v14; // r6
  _DWORD *v15; // r7
  _DWORD *v16; // r6
  int v17; // r3
  _DWORD *v18; // r3
  _DWORD *v19; // r4
  _DWORD *v20; // r2
  _DWORD *v21; // r1
  int v22; // [sp+Ch] [bp-2Ch] BYREF

  v4 = a3 + a1[10];
  v6 = a1[9];
  a1[10] = v4;
  if ( v4 <= 0x31 )
    return 0;
  a1[10] = 0;
  if ( !sub_AE210(a1[2], &v22) )
  {
    v16 = (_DWORD *)sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)_data_start], 920, "../src/fmod_profile.cpp", 202, 0, 0);
    sub_2F088(v16);
    if ( !v16 )
      return 43;
    v16[4] = v22;
    sub_ADB98(v6);
    v17 = a1[4];
    *v16 = a1 + 3;
    v16[1] = v17;
    a1[4] = v16;
    *(_DWORD *)v16[1] = v16;
    sub_ADB74(v6);
  }
  v10 = a1 + 6;
  v9 = (_DWORD *)a1[6];
  if ( v9 != a1 + 6 )
  {
    do
    {
      while ( 1 )
      {
        v11 = v9 - 1;
        if ( !v9 )
          v11 = 0;
        v12 = v11[4];
        if ( !v12 )
          break;
        v13 = v4 + v11[5];
        v11[5] = v13;
        if ( v13 > v12 )
          break;
        v9 = (_DWORD *)*v9;
        if ( v9 == v10 )
          goto LABEL_15;
      }
      v7 = (*(int (__fastcall **)(_DWORD *, int))(*v11 + 8))(v11, a2);
      if ( v7 )
        return v7;
      v11[5] = 0;
      v9 = (_DWORD *)*v9;
    }
    while ( v9 != v10 );
  }
LABEL_15:
  sub_ADB98(v6);
  v15 = a1 + 3;
  v14 = (_DWORD *)a1[3];
  if ( v14 != a1 + 3 )
  {
    do
    {
      v7 = sub_2EDC8(v14);
      if ( v7 )
        goto LABEL_19;
      v14 = (_DWORD *)*v14;
    }
    while ( v14 != v15 );
    v18 = (_DWORD *)a1[3];
    if ( v18 != v15 )
    {
      while ( 1 )
      {
        v19 = (_DWORD *)*v18;
        if ( (v18[3] & 1) != 0 )
        {
          v20 = (_DWORD *)v18[1];
          v18[2] = 0;
          *v20 = v19;
          v21 = (_DWORD *)*v18;
          *v18 = v18;
          v21[1] = v20;
          v18[1] = v18;
          v7 = sub_2EFF0((int)v18);
          if ( v7 )
            break;
        }
        v18 = v19;
        if ( v19 == v15 )
          goto LABEL_29;
      }
LABEL_19:
      sub_ADB74(v6);
      return v7;
    }
  }
LABEL_29:
  v7 = 0;
  sub_ADB74(v6);
  return v7;
}
