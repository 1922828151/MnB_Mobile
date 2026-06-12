/*
 * func-name: _ZN16rglStable_vectorI7MissileE12add_free_idsEv
 * func-address: 0x102768
 * export-type: decompile
 * callers: 0xeafb4, 0xec11c
 * callees: 0x50dac, 0x352714, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglStable_vector<Missile>::add_free_ids(_DWORD *a1)
{
  _DWORD *v1; // r0
  char *v2; // r5
  char *v3; // r0
  int v4; // r1
  _BYTE *v5; // r8
  char *v6; // r7
  signed int v7; // r6
  __int64 v8; // r0
  unsigned int v9; // r4
  char *v10; // r9
  int v11; // r4
  char *v12; // r7
  _DWORD *v13; // r11
  int v14; // r1
  _BYTE *v15; // r10
  char *v16; // r6
  int v17; // r0
  signed int v18; // r7
  int v19; // r1
  unsigned int v20; // r8
  char *v21; // r9
  int v22; // r0
  int result; // r0
  _DWORD *v24; // [sp+0h] [bp-30h]
  _DWORD *v26; // [sp+8h] [bp-28h]
  int v27; // [sp+8h] [bp-28h]

  v1 = (_DWORD *)operator new[]((unsigned int)"lIO_Stream");
  *v1 = 8456;
  v2 = (char *)(v1 + 2);
  v24 = v1;
  v1[1] = 16;
  v26 = v1 + 2;
  do
  {
    *(_DWORD *)v2 = off_3D1CD8;
    *((_DWORD *)v2 + 2060) = 2;
    *((_QWORD *)v2 + 1031) = qword_7B18C0;
    *((_DWORD *)v2 + 2074) = -1;
    v2[24] = 0;
    *((_DWORD *)v2 + 2055) = 0;
    *((_DWORD *)v2 + 2069) = 0;
    *((_DWORD *)v2 + 2066) = -1;
    *((_DWORD *)v2 + 2064) = -1;
    *((_DWORD *)v2 + 2073) = 0;
    v2 += 8456;
  }
  while ( v2 != &aZtv12rglioStre[(_DWORD)v1 + 8] );
  v3 = (char *)a1[6];
  if ( v3 == (char *)a1[7] )
  {
    v5 = (_BYTE *)a1[5];
    v6 = 0;
    v7 = v3 - v5;
    v8 = 0x100000001LL;
    if ( v7 >> 2 )
      HIDWORD(v8) = v7 >> 2;
    v9 = HIDWORD(v8) + (v7 >> 2);
    if ( !(v9 >> 30) )
      LODWORD(v8) = v9 >> 30;
    HIDWORD(v8) = v9 < v7 >> 2;
    if ( v8 )
      v9 = 0x3FFFFFFF;
    if ( v9 )
    {
      if ( v9 >= 0x40000000 )
LABEL_46:
        sub_3890B0();
      v6 = (char *)operator new(4 * v9);
    }
    v10 = &v6[4 * (v7 >> 2)];
    if ( v10 )
      *(_DWORD *)v10 = v26;
    if ( v7 >> 2 )
      memmove(v6, v5, v7);
    if ( v5 )
      operator delete(v5);
    a1[5] = v6;
    a1[6] = v10 + 4;
    a1[7] = &v6[4 * v9];
  }
  else
  {
    v4 = 0;
    if ( v3 )
    {
      *(_DWORD *)v3 = v26;
      v4 = a1[6];
    }
    a1[6] = v4 + 4;
  }
  v11 = 0;
  v12 = (char *)a1[3];
  v13 = v24 + 3;
  do
  {
    *v13 = 0;
    v14 = v11 + a1[1];
    v13[1] = v14;
    if ( v12 == (char *)a1[4] )
    {
      v15 = (_BYTE *)a1[2];
      v16 = 0;
      v17 = 1;
      v27 = v14;
      v18 = v12 - v15;
      v19 = 1;
      if ( v18 >> 2 )
        v17 = v18 >> 2;
      v20 = v17 + (v18 >> 2);
      if ( !(v20 >> 30) )
        v19 = v20 >> 30;
      if ( (v20 < v18 >> 2) | v19 )
        v20 = 0x3FFFFFFF;
      if ( v20 )
      {
        if ( v20 >= 0x40000000 )
          goto LABEL_46;
        v16 = (char *)operator new(4 * v20);
      }
      v21 = &v16[4 * (v18 >> 2)];
      if ( v21 )
        *(_DWORD *)v21 = v27;
      if ( v18 >> 2 )
        memmove(v16, v15, v18);
      v12 = v21 + 4;
      if ( v15 )
        operator delete(v15);
      a1[2] = v16;
      a1[3] = v12;
      a1[4] = &v16[4 * v20];
    }
    else
    {
      v22 = 0;
      if ( v12 )
      {
        *(_DWORD *)v12 = v14;
        v22 = a1[3];
      }
      v12 = (char *)(v22 + 4);
      a1[3] = v22 + 4;
    }
    ++v11;
    v13 += 2114;
  }
  while ( v11 < 16 );
  result = a1[1] + 16;
  a1[1] = result;
  return result;
}
