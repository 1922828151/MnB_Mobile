/*
 * func-name: _ZNK5Agent13get_ammo_infoEiRiS0_S0_
 * func-address: 0x584cc
 * export-type: decompile
 * callers: 0x58258, 0x58d2c, 0x596d0, 0x5fe0c, 0x85afc, 0x8c3c0, 0x8edc4, 0x1555e0, 0x2db46c
 * callees: 0x513d0, 0xcdc80, 0xce520
 */

int __fastcall Agent::get_ammo_info(Agent *this, int a2, int a3, int *a4, int *a5, _DWORD *a6)
{
  int result; // r0
  int v8; // r0
  int v9; // r2
  int v10; // t1
  unsigned int v11; // r2
  int v12; // r8
  int *v13; // r6
  __int64 v14; // kr00_8
  _BOOL4 v15; // r7
  int default_ammo_item_id; // r0
  int v17; // r1
  unsigned __int8 *v18; // [sp+Ch] [bp-64h]
  _DWORD v19[18]; // [sp+28h] [bp-48h] BYREF

  result = -1;
  *(_DWORD *)this = -1;
  *a6 = -1;
  if ( a3 == -1 )
    a3 = *(_DWORD *)(a2 + 1216);
  *a4 = -1;
  *a5 = -1;
  if ( a3 >= 0 )
  {
    v8 = a2 + 8 * a3;
    v10 = *(_DWORD *)(v8 + 1124);
    result = v8 + 1124;
    v9 = v10;
    if ( v10 >= 0 )
    {
      v18 = (unsigned __int8 *)(item_kinds + 3120 * v9);
      v11 = v18[3016];
      if ( v11 <= 0x11 && ((unsigned int)"CompressedTexImage2D" & (1 << v11)) != 0 )
      {
        v12 = -4;
        *a4 = 0;
        *a5 = 0;
        v13 = (int *)(a2 + 1124);
        do
        {
          if ( *v13 >= 0 )
          {
            v14 = *(unsigned __int8 *)(item_kinds + 3120 * *(_DWORD *)result + 3016) - 8LL;
            if ( HIDWORD(v14) )
              v15 = 1;
            else
              v15 = (unsigned int)v14 > 9;
            if ( !v15 )
              __asm { ADD             PC, R7, R3 }
          }
          v13 += 2;
          ++v12;
        }
        while ( v12 );
      }
      default_ammo_item_id = Item_kind::get_default_ammo_item_id((Item_kind *)v18);
      Item::assign_item_kind((Item *)v19, default_ammo_item_id);
      result = v19[0];
      v17 = v19[1];
      *(_DWORD *)this = v19[0];
      *((_DWORD *)this + 1) = v17;
    }
  }
  return result;
}
