/*
 * func-name: _ZN11rglSkeleton31set_factor_alpha_for_all_meshesERKj
 * func-address: 0x204484
 * export-type: decompile
 * callers: 0x204084
 * callees: 0x2045c4
 */

int __fastcall rglSkeleton::set_factor_alpha_for_all_meshes(rglSkeleton *this, unsigned int *a2)
{
  int *v4; // r0
  int v5; // r2
  int v6; // r3
  int *v7; // r12
  unsigned int i; // r6
  int v9; // lr
  int v10; // r3
  int v11; // r7
  int v12; // r5
  _DWORD *v13; // r5
  unsigned int v14; // t1
  int *v15; // r6
  int v16; // r7
  int v17; // r0
  int result; // r0
  int v19; // r5
  int v20; // r6

  v4 = (int *)*((_DWORD *)this + 12);
  while ( (unsigned int)v4 < *((_DWORD *)this + 13) )
  {
    v5 = *v4++;
    v6 = *(_DWORD *)(v5 + 324) & 0xFFFFFF;
    *(_DWORD *)(v5 + 324) = v6;
    *(_DWORD *)(v5 + 324) = v6 | *a2;
    if ( (*(_DWORD *)(*(_DWORD *)(v5 + 308) + 164) & 0x700) == 0x700 )
      *(_BYTE *)(v5 + 781) = 0;
  }
  v7 = (int *)*((_DWORD *)this + 15);
  for ( i = *((_DWORD *)this + 16); (unsigned int)v7 < i; ++v7 )
  {
    v9 = *v7;
    v10 = 0;
    v11 = *(_DWORD *)(*v7 + 112);
    if ( v11 >= 1 )
    {
      do
      {
        v12 = v9 + 12 * v10;
        v14 = *(_DWORD *)(v12 + 56);
        v13 = (_DWORD *)(v12 + 56);
        v15 = (int *)*(v13 - 1);
        if ( (unsigned int)v15 < v14 )
        {
          do
          {
            v16 = *v15++;
            v17 = *(_DWORD *)(v16 + 324) & 0xFFFFFF;
            *(_DWORD *)(v16 + 324) = v17;
            *(_DWORD *)(v16 + 324) = v17 | *a2;
            if ( (*(_DWORD *)(*(_DWORD *)(v16 + 308) + 164) & 0x700) == 0x700 )
              *(_BYTE *)(v16 + 781) = 0;
          }
          while ( (unsigned int)v15 < *v13 );
          v11 = *(_DWORD *)(v9 + 112);
        }
        ++v10;
      }
      while ( v10 < v11 );
      i = *((_DWORD *)this + 16);
    }
  }
  result = *(_DWORD *)this;
  if ( *(int *)this >= 1 )
  {
    v19 = 0;
    v20 = 0;
    do
    {
      rglBone::set_factor_alpha_for_all_meshes((rglBone *)(*((_DWORD *)this + 1) + v19), *a2);
      v19 += 532;
      ++v20;
      result = *(_DWORD *)this;
    }
    while ( v20 < *(_DWORD *)this );
  }
  return result;
}
