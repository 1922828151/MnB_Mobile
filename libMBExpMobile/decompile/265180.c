/*
 * func-name: _ZN22rglProximity_map_pointIP5AgentE4initERKfii
 * func-address: 0x265180
 * export-type: decompile
 * callers: 0x264b80
 * callees: 0x51be0, 0x352714
 */

int __fastcall rglProximity_map_point<Agent *>::init(int a1, float *a2, int a3, int a4)
{
  float v4; // s0
  signed int v6; // r6
  signed int v7; // r5
  int v8; // r0
  int i; // r0
  __int64 v10; // r0
  int result; // r0
  int v12; // r7
  __int64 v13; // r0
  void *v14; // r0
  void *v15; // r5

  v4 = *a2;
  v6 = 1;
  v7 = 1;
  *(float *)(a1 + 16) = *a2;
  *(_DWORD *)a1 = a3;
  *(_DWORD *)(a1 + 4) = a4;
  *(_DWORD *)(a1 + 8) = 1;
  if ( a3 >= 1 )
  {
    v8 = 0;
    v7 = 1;
    do
    {
      ++v8;
      v7 *= 2;
    }
    while ( v8 < a3 );
    *(_DWORD *)(a1 + 8) = v7;
  }
  *(_DWORD *)(a1 + 12) = 1;
  if ( a4 > 0 )
  {
    for ( i = 0; i < a4; ++i )
      v6 *= 2;
    *(_DWORD *)(a1 + 12) = v6;
  }
  v10 = 4LL * (unsigned int)v7;
  if ( !is_mul_ok(4u, v7) )
    HIDWORD(v10) = 1;
  if ( HIDWORD(v10) )
    LODWORD(v10) = -1;
  *(float *)(a1 + 20) = v4 * (float)v7;
  *(float *)(a1 + 24) = v4 * (float)v6;
  *(_DWORD *)(a1 + 32) = v7 - 1;
  *(_DWORD *)(a1 + 36) = v6 - 1;
  result = operator new[](v10);
  *(_DWORD *)(a1 + 28) = result;
  if ( v7 > 0 )
  {
    v12 = 0;
    while ( 1 )
    {
      v13 = 4LL * (unsigned int)v6;
      if ( !is_mul_ok(v6, 4u) )
        HIDWORD(v13) = 1;
      if ( HIDWORD(v13) )
        LODWORD(v13) = -1;
      v14 = (void *)operator new[](v13);
      v15 = v14;
      if ( v6 )
        memset(v14, 0, 4 * v6);
      *(_DWORD *)(*(_DWORD *)(a1 + 28) + 4 * v12++) = v15;
      result = *(_DWORD *)(a1 + 8);
      if ( v12 >= result )
        break;
      v6 = *(_DWORD *)(a1 + 12);
    }
  }
  return result;
}
