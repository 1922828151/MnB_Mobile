/*
 * func-name: _ZNK5Agent15get_weapon_itemEi
 * func-address: 0x5cd20
 * export-type: decompile
 * callers: 0xeafb4, 0xedf44, 0xf8ac0, 0xfa740, 0xff188, 0x100c84, 0x1555e0, 0x2caed8, 0x2d69a0, 0x2da320, 0x2db46c
 * callees: none
 */

int *__fastcall Agent::get_weapon_item(int *this, int a2, int a3)
{
  int v3; // r12
  int v4; // lr
  bool v5; // zf
  int v6; // r1
  int v7; // r2
  int v8; // r3

  v3 = *(_DWORD *)(a2 + 4 * a3 + 1216);
  if ( v3 < 0 )
    goto LABEL_6;
  v4 = a2 + 8 * v3;
  if ( *(int *)(v4 + 1124) < 0 )
    goto LABEL_6;
  v5 = a3 == 0;
  if ( a3 )
    v5 = *(_DWORD *)(a2 + 1232) == 0;
  if ( !v5 )
  {
LABEL_6:
    v6 = -1;
LABEL_7:
    *this = v6;
    return this;
  }
  v7 = *(_DWORD *)(v4 + 1124);
  v8 = *(_DWORD *)(v4 + 1128);
  *this = v7;
  this[1] = v8;
  if ( v7 >= 0 && *(_DWORD *)(a2 + 4 * v3 + 1236) && (*(_BYTE *)(item_kinds + 3120 * v7 + 3019) & 0x20) != 0 )
  {
    v6 = v7 + 1;
    goto LABEL_7;
  }
  return this;
}
