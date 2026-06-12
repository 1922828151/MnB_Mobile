/*
 * func-name: _ZNK5Agent21weapon_mode_availableEi
 * func-address: 0x58d2c
 * export-type: decompile
 * callers: 0x55bb4, 0x5d8e0
 * callees: 0x584cc
 */

int __fastcall Agent::weapon_mode_available(Agent *this, int a2)
{
  unsigned int v3; // r4
  int v4; // r6
  int v5; // r3
  int v6; // r2
  int v7; // r7
  int v9; // r0
  int v10; // r2
  int v11; // r1
  int v12; // r0
  int v13; // r6
  int v14; // r0
  bool v15; // r6
  _BOOL4 v16; // r1
  Agent *v17; // r7
  int v18; // r0
  int result; // r0
  int v20; // r1
  int v21; // r2
  int v22; // r9
  int v23; // r10
  int v24; // r0
  _BOOL4 v25; // r2
  int v26; // r11
  int v27; // r1
  int v28; // r11
  int v29; // t1
  int v30; // r3
  int v31; // r8
  bool v32; // zf
  _BOOL4 v33; // r3
  int v34; // r3
  int v35; // r2
  int v36; // [sp+10h] [bp-60h]
  int v37; // [sp+14h] [bp-5Ch]
  int v38; // [sp+18h] [bp-58h]
  int *v39; // [sp+1Ch] [bp-54h]
  _BYTE v40[12]; // [sp+20h] [bp-50h] BYREF
  int v41; // [sp+2Ch] [bp-44h] BYREF
  int v42; // [sp+30h] [bp-40h] BYREF
  int v43; // [sp+34h] [bp-3Ch] BYREF
  _BYTE v44[8]; // [sp+38h] [bp-38h] BYREF
  int v45; // [sp+40h] [bp-30h] BYREF
  int v46; // [sp+44h] [bp-2Ch] BYREF
  int v47; // [sp+48h] [bp-28h] BYREF

  v3 = *((_DWORD *)this + 273);
  if ( off_7B8FDC )
  {
    v4 = *((_DWORD *)this + 273);
    if ( v3 > 0xFA )
      v4 = 250;
  }
  else
  {
    v4 = *((_DWORD *)this + 273);
    if ( v3 > 7 )
      v4 = 7;
  }
  v5 = *((_DWORD *)this + 274);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = *((_DWORD *)this + 162);
    v6 = 0;
    if ( v7 >= 0 )
      v6 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v7 + 716);
  }
  v36 = *(_DWORD *)(*(_DWORD *)(cur_mission + 16 * v4 + 41620) + 4280 * v6 + 12);
  if ( off_7B8FDC )
  {
    v9 = *((_DWORD *)this + 273);
    if ( v3 > 0xFA )
      v9 = 250;
  }
  else
  {
    v9 = *((_DWORD *)this + 273);
    if ( v3 > 7 )
      v9 = 7;
  }
  v10 = v5;
  if ( v5 < 0 )
  {
    v11 = *((_DWORD *)this + 162);
    v10 = 0;
    if ( v11 >= 0 )
      v10 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v11 + 716);
  }
  v12 = *(_DWORD *)(cur_mission + 16 * v9 + 41620) + 4280 * v10;
  if ( dword_4513CC )
  {
    v13 = *(_DWORD *)(v12 + 12);
    if ( off_7B8FDC )
    {
      if ( v3 > 0xFA )
        v3 = 250;
    }
    else if ( v3 > 7 )
    {
      v3 = 7;
    }
    v17 = this;
    if ( v5 < 0 )
    {
      v18 = *((_DWORD *)this + 162);
      v5 = 0;
      if ( v18 >= 0 )
        v5 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v18 + 716);
    }
    v14 = 0;
    v16 = *(_DWORD *)(*(_DWORD *)(cur_mission + 16 * v3 + 41620) + 4280 * v5 + 12) != 1;
    v15 = v13 != 0;
  }
  else
  {
    v14 = *(_DWORD *)(v12 + 88);
    v15 = 1;
    v16 = 1;
    v17 = this;
  }
  if ( a2 == 2 )
  {
    v32 = !v15 || v14 != 0;
    result = 0;
    v38 = 2;
    v37 = 0;
    if ( !v32 )
    {
LABEL_38:
      v22 = 141;
      v23 = 1124;
      while ( 1 )
      {
        v24 = *(_DWORD *)((char *)v17 + v23);
        v25 = 0;
        v39 = (int *)(v22 - 141);
        if ( v24 < 0 )
          goto LABEL_83;
        v26 = item_kinds + 3120 * v24;
        v29 = *(_DWORD *)(v26 + 3016);
        v28 = v26 + 3016;
        v27 = v29;
        v30 = *(_DWORD *)(v28 + 76);
        v31 = (unsigned __int8)v29;
        v32 = (v30 & 0x300) == 512;
        if ( (v30 & 0x300) != 0x200 )
        {
          v3 = (unsigned __int8)v30;
          v32 = (unsigned __int8)v30 == 0;
        }
        if ( !v32 )
        {
          v33 = 0;
          switch ( *((_BYTE *)v17 + 8 * v22 + 3) )
          {
            case 1:
              v3 -= 5;
              break;
            case 2:
            case 3:
              v3 -= 3;
              break;
            case 4:
              --v3;
              break;
            case 7:
              v3 -= 2;
              break;
            case 0xA:
              ++v3;
              break;
            case 0xD:
            case 0x13:
              v3 += 3;
              break;
            case 0xE:
              v3 += 4;
              break;
            case 0x11:
              v3 += 5;
              break;
            case 0x12:
              goto LABEL_66;
            default:
              break;
          }
          if ( (int)v3 > 1 )
            goto LABEL_66;
        }
        v34 = *(_DWORD *)(item_kinds + 3120 * v24 + 3088);
        if ( (v34 & 0x300) != 0x200 )
          break;
LABEL_68:
        if ( v37 == 1 )
        {
          if ( (unsigned int)(v31 - 2) <= 2 )
          {
            result = 1;
            if ( (v27 & 0x400000) != 0 )
              return result;
          }
          v25 = 0;
          if ( (v27 & 0x20400000) == 0x20400000 )
          {
            result = 1;
            if ( v31 != 0xA )
              return result;
            Agent::get_ammo_info((Agent *)v44, (int)v17, (int)v39, &v47, &v46, &v45);
            v25 = v47 > 0;
          }
        }
        else if ( v38 == 2 )
        {
          v25 = 0;
          if ( (unsigned int)(v31 - 8) <= 9 )
          {
            v25 = 0;
            if ( ((0x307u >> (v31 - 8)) & 1) != 0 )
            {
              Agent::get_ammo_info((Agent *)v40, (int)v17, (int)v39, &v43, &v42, &v41);
              v25 = 0;
              if ( v43 >= 1 )
              {
                result = 1;
                if ( v31 != 9 )
                  return result;
                if ( (*(_BYTE *)(v28 + 2) & 0x10) == 0 )
                  return result;
                v25 = 0;
                if ( *((_DWORD *)v17 + 68) == -1 )
                  return result;
              }
            }
          }
        }
        else
        {
          v25 = v38 == 3 && v31 == 4;
        }
LABEL_83:
        if ( (int)v39 > 2 )
          return v25;
        v23 += 8;
        ++v22;
        result = v25;
        if ( v25 )
          return result;
      }
      v35 = 0;
      if ( (_BYTE)v34 )
      {
        v35 = (unsigned __int8)v34;
        switch ( *((_BYTE *)v17 + 8 * v22 + 3) )
        {
          case 1:
            v35 = (unsigned __int8)v34 - 5;
            break;
          case 2:
          case 3:
            v35 = (unsigned __int8)v34 - 3;
            break;
          case 4:
            v35 = (unsigned __int8)v34 - 1;
            break;
          case 7:
            v35 = (unsigned __int8)v34 - 2;
            break;
          case 0xA:
            v35 = (unsigned __int8)v34 + 1;
            break;
          case 0xD:
          case 0x13:
            v35 = (unsigned __int8)v34 + 3;
            break;
          case 0xE:
            v35 = (unsigned __int8)v34 + 4;
            break;
          case 0x11:
            v35 = (unsigned __int8)v34 + 5;
            break;
          case 0x12:
            v35 = (unsigned __int8)v34 + 2;
            break;
          default:
            break;
        }
      }
      v33 = v35 < 2;
LABEL_66:
      if ( v36 == 2 )
      {
        v25 = 0;
        if ( !v33 )
          goto LABEL_83;
      }
      goto LABEL_68;
    }
  }
  else
  {
    v20 = v16 || a2 != 1;
    v21 = a2;
    result = 0;
    if ( a2 != 1 )
      v21 = 0;
    v38 = a2;
    v37 = v21;
    if ( v20 )
      goto LABEL_38;
  }
  return result;
}
