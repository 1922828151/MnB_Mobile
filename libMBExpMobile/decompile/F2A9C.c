/*
 * func-name: _ZN11rglSkeleton20attach_anim_channelsERKi
 * func-address: 0xf2a9c
 * export-type: decompile
 * callers: 0xf2064, 0x108d3c
 * callees: 0x352714, 0x352dec
 */

int __fastcall rglSkeleton::attach_anim_channels(rglSkeleton *this, unsigned int *a2)
{
  int v4; // r6
  int v5; // r0
  int v6; // r7
  void *v7; // r0
  void *v8; // r0
  unsigned int v9; // r5
  signed int v10; // r6
  __int64 v11; // kr08_8
  unsigned int v12; // r0
  _DWORD *v13; // r0
  int v14; // r10
  unsigned int v15; // r5
  _DWORD *v16; // r3
  _DWORD *v17; // r5
  __int64 v18; // r0
  int result; // r0
  int v20; // r7
  int v21; // r6
  __int64 v22; // r0

  v4 = *((_DWORD *)this + 18);
  if ( v4 )
  {
    v5 = *(_DWORD *)(v4 - 4);
    if ( v5 )
    {
      v6 = -200 * v5;
      do
      {
        v7 = *(void **)(v4 - 112 - v6);
        if ( v7 )
          operator delete[](v7);
        v6 += 200;
      }
      while ( v6 );
    }
    operator delete[]((void *)(v4 - 8));
    v8 = (void *)*((_DWORD *)this + 20);
    if ( v8 )
      operator delete[](v8);
  }
  v9 = *a2;
  *((_DWORD *)this + 19) = *a2;
  v10 = 0;
  v11 = 200LL * v9;
  v12 = v11 + 8;
  if ( HIDWORD(v11) != 0 || (int)v11 + 8 < (unsigned int)v11 )
    v12 = -1;
  v13 = (_DWORD *)operator new[](v12);
  *v13 = 200;
  v13[1] = v9;
  if ( v9 )
  {
    v14 = 200 * v9;
    v15 = 0;
    do
    {
      v16 = &v13[v15 / 4];
      v15 += 200;
      v16[51] = 0;
      v16[2] = 0;
      v16[12] = 0;
      v16[15] = -1;
      v16[16] = 1065353216;
      v16[40] = 10;
      v16[38] = 13;
      v16[5] = -1;
      v16[4] = -1;
      v16[41] = 20;
      v16[45] = 0;
      v16[46] = 1065353216;
      v16[39] = 1065353216;
      v16[13] = 1082759578;
      v16[14] = 1082759578;
      v16[37] = 0;
      v16[19] = 0;
      v16[20] = 0;
      v16[10] = 0;
      v16[11] = 0;
      v16[42] = 0;
      *((_BYTE *)v16 + 172) = 0;
      v16[21] = 0;
      *(_QWORD *)(v16 + 47) = 0;
      *(_QWORD *)(v16 + 49) = 0;
      v16[47] = 1065353216;
      v16[24] = 0;
      *((_BYTE *)v16 + 37) = 0;
      *((_BYTE *)v16 + 36) = 0;
    }
    while ( v14 != v15 );
    v10 = *((_DWORD *)this + 19);
  }
  v17 = v13 + 2;
  v18 = 4LL * (unsigned int)v10;
  *((_DWORD *)this + 18) = v17;
  if ( !is_mul_ok(4u, v10) )
    HIDWORD(v18) = 1;
  if ( HIDWORD(v18) )
    LODWORD(v18) = -1;
  result = operator new[](v18);
  *((_DWORD *)this + 20) = result;
  if ( v10 >= 1 )
  {
    v20 = 22;
    v21 = 0;
    while ( 1 )
    {
      if ( *(_DWORD *)this )
      {
        v22 = 16LL * *(unsigned int *)this;
        if ( !is_mul_ok(*(_DWORD *)this, 0x10u) )
          HIDWORD(v22) = 1;
        if ( HIDWORD(v22) )
          LODWORD(v22) = -1;
        v17[v20] = operator new[](v22);
      }
      else
      {
        v17[v20] = 0;
      }
      ++v21;
      result = *((_DWORD *)this + 19);
      if ( v21 >= result )
        break;
      v20 += 50;
      v17 = (_DWORD *)*((_DWORD *)this + 18);
    }
  }
  return result;
}
