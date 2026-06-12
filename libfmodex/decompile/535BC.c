/*
 * func-name: sub_535BC
 * func-address: 0x535bc
 * export-type: decompile
 * callers: 0x54520
 * callees: 0x52620, 0x526bc, 0x52800
 */

int __fastcall sub_535BC(int a1, _BYTE *a2, int a3)
{
  int v4; // r6
  int v5; // r7
  unsigned int v6; // r5
  int v7; // r3
  int v8; // r3
  unsigned int v9; // r3
  unsigned int v10; // r3
  unsigned int v11; // r3
  unsigned int v12; // r3
  unsigned int v13; // r3
  unsigned int v14; // r3
  int v15; // r3
  bool v16; // cc
  char v17; // r3
  char v18; // r3
  unsigned int v19; // r3
  char v20; // r3
  unsigned int v21; // r5
  int v23; // r3
  int v24; // r0
  int v25; // r3

  v4 = *(_DWORD *)a1;
  v5 = *(_DWORD *)(a1 + 760);
  v6 = (unsigned __int8)(a2[2] - 1);
  if ( a3 )
  {
    LOBYTE(v7) = a2[2] - 66;
    if ( v6 <= 0x40 )
      *(_DWORD *)(a1 + 676) = v6;
    v7 = (unsigned __int8)v7;
    if ( (unsigned __int8)v7 <= 9u )
    {
      if ( (_BYTE)v6 == 65 )
        v7 = *(unsigned __int8 *)(a1 + 759);
      else
        *(_BYTE *)(a1 + 759) = v7;
      v8 = v7 + *(_DWORD *)(a1 + 676);
      *(_DWORD *)(a1 + 676) = v8;
      if ( v8 > 64 )
        *(_DWORD *)(a1 + 676) = 64;
    }
    v9 = (unsigned __int8)(v6 - 75);
    if ( v9 <= 9 )
    {
      v24 = *(_DWORD *)(a1 + 676);
      if ( (_BYTE)v6 == 75 )
        v9 = *(unsigned __int8 *)(a1 + 759);
      else
        *(_BYTE *)(a1 + 759) = v9;
      v25 = v24 - v9;
      *(_DWORD *)(a1 + 676) = v25;
      if ( v25 < 0 )
        *(_DWORD *)(a1 + 676) = 0;
    }
    v10 = v6 - 128;
    if ( (unsigned __int8)(v6 + 0x80) <= 0x40u )
    {
      *(_DWORD *)(a1 + 680) = v10;
      *(_DWORD *)(v4 + 536) = v10;
      *(_BYTE *)(v4 + 524) |= 4u;
    }
  }
  v11 = (unsigned __int8)(v6 - 85);
  if ( v11 <= 9 )
  {
    if ( (_BYTE)v6 != 85 )
      *(_BYTE *)(a1 + 759) = v11;
    if ( !a3 )
    {
      v23 = *(unsigned __int8 *)(a1 + 759) + *(_DWORD *)(a1 + 676);
      *(_DWORD *)(a1 + 676) = v23;
      if ( v23 > 64 )
        *(_DWORD *)(a1 + 676) = 64;
    }
  }
  v12 = (unsigned __int8)(v6 - 95);
  if ( v12 <= 9 )
  {
    if ( (_BYTE)v6 != 95 )
      *(_BYTE *)(a1 + 759) = v12;
    if ( !a3 )
    {
      if ( *(_DWORD *)(a1 + 676) - *(unsigned __int8 *)(a1 + 759) >= 0 )
        a3 = *(_DWORD *)(a1 + 676) - *(unsigned __int8 *)(a1 + 759);
      *(_DWORD *)(a1 + 676) = a3;
    }
  }
  v13 = (unsigned __int8)(v6 - 105);
  if ( v13 <= 9 )
  {
    if ( (_BYTE)v6 == 105 )
      v13 = *(unsigned __int8 *)(a1 + 700);
    else
      *(_BYTE *)(a1 + 700) = v13;
    *(_DWORD *)(v4 + 528) += 16 * v13;
  }
  v14 = (unsigned __int8)(v6 - 115);
  if ( v14 <= 9 )
  {
    if ( (_BYTE)v6 == 115 )
      v14 = *(unsigned __int8 *)(a1 + 700);
    else
      *(_BYTE *)(a1 + 700) = v14;
    v15 = *(_DWORD *)(v4 + 528) - 16 * v14;
    *(_DWORD *)(v4 + 528) = v15;
    v16 = v15 <= 0;
    v17 = *(_BYTE *)(v4 + 524);
    if ( v16 )
      v18 = v17 | 0x20;
    else
      v18 = v17 | 1;
    *(_BYTE *)(v4 + 524) = v18;
  }
  v19 = (unsigned __int8)(v6 + 63);
  if ( v19 <= 9 )
  {
    if ( *(_DWORD *)(v5 + 2188) )
    {
      sub_52620((int *)a1);
    }
    else
    {
      if ( (_BYTE)v6 != 0xC1 )
      {
        v20 = 16 * v19;
        if ( (*(_WORD *)(v5 + 2182) & 0x20) != 0 )
          *(_BYTE *)(a1 + 716) = v20;
        else
          *(_BYTE *)(a1 + 700) = v20;
      }
      *(_DWORD *)(a1 + 712) = *(_DWORD *)(a1 + 668);
      if ( *a2 )
        *(_BYTE *)(a1 + 717) = 0;
    }
  }
  v21 = (unsigned __int8)(v6 + 53);
  if ( v21 <= 9 )
  {
    if ( *(_DWORD *)(v5 + 2188) )
    {
      if ( *(_BYTE *)(v4 + 523) )
        return 0;
      goto LABEL_48;
    }
    if ( v21 )
    {
      *(_BYTE *)(a1 + 720) = v21;
      *(_BYTE *)(a1 + 721) = 8;
    }
    if ( !*(_BYTE *)(v4 + 523) && (*(_WORD *)(v5 + 2182) & 0x10) == 0 )
    {
LABEL_48:
      if ( *(_BYTE *)(a1 + 721) == 21 )
        sub_52800((int *)a1);
      else
        sub_526BC((int *)a1);
    }
  }
  return 0;
}
