/*
 * func-name: _ZN7rglPoolI15rglAI_mesh_faceE18allocate_new_chunkEv
 * func-address: 0x1183d0
 * export-type: decompile
 * callers: 0xde648, 0x116e18, 0x1171d8, 0x117ab0, 0x1d284c
 * callees: 0x51cd0, 0x352714, 0x352b90, 0x354e20
 */

int __fastcall rglPool<rglAI_mesh_face>::allocate_new_chunk(int a1)
{
  unsigned int v2; // r4
  __int64 v3; // r0
  int v4; // r5
  int v5; // r0
  int v6; // r4
  int v7; // r7
  _DWORD *v8; // r0
  int v9; // r0
  int v10; // r1
  int i; // r2
  int result; // r0

  if ( *(_DWORD *)(a1 + 12) )
    _assert2();
  v2 = *(_DWORD *)(a1 + 8);
  v3 = 104LL * v2;
  if ( !is_mul_ok(0x68u, v2) )
    HIDWORD(v3) = 1;
  if ( HIDWORD(v3) )
    LODWORD(v3) = -1;
  v4 = operator new[](v3);
  if ( v2 )
  {
    v5 = 104 * v2;
    v6 = 0;
    do
    {
      v7 = v4 + v6;
      v6 += 104;
      *(_DWORD *)(v7 + 16) = 0;
      *(_DWORD *)(v7 + 24) = 0;
      *(_DWORD *)(v7 + 20) = 0;
      *(_DWORD *)(v7 + 88) = 1;
      *(_BYTE *)(v7 + 92) = 0;
      *(_DWORD *)(v7 + 96) = 0;
      *(_QWORD *)v7 = 0;
      *(_QWORD *)(v7 + 8) = 0;
      *(_QWORD *)(v7 + 52) = 0;
      *(_QWORD *)(v7 + 60) = 0;
      *(_DWORD *)(v7 + 68) = 0;
      *(_BYTE *)(v7 + 100) = 1;
      *(_QWORD *)(v7 + 28) = 0;
      *(_QWORD *)(v7 + 36) = 0;
      *(_DWORD *)(v7 + 44) = 0;
      *(_DWORD *)(v7 + 48) = 1065353216;
      v7 += 72;
      *(_QWORD *)v7 = 0;
      *(_QWORD *)(v7 + 8) = 0;
    }
    while ( v5 != v6 );
  }
  v8 = (_DWORD *)operator new(0xCu);
  if ( v8 )
  {
    *v8 = 0;
    v8[1] = 0;
    v8[2] = v4;
  }
  sub_354E20();
  v9 = *(_DWORD *)(a1 + 8) - 1;
  if ( v9 >= 1 )
  {
    v10 = v4 + 104;
    for ( i = 0; i < v9; ++i )
    {
      *(_DWORD *)(v10 - 88) = v10;
      v10 += 104;
    }
  }
  result = v4 + 104 * v9;
  *(_DWORD *)(result + 16) = 0;
  *(_DWORD *)(a1 + 12) = v4;
  return result;
}
