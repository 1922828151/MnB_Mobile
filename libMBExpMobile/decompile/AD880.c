/*
 * func-name: _ZN16rglStable_vectorI14Mission_objectE12add_free_idsEv
 * func-address: 0xad880
 * export-type: decompile
 * callers: 0xad270, 0xad50c, 0xdc358
 * callees: 0x50dac, 0x20ddcc, 0x352714, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglStable_vector<Mission_object>::add_free_ids(_DWORD *a1)
{
  _DWORD *v1; // r5
  _DWORD *v2; // r0
  _DWORD *v3; // r11
  int v4; // r1
  char *v5; // r0
  int v6; // r1
  _BYTE *v7; // r8
  char *v8; // r7
  signed int v9; // r6
  __int64 v10; // r0
  unsigned int v11; // r4
  char *v12; // r9
  int v13; // r4
  char *v14; // r7
  _DWORD *v15; // r9
  int v16; // r8
  _BYTE *v17; // r11
  char *v18; // r6
  int v19; // r0
  int v20; // r1
  signed int v21; // r7
  unsigned int v22; // r5
  int *v23; // r10
  char *v24; // r0
  int v25; // r0
  int result; // r0
  _DWORD *v27; // [sp+4h] [bp-34h]
  _DWORD *v28; // [sp+8h] [bp-30h]
  _DWORD *v29; // [sp+Ch] [bp-2Ch]

  v1 = a1;
  v2 = (_DWORD *)operator new[](0x2988u);
  *v2 = 664;
  v3 = v2 + 2;
  v2[1] = 16;
  v27 = v2;
  v29 = v2 + 2658;
  v28 = v2 + 2;
  do
  {
    *v3 = off_3D18B8;
    v3[92] = 2;
    *((_QWORD *)v3 + 47) = qword_7B18C0;
    v3[102] = 2;
    v4 = HIDWORD(qword_7B18C0);
    v3[104] = qword_7B18C0;
    v3[105] = v4;
    rglString::rglString((rglString *)(v3 + 109));
    v3[158] = 2;
    *((_QWORD *)v3 + 80) = qword_7B18C0;
    v3[162] = 0;
    v3[164] = 0;
    v3[4] = 0;
    v3[5] = -1;
    v3[107] = 0;
    v3[108] = 0;
    v3[145] = 0;
    v3[146] = 0;
    v3[150] = 0;
    v3[149] = 0;
    v3[151] = 0;
    v3[154] = -1;
    v3[90] = -1;
    v3[54] = 1065353216;
    v3[55] = 0;
    v3[56] = 0;
    v3[58] = 0;
    v3[59] = 1065353216;
    v3[60] = 0;
    v3[62] = 0;
    v3[63] = 0;
    v3[64] = 1065353216;
    v3[66] = 0;
    v3[67] = 0;
    v3[68] = 0;
    v3[91] = 1065353216;
    v3[86] = 1065353216;
    v3[87] = 1065353216;
    v3[88] = 1065353216;
    *((_BYTE *)v3 + 624) = 0;
    *((_BYTE *)v3 + 396) = 0;
    v3[163] = 0;
    v3[101] = 0;
    v3[100] = 0;
    v3[98] = 0;
    v3[165] = -1;
    v3 += 166;
  }
  while ( v3 != v29 );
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
      *(_DWORD *)v12 = v28;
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
      *(_DWORD *)v5 = v28;
      v6 = v1[6];
    }
    v1[6] = v6 + 4;
  }
  v13 = 0;
  v14 = (char *)v1[3];
  v15 = v27 + 3;
  do
  {
    *v15 = 0;
    v16 = v13 + v1[1];
    v15[1] = v16;
    if ( v14 == (char *)v1[4] )
    {
      v17 = (_BYTE *)v1[2];
      v18 = 0;
      v19 = 1;
      v20 = 1;
      v21 = v14 - v17;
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
      v14 = (char *)(v23 + 1);
      if ( v17 )
        operator delete(v17);
      v24 = &v18[4 * v22];
      v1 = a1;
      a1[2] = v18;
      a1[3] = v14;
      a1[4] = v24;
    }
    else
    {
      v25 = 0;
      if ( v14 )
      {
        *(_DWORD *)v14 = v16;
        v25 = v1[3];
      }
      v14 = (char *)(v25 + 4);
      v1[3] = v25 + 4;
    }
    ++v13;
    v15 += 166;
  }
  while ( v13 < 16 );
  result = v1[1] + 16;
  v1[1] = result;
  return result;
}
