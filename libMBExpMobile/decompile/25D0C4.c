/*
 * func-name: _ZN20rglSkeleton_bone_fixC2ERKS_
 * func-address: 0x25d0c4
 * export-type: decompile
 * callers: 0x2598d0, 0x25bfa0, 0x25cf60, 0x25d2b0
 * callees: 0x50dac, 0x51b44, 0x20de90, 0x352b90, 0x3890b0
 */

void __fastcall rglSkeleton_bone_fix::rglSkeleton_bone_fix(rglSkeleton_bone_fix *this, const rglSkeleton_bone_fix *a2)
{
  signed int v4; // r1
  unsigned int v5; // r7
  int v6; // r0
  int v7; // r1
  int v8; // r2
  int v9; // r7
  _QWORD *v10; // r6
  __int64 v11; // d19
  __int64 v12; // d20
  __int64 v13; // d21
  __int64 v14; // d16
  __int64 v15; // d17
  int v16; // r0
  char *v17; // r6
  int v18; // r1
  signed int v19; // r0
  unsigned int v20; // r7
  const void *v21; // r1
  signed int v22; // r2
  int v23; // r7
  int v24; // r0
  int v25; // r1
  char *v26; // r6
  signed int v27; // r0
  unsigned int v28; // r7
  const void *v29; // r1
  signed int v30; // r2
  int v31; // r5

  rglString::rglString(this, a2);
  qmemcpy((char *)this + 144, (char *)a2 + 144, 0x4Cu);
  v4 = *((_DWORD *)a2 + 56) - *((_DWORD *)a2 + 55);
  v5 = -1431655765 * (v4 >> 4);
  v6 = 0;
  *((_DWORD *)this + 55) = 0;
  *((_QWORD *)this + 28) = 0;
  if ( v4 )
  {
    if ( v5 >= 0x5555556 )
      goto LABEL_21;
    v6 = operator new(v4);
  }
  *((_DWORD *)this + 55) = v6;
  *((_DWORD *)this + 56) = v6;
  *((_DWORD *)this + 57) = v6 + 48 * v5;
  v7 = *((_DWORD *)a2 + 55);
  v8 = *((_DWORD *)a2 + 56);
  if ( v7 != v8 )
  {
    v9 = 0;
    do
    {
      v10 = (_QWORD *)(v6 + v9);
      if ( v6 + v9 )
      {
        v11 = *(_QWORD *)(v7 + v9 + 8);
        v12 = *(_QWORD *)(v7 + v9 + 32);
        v13 = *(_QWORD *)(v7 + v9 + 40);
        v14 = *(_QWORD *)(v7 + v9 + 16);
        v15 = *(_QWORD *)(v7 + v9 + 24);
        *v10 = *(_QWORD *)(v7 + v9);
        v10[1] = v11;
        v10[4] = v12;
        v10[5] = v13;
        v10[2] = v14;
        v10[3] = v15;
      }
      v9 += 48;
    }
    while ( v8 - v7 != v9 );
    v6 += 48 * ((v8 - 48 - v7) / 0x30u) + 48;
  }
  *((_DWORD *)this + 56) = v6;
  v16 = *((_DWORD *)a2 + 58);
  v17 = 0;
  v18 = *((_DWORD *)a2 + 59);
  *((_DWORD *)this + 58) = 0;
  v19 = v18 - v16;
  *(_QWORD *)((char *)this + 236) = 0;
  v20 = v19 >> 2;
  if ( v19 >> 2 )
  {
    if ( v20 >= 0x40000000 )
      goto LABEL_21;
    v17 = (char *)operator new(v19);
  }
  *((_DWORD *)this + 58) = v17;
  *((_DWORD *)this + 59) = v17;
  *((_DWORD *)this + 60) = &v17[4 * v20];
  v21 = (const void *)*((_DWORD *)a2 + 58);
  v22 = *((_DWORD *)a2 + 59) - (_DWORD)v21;
  v23 = v22 >> 2;
  if ( v22 >> 2 )
    memmove(v17, v21, v22);
  *((_DWORD *)this + 59) = &v17[4 * v23];
  v24 = *((_DWORD *)a2 + 61);
  v25 = *((_DWORD *)a2 + 62);
  v26 = 0;
  *((_DWORD *)this + 61) = 0;
  v27 = v25 - v24;
  *((_QWORD *)this + 31) = 0;
  v28 = v27 >> 2;
  if ( v27 >> 2 )
  {
    if ( v28 < 0x40000000 )
    {
      v26 = (char *)operator new(v27);
      goto LABEL_18;
    }
LABEL_21:
    sub_3890B0();
  }
LABEL_18:
  *((_DWORD *)this + 61) = v26;
  *((_DWORD *)this + 62) = v26;
  *((_DWORD *)this + 63) = &v26[4 * v28];
  v29 = (const void *)*((_DWORD *)a2 + 61);
  v30 = *((_DWORD *)a2 + 62) - (_DWORD)v29;
  v31 = v30 >> 2;
  if ( v30 >> 2 )
    memmove(v26, v29, v30);
  *((_DWORD *)this + 62) = &v26[4 * v31];
}
