/*
 * func-name: _ZNK5Agent18get_shield_on_backEv
 * func-address: 0x75c9c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int *__fastcall Agent::get_shield_on_back(int *this, int a2)
{
  int v2; // r2
  int v3; // r6
  int v4; // r5
  int v5; // r6
  bool v6; // zf
  int v7; // r1
  int v8; // r2
  int v9; // r1

  v2 = 0;
  while ( 1 )
  {
    v3 = *(_DWORD *)(a2 + 1148 + 8 * v2);
    v4 = v2 + 3;
    if ( v3 >= 0 && *(_BYTE *)(item_kinds + 3120 * v3 + 3016) == 7 )
    {
      v5 = *(_DWORD *)(a2 + 1220);
      v6 = v4 == v5;
      if ( v4 == v5 )
        v6 = *(_DWORD *)(a2 + 1232) == 0;
      if ( !v6 && *(unsigned __int16 *)(a2 + 1152 + 8 * v2) >= 0xBu )
        break;
    }
    --v2;
    if ( v4 <= 0 )
    {
      v7 = 0;
      v8 = -1;
      goto LABEL_11;
    }
  }
  v9 = a2 + 8 * v2;
  v8 = *(_DWORD *)(v9 + 1148);
  v7 = *(_DWORD *)(v9 + 1152);
LABEL_11:
  *this = v8;
  this[1] = v7;
  return this;
}
