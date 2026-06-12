/*
 * func-name: _ZN14rglHash_vectorI5PartyE13add_new_chunkEv
 * func-address: 0x1b5294
 * export-type: decompile
 * callers: 0x1b4b34, 0x31266c
 * callees: 0x50dac, 0x1af81c, 0x1b569c, 0x20ddcc, 0x352714, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglHash_vector<Party>::add_new_chunk(int a1)
{
  _DWORD *v1; // r0
  char *v2; // r6
  int v3; // r1
  int v4; // r1
  int v5; // r0
  int v6; // r2
  char *v7; // r0
  int *v8; // r11
  int v9; // r1
  char *v10; // r7
  _BYTE *v11; // r10
  signed int v12; // r5
  __int64 v13; // r0
  unsigned int v14; // r4
  char *v15; // r6
  int v16; // r9
  unsigned __int8 *v17; // r2
  char *v18; // r7
  char *v19; // t1
  void **v20; // r3
  char **v21; // r6
  _DWORD *v22; // r4
  int v23; // r11
  void *v24; // r5
  char *v25; // r6
  int v26; // r0
  int v27; // r1
  signed int v28; // r7
  unsigned int v29; // r10
  int *v30; // r8
  char *v31; // r0
  int v32; // r0
  int result; // r0
  _DWORD *v34; // [sp+4h] [bp-44h]
  char **v35; // [sp+8h] [bp-40h]
  _DWORD *v36; // [sp+Ch] [bp-3Ch]
  void **v37; // [sp+Ch] [bp-3Ch]
  char *v38; // [sp+10h] [bp-38h]
  int *v39; // [sp+10h] [bp-38h]
  unsigned __int8 *v41; // [sp+14h] [bp-34h]

  v1 = (_DWORD *)operator new[]((unsigned int)&loc_5D108);
  *v1 = 23824;
  v2 = (char *)(v1 + 2);
  v1[1] = 16;
  v34 = v1;
  v38 = (char *)&loc_5D108 + (_DWORD)v1;
  v36 = v1 + 2;
  do
  {
    *(_DWORD *)v2 = off_3D2798;
    rglString::rglString((rglString *)(v2 + 12));
    rglString::rglString((rglString *)(v2 + 160));
    rglString::rglString((rglString *)(v2 + 340));
    *((_QWORD *)v2 + 71) = 0;
    *((_DWORD *)v2 + 144) = 0;
    *((_DWORD *)v2 + 150) = 0;
    *((_DWORD *)v2 + 151) = 0;
    *((_DWORD *)v2 + 152) = 0;
    *((_DWORD *)v2 + 156) = 1;
    *((_QWORD *)v2 + 79) = qword_7B18B8;
    *((_DWORD *)v2 + 168) = 1;
    v3 = HIDWORD(qword_7B18B8);
    *((_DWORD *)v2 + 170) = qword_7B18B8;
    *((_DWORD *)v2 + 171) = v3;
    *((_DWORD *)v2 + 172) = 0;
    *((_QWORD *)v2 + 87) = rgl_cur_msec[0];
    *((_DWORD *)v2 + 184) = 1;
    *((_QWORD *)v2 + 93) = qword_7B18B8;
    *((_DWORD *)v2 + 188) = 1;
    *((_QWORD *)v2 + 95) = qword_7B18B8;
    *((_DWORD *)v2 + 5334) = 1;
    *((_QWORD *)v2 + 2668) = qword_7B18B8;
    *((_QWORD *)v2 + 2672) = 0;
    *((_DWORD *)v2 + 5346) = 0;
    *((_DWORD *)v2 + 5351) = 0;
    *((_DWORD *)v2 + 5352) = 0;
    *((_DWORD *)v2 + 5353) = 0;
    Note::Note((Note *)(v2 + 21420));
    *((_DWORD *)v2 + 5950) = 1;
    *((_QWORD *)v2 + 2976) = qword_7B18B8;
    Party::init((Party *)v2);
    v4 = rgl_cur_msec[*((_DWORD *)v2 + 5334)];
    v5 = HIDWORD(rgl_cur_msec[*((_DWORD *)v2 + 5334)]) - !__CFADD__(v4, -100000);
    *((_DWORD *)v2 + 5336) = v4 - 100000;
    *((_DWORD *)v2 + 5337) = v5;
    v2[21416] = 0;
    v2 += 23824;
  }
  while ( v2 != v38 );
  v6 = a1;
  v8 = (int *)(a1 + 80080);
  v7 = *(char **)(a1 + 80080);
  if ( v7 == *(char **)(a1 + 80084) )
  {
    v10 = 0;
    v11 = *(_BYTE **)((char *)&stru_138C8.st_value + a1);
    v12 = v7 - v11;
    v13 = 0x100000001LL;
    if ( v12 >> 2 )
      HIDWORD(v13) = v12 >> 2;
    v14 = HIDWORD(v13) + (v12 >> 2);
    if ( !(v14 >> 30) )
      LODWORD(v13) = v14 >> 30;
    HIDWORD(v13) = v14 < v12 >> 2;
    if ( v13 )
      v14 = 0x3FFFFFFF;
    if ( v14 )
    {
      if ( v14 >= 0x40000000 )
LABEL_46:
        sub_3890B0();
      v10 = (char *)operator new(4 * v14);
    }
    v15 = &v10[4 * (v12 >> 2)];
    if ( v15 )
      *(_DWORD *)v15 = v36;
    if ( v12 >> 2 )
      memmove(v10, v11, v12);
    if ( v11 )
      operator delete(v11);
    v6 = a1;
    *(unsigned __int32 *)((char *)&stru_138C8.st_value + a1) = (unsigned __int32)v10;
    *v8 = (int)(v15 + 4);
    *(_DWORD *)(a1 + 80084) = &v10[4 * v14];
  }
  else
  {
    v9 = 0;
    if ( v7 )
    {
      *(_DWORD *)v7 = v36;
      v9 = *v8;
    }
    *v8 = v9 + 4;
  }
  v16 = 0;
  v19 = *(char **)(&stru_138B8.st_info + v6);
  v17 = &stru_138B8.st_info + v6;
  v18 = v19;
  v39 = (int *)(v17 - 8);
  v20 = (void **)(v17 - 4);
  v21 = (char **)(v17 + 4);
  v41 = v17;
  v22 = v34 + 3;
  v37 = (void **)(v17 - 4);
  v35 = (char **)(v17 + 4);
  do
  {
    *v22 = 0;
    v23 = v16 + *v39;
    if ( v18 == *v21 )
    {
      v24 = *v20;
      v25 = 0;
      v26 = 1;
      v27 = 1;
      v28 = v18 - (_BYTE *)*v20;
      if ( v28 >> 2 )
        v26 = v28 >> 2;
      v29 = v26 + (v28 >> 2);
      if ( !(v29 >> 30) )
        v27 = v29 >> 30;
      if ( (v29 < v28 >> 2) | v27 )
        v29 = 0x3FFFFFFF;
      if ( v29 )
      {
        if ( v29 >= 0x40000000 )
          goto LABEL_46;
        v25 = (char *)operator new(4 * v29);
      }
      v30 = (int *)&v25[4 * (v28 >> 2)];
      if ( v30 )
        *v30 = v23;
      if ( v28 >> 2 )
        memmove(v25, v24, v28);
      v18 = (char *)(v30 + 1);
      if ( v24 )
        operator delete(v24);
      v20 = v37;
      v31 = &v25[4 * v29];
      v17 = v41;
      *v37 = v25;
      v21 = v35;
      *(_DWORD *)v41 = v18;
      *v35 = v31;
    }
    else
    {
      v32 = 0;
      if ( v18 )
      {
        *(_DWORD *)v18 = v23;
        v32 = *(_DWORD *)v17;
      }
      v18 = (char *)(v32 + 4);
      *(_DWORD *)v17 = v32 + 4;
    }
    ++v16;
    v22 += 5956;
  }
  while ( v16 < 16 );
  result = *v39 + 16;
  *v39 = result;
  return result;
}
