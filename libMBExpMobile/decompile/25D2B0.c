/*
 * func-name: _ZNSt6vectorI15rglSkeleton_fixSaIS0_EE19_M_emplace_back_auxIJS0_EEEvDpOT_
 * func-address: 0x25d2b0
 * export-type: decompile
 * callers: 0x2598d0
 * callees: 0x20de90, 0x20df1c, 0x25d0c4, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall std::vector<rglSkeleton_fix>::_M_emplace_back_aux<rglSkeleton_fix>(
        int a1,
        const rglSkeleton_bone_fix **a2)
{
  rglString *v4; // r10
  rglString *v5; // r8
  bool v6; // zf
  int v7; // r0
  int v8; // r0
  unsigned int v9; // r4
  __int64 v10; // r2
  unsigned int v11; // r6
  rglString *v12; // r0
  rglString *v13; // r4
  const rglSkeleton_bone_fix *v14; // r6
  const rglSkeleton_bone_fix *v15; // r7
  rglSkeleton_bone_fix *v16; // r5
  rglSkeleton_bone_fix **v17; // r4
  int v18; // r11
  unsigned int v19; // r10
  rglSkeleton_bone_fix **v20; // r8
  rglSkeleton_bone_fix *v21; // r4
  rglString *v22; // r5
  int v23; // r0
  int v24; // r4
  int v25; // r1
  signed int v26; // r0
  unsigned int v27; // r6
  int v28; // r6
  int v29; // r0
  int v30; // r7
  int v31; // r11
  rglString *v32; // r5
  unsigned int v33; // r11
  rglString *v34; // r7
  rglString *v35; // r4
  void *v36; // r0
  void *v37; // r0
  void *v38; // r0
  rglString *v39; // r4
  int result; // r0
  unsigned int v41; // [sp+4h] [bp-3Ch]
  unsigned int v42; // [sp+8h] [bp-38h]
  rglString *v43; // [sp+Ch] [bp-34h]

  v4 = *(rglString **)a1;
  v5 = *(rglString **)(a1 + 4);
  HIDWORD(v10) = 0;
  v7 = (int)v5 - *(_DWORD *)a1;
  v6 = v7 == 0;
  v8 = v7 >> 2;
  v9 = -1762037865 * v8;
  LODWORD(v10) = -1762037865 * v8;
  if ( v6 )
    LODWORD(v10) = 1;
  v11 = v10 - 1762037865 * v8;
  LODWORD(v10) = 0;
  v12 = 0;
  if ( v11 < v9 )
    HIDWORD(v10) = 1;
  if ( v11 > 0x1A41A41 )
    LODWORD(v10) = 1;
  if ( v10 )
    v11 = 27531841;
  if ( v11 )
  {
    if ( v11 >= 0x1A41A42 )
      goto LABEL_56;
    v12 = (rglString *)operator new(156 * v11);
  }
  v43 = v12;
  v13 = (rglString *)((char *)v12 + 156 * v9);
  v42 = v11;
  if ( !v13 )
    goto LABEL_23;
  rglString::rglString(v13, (const rglString *)a2);
  v14 = a2[36];
  v15 = a2[37];
  v16 = 0;
  *((_DWORD *)v13 + 36) = 0;
  v17 = (rglSkeleton_bone_fix **)((char *)v13 + 144);
  v18 = v15 - v14;
  *(_QWORD *)(v17 + 1) = 0;
  v19 = (v15 - v14) >> 8;
  if ( v19 )
  {
    if ( v19 < 0x1000000 )
    {
      v16 = (rglSkeleton_bone_fix *)operator new(v15 - v14);
      goto LABEL_16;
    }
LABEL_56:
    sub_3890B0();
  }
LABEL_16:
  v20 = v17 + 1;
  *v17 = v16;
  v17[1] = v16;
  v17[2] = (rglSkeleton_bone_fix *)((char *)v16 + 256 * v19);
  if ( v14 != v15 )
  {
    v21 = v16;
    do
    {
      if ( v21 )
        rglSkeleton_bone_fix::rglSkeleton_bone_fix(v21, v14);
      v14 = (const rglSkeleton_bone_fix *)((char *)v14 + 256);
      v21 = (rglSkeleton_bone_fix *)((char *)v21 + 256);
    }
    while ( v15 != v14 );
    v16 = (rglSkeleton_bone_fix *)((char *)v16 + ((v18 - 256) & 0xFFFFFF00) + 256);
  }
  *v20 = v16;
  v4 = *(rglString **)a1;
  v5 = *(rglString **)(a1 + 4);
LABEL_23:
  if ( v4 == v5 )
  {
    v39 = v43;
    v33 = (unsigned int)v43 + 156;
  }
  else
  {
    v22 = v43;
    v41 = v5 - v4 - 156;
    do
    {
      if ( v22 )
      {
        rglString::rglString(v22, v4);
        v23 = *((_DWORD *)v4 + 36);
        v24 = 0;
        v25 = *((_DWORD *)v4 + 37);
        *((_DWORD *)v22 + 36) = 0;
        v26 = v25 - v23;
        *(_QWORD *)((char *)v22 + 148) = 0;
        v27 = v26 >> 8;
        if ( v26 >> 8 )
        {
          if ( v27 >= 0x1000000 )
            goto LABEL_56;
          v24 = operator new(v26);
        }
        *((_DWORD *)v22 + 36) = v24;
        *((_DWORD *)v22 + 37) = v24;
        *((_DWORD *)v22 + 38) = v24 + (v27 << 8);
        v28 = *((_DWORD *)v4 + 36);
        v29 = *((_DWORD *)v4 + 37);
        if ( v28 != v29 )
        {
          v30 = v29 - v28;
          v31 = 0;
          do
          {
            if ( v24 + v31 )
              rglSkeleton_bone_fix::rglSkeleton_bone_fix(
                (rglSkeleton_bone_fix *)(v24 + v31),
                (const rglSkeleton_bone_fix *)(v28 + v31));
            v31 += 256;
          }
          while ( v30 != v31 );
          v24 += ((v30 - 256) & 0xFFFFFF00) + 256;
        }
        *((_DWORD *)v22 + 37) = v24;
      }
      v4 = (rglString *)((char *)v4 + 156);
      v22 = (rglString *)((char *)v22 + 156);
    }
    while ( v4 != v5 );
    v32 = *(rglString **)a1;
    v5 = *(rglString **)(a1 + 4);
    v33 = (unsigned int)v43 + 156 * (v41 / 0x9C) + 312;
    if ( *(rglString **)a1 != v5 )
    {
      do
      {
        v34 = (rglString *)*((_DWORD *)v32 + 36);
        v35 = (rglString *)*((_DWORD *)v32 + 37);
        if ( v34 != v35 )
        {
          do
          {
            v36 = (void *)*((_DWORD *)v34 + 61);
            if ( v36 )
              operator delete(v36);
            v37 = (void *)*((_DWORD *)v34 + 58);
            if ( v37 )
              operator delete(v37);
            v38 = (void *)*((_DWORD *)v34 + 55);
            if ( v38 )
              operator delete(v38);
            rglString::~rglString(v34);
            v34 = (rglString *)((char *)v34 + 256);
          }
          while ( v35 != v34 );
          v34 = (rglString *)*((_DWORD *)v32 + 36);
        }
        if ( v34 )
          operator delete(v34);
        rglString::~rglString(v32);
        v32 = (rglString *)((char *)v32 + 156);
      }
      while ( v32 != v5 );
      v5 = *(rglString **)a1;
    }
    v39 = v43;
  }
  if ( v5 )
    operator delete(v5);
  *(_DWORD *)a1 = v39;
  *(_DWORD *)(a1 + 4) = v33;
  result = (int)v39 + 156 * v42;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
