/*
 * func-name: _ZN7Mission19replace_scene_propsEii
 * func-address: 0x1aacc4
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x20e0d8, 0x20e318
 */

signed int __fastcall Mission::replace_scene_props(signed int this, int a2, int a3)
{
  int v4; // r1
  unsigned int i; // r7
  _DWORD *v6; // r5
  unsigned int v7; // r10
  int v8; // r0
  int v9; // r1
  bool v10; // zf
  signed int *v11; // [sp+4h] [bp-2Ch]

  v4 = *(_DWORD *)(this + 49956);
  i = 0;
  v11 = (signed int *)(this + 49956);
  if ( v4 >= 1 )
  {
    for ( i = 0; (int)i < v4; ++i )
    {
      if ( *(_DWORD *)(664 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(this + 49976) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  if ( (int)i < v4 )
  {
    v6 = (_DWORD *)(this + 49976);
LABEL_7:
    v7 = i >> 4;
    v8 = 664 * (i & 0xF) + *(_DWORD *)(*v6 + 4 * (i >> 4));
    v9 = *(_DWORD *)(v8 + 428);
    v10 = v9 == 0;
    if ( v9 )
      v10 = v9 == 10;
    if ( v10 && rglString::same_as((rglString *)(v8 + 436), (const rglString *)(mob_kinds + 240 * a2)) == 1 )
    {
      *(_DWORD *)(664 * (i & 0xF) + *(_DWORD *)(*v6 + 4 * v7) + 432) = a3;
      rglString::operator=(664 * (i & 0xF) + *(_DWORD *)(*v6 + 4 * v7) + 436, mob_kinds + 240 * a3);
    }
    this = *v11;
    while ( (int)++i < this )
    {
      if ( *(_DWORD *)(664 * (i & 0xF) + *(_DWORD *)(*v6 + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_7;
    }
  }
  return this;
}
