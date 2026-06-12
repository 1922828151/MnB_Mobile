/*
 * func-name: _ZN22rglProximity_map_pointIP5AgentED2Ev
 * func-address: 0x266178
 * export-type: decompile
 * callers: 0x265bb0
 * callees: 0x352dec, 0x352e0c
 */

_DWORD *__fastcall rglProximity_map_point<Agent *>::~rglProximity_map_point(_DWORD *a1)
{
  int v2; // r2
  void **v3; // r0
  int i; // r5
  _DWORD *v5; // r5
  _DWORD **v6; // r6
  void *v7; // r0
  _DWORD *v8; // r7
  _DWORD *result; // r0

  v2 = a1[2];
  v3 = (void **)a1[7];
  if ( v2 >= 1 )
  {
    for ( i = 0; i < v2; ++i )
    {
      if ( v3[i] )
      {
        operator delete[](v3[i]);
        v2 = a1[2];
        v3 = (void **)a1[7];
      }
    }
  }
  if ( v3 )
    operator delete[](v3);
  v6 = (_DWORD **)(a1 + 10);
  v5 = (_DWORD *)a1[10];
  if ( v5 != a1 + 10 )
  {
    do
    {
      v7 = (void *)v5[2];
      if ( v7 )
        operator delete[](v7);
      v5 = (_DWORD *)*v5;
    }
    while ( v5 != v6 );
    v5 = *v6;
  }
  if ( v5 != v6 )
  {
    do
    {
      v8 = (_DWORD *)*v5;
      operator delete(v5);
      v5 = v8;
    }
    while ( v8 != v6 );
  }
  a1[13] = 0;
  result = a1;
  a1[10] = v6;
  a1[11] = v6;
  return result;
}
