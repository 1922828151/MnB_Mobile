/*
 * func-name: _ZN7rglBone26get_particle_system_by_tagEPiPbi
 * func-address: 0x206648
 * export-type: decompile
 * callers: none
 * callees: none
 */

int *__fastcall rglBone::get_particle_system_by_tag(rglBone *this, int *a2, bool *a3, int a4)
{
  int v4; // r12
  int *v5; // r6
  int v6; // r5
  int v7; // r6
  int v8; // r5
  unsigned int v9; // r4
  unsigned int v10; // r5
  int *v11; // r6
  int *result; // r0
  int v13; // r6
  int v14; // lr
  _DWORD *v15; // r4
  unsigned int v16; // r5
  int v17; // r7

  v4 = -1;
  *a3 = 0;
  v5 = (int *)*((_DWORD *)this + 120);
  if ( *((int **)this + 121) != v5 )
  {
    v6 = *v5;
    v7 = *(_DWORD *)(*v5 + 408);
    v8 = *(_DWORD *)(v6 + 412);
    if ( v8 != v7 )
    {
      v9 = 0;
      v4 = -1;
      v10 = (v8 - v7) >> 2;
      do
      {
        if ( *(_DWORD *)(*(_DWORD *)(v7 + 4 * v9) + 420) == a4 )
          v4 = v9;
        ++v9;
      }
      while ( v9 < v10 );
    }
  }
  v11 = (int *)*((_DWORD *)this + 123);
  result = (int *)*((_DWORD *)this + 124);
  if ( result != v11 )
  {
    v13 = *v11;
    result = *(int **)(v13 + 52);
    if ( *(int **)(v13 + 56) != result )
    {
      v14 = *result;
      result = *(int **)(*result + 408);
      v15 = *(_DWORD **)(v14 + 412);
      if ( v15 != result )
      {
        v16 = 0;
        do
        {
          v17 = *(_DWORD *)(result[v16] + 420);
          if ( v17 == a4 )
          {
            *a3 = 1;
            v4 = v16;
            result = *(int **)(v14 + 408);
          }
          ++v16;
          if ( v17 == a4 )
            v15 = *(_DWORD **)(v14 + 412);
        }
        while ( v16 < v15 - result );
      }
    }
  }
  *a2 = v4;
  return result;
}
