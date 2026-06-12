/*
 * func-name: _ZN11rglRenderer11do_clear_rcEP17rglRender_context
 * func-address: 0xcc6ac
 * export-type: decompile
 * callers: 0xcbb80, 0x1ec694, 0x25b4c4
 * callees: 0x352e0c
 */

int __fastcall rglRenderer::do_clear_rc(int a1, int a2)
{
  unsigned int v3; // r10
  int result; // r0
  _DWORD *v5; // r7
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r4
  int v11; // r0
  int v12; // r6
  int v13; // r5
  void *v14; // r0

  v3 = 0;
  *(_DWORD *)(a2 + 516) = *(_DWORD *)(a2 + 512);
  *(_BYTE *)(a2 + 496) = 0;
  result = *(_DWORD *)(a2 + 544);
  if ( !result )
  {
    result = *(_DWORD *)(a2 + 528);
    if ( *(_DWORD *)(a2 + 532) != result )
    {
      do
      {
        v5 = *(_DWORD **)(result + 4 * v3);
        v6 = v5[88];
        if ( v5[89] != v6 )
          v5[89] = v6;
        v7 = v5[91];
        if ( v5[92] != v7 )
          v5[92] = v7;
        v8 = v5[97];
        if ( v5[98] != v8 )
          v5[98] = v8;
        v9 = v5[85];
        if ( v5[86] != v9 )
          v5[86] = v9;
        v10 = v5[94];
        v11 = v5[95];
        if ( v11 != v10 )
        {
          v12 = -v10;
          v13 = -v11;
          do
          {
            v14 = *(void **)(4 - v12);
            if ( v14 )
              operator delete(v14);
            v12 -= 16;
          }
          while ( v13 != v12 );
          v5[95] = v10;
        }
        result = *(_DWORD *)(a2 + 528);
        ++v3;
      }
      while ( v3 < (*(_DWORD *)(a2 + 532) - result) >> 2 );
    }
  }
  return result;
}
