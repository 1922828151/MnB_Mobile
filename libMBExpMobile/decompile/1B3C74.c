/*
 * func-name: _ZN16rglStable_vectorI9Map_eventE12add_free_idsEv
 * func-address: 0x1b3c74
 * export-type: decompile
 * callers: 0x1b2ac0, 0x315250
 * callees: 0x50dac, 0x20ddcc, 0x352714, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglStable_vector<Map_event>::add_free_ids(_DWORD *a1)
{
  _DWORD *v1; // r5
  _DWORD *v2; // r8
  _DWORD *v3; // r10
  __int64 v4; // r0
  char *v5; // r0
  int v6; // r1
  _BYTE *v7; // r10
  char *v8; // r7
  signed int v9; // r6
  __int64 v10; // r0
  unsigned int v11; // r4
  char *v12; // r9
  char *v13; // r7
  _DWORD *v14; // r10
  int i; // r4
  int v16; // r8
  _BYTE *v17; // r11
  char *v18; // r6
  int v19; // r0
  int v20; // r1
  signed int v21; // r7
  unsigned int v22; // r5
  int *v23; // r9
  char *v24; // r0
  int v25; // r0
  int result; // r0
  _DWORD *v27; // [sp+4h] [bp-2Ch]

  v1 = a1;
  v2 = (_DWORD *)operator new[](0x1188u);
  *v2 = 280;
  v2[1] = 16;
  v3 = v2 + 2;
  v27 = v2 + 2;
  do
  {
    *v3 = off_3D2778;
    rglString::rglString((rglString *)(v3 + 5));
    v4 = qword_7B18B8;
    v3[56] = 1;
    *((_QWORD *)v3 + 29) = v4;
    v3[64] = 0;
    *((_QWORD *)v3 + 33) = rgl_cur_msec[0];
    v3 += 70;
  }
  while ( v3 != v2 + 1122 );
  v5 = (char *)v1[6];
  if ( v5 == (char *)v1[7] )
  {
    v7 = (_BYTE *)v1[5];
    v8 = 0;
    v9 = v5 - v7;
    v10 = 0x100000001LL;
    if ( v9 >> 2 )
      HIDWORD(v10) = v9 >> 2;
    v11 = HIDWORD(v10) + (v9 >> 2);
    if ( !(v11 >> 30) )
      LODWORD(v10) = v11 >> 30;
    HIDWORD(v10) = v11 < v9 >> 2;
    if ( v10 )
      v11 = 0x3FFFFFFF;
    if ( v11 )
    {
      if ( v11 >= 0x40000000 )
LABEL_46:
        sub_3890B0();
      v8 = (char *)operator new(4 * v11);
    }
    v12 = &v8[4 * (v9 >> 2)];
    if ( v12 )
      *(_DWORD *)v12 = v27;
    if ( v9 >> 2 )
      memmove(v8, v7, v9);
    if ( v7 )
      operator delete(v7);
    v1[5] = v8;
    v1[6] = v12 + 4;
    v1[7] = &v8[4 * v11];
  }
  else
  {
    v6 = 0;
    if ( v5 )
    {
      *(_DWORD *)v5 = v27;
      v6 = v1[6];
    }
    v1[6] = v6 + 4;
  }
  v13 = (char *)v1[3];
  v14 = v2 + 3;
  for ( i = 0; i < 16; ++i )
  {
    *v14 = 0;
    v16 = i + v1[1];
    v14[1] = v16;
    if ( v13 == (char *)v1[4] )
    {
      v17 = (_BYTE *)v1[2];
      v18 = 0;
      v19 = 1;
      v20 = 1;
      v21 = v13 - v17;
      if ( v21 >> 2 )
        v19 = v21 >> 2;
      v22 = v19 + (v21 >> 2);
      if ( !(v22 >> 30) )
        v20 = v22 >> 30;
      if ( (v22 < v21 >> 2) | v20 )
        v22 = 0x3FFFFFFF;
      if ( v22 )
      {
        if ( v22 >= 0x40000000 )
          goto LABEL_46;
        v18 = (char *)operator new(4 * v22);
      }
      v23 = (int *)&v18[4 * (v21 >> 2)];
      if ( v23 )
        *v23 = v16;
      if ( v21 >> 2 )
        memmove(v18, v17, v21);
      v13 = (char *)(v23 + 1);
      if ( v17 )
        operator delete(v17);
      v24 = &v18[4 * v22];
      v1 = a1;
      a1[2] = v18;
      a1[3] = v13;
      a1[4] = v24;
    }
    else
    {
      v25 = 0;
      if ( v13 )
      {
        *(_DWORD *)v13 = v16;
        v25 = v1[3];
      }
      v13 = (char *)(v25 + 4);
      v1[3] = v25 + 4;
    }
    v14 += 70;
  }
  result = v1[1] + 16;
  v1[1] = result;
  return result;
}
