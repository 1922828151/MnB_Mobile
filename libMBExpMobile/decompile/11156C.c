/*
 * func-name: _ZN7Mission20entry_accepts_memberERK22Mission_template_entryRK11Party_stackibbb
 * func-address: 0x11156c
 * export-type: decompile
 * callers: 0x110364
 * callees: none
 */

int __fastcall Mission::entry_accepts_member(int a1, int a2, int a3, int a4, int a5, int a6, char a7)
{
  int v7; // r12
  int v8; // r6
  bool v9; // zf
  int result; // r0
  int v11; // r0
  unsigned int v12; // r0
  char v13; // r1
  _BOOL4 v14; // r3
  unsigned int v15; // r2

  v7 = *(_DWORD *)(a2 + 4);
  v8 = (*(_DWORD *)(a3 + 8) & 1) == 0;
  if ( (v7 & 0x400) != 0 )
    v8 = ((*(_DWORD *)(a3 + 8) & 1) == 0)
       & (*(unsigned __int8 *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(a3 + 4) + 584) >> 4);
  v9 = (*(_DWORD *)(a2 + 4) & 0x200) == 0;
  if ( (v7 & 0x200) != 0 )
    v9 = a4 == 0;
  if ( !v9 )
    v8 = (unsigned __int8)v8
       & ((*(_BYTE *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(a3 + 4) + 584) & 0x10) == 0);
  if ( (v7 & 0x100) == 0 || a4 )
  {
    result = 0;
    if ( v8 != 1 )
      return result;
  }
  else
  {
    result = 0;
    if ( ((unsigned __int8)v8
        & ((*(_BYTE *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(a3 + 4) + 584) & 0x10) == 0)) == 0 )
      return result;
  }
  result = 1;
  if ( (v7 & 0x70000) != 0 )
  {
    v11 = *(_DWORD *)(*(_DWORD *)(cur_game + 82132) + 4040 * *(_DWORD *)(a3 + 4) + 584);
    if ( (v11 & 0x1000000) != 0 && (*(_BYTE *)(a2 + 9) & 1) == 0 )
    {
      v13 = 1;
      v15 = 0;
      v14 = 0;
    }
    else
    {
      v12 = v11 & 0x4000000;
      v13 = 0;
      v14 = v12 == 0;
      v15 = v12 >> 26;
    }
    result = 0;
    if ( (v7 & 0x10000) != 0 )
      result = v14 | a5 ^ 1;
    if ( (v7 & 0x20000) != 0 && v15 | a6 ^ 1 )
      result = 1;
    if ( (v7 & 0x40000) != 0 )
      return v13 & 1 | ((a7 & 1) == 0) | result & 1;
  }
  return result;
}
