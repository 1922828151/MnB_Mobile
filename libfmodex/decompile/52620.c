/*
 * func-name: sub_52620
 * func-address: 0x52620
 * export-type: decompile
 * callers: 0x535bc, 0x54520
 * callees: none
 */

int __fastcall sub_52620(int *a1)
{
  int v1; // r3
  int v2; // r1
  int v3; // r2
  int v4; // r12
  int v5; // r1
  int v6; // r2
  int v7; // r1
  int v9; // r1
  int v10; // r2

  v1 = *a1;
  v2 = a1[190];
  if ( !*((_BYTE *)a1 + 717) )
  {
    v3 = *(_DWORD *)(v1 + 528);
    v4 = a1[178];
    if ( v3 >= v4 )
    {
      if ( v3 <= v4 )
        goto LABEL_8;
      v9 = (*(_WORD *)(v2 + 2182) & 0x20) != 0 ? *((unsigned __int8 *)a1 + 716) : *((unsigned __int8 *)a1 + 700);
      v10 = v3 - 4 * v9;
      *(_DWORD *)(v1 + 528) = v10;
      v7 = a1[178];
      if ( v7 <= v10 )
        goto LABEL_8;
    }
    else
    {
      if ( (*(_WORD *)(v2 + 2182) & 0x20) != 0 )
        v5 = *((unsigned __int8 *)a1 + 716);
      else
        v5 = *((unsigned __int8 *)a1 + 700);
      v6 = v3 + 4 * v5;
      *(_DWORD *)(v1 + 528) = v6;
      v7 = a1[178];
      if ( v7 > v6 )
        goto LABEL_8;
    }
    *(_DWORD *)(v1 + 528) = v7;
    *((_BYTE *)a1 + 717) = 1;
LABEL_8:
    *(_BYTE *)(v1 + 524) |= 1u;
  }
  return 0;
}
