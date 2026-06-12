/*
 * func-name: _ZN5Agent35update_cur_weapon_offset_for_lancerEv
 * func-address: 0x89fb4
 * export-type: decompile
 * callers: 0x8fac0
 * callees: 0x728ec, 0x72a6c
 */

int __fastcall Agent::update_cur_weapon_offset_for_lancer(Agent *this)
{
  int result; // r0
  int v3; // r1
  char *v4; // r2
  int v5; // r3
  bool v6; // nf
  float v7; // s0
  float *v8; // r7
  float v9; // s2
  int v10; // r1
  int v11; // r5
  int v12; // r2
  int v13; // r3
  int v14; // r1
  int v15; // r1
  int *v16; // r1
  int v17; // r2
  float v18; // s4
  float v19; // s6
  bool v20; // zf
  __int64 v21[6]; // [sp+0h] [bp-60h] BYREF
  float v22; // [sp+34h] [bp-2Ch]
  int v23; // [sp+44h] [bp-1Ch] BYREF

  result = -1;
  v3 = *((_DWORD *)this + 304);
  if ( v3 < 0 )
    goto LABEL_9;
  v4 = (char *)this + 8 * v3;
  v5 = *((_DWORD *)v4 + 281);
  v6 = v5 < 0;
  if ( v5 >= 0 )
  {
    result = *((_DWORD *)v4 + 281);
    v6 = result < 0;
  }
  if ( v6 )
  {
LABEL_9:
    v7 = *((float *)this + 159);
    v8 = (float *)((char *)this + 636);
    goto LABEL_10;
  }
  if ( *((_DWORD *)this + v3 + 309) && (*(_BYTE *)(item_kinds + 3120 * result + 3019) & 0x20) != 0 )
  {
    ++result;
    v7 = *((float *)this + 159);
    v8 = (float *)((char *)this + 636);
    if ( result >= 0 )
      goto LABEL_19;
LABEL_10:
    v9 = 0.0;
    *v8 = 0.0;
    goto LABEL_11;
  }
  v7 = *((float *)this + 159);
  v8 = (float *)((char *)this + 636);
LABEL_19:
  v14 = *((_DWORD *)this + 68);
  if ( v14 < 0 )
    goto LABEL_10;
  if ( *(_DWORD *)(cur_mission + 8) <= v14 )
    goto LABEL_10;
  if ( !*(_DWORD *)(24240 * (*((_DWORD *)this + 68) & 0xF)
                  + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC))
                  + 4) )
    goto LABEL_10;
  if ( (*((_DWORD *)this + 220) & 0xFFFFFFFE) != 0x84 )
    goto LABEL_10;
  v15 = item_kinds + 3120 * result;
  if ( (*(_BYTE *)(v15 + 3019) & 0x40) == 0 )
    goto LABEL_10;
  v16 = (int *)(v15 + 3080);
  v17 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 72);
  v18 = 0.5;
  v19 = 1.0;
  if ( (float)((float)((float)*v16 * 0.01) * 0.18) < 0.5 )
    v18 = (float)((float)*v16 * 0.01) * 0.18;
  if ( (float)(*(float *)(v17 + 200) / 0.1) < 1.0 )
    v19 = *(float *)(v17 + 200) / 0.1;
  v9 = v19 * v18;
  *((float *)this + 159) = v19 * v18;
LABEL_11:
  if ( v7 != v9 )
  {
    v10 = *((_DWORD *)this + 304);
    if ( v10 >= 0 )
    {
      if ( *((_DWORD *)this + v10 + 246) )
      {
        v11 = *(_DWORD *)(item_kinds + 3120 * result + 3016);
        v12 = 14;
        v13 = v11 & 0xF00;
        if ( (v11 & 0xF00) != 0 )
        {
          if ( v13 == 256 )
          {
LABEL_36:
            v23 = v12;
            Item_kind::get_weapon_frame((float *)v21, item_kinds + 3120 * result);
            v22 = *v8 + v22;
            return (int)rglSkeleton::reloc_meta_mesh_to_bone(
                          *(rglSkeleton **)(*((_DWORD *)this + 318) + 696),
                          &v23,
                          *((rglMeta_mesh **)this + *((_DWORD *)this + 304) + 246),
                          v21);
          }
          if ( v13 == 512 )
          {
            v12 = 19;
            goto LABEL_36;
          }
          v12 = -1;
          v20 = v13 == 768;
        }
        else
        {
          if ( (unsigned __int8)v11 == 8 )
            goto LABEL_36;
          v12 = -1;
          if ( (unsigned int)(unsigned __int8)v11 - 2 < 3
            || (unsigned __int8)v11 == 9
            || (unsigned __int8)v11 == 10
            || (unsigned __int8)v11 == 16
            || (unsigned __int8)v11 == 17 )
          {
            v12 = 19;
          }
          v20 = (unsigned __int8)v11 == 7;
        }
        if ( v20 )
          v12 = 12;
        goto LABEL_36;
      }
    }
  }
  return result;
}
