/*
 * func-name: _ZN7Mission23update_backup_equipmentERK4ItemS2_
 * func-address: 0x845d0
 * export-type: decompile
 * callers: 0x839bc, 0x85afc, 0xa2378
 * callees: 0xce398
 */

int __fastcall Mission::update_backup_equipment(int this, const Item *a2, const Item *a3)
{
  Item *v5; // r6
  int v6; // r3
  int v7; // r1
  unsigned int v8; // r2
  bool v9; // zf
  int v10; // r3
  char v11; // r4
  bool v12; // zf
  int v13; // r1
  Item *v14; // r0

  if ( (*(_BYTE *)(this + 49558) & 1) != 0 )
  {
    v5 = (Item *)(this + 896);
    v6 = 0;
    v7 = *(_DWORD *)a2;
    do
    {
      if ( *(_DWORD *)v5 == v7 && (v7 < 0 || *((unsigned __int8 *)v5 + 7) == *((unsigned __int8 *)a2 + 7)) )
      {
        v8 = *(unsigned __int8 *)(item_kinds + 3120 * *(_DWORD *)a2 + 3016) - 5;
        if ( v8 > 0xD )
          goto LABEL_21;
        v9 = ((0x2023u >> v8) & 1) == 0;
        if ( ((0x2023u >> v8) & 1) != 0 )
          v9 = (unsigned __int8)(*((_DWORD *)a2 + 1) ^ *((_BYTE *)v5 + 4)) == 0;
        if ( v9 )
        {
LABEL_21:
          v13 = 0;
          *(_DWORD *)v5 = *(_DWORD *)a3;
          v14 = v5;
          if ( *(int *)a3 >= 0 )
            v13 = *((unsigned __int8 *)a3 + 7);
          goto LABEL_23;
        }
      }
      ++v6;
      v5 = (Item *)((char *)v5 + 8);
    }
    while ( v6 < 10 );
    v5 = (Item *)(this + 128);
    this = 0;
    while ( 1 )
    {
      if ( *(_DWORD *)v5 == v7 && (v7 < 0 || *((unsigned __int8 *)v5 + 7) == *((unsigned __int8 *)a2 + 7)) )
      {
        v10 = *(unsigned __int8 *)(item_kinds + 3120 * v7 + 3016);
        v11 = v10 - 5;
        if ( (unsigned int)(v10 - 5) > 0xD )
          break;
        v12 = ((0x2023u >> v11) & 1) == 0;
        if ( ((0x2023u >> v11) & 1) != 0 )
          v12 = (unsigned __int8)(*((_BYTE *)a2 + 4) ^ *((_DWORD *)v5 + 1)) == 0;
        if ( v12 )
          break;
      }
      ++this;
      v5 = (Item *)((char *)v5 + 8);
      if ( this >= 96 )
        return this;
    }
    v13 = 0;
    *(_DWORD *)v5 = *(_DWORD *)a3;
    v14 = v5;
    if ( *(int *)a3 >= 0 )
      v13 = *((unsigned __int8 *)a3 + 7);
LABEL_23:
    Item::set_modifier(v14, v13);
    this = *(unsigned __int8 *)(item_kinds + 3120 * *(_DWORD *)a2 + 3016) - 5;
    if ( (unsigned int)this <= 0xD && ((0x2023u >> this) & 1) != 0 )
    {
      this = *((_DWORD *)a3 + 1);
      *((_BYTE *)v5 + 4) = this;
    }
  }
  return this;
}
