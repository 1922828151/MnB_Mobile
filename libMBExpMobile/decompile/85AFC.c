/*
 * func-name: _ZN5Agent12consume_ammoEi
 * func-address: 0x85afc
 * export-type: decompile
 * callers: 0x8c3c0
 * callees: 0x513d0, 0x584cc, 0x59e48, 0x5a020, 0x753c8, 0x75e04, 0x845d0, 0xce520
 */

int __fastcall Agent::consume_ammo(Agent *this, int a2)
{
  Agent *v2; // r5
  int v3; // r4
  int v4; // r0
  char *v5; // r0
  int v6; // r1
  unsigned int v7; // r1
  int v8; // r0
  char *v9; // r0
  int v10; // r10
  int v11; // r2
  int v12; // r2
  int v13; // r1
  unsigned int *v14; // r9
  Agent *v15; // r8
  int v16; // r0
  int v17; // r1
  int v18; // r4
  float v19; // r0
  float v20; // s0
  int v21; // r0
  unsigned int v22; // r4
  int v23; // r7
  int v24; // r6
  int v25; // r3
  int v26; // r11
  int v27; // r0
  int v28; // r0
  int v29; // r1
  int v30; // r5
  float v31; // r0
  float v32; // s0
  int v33; // r0
  float v34; // r0
  float v35; // s0
  int v36; // r0
  int v37; // r4
  unsigned int v38; // r5
  int v39; // r6
  int v40; // r0
  int v41; // r4
  _DWORD *v42; // r10
  unsigned int *v43; // r4
  int v44; // r5
  int v45; // t1
  int v46; // r7
  int v47; // r0
  int v48; // r10
  int v49; // r0
  int v50; // r7
  float v51; // r0
  float v52; // s0
  int v53; // r0
  float v54; // r0
  float v55; // s0
  int v56; // r0
  int v57; // r6
  int v58; // r0
  float v59; // r0
  float v60; // s0
  int v61; // r0
  float v62; // r0
  float v63; // s0
  int v64; // r0
  int v65; // r4
  float v66; // r0
  float v67; // s0
  int v68; // r0
  int v69; // r2
  int v70; // r4
  float v71; // r0
  float v72; // s0
  int v73; // r0
  int v74; // r1
  unsigned int v75; // r5
  int v76; // r4
  int v77; // r7
  int v78; // r0
  int v79; // r6
  int v80; // r0
  float v81; // r0
  float v82; // s0
  int v83; // r0
  float v84; // r0
  float v85; // s0
  int v86; // r0
  int v87; // r2
  int v88; // r4
  float v89; // r0
  float v90; // s0
  int v91; // r0
  int v92; // r1
  int v95; // [sp+3Ch] [bp-94h]
  int v96; // [sp+40h] [bp-90h]
  int *v97; // [sp+44h] [bp-8Ch]
  Item *v98; // [sp+48h] [bp-88h]
  int v99; // [sp+4Ch] [bp-84h] BYREF
  int v100; // [sp+50h] [bp-80h] BYREF
  int v101; // [sp+54h] [bp-7Ch] BYREF
  char v102[12]; // [sp+58h] [bp-78h] BYREF
  int v103; // [sp+64h] [bp-6Ch] BYREF
  int v104; // [sp+68h] [bp-68h] BYREF
  int v105; // [sp+6Ch] [bp-64h] BYREF
  int v106; // [sp+70h] [bp-60h] BYREF
  int v107; // [sp+74h] [bp-5Ch] BYREF
  _DWORD v108[2]; // [sp+78h] [bp-58h] BYREF
  _DWORD v109[2]; // [sp+80h] [bp-50h] BYREF
  int v110; // [sp+88h] [bp-48h] BYREF
  unsigned int v111; // [sp+8Ch] [bp-44h]

  v2 = this;
  v3 = 0;
  v4 = *((_DWORD *)this + 304);
  if ( v4 < 0 )
    return v3;
  v5 = (char *)v2 + 8 * v4;
  v6 = *((_DWORD *)v5 + 281);
  if ( v6 < 0 )
    return v3;
  v7 = *(unsigned __int8 *)(item_kinds + 3120 * v6 + 3016);
  if ( v7 > 0x11 || ((unsigned int)"CompressedTexImage2D" & (1 << v7)) == 0 )
    return v3;
  v98 = (Item *)(v5 + 1124);
  v3 = 0;
  v8 = 0;
  while ( 1 )
  {
    v95 = v8;
    v9 = (char *)v2 + 8 * v8;
    v10 = *((_DWORD *)v9 + 281);
    v97 = (int *)(v9 + 1124);
    if ( v10 < 0 )
      goto LABEL_152;
    v11 = *(unsigned __int8 *)(item_kinds + 3120 * v10 + 3016);
    if ( v11 != 0x12 )
    {
      if ( v11 != 6 )
      {
        if ( v11 == 5 && *(_BYTE *)(item_kinds + 3120 * *(_DWORD *)v98 + 3016) == 8 )
          break;
      }
      else if ( *(_BYTE *)(item_kinds + 3120 * *(_DWORD *)v98 + 3016) == 9 )
      {
        break;
      }
      v12 = *(_DWORD *)v98;
      v13 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)v98 + 3016);
      goto LABEL_17;
    }
    if ( *(_BYTE *)(item_kinds + 3120 * *(_DWORD *)v98 + 3016) == 0x10 )
      break;
    v12 = *(_DWORD *)v98;
    v13 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)v98 + 3016);
    if ( (unsigned __int8)v13 == 0x11 )
      break;
