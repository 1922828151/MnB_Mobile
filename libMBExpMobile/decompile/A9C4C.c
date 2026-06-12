/*
 * func-name: _ZN7rglPoolI21rglBasic_list_elementIP5AgentEE18allocate_new_chunkEv
 * func-address: 0xa9c4c
 * export-type: decompile
 * callers: 0x6eaa4, 0x6faec
 * callees: 0x51cd0, 0x352714, 0x352b90, 0x354e20
 */

int __fastcall rglPool<rglBasic_list_element<Agent *>>::allocate_new_chunk(int a1)
{
  __int64 v2; // r0
  int v3; // r5
  _DWORD *v4; // r0
  int result; // r0
  int v6; // r1
  int i; // r2

  if ( *(_DWORD *)(a1 + 12) )
    _assert2();
  v2 = 8LL * *(unsigned int *)(a1 + 8);
  if ( !is_mul_ok(8u, *(_DWORD *)(a1 + 8)) )
    HIDWORD(v2) = 1;
  if ( HIDWORD(v2) )
    LODWORD(v2) = -1;
  v3 = operator new[](v2);
  v4 = (_DWORD *)operator new(0xCu);
  if ( v4 )
  {
    *v4 = 0;
    v4[1] = 0;
    v4[2] = v3;
  }
  sub_354E20();
  result = *(_DWORD *)(a1 + 8) - 1;
  if ( result >= 1 )
  {
    v6 = v3 + 8;
    for ( i = 0; i < result; ++i )
    {
      *(_DWORD *)(v6 - 8) = v6;
      v6 += 8;
    }
  }
  *(_DWORD *)(v3 + 8 * result) = 0;
  *(_DWORD *)(a1 + 12) = v3;
  return result;
}
