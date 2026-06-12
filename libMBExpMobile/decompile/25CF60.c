/*
 * func-name: _ZNSt6vectorI20rglSkeleton_bone_fixSaIS0_EE19_M_emplace_back_auxIJS0_EEEvDpOT_
 * func-address: 0x25cf60
 * export-type: decompile
 * callers: 0x25bfa0
 * callees: 0x20df1c, 0x25d0c4, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall std::vector<rglSkeleton_bone_fix>::_M_emplace_back_aux<rglSkeleton_bone_fix>(
        int a1,
        rglSkeleton_bone_fix *a2)
{
  const rglSkeleton_bone_fix *v4; // r7
  rglSkeleton_bone_fix *v5; // r9
  const rglSkeleton_bone_fix *v6; // r6
  __int64 v7; // r0
  int v8; // r5
  unsigned int v9; // r10
  rglSkeleton_bone_fix *v10; // r0
  int v11; // r8
  char *v12; // r11
  rglSkeleton_bone_fix *v13; // r5
  rglString *v14; // r7
  unsigned int v15; // r5
  void *v16; // r0
  void *v17; // r0
  void *v18; // r0
  int result; // r0

  v4 = *(const rglSkeleton_bone_fix **)a1;
  v5 = 0;
  v6 = *(const rglSkeleton_bone_fix **)(a1 + 4);
  v7 = 0x100000001LL;
  v8 = v6 - v4;
  if ( (v6 - v4) >> 8 )
    HIDWORD(v7) = v8 >> 8;
  v9 = HIDWORD(v7) + (v8 >> 8);
  if ( !HIBYTE(v9) )
    LODWORD(v7) = HIBYTE(v9);
  HIDWORD(v7) = v9 < v8 >> 8;
  if ( v7 )
    v9 = 0xFFFFFF;
  if ( v9 )
  {
    if ( v9 >= 0x1000000 )
      sub_3890B0();
    v5 = (rglSkeleton_bone_fix *)operator new(v9 << 8);
  }
  v10 = (rglSkeleton_bone_fix *)((char *)v5 + 256 * (v8 >> 8));
  if ( v10 )
  {
    rglSkeleton_bone_fix::rglSkeleton_bone_fix(v10, a2);
    v4 = *(const rglSkeleton_bone_fix **)a1;
    v6 = *(const rglSkeleton_bone_fix **)(a1 + 4);
  }
  if ( v4 == v6 )
  {
    v15 = (unsigned int)v5 + 256;
  }
  else
  {
    v11 = -(int)v4;
    v12 = (char *)v6 - 256;
    v13 = v5;
    do
    {
      if ( v13 )
        rglSkeleton_bone_fix::rglSkeleton_bone_fix(v13, v4);
      v4 = (const rglSkeleton_bone_fix *)((char *)v4 + 256);
      v13 = (rglSkeleton_bone_fix *)((char *)v13 + 256);
    }
    while ( v6 != v4 );
    v14 = *(rglString **)a1;
    v6 = *(const rglSkeleton_bone_fix **)(a1 + 4);
    v15 = (unsigned int)v5 + ((unsigned int)&v12[v11] & 0xFFFFFF00) + 512;
    if ( *(const rglSkeleton_bone_fix **)a1 != v6 )
    {
      do
      {
        v16 = (void *)*((_DWORD *)v14 + 61);
        if ( v16 )
          operator delete(v16);
        v17 = (void *)*((_DWORD *)v14 + 58);
        if ( v17 )
          operator delete(v17);
        v18 = (void *)*((_DWORD *)v14 + 55);
        if ( v18 )
          operator delete(v18);
        rglString::~rglString(v14);
        v14 = (rglString *)((char *)v14 + 256);
      }
      while ( v6 != v14 );
      v6 = *(const rglSkeleton_bone_fix **)a1;
    }
  }
  if ( v6 )
    operator delete(v6);
  *(_DWORD *)a1 = v5;
  result = (int)v5 + 256 * v9;
  *(_DWORD *)(a1 + 4) = v15;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