LABEL_17:
    if ( (unsigned __int8)v13 == 0xA && v10 == v12 )
      break;
LABEL_152:
    v8 = v95 + 1;
    if ( v95 > 2 )
      goto LABEL_155;
  }
  if ( v3 < a2 )
  {
    v14 = (unsigned int *)(v9 + 1128);
    v15 = v2;
    while ( 1 )
    {
      v16 = 0;
      v96 = v3;
      if ( v10 >= 0 )
      {
        v17 = item_kinds + 3120 * v10;
        v18 = *(_DWORD *)(v17 + 3084);
        if ( v18 )
        {
          if ( (*v14 & 0xFF000000) == 0x2A000000 )
          {
            v19 = floorf((float)v18 * 0.13);
            v20 = (float)((float)v18 * 0.13) - v19;
            v21 = (int)v19;
            if ( v20 > 0.5 )
              ++v21;
            if ( v21 < 1 )
              v21 = 1;
            v16 = v21 + v18;
          }
          else
          {
            v16 = *(_DWORD *)(v17 + 3084);
          }
        }
      }
      v22 = *v14;
      v23 = (unsigned __int8)*v14;
      if ( v16 - v23 < 1 )
      {
        v3 = v96;
        v2 = v15;
        goto LABEL_152;
      }
      if ( !off_7B8FDC
        && *((_DWORD *)v15 + 270) == *(_DWORD *)(cur_game + 1736)
        && (v24 = *((_DWORD *)v15 + 162),
            v25 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v24,
            (*(_BYTE *)(v25 + 584) & 0x10) != 0)
        && (v26 = *(_DWORD *)v98, v27 = item_kinds + 3120 * *(_DWORD *)v98, (*(_BYTE *)(v27 + 3020) & 4) != 0) )
      {
        if ( v24 == *(_DWORD *)(cur_game + 1756) )
        {
          v37 = *(_DWORD *)v98;
          v38 = *((_DWORD *)v98 + 1);
          v111 = v38;
          v110 = v37;
          if ( v37 >= 0 )
          {
            v48 = item_kinds + 3120 * v37;
            v49 = 0;
            v50 = *(_DWORD *)(v48 + 3084);
            if ( v50 )
            {
              v49 = *(_DWORD *)(v48 + 3084);
              if ( (v38 & 0xFF000000) == 0x2A000000 )
              {
                v51 = floorf((float)v50 * 0.13);
                v52 = (float)((float)v50 * 0.13) - v51;
                v53 = (int)v51;
                if ( v52 > 0.5 )
                  ++v53;
                if ( v53 < 1 )
                  v53 = 1;
                v49 = v53 + v50;
              }
            }
            v39 = (unsigned __int8)v38 + 1;
            if ( (unsigned __int8)v38 >= v49 )
            {
              v39 = 0;
              if ( v50 )
              {
                if ( (v38 & 0xFF000000) == 0x2A000000 )
                {
                  v54 = floorf((float)v50 * 0.13);
                  v55 = (float)((float)v50 * 0.13) - v54;
                  v56 = (int)v54;
                  if ( v55 > 0.5 )
                    ++v56;
                  if ( v56 < 1 )
                    v56 = 1;
                  v39 = v56 + v50;
                }
                else
                {
                  v39 = v50;
                }
              }
            }
            v40 = 0;
            v111 = v39 | v38 & 0xFFFFFF00;
            v65 = *(_DWORD *)(v48 + 3084);
            if ( v65 )
            {
              if ( (v39 & 0xFF000000 | v38 & 0xFF000000) == 0x2A000000 )
              {
                v66 = floorf((float)v65 * 0.13);
                v67 = (float)((float)v65 * 0.13) - v66;
                v68 = (int)v66;
                if ( v67 > 0.5 )
                  ++v68;
                if ( v68 < 1 )
                  v68 = 1;
                v40 = v68 + v65;
              }
              else
              {
                v40 = *(_DWORD *)(v48 + 3084);
              }
            }
          }
          else
          {
            v111 = v38 & 0xFFFFFF00;
            LOBYTE(v39) = 0;
            v40 = 0;
          }
          if ( v40 - (unsigned __int8)v39 <= 0 )
            Item::assign_item_kind((Item *)&v110, -1);
          Mission::update_backup_equipment(cur_mission, v98, (const Item *)&v110);
        }
        else
        {
          v41 = v25 + 8 * v95;
          v42 = (_DWORD *)(v41 + 3944);
          if ( *(_DWORD *)(v41 + 3944) == v26 )
          {
            v45 = *(_DWORD *)(v41 + 3948);
            v43 = (unsigned int *)(v41 + 3948);
            v44 = v45;
            if ( v26 >= 0 )
            {
              v57 = *(_DWORD *)(v27 + 3084);
              v58 = 0;
              if ( v57 )
              {
                v58 = v57;
                if ( (v44 & 0xFF000000) == 0x2A000000 )
                {
                  v59 = floorf((float)v57 * 0.13);
                  v60 = (float)((float)v57 * 0.13) - v59;
                  v61 = (int)v59;
                  if ( v60 > 0.5 )
                    ++v61;
                  if ( v61 < 1 )
                    v61 = 1;
                  v58 = v61 + v57;
                }
              }
              v46 = (unsigned __int8)v44 + 1;
              if ( (unsigned __int8)v44 >= v58 )
              {
                v46 = 0;
                if ( v57 )
                {
                  if ( (v44 & 0xFF000000) == 0x2A000000 )
                  {
                    v62 = floorf((float)v57 * 0.13);
                    v63 = (float)((float)v57 * 0.13) - v62;
                    v64 = (int)v62;
                    if ( v63 > 0.5 )
                      ++v64;
                    if ( v64 < 1 )
                      v64 = 1;
                    v46 = v64 + v57;
                  }
                  else
                  {
                    v46 = v57;
                  }
                }
              }
              v47 = 0;
              *v43 = v46 | v44 & 0xFFFFFF00;
              v69 = item_kinds + 3120 * v26;
              v70 = *(_DWORD *)(v69 + 3084);
              if ( v70 )
              {
                if ( (v46 & 0xFF000000 | v44 & 0xFF000000) == 0x2A000000 )
                {
                  v71 = floorf((float)v70 * 0.13);
                  v72 = (float)((float)v70 * 0.13) - v71;
                  v73 = (int)v71;
                  if ( v72 > 0.5 )
                    ++v73;
                  if ( v73 < 1 )
                    v73 = 1;
                  v47 = v73 + v70;
                }
                else
                {
                  v47 = *(_DWORD *)(v69 + 3084);
                }
              }
            }
            else
            {
              *v43 = v44 & 0xFFFFFF00;
              LOBYTE(v46) = 0;
              v47 = 0;
            }
            if ( v47 - (unsigned __int8)v46 <= 0 )
            {
              Item::assign_item_kind((Item *)v109, -1);
              v74 = v109[1];
              *v42 = v109[0];
              v42[1] = v74;
            }
          }
        }
        v75 = *v14;
        v76 = *v97;
        if ( *v97 >= 0 )
        {
          v79 = *(_DWORD *)(item_kinds + 3120 * v76 + 3084);
          v80 = 0;
          if ( v79 )
          {
            v80 = *(_DWORD *)(item_kinds + 3120 * v76 + 3084);
            if ( (v75 & 0xFF000000) == 0x2A000000 )
            {
              v81 = floorf((float)v79 * 0.13);
              v82 = (float)((float)v79 * 0.13) - v81;
              v83 = (int)v81;
              if ( v82 > 0.5 )
                ++v83;
              if ( v83 < 1 )
                v83 = 1;
              v80 = v83 + v79;
            }
          }
          v77 = (unsigned __int8)v75 + 1;
          if ( (unsigned __int8)v75 >= v80 )
          {
            v77 = 0;
            if ( v79 )
            {
              if ( (v75 & 0xFF000000) == 0x2A000000 )
              {
                v84 = floorf((float)v79 * 0.13);
                v85 = (float)((float)v79 * 0.13) - v84;
                v86 = (int)v84;
                if ( v85 > 0.5 )
                  ++v86;
                if ( v86 < 1 )
                  v86 = 1;
                v77 = v86 + v79;
              }
              else
              {
                v77 = v79;
              }
            }
          }
          v78 = 0;
          *v14 = v77 | v75 & 0xFFFFFF00;
          if ( v76 >= 0 )
          {
            v87 = item_kinds + 3120 * v76;
            v88 = *(_DWORD *)(v87 + 3084);
            if ( v88 )
            {
              if ( (v77 & 0xFF000000 | v75 & 0xFF000000) == 0x2A000000 )
              {
                v89 = floorf((float)v88 * 0.13);
                v90 = (float)((float)v88 * 0.13) - v89;
                v91 = (int)v89;
                if ( v90 > 0.5 )
                  ++v91;
                if ( v91 < 1 )
                  v91 = 1;
                v78 = v91 + v88;
              }
              else
              {
                v78 = *(_DWORD *)(v87 + 3084);
              }
            }
          }
        }
        else
        {
          *v14 = v75 & 0xFFFFFF00;
          LOBYTE(v77) = 0;
          v78 = 0;
        }
        if ( v78 - (unsigned __int8)v77 <= 0 )
        {
          Item::assign_item_kind((Item *)v108, -1);
          v92 = v108[1];
          *v97 = v108[0];
          v97[1] = v92;
          v107 = 0;
          v106 = -1;
          Agent::set_wielded_item(v15, &v107, &v106);
          Agent::update_weapons(v15);
        }
      }
      else
      {
        v28 = 0;
        if ( v10 >= 0 )
        {
          v29 = 0;
          v30 = *(_DWORD *)(item_kinds + 3120 * v10 + 3084);
          if ( v30 )
          {
            v29 = *(_DWORD *)(item_kinds + 3120 * v10 + 3084);
            if ( (v22 & 0xFF000000) == 0x2A000000 )
            {
              v31 = floorf((float)v30 * 0.13);
              v32 = (float)((float)v30 * 0.13) - v31;
              v33 = (int)v31;
              if ( v32 > 0.5 )
                ++v33;
              if ( v33 < 1 )
                v33 = 1;
              v29 = v33 + v30;
            }
          }
          v28 = v23 + 1;
          if ( v23 >= v29 )
          {
            v28 = 0;
            if ( v30 )
            {
              if ( (v22 & 0xFF000000) == 0x2A000000 )
              {
                v34 = floorf((float)v30 * 0.13);
                v35 = (float)((float)v30 * 0.13) - v34;
                v36 = (int)v34;
                if ( v35 > 0.5 )
                  ++v36;
                if ( v36 < 1 )
                  v36 = 1;
                v28 = v36 + v30;
              }
              else
              {
                v28 = v30;
              }
            }
          }
        }
        *v14 = v28 | v22 & 0xFFFFFF00;
      }
      if ( v96 + 1 >= a2 )
        break;
      v3 = v96 + 1;
      v10 = *v97;
    }
    v3 = v96 + 1;
    v2 = v15;
  }
LABEL_155:
  *((_DWORD *)v2 + 316) = Agent::calculate_encumberance(v2);
  if ( *(int *)v98 >= 0 && *(_BYTE *)(item_kinds + 3120 * *(_DWORD *)v98 + 3016) == 0xA )
  {
    Agent::get_ammo_info((Agent *)v102, (int)v2, -1, &v105, &v104, &v103);
    if ( v105 <= 0 )
    {
      v101 = 0;
      v100 = -1;
      Agent::set_wielded_item(v2, &v101, &v100);
      Agent::update_weapons(v2);
      v99 = 1;
      Agent::set_action_channel(v2, &v99, (int *)v2 + 5796);
    }
  }
  return v3;
}
