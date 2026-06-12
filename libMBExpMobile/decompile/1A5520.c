/*
 * func-name: _ZN5Troop14sort_inventoryEv
 * func-address: 0x1a5520
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x513d0, 0x1b1f94
 */

int __fastcall Troop::sort_inventory(Troop *this)
{
  Troop *v1; // r5
  int v2; // r4
  int v3; // r0
  int v4; // r1
  int v5; // r0
  int i; // r4
  Troop *v7; // r9
  char *v8; // r6
  int v9; // r8
  float v10; // s18
  float v11; // r0
  int v12; // r5
  int v13; // r0
  float v14; // s18
  float v15; // r0
  float v16; // s0
  int v17; // r1
  int result; // r0
  int v19; // [sp+0h] [bp-50h]
  int v20; // [sp+4h] [bp-4Ch]
  int v21; // [sp+8h] [bp-48h]
  int v22; // [sp+14h] [bp-3Ch]

  v1 = this;
  v2 = 90;
  if ( (*((_BYTE *)this + 584) & 0x10) != 0 )
  {
    v2 = 96;
    v3 = *((_WORD *)this + 323) & 0xF;
    if ( v3 > dword_2782494 )
      v3 = dword_2782494;
    if ( (unsigned int)v3 < 0xB )
      v2 = dword_3A7860[v3];
  }
  Inventory::pack((Troop *)((char *)v1 + 720), v2);
  v22 = 1 - v2;
  v19 = v2 - 1;
  v4 = 0;
  v20 = v2;
  do
  {
    v21 = v4;
    if ( v19 >= 1 )
    {
      v5 = *((_DWORD *)v1 + 180);
      for ( i = 0; v22 != i; --i )
      {
        v7 = v1;
        v8 = (char *)v1 - 8 * i;
        v9 = 0;
        if ( v5 >= 0 )
        {
          v10 = (float)*(int *)(item_kinds + 3120 * v5 + 3032) * item_modifiers[74 * (unsigned __int8)v8[727] + 72];
          v11 = floorf(v10);
          v9 = (int)v11;
          if ( (float)(v10 - v11) > 0.5 )
            ++v9;
        }
        v12 = *((_DWORD *)v8 + 182);
        v13 = 0;
        if ( v12 >= 0 )
        {
          v14 = (float)*(int *)(item_kinds + 3120 * v12 + 3032) * item_modifiers[74 * (unsigned __int8)v8[735] + 72];
          v15 = floorf(v14);
          v16 = v14 - v15;
          v13 = (int)v15;
          if ( v16 > 0.5 )
            ++v13;
        }
        if ( v9 >= v13 )
        {
          if ( v9 != v13 || (v5 = *((_DWORD *)v8 + 180), v5 <= v12) )
          {
            v5 = v12;
            goto LABEL_21;
          }
        }
        else
        {
          v5 = *((_DWORD *)v8 + 180);
        }
        *((_DWORD *)v8 + 180) = v12;
        *((_DWORD *)v8 + 182) = v5;
        v17 = *((_DWORD *)v8 + 181);
        *((_DWORD *)v8 + 181) = *((_DWORD *)v8 + 183);
        *((_DWORD *)v8 + 183) = v17;
LABEL_21:
        v1 = v7;
      }
    }
    result = v20;
    v4 = v21 + 1;
  }
  while ( v21 + 1 != v20 );
  return result;
}
