/*
 * func-name: _ZN17rglRender_context15add_postFX_nodeEP21rglRender_postFX_Node
 * func-address: 0x1eae00
 * export-type: decompile
 * callers: 0x1ea7bc
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglRender_context::add_postFX_node(_DWORD *a1, int a2)
{
  char *v4; // r0
  int v5; // r1
  char *v6; // r7
  char *v7; // r5
  _BYTE *v8; // r9
  signed int v9; // r7
  __int64 v10; // r0
  unsigned int v11; // r6
  char *v12; // r4

  v4 = (char *)a1[5];
  if ( v4 == (char *)a1[6] )
  {
    v8 = (_BYTE *)a1[4];
    v7 = 0;
    v9 = v4 - v8;
    v10 = 0x100000001LL;
    if ( v9 >> 2 )
      HIDWORD(v10) = v9 >> 2;
    v11 = HIDWORD(v10) + (v9 >> 2);
    if ( !(v11 >> 30) )
      LODWORD(v10) = v11 >> 30;
    HIDWORD(v10) = v11 < v9 >> 2;
    if ( v10 )
      v11 = 0x3FFFFFFF;
    if ( v11 )
    {
      if ( v11 >= 0x40000000 )
        sub_3890B0();
      v7 = (char *)operator new(4 * v11);
    }
    v12 = &v7[4 * (v9 >> 2)];
    if ( v12 )
      *(_DWORD *)v12 = a2;
    if ( v9 >> 2 )
      memmove(v7, v8, v9);
    v6 = v12 + 4;
    if ( v8 )
      operator delete(v8);
    a1[4] = v7;
    a1[5] = v6;
    a1[6] = &v7[4 * v11];
  }
  else
  {
    v5 = 0;
    if ( v4 )
    {
      *(_DWORD *)v4 = a2;
      v5 = a1[5];
    }
    v6 = (char *)(v5 + 4);
    a1[5] = v5 + 4;
    v7 = (char *)a1[4];
  }
  return ((v6 - v7) >> 2) - 1;
}
