/*
 * func-name: _ZN5Agent15set_weapon_modeEifbb
 * func-address: 0x596d0
 * export-type: decompile
 * callers: 0x5d8e0
 * callees: 0x584cc, 0x588fc, 0x59e48, 0x5a020
 */

int __fastcall Agent::set_weapon_mode(Agent *this, int a2, float a3, int a4, int a5)
{
  int result; // r0
  unsigned int v7; // r6
  int v8; // r0
  int v9; // r7
  int v10; // r2
  int v11; // r5
  int v12; // r9
  int v13; // r0
  float v14; // s16
  int *v15; // r5
  int v16; // r10
  int v17; // r8
  int v18; // r0
  int v19; // r11
  int v20; // r7
  int v21; // r1
  bool v22; // zf
  _BOOL4 v23; // r2
  int v24; // r2
  int v25; // r1
  unsigned int v26; // r0
  unsigned int v27; // r0
  int v28; // r0
  int v29; // r1
  float weapon_quality; // s0
  _DWORD *v31; // [sp+8h] [bp-A8h]
  _BOOL4 v32; // [sp+14h] [bp-9Ch]
  int v33; // [sp+18h] [bp-98h]
  int v35; // [sp+20h] [bp-90h]
  char *v36; // [sp+24h] [bp-8Ch]
  int v39; // [sp+30h] [bp-80h] BYREF
  int v40; // [sp+34h] [bp-7Ch] BYREF
  int v41; // [sp+38h] [bp-78h] BYREF
  int v42; // [sp+3Ch] [bp-74h] BYREF
  _BYTE v43[12]; // [sp+40h] [bp-70h] BYREF
  int v44; // [sp+4Ch] [bp-64h] BYREF
  int v45; // [sp+50h] [bp-60h] BYREF
  int v46; // [sp+54h] [bp-5Ch] BYREF
  _BYTE v47[12]; // [sp+58h] [bp-58h] BYREF
  int v48; // [sp+64h] [bp-4Ch] BYREF
  int v49; // [sp+68h] [bp-48h] BYREF
  int v50; // [sp+6Ch] [bp-44h] BYREF
  _DWORD v51[2]; // [sp+70h] [bp-40h] BYREF
  int v52; // [sp+78h] [bp-38h] BYREF
  int v53[13]; // [sp+7Ch] [bp-34h] BYREF

  v31 = (_DWORD *)((char *)this + 23612);
  if ( *((_DWORD *)this + 5903) == a2 && *((int *)this + 304) >= 0 )
  {
    result = a5;
    if ( a5 != 1 )
      return result;
  }
  v53[0] = -1;
  v52 = -1;
  v7 = *((_DWORD *)this + 273);
  if ( off_7B8FDC )
  {
    v8 = *((_DWORD *)this + 273);
    if ( v7 > 0xFA )
      v8 = 250;
  }
  else
  {
    v8 = *((_DWORD *)this + 273);
    if ( v7 > 7 )
      v8 = 7;
  }
  v9 = *((_DWORD *)this + 274);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = *((_DWORD *)this + 162);
    v10 = 0;
    if ( v11 >= 0 )
      v10 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v11 + 716);
  }
  v12 = *(_DWORD *)(*(_DWORD *)(cur_mission + 16 * v8 + 41620) + 4280 * v10 + 12);
  v32 = 1;
  if ( !dword_4513CC )
  {
    if ( off_7B8FDC )
    {
      if ( v7 > 0xFA )
        v7 = 250;
    }
    else if ( v7 > 7 )
    {
      v7 = 7;
    }
    if ( v9 < 0 )
    {
      v13 = *((_DWORD *)this + 162);
      v9 = 0;
      if ( v13 >= 0 )
        v9 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v13 + 716);
    }
    v32 = *(_DWORD *)(*(_DWORD *)(cur_mission + 16 * v7 + 41620) + 4280 * v9 + 88) == 0;
  }
  v14 = -1.0;
  v15 = (int *)((char *)this + 1148);
  v36 = (char *)this + 1152;
  v33 = -1;
  v16 = 0;
  v17 = -1;
  v35 = 0;
  do
  {
    v18 = *v15;
    v19 = v16 + 3;
    if ( *v15 < 0 )
      goto LABEL_83;
    v20 = item_kinds + 3120 * v18;
    v21 = *(_DWORD *)(v20 + 3092);
    v22 = (v21 & 0x300) == 512;
    if ( (v21 & 0x300) != 0x200 )
    {
      v21 = (unsigned __int8)v21;
      v22 = (unsigned __int8)v21 == 0;
    }
    if ( !v22 )
    {
      v23 = 0;
      switch ( v36[8 * v16 + 3] )
      {
        case 1:
          v21 -= 5;
          break;
        case 2:
        case 3:
          v21 -= 3;
          break;
        case 4:
          --v21;
          break;
        case 7:
          v21 -= 2;
          break;
        case 10:
          ++v21;
          break;
        case 13:
        case 19:
          v21 += 3;
          break;
        case 14:
          v21 += 4;
          break;
        case 17:
          v21 += 5;
          break;
        case 18:
          goto LABEL_53;
        default:
          break;
      }
      if ( v21 > 1 )
        goto LABEL_53;
    }
    v24 = *(_DWORD *)(v20 + 3088);
    if ( (v24 & 0x300) != 0x200 )
    {
      v25 = 0;
      if ( v18 >= 0 && (_BYTE)v24 )
      {
        v25 = (unsigned __int8)v24;
        switch ( v36[8 * v16 + 3] )
        {
          case 1:
            v25 = (unsigned __int8)v24 - 5;
            break;
          case 2:
          case 3:
            v25 = (unsigned __int8)v24 - 3;
            break;
          case 4:
            v25 = (unsigned __int8)v24 - 1;
            break;
          case 7:
            v25 = (unsigned __int8)v24 - 2;
            break;
          case 10:
            v25 = (unsigned __int8)v24 + 1;
            break;
          case 13:
          case 19:
            v25 = (unsigned __int8)v24 + 3;
            break;
          case 14:
            v25 = (unsigned __int8)v24 + 4;
            break;
          case 17:
            v25 = (unsigned __int8)v24 + 5;
            break;
          case 18:
            v25 = (unsigned __int8)v24 + 2;
            break;
          default:
            break;
        }
      }
      v23 = v25 < 2;
LABEL_53:
      if ( !v23 && v12 == 2 )
        goto LABEL_80;
    }
    if ( v32 || (v26 = *(unsigned __int8 *)(v20 + 3016) - 8, v26 > 9) || ((0x307u >> v26) & 1) == 0 )
    {
      if ( *((int *)this + 68) < 0 || (*(_BYTE *)(v20 + 3019) & 0x10) == 0 )
      {
        switch ( a2 )
        {
          case 3:
            if ( *(_BYTE *)(v20 + 3016) == 4 )
              goto LABEL_77;
            break;
          case 2:
            v27 = *(unsigned __int8 *)(v20 + 3016) - 8;
            if ( v27 <= 9 && ((0x307u >> v27) & 1) != 0 )
            {
              Agent::get_ammo_info((Agent *)v43, (int)this, v16 + 3, &v46, &v45, &v44);
              if ( v46 >= 1 && ((*(_BYTE *)(v20 + 3018) & 0x10) == 0 || *((_DWORD *)this + 68) == -1) )
                goto LABEL_77;
            }
            break;
          case 1:
            v28 = *(_DWORD *)(v20 + 3016);
            if ( (unsigned int)(unsigned __int8)v28 - 2 <= 2 && (v28 & 0x400000) != 0 )
            {
LABEL_77:
              weapon_quality = Agent::get_weapon_quality((int)this, (int)v15, a3, a4, v12 == 2);
              if ( v14 >= weapon_quality )
                break;
              v53[0] = v16 + 3;
LABEL_79:
              v14 = weapon_quality;
              v17 = v16 + 3;
              break;
            }
            if ( (v28 & 0x20400000) == 0x20400000 )
            {
              v29 = *v15;
              v51[1] = v15[1];
              v51[0] = v29 + 1;
              if ( (unsigned __int8)v28 != 0xA
                || (Agent::get_ammo_info((Agent *)v47, (int)this, v16 + 3, &v50, &v49, &v48), v50 >= 1) )
              {
                weapon_quality = Agent::get_weapon_quality((int)this, (int)v51, a3, a4, v12 == 2);
                if ( v14 < weapon_quality )
                {
                  v53[0] = v16 + 3;
                  v35 = 1;
                  goto LABEL_79;
                }
              }
            }
            break;
          default:
            break;
        }
      }
    }
LABEL_80:
    if ( *(_BYTE *)(v20 + 3016) == 7 && (*(_WORD *)&v36[8 * v16] & 0xFFFE) != 0 )
    {
      v52 = v16 + 3;
      v33 = v16 + 3;
    }
LABEL_83:
    v15 -= 2;
    --v16;
  }
  while ( v19 > 0 );
  if ( v17 == -1 )
  {
    if ( a2 == 1 && *((_DWORD *)this + 304) != -1 )
    {
      v41 = 0;
      v40 = -1;
      Agent::set_wielded_item(this, &v41, &v40);
    }
  }
  else
  {
    v42 = 0;
    Agent::set_wielded_item(this, &v42, v53);
    if ( v35 == *((_DWORD *)this + v53[0] + 309) )
      dword_3D9558 &= ~0x800u;
    else
      dword_3D9558 |= 0x800u;
  }
  if ( v33 != -1 )
  {
    v39 = 1;
    Agent::set_wielded_item(this, &v39, &v52);
  }
  *v31 = a2;
  *((_DWORD *)this + 5534) = 0;
  *((_DWORD *)this + 5547) |= 0x20000u;
  return Agent::update_weapons(this);
}
