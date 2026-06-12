/*
 * func-name: _ZN14rglTerrain_map9init_gridEPKi
 * func-address: 0x11def8
 * export-type: decompile
 * callers: 0x11ce40
 * callees: 0x352714, 0x352dec
 */

int __fastcall rglTerrain_map::init_grid(rglTerrain_map *this, int *a2)
{
  void **v4; // r0
  int v5; // r2
  int v6; // r4
  int v8; // r4
  int v9; // r8
  __int64 v10; // r0
  int result; // r0
  int i; // r11
  __int64 v13; // r0
  int v14; // r0
  int v15; // r1
  int v16; // r2

  v4 = *(void ***)this;
  if ( v4 )
  {
    v5 = *((_DWORD *)this + 5);
    if ( v5 < 0 )
      goto LABEL_8;
    v6 = 0;
    do
    {
      if ( v4[v6] )
      {
        operator delete[](v4[v6]);
        v4 = *(void ***)this;
        v5 = *((_DWORD *)this + 5);
      }
    }
    while ( v6++ < v5 );
    if ( v4 )
LABEL_8:
      operator delete[](v4);
  }
  v8 = *a2;
  *((_DWORD *)this + 5) = *a2;
  v9 = a2[1];
  *((_DWORD *)this + 6) = v9;
  v10 = 4LL * (unsigned int)(v8 + 1);
  if ( !is_mul_ok(4u, v8 + 1) )
    HIDWORD(v10) = 1;
  if ( HIDWORD(v10) )
    LODWORD(v10) = -1;
  result = operator new[](v10);
  *(_DWORD *)this = result;
  if ( v8 >= 0 )
  {
    for ( i = 0; ; ++i )
    {
      v13 = 16LL * (unsigned int)(v9 + 1);
      if ( !is_mul_ok(v9 + 1, 0x10u) )
        HIDWORD(v13) = 1;
      if ( HIDWORD(v13) )
        LODWORD(v13) = -1;
      v14 = operator new[](v13);
      if ( v9 != -1 )
      {
        v15 = 16 * v9 + 16;
        v16 = -v14;
        do
        {
          *(_DWORD *)(4 - v16) = 0;
          v15 -= 16;
          *(_DWORD *)(8 - v16) = -1;
          *(_DWORD *)(12 - v16) = -1;
          v16 -= 16;
        }
        while ( v15 );
      }
      *(_DWORD *)(*(_DWORD *)this + 4 * i) = v14;
      result = *((_DWORD *)this + 5);
      if ( i >= result )
        break;
      v9 = *((_DWORD *)this + 6);
    }
  }
  return result;
}
