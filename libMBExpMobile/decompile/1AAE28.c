/*
 * func-name: _ZN7Mission36replace_scene_items_with_scene_propsEii
 * func-address: 0x1aae28
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x20e0d8
 */

_DWORD *__fastcall Mission::replace_scene_items_with_scene_props(_DWORD *this, int a2, int a3)
{
  int v4; // r1
  unsigned int i; // r7
  _DWORD *v6; // r5
  unsigned int v7; // r9
  int v8; // t1
  _DWORD *v9; // [sp+4h] [bp-2Ch]

  v4 = this[12489];
  i = 0;
  v9 = this + 12489;
  if ( v4 >= 1 )
  {
    for ( i = 0; (int)i < v4; ++i )
    {
      if ( *(_DWORD *)(664 * (i & 0xF) + *(_DWORD *)(this[12494] + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  if ( (int)i < v4 )
  {
    v6 = this + 12494;
LABEL_7:
    v7 = i >> 4;
    this = (_DWORD *)(664 * (i & 0xF) + *(_DWORD *)(*v6 + 4 * (i >> 4)));
    if ( this[107] == 2 )
    {
      v8 = this[108];
      this += 108;
      if ( v8 == a2 )
      {
        *this = a3;
        rglString::operator=(664 * (i & 0xF) + *(_DWORD *)(*v6 + 4 * v7) + 436, mob_kinds + 240 * a3);
        *(_DWORD *)(664 * (i & 0xF) + *(_DWORD *)(*v6 + 4 * v7) + 428) = 0;
        this = v9;
        v4 = *v9;
      }
    }
    while ( (int)++i < v4 )
    {
      this = *(_DWORD **)(664 * (i & 0xF) + *(_DWORD *)(*v6 + ((i >> 2) & 0x3FFFFFFC)) + 4);
      if ( this )
        goto LABEL_7;
    }
  }
  return this;
}
