/*
 * func-name: _ZN19rglStrategic_entity31set_factor_alpha_for_all_meshesERKj
 * func-address: 0x204084
 * export-type: decompile
 * callers: none
 * callees: 0x204484
 */

rglSkeleton *__fastcall rglStrategic_entity::set_factor_alpha_for_all_meshes(
        rglStrategic_entity *this,
        const unsigned int *a2)
{
  int *v2; // r2
  int v3; // r6
  int v4; // r5
  int *v5; // r12
  unsigned int i; // r4
  int v7; // lr
  int v8; // r2
  int v9; // r6
  int v10; // r4
  _DWORD *v11; // r4
  unsigned int v12; // t1
  int *v13; // r5
  int v14; // r6
  int v15; // r7
  rglSkeleton *result; // r0

  v2 = (int *)*((_DWORD *)this + 64);
  while ( (unsigned int)v2 < *((_DWORD *)this + 65) )
  {
    v3 = *v2++;
    v4 = *(_DWORD *)(v3 + 324) & 0xFFFFFF;
    *(_DWORD *)(v3 + 324) = v4;
    *(_DWORD *)(v3 + 324) = v4 | *a2;
    if ( (*(_DWORD *)(*(_DWORD *)(v3 + 308) + 164) & 0x700) == 0x700 )
      *(_BYTE *)(v3 + 781) = 0;
  }
  v5 = (int *)*((_DWORD *)this + 61);
  for ( i = *((_DWORD *)this + 62); (unsigned int)v5 < i; ++v5 )
  {
    v7 = *v5;
    v8 = 0;
    v9 = *(_DWORD *)(*v5 + 112);
    if ( v9 >= 1 )
    {
      do
      {
        v10 = v7 + 12 * v8;
        v12 = *(_DWORD *)(v10 + 56);
        v11 = (_DWORD *)(v10 + 56);
        v13 = (int *)*(v11 - 1);
        if ( (unsigned int)v13 < v12 )
        {
          do
          {
            v14 = *v13++;
            v15 = *(_DWORD *)(v14 + 324) & 0xFFFFFF;
            *(_DWORD *)(v14 + 324) = v15;
            *(_DWORD *)(v14 + 324) = v15 | *a2;
            if ( (*(_DWORD *)(*(_DWORD *)(v14 + 308) + 164) & 0x700) == 0x700 )
              *(_BYTE *)(v14 + 781) = 0;
          }
          while ( (unsigned int)v13 < *v11 );
          v9 = *(_DWORD *)(v7 + 112);
        }
        ++v8;
      }
      while ( v8 < v9 );
      i = *((_DWORD *)this + 62);
    }
  }
  result = (rglSkeleton *)*((_DWORD *)this + 174);
  if ( result )
    return (rglSkeleton *)rglSkeleton::set_factor_alpha_for_all_meshes(result, a2);
  return result;
}
