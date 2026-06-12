/*
 * func-name: _ZN7rglPoolI15rglAI_mesh_edgeE18allocate_new_chunkEv
 * func-address: 0x11851c
 * export-type: decompile
 * callers: 0xde648, 0xded48, 0x1171d8, 0x117ab0, 0x1d284c, 0x1d31a0
 * callees: 0x51cd0, 0x352714, 0x352b90, 0x354e20
 */

int __fastcall rglPool<rglAI_mesh_edge>::allocate_new_chunk(int a1)
{
  unsigned int v2; // r6
  __int64 v3; // r0
  int v4; // r0
  int v5; // r5
  int v6; // r2
  int v7; // r0
  _QWORD *v8; // r3
  _DWORD *v9; // r0
  int v10; // r0
  int v11; // r1
  int i; // r2
  int result; // r0

  if ( *(_DWORD *)(a1 + 12) )
    _assert2();
  v2 = *(_DWORD *)(a1 + 8);
  v3 = 68LL * v2;
  if ( !is_mul_ok(0x44u, v2) )
    HIDWORD(v3) = 1;
  if ( HIDWORD(v3) )
    LODWORD(v3) = -1;
  v4 = operator new[](v3);
  v5 = v4;
  if ( v2 )
  {
    v6 = v4;
    v7 = v4 + 68 * v2;
    do
    {
      *(_QWORD *)(v6 + 9) = 0;
      *(_QWORD *)(v6 + 17) = 0;
      *(_QWORD *)v6 = 0;
      *(_QWORD *)(v6 + 8) = 0;
      *(_DWORD *)(v6 + 28) = 1065353216;
      *(_DWORD *)(v6 + 32) = 1065353216;
      *(_QWORD *)(v6 + 52) = 0;
      *(_QWORD *)(v6 + 60) = 0;
      v8 = (_QWORD *)(v6 + 36);
      v6 += 68;
      *v8 = 0;
      v8[1] = 0;
    }
    while ( v6 != v7 );
  }
  v9 = (_DWORD *)operator new(0xCu);
  if ( v9 )
  {
    *v9 = 0;
    v9[1] = 0;
    v9[2] = v5;
  }
  sub_354E20();
  v10 = *(_DWORD *)(a1 + 8) - 1;
  if ( v10 >= 1 )
  {
    v11 = v5 + 68;
    for ( i = 0; i < v10; ++i )
    {
      *(_DWORD *)(v11 - 68) = v11;
      v11 += 68;
    }
  }
  result = 17 * v10;
  *(_DWORD *)(v5 + 4 * result) = 0;
  *(_DWORD *)(a1 + 12) = v5;
  return result;
}
