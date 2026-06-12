/*
 * func-name: _ZN7rglPoolI17rglAI_mesh_vertexE18allocate_new_chunkEv
 * func-address: 0x11863c
 * export-type: decompile
 * callers: 0xde648, 0xded48, 0x117ab0, 0x1d284c, 0x1d31a0
 * callees: 0x51cd0, 0x352714, 0x352b90, 0x354e20
 */

int __fastcall rglPool<rglAI_mesh_vertex>::allocate_new_chunk(int a1)
{
  unsigned int v2; // r6
  __int64 v3; // r0
  int v4; // r0
  int v5; // r5
  int v6; // r2
  int v7; // r0
  _DWORD *v8; // r0
  int v9; // r0
  int v10; // r1
  int i; // r2
  int result; // r0

  if ( *(_DWORD *)(a1 + 12) )
    _assert2();
  v2 = *(_DWORD *)(a1 + 8);
  v3 = 24LL * v2;
  if ( !is_mul_ok(0x18u, v2) )
    HIDWORD(v3) = 1;
  if ( HIDWORD(v3) )
    LODWORD(v3) = -1;
  v4 = operator new[](v3);
  v5 = v4;
  if ( v2 )
  {
    v6 = v4;
    v7 = 24 * v2;
    do
    {
      *(_DWORD *)(v6 + 20) = 0;
      v7 -= 24;
      *(_BYTE *)(v6 + 16) = 0;
      *(_QWORD *)v6 = 0;
      *(_QWORD *)(v6 + 8) = 0;
      v6 += 24;
    }
    while ( v7 );
  }
  v8 = (_DWORD *)operator new(0xCu);
  if ( v8 )
  {
    *v8 = 0;
    v8[1] = 0;
    v8[2] = v5;
  }
  sub_354E20();
  v9 = *(_DWORD *)(a1 + 8) - 1;
  if ( v9 >= 1 )
  {
    v10 = v5 + 24;
    for ( i = 0; i < v9; ++i )
    {
      *(_DWORD *)(v10 - 24) = v10;
      v10 += 24;
    }
  }
  result = 3 * v9;
  *(_DWORD *)(v5 + 8 * result) = 0;
  *(_DWORD *)(a1 + 12) = v5;
  return result;
}
