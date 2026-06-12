/*
 * func-name: _ZN7Mission26agent_update_weapon_meshesEP19rglStrategic_entityPK4ItemPP12rglMeta_mesh
 * func-address: 0xea480
 * export-type: decompile
 * callers: 0xf2064
 * callees: 0x512bc, 0x72a6c, 0x72bcc
 */

int __fastcall Mission::agent_update_weapon_meshes(
        rglSkeleton **this,
        rglStrategic_entity *a2,
        const Item *a3,
        rglMeta_mesh **a4)
{
  int v6; // r0
  int v7; // r11
  char *v8; // r9
  int v9; // r0
  int v10; // r7
  int v11; // r1
  bool v12; // zf
  char *v13; // r7
  int v14; // r0
  int v15; // r0
  int v16; // r0
  int v17; // r0
  __int64 v20[8]; // [sp+8h] [bp-80h] BYREF
  int v21; // [sp+48h] [bp-40h] BYREF
  int v22; // [sp+4Ch] [bp-3Ch] BYREF
  _DWORD v23[2]; // [sp+50h] [bp-38h]
  __int16 v24; // [sp+58h] [bp-30h]
  char v25; // [sp+5Ah] [bp-2Eh]

  v23[1] = 0;
  v23[0] = 0;
  v25 = 0;
  v24 = 0;
  v6 = 0;
  do
  {
    v7 = v6;
    v8 = (char *)a2 + 8 * v6;
    v9 = *((_DWORD *)v8 + 6);
    if ( v9 >= 0 )
    {
      v10 = item_kinds + 3120 * v9;
      if ( *(_DWORD *)(v10 + 3024) & 0xF0000000 | *(_DWORD *)(v10 + 3028) & 7 )
      {
        Item_kind::get_holster_frame(item_kinds + 3120 * v9, (float *)v20, &v22, &v21);
        if ( *((_BYTE *)v23 + v21) )
          goto LABEL_13;
        v11 = *(unsigned __int8 *)(v10 + 3016);
        v12 = v11 == 7;
        if ( v11 == 7 )
          v12 = *((unsigned __int16 *)v8 + 14) == 0;
        if ( v12 )
        {
LABEL_13:
          v17 = *((_DWORD *)a3 + v7 + 20);
          if ( v17 )
            *(_DWORD *)(v17 + 184) = 0;
        }
        else
        {
          v13 = (char *)a3 + 4 * v7;
          *((_BYTE *)v23 + v21) = 1;
          v14 = *((_DWORD *)v13 + 20);
          if ( v14 )
          {
            *(_DWORD *)(v14 + 184) = 0xFFFF;
          }
          else
          {
            v15 = *((_DWORD *)v13 + 12);
            if ( v15 )
            {
              *(_DWORD *)(v15 + 184) = 0xFFFF;
              rglSkeleton::reloc_meta_mesh_to_bone(this[174], &v22, *((rglMeta_mesh **)v13 + 12), v20);
            }
            v16 = *((_DWORD *)v13 + 16);
            if ( v16 )
            {
              *(_DWORD *)(v16 + 184) = 0xFFFF;
              rglSkeleton::reloc_meta_mesh_to_bone(this[174], &v22, *((rglMeta_mesh **)v13 + 16), v20);
            }
          }
        }
      }
    }
    v6 = v7 - 1;
  }
  while ( v7 + 3 > 0 );
  return _stack_chk_guard;
}
