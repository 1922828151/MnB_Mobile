/*
 * func-name: _ZN19rglStrategic_entity25set_factor_for_all_meshesERKj
 * func-address: 0x203f94
 * export-type: decompile
 * callers: none
 * callees: 0x2046b4
 */

rglSkeleton *__fastcall rglStrategic_entity::set_factor_for_all_meshes(
        rglStrategic_entity *this,
        const unsigned int *a2)
{
  int *i; // r2
  int v3; // r6
  int *v4; // r12
  unsigned int j; // r5
  int v6; // lr
  int v7; // r2
  int v8; // r4
  int v9; // r5
  _DWORD *v10; // r5
  unsigned int v11; // t1
  int *v12; // r6
  int v13; // r4
  rglSkeleton *result; // r0

  for ( i = (int *)*((_DWORD *)this + 64); (unsigned int)i < *((_DWORD *)this + 65); ++i )
  {
    v3 = *i;
    *(_DWORD *)(v3 + 324) = *a2;
    if ( (*(_DWORD *)(*(_DWORD *)(v3 + 308) + 164) & 0x700) == 0x700 )
      *(_BYTE *)(v3 + 781) = 0;
  }
  v4 = (int *)*((_DWORD *)this + 61);
  for ( j = *((_DWORD *)this + 62); (unsigned int)v4 < j; ++v4 )
  {
    v6 = *v4;
    v7 = 0;
    v8 = *(_DWORD *)(*v4 + 112);
    if ( v8 >= 1 )
    {
      do
      {
        v9 = v6 + 12 * v7;
        v11 = *(_DWORD *)(v9 + 56);
        v10 = (_DWORD *)(v9 + 56);
        v12 = (int *)*(v10 - 1);
        if ( (unsigned int)v12 < v11 )
        {
          do
          {
            v13 = *v12++;
            *(_DWORD *)(v13 + 324) = *a2;
            if ( (*(_DWORD *)(*(_DWORD *)(v13 + 308) + 164) & 0x700) == 0x700 )
              *(_BYTE *)(v13 + 781) = 0;
          }
          while ( (unsigned int)v12 < *v10 );
          v8 = *(_DWORD *)(v6 + 112);
        }
        ++v7;
      }
      while ( v7 < v8 );
      j = *((_DWORD *)this + 62);
    }
  }
  result = (rglSkeleton *)*((_DWORD *)this + 174);
  if ( result )
    return (rglSkeleton *)rglSkeleton::set_factor_for_all_meshes(result, a2);
  return result;
}
