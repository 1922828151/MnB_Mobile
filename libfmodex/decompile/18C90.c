/*
 * func-name: sub_18C90
 * func-address: 0x18c90
 * export-type: decompile
 * callers: 0x1b324, 0x1f5f4
 * callees: none
 */

int __fastcall sub_18C90(int a1, int a2)
{
  unsigned int v2; // r3
  unsigned int v3; // r3
  unsigned int v4; // r3
  unsigned int v5; // r3
  unsigned int v6; // r3
  _DWORD *v7; // r3
  int v8; // r2

  if ( (a2 & 7) != 0 )
  {
    v2 = *(_DWORD *)(a1 + 36) & 0xFFFFFFF8;
    *(_DWORD *)(a1 + 36) = v2;
    if ( (a2 & 1) != 0 )
    {
      v2 |= 1u;
      *(_DWORD *)(a1 + 36) = v2;
    }
    else if ( (a2 & 2) != 0 )
    {
      v2 |= 2u;
      *(_DWORD *)(a1 + 36) = v2;
    }
    else if ( (a2 & 4) != 0 )
    {
      v2 |= 4u;
      *(_DWORD *)(a1 + 36) = v2;
    }
  }
  else
  {
    v2 = *(_DWORD *)(a1 + 36);
  }
  if ( (a2 & 0x40000) != 0 )
  {
    v3 = v2 & 0xFFF3FFFF | 0x40000;
    *(_DWORD *)(a1 + 36) = v3;
  }
  else
  {
    if ( (a2 & 0x80000) != 0 )
      v3 = v2 & 0xFFFBFFFF;
    else
      v3 = *(_DWORD *)(a1 + 36);
    if ( (a2 & 0x80000) != 0 )
    {
      v3 |= 0x80000u;
      *(_DWORD *)(a1 + 36) = v3;
    }
  }
  if ( (a2 & 0x100000) != 0 )
  {
    v4 = v3 & 0xFB8FFFFF | 0x100000;
    *(_DWORD *)(a1 + 36) = v4;
  }
  else if ( (a2 & 0x200000) != 0 )
  {
    v4 = v3 & 0xFB8FFFFF | 0x200000;
    *(_DWORD *)(a1 + 36) = v4;
  }
  else if ( (a2 & 0x400000) != 0 )
  {
    v4 = v3 & 0xFB8FFFFF | 0x400000;
    *(_DWORD *)(a1 + 36) = v4;
  }
  else
  {
    if ( (a2 & 0x4000000) != 0 )
      v4 = v3 & 0xFB8FFFFF | 0x4000000;
    else
      v4 = *(_DWORD *)(a1 + 36);
    if ( (a2 & 0x4000000) != 0 )
      *(_DWORD *)(a1 + 36) = v4;
  }
  if ( (a2 & 0x40000000) != 0 )
    v5 = v4 | 0x40000000;
  else
    v5 = v4 & 0xBFFFFFFF;
  *(_DWORD *)(a1 + 36) = v5;
  if ( a2 >= 0 )
    v6 = v5 & 0x7FFFFFFF;
  else
    v6 = v5 | 0x80000000;
  *(_DWORD *)(a1 + 36) = v6;
  if ( (a2 & 8) != 0 )
  {
    v7 = *(_DWORD **)(a1 + 20);
    if ( v7 )
    {
      v8 = *(_DWORD *)(a1 + 36);
      v7[89] = 1065353216;
      v7[88] = 1065353216;
      v7[87] = 1065353216;
      v7[99] = 1065353216;
      *(_DWORD *)(a1 + 36) = v8 & 0xFFFFFFE7 | 8;
      v7[106] = 0;
    }
    return 0;
  }
  else
  {
    if ( (a2 & 0x10) != 0 )
      *(_DWORD *)(a1 + 36) = *(_DWORD *)(a1 + 36) & 0xFFFFFFE7 | 0x10;
    return 0;
  }
}
