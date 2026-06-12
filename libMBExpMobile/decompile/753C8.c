/*
 * func-name: _ZN5Agent18set_action_channelERKiS1_
 * func-address: 0x753c8
 * export-type: decompile
 * callers: 0x71c14, 0x77ba0, 0x7883c, 0x78c68, 0x7bb98, 0x7ec08, 0x82da0, 0x839bc, 0x85afc, 0x88c74, 0x892ec, 0x89e78, 0x8a2a0, 0x8c3c0, 0x8fac0, 0x90dd8, 0x93884, 0x95c68, 0x97cdc, 0x97dec, 0x9bff0, 0xa2378, 0xa564c, 0xa8754, 0xa8aa8, 0xb7998, 0xeeba0, 0x108d3c, 0x1555e0
 * callees: 0x50ec0, 0x5113c, 0x87de8, 0xf7448, 0x13fac8, 0x13feb8
 */

int __fastcall Agent::set_action_channel(Agent *this, const int *a2, int *a3)
{
  int v3; // r8
  const int *v5; // r10
  int result; // r0
  unsigned int v7; // r11
  _BOOL4 v8; // r2
  _DWORD *v9; // r1
  char *v10; // r2
  int *v11; // r2
  int v12; // r12
  int v13; // t1
  unsigned int v14; // r5
  int v15; // r3
  int v16; // r6
  bool v17; // zf
  unsigned int v18; // r12
  int v19; // r1
  int v20; // r0
  char *v21; // r0
  float v22; // s0
  int v23; // r1
  char v24; // r2
  const int *v25; // r7
  char v26; // r1
  Agent *v27; // r0
  int v28; // r1
  float v29; // s0
  int v30; // r0
  char *v31; // r1
  int v32; // r2
  bool v33; // cc
  int v34; // s2
  bool v35; // zf
  bool v36; // zf
  bool v37; // zf
  const int *v38; // r11
  float v39; // s0
  const int *v40; // r10
  float v41; // r7
  float v42; // r0
  float v43; // s2
  float v44; // s0
  float v45; // s6
  float v46; // s10
  float v47; // s2
  int v48; // r0
  int v49; // r1
  int v50; // r1
  int v51; // r1
  bool v52; // zf
  unsigned int v53; // r0
  _BOOL4 v54; // r1
  int v55; // r1
  int v56; // r1
  int v57; // r2
  unsigned int v58; // [sp+Ch] [bp-6Ch]
  int v59; // [sp+10h] [bp-68h]
  unsigned int v60; // [sp+14h] [bp-64h]
  _BOOL4 v62; // [sp+1Ch] [bp-5Ch]
  int v63; // [sp+20h] [bp-58h] BYREF
  int v64; // [sp+24h] [bp-54h] BYREF
  bool v65; // [sp+2Bh] [bp-4Dh] BYREF
  int v66; // [sp+2Ch] [bp-4Ch] BYREF
  int v67; // [sp+30h] [bp-48h] BYREF
  int v68; // [sp+34h] [bp-44h] BYREF
  int v69; // [sp+38h] [bp-40h] BYREF
  int v70; // [sp+3Ch] [bp-3Ch] BYREF
  bool v71; // [sp+43h] [bp-35h] BYREF
  int v72; // [sp+44h] [bp-34h] BYREF
  int v73; // [sp+48h] [bp-30h] BYREF
  int v74; // [sp+4Ch] [bp-2Ch] BYREF
  int v75; // [sp+50h] [bp-28h] BYREF

  v3 = *a3;
  v5 = a2;
  result = 0;
  if ( *a3 < 0 )
  {
    v7 = -v3;
    v8 = v3 > -2;
    v3 = -1;
  }
  else
  {
    v7 = 0;
    v8 = 0;
  }
  if ( v3 < *(_DWORD *)(*((_DWORD *)this + 232) + 4) )
  {
    v62 = v8;
    if ( v3 >= 0 )
      v7 |= *(_DWORD *)(actions + 308 * v3 + 304);
    v9 = (_DWORD *)((char *)this + 48 * *a2);
    v10 = (char *)this + 48 * *v5;
    v13 = *((_DWORD *)v10 + 209);
    v11 = (int *)(v10 + 836);
    v12 = v13;
    if ( v3 == v13 )
    {
      v14 = v7;
      v15 = 1;
      if ( v3 == -1 )
        v14 = 0;
      if ( v14 != v9[214] )
        v15 = 0;
    }
    else
    {
      v15 = 0;
    }
    v60 = v7 & 0xFFF;
    if ( v60 >= (v9[213] & 0xFFFu) )
      goto LABEL_19;
    v16 = v9[208];
    v17 = v16 == -1;
    if ( v16 == -1 )
      v17 = v12 == -1;
    if ( v17 )
    {
LABEL_19:
      v59 = v15;
      v18 = v7;
      *v11 = v3;
      if ( v3 == -1 )
        v18 = 0;
      v9[214] = v18;
      v9[213] = v18;
      if ( !dword_4513DC
        || off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1)
        || *((_DWORD *)this + 5797) != 5
        || *v5 != 1 && (*(_BYTE *)(**((_DWORD **)this + 232) + 308 * v3 + 153) & 4) == 0
        || (v19 = *((_DWORD *)this + 220), (unsigned int)(v19 - 473) >= 2) && v19 != 196
        || (v20 = *((_DWORD *)this + 304), v20 < 0)
        || (v21 = (char *)this + 8 * v20, *(unsigned __int8 *)(item_kinds + 3120 * *((_DWORD *)v21 + 281) + 3016) ^ 9) )
      {
LABEL_41:
        v25 = (const int *)((char *)this + 8);
        if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) )
        {
          v26 = (char)off_7B8FDC;
          if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
            v26 = 0;
          v75 = *(_DWORD *)&v26 & (v7 >> 29);
          Mission::add_new_player_animation_record((Mission *)cur_mission, *v5, a3, &v75);
        }
        if ( (v7 & 0x200000) != 0 )
        {
          v27 = this;
          v28 = 0;
        }
        else
        {
          if ( (v7 & 0x400000) == 0 )
          {
            v29 = 1.0;
            goto LABEL_58;
          }
          v29 = COERCE_FLOAT(Agent::get_weapon_speed(this, 0));
          if ( *((_DWORD *)this + 308) )
            goto LABEL_55;
          v30 = *((_DWORD *)this + 305);
          if ( v30 < 0 )
            goto LABEL_55;
          v31 = (char *)this + 8 * v30;
          v32 = *((_DWORD *)v31 + 281);
          v33 = v32 < 0;
          if ( v32 >= 0 )
            v33 = *((int *)v31 + 281) < 0;
          if ( v33 )
          {
LABEL_55:
            v34 = 1036831949;
            if ( v29 < 0.1 )
            {
LABEL_61:
              v35 = (v3 & 0xFFFFFFFE) == 184;
              if ( (v3 & 0xFFFFFFFE) != 0xB8 )
                v35 = v3 == 199;
              *((_DWORD *)this + 12 * *v5 + 217) = v34;
              if ( v35 )
                goto LABEL_71;
              v36 = v3 == 473;
              if ( v3 != 473 )
                v36 = v3 == 475;
              if ( v36 )
                goto LABEL_71;
              v37 = v3 == 474;
              if ( v3 != 474 )
                v37 = v3 == 196;
              if ( v37 || v3 == 483 )
LABEL_71:
                *((float *)this + 12 * *v5 + 217) = *((float *)this + 5882) * *((float *)this + 12 * *v5 + 217);
              if ( v3 == 141 && *((int *)this + 68) >= 0 )
              {
                v58 = v7;
                v38 = v5;
                v39 = *(float *)(24240 * (*((_DWORD *)this + 68) & 0xF)
                               + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC))
                               + 32);
                *((float *)this + 8) = v39;
                if ( v39 >= -3.1416 )
                {
                  v40 = (const int *)((char *)this + 8);
                }
                else
                {
                  do
                    v39 = v39 + 6.2832;
                  while ( v39 < -3.1416 );
                  v40 = (const int *)((char *)this + 8);
                  *((float *)this + 8) = v39;
                }
                if ( v39 > 3.1416 )
                {
                  do
                    v39 = v39 + -6.2832;
                  while ( v39 > 3.1416 );
                  *((float *)this + 8) = v39;
                }
                *((_DWORD *)this + 4) = 0;
                *((_DWORD *)this + 5) = 1065353216;
                *((_DWORD *)this + 6) = 0;
                v41 = sinf(v39);
                v42 = cosf(v39);
                v43 = *((float *)this + 5);
                v44 = *((float *)this + 4);
                v45 = v42 * v43;
                v46 = v41 * v44;
                v47 = v41 * v43;
                v25 = v40;
                v5 = v38;
                v7 = v58;
                *((float *)this + 5) = v46 + v45;
                *((float *)this + 4) = (float)(v42 * v44) - v47;
                *((_DWORD *)this + 28) = *(_DWORD *)(24240 * (*((_DWORD *)this + 68) & 0xF)
                                                   + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                                               + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC))
                                                   + 112);
              }
              if ( !v59 && ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
              {
                v48 = *a3;
                if ( *a3 < 0 )
                  v48 = -((v7 >> 29) & 1 | (-2 * v48) & 0x1FFE);
                v74 = v48;
                if ( v62 | ((v7 & 0x1000000) >> 24) )
                {
                  v70 = 0;
                  v49 = 5;
                  if ( !*v5 )
                    v49 = 4;
                  v69 = v49;
                  Multiplayer_data::edit_server_value_without_update(
                    (Multiplayer_data *)&multiplayer_data,
                    &v70,
                    v25,
                    &v69,
                    &v74);
                }
                else
                {
                  v73 = 0;
                  v50 = 5;
                  if ( !*v5 )
                    v50 = 4;
                  v72 = v50;
                  v71 = 1;
                  Multiplayer_data::set_server_value((Multiplayer_data *)&multiplayer_data, &v73, v25, &v72, &v74, &v71);
                }
              }
              if ( (v7 & 0x8000000) != 0 )
                *(_QWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 72) + 200 * *v5 + 32) = 0;
              v51 = *v5;
              if ( !*v5 )
              {
                if ( v3 >= 0 )
                {
                  v52 = (*(_BYTE *)(**((_DWORD **)this + 232) + 308 * v3 + 153) & 4) == 0;
                  if ( (*(_BYTE *)(**((_DWORD **)this + 232) + 308 * v3 + 153) & 4) != 0 )
                    v52 = *((_DWORD *)this + 220) == -1;
                  if ( !v52 )
                  {
                    v53 = *((_DWORD *)this + 225) & 0xFFF;
                    if ( v60 > v53 )
                    {
                      v54 = *((_DWORD *)this + 221) == -1 && *((_DWORD *)this + 226) == 0;
                      if ( v60 >= v53 )
                      {
                        *((_DWORD *)this + 221) = -1;
                        *((_DWORD *)this + 225) = 0;
                        *((_DWORD *)this + 226) = 0;
                        if ( !v54 && ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
                        {
                          v68 = -((v7 >> 29) & 1 | (2 * v7) & 0x1FFE);
                          if ( v62 | ((v7 & 0x1000000) >> 24) )
                          {
                            v64 = 0;
                            v63 = 5;
                            Multiplayer_data::edit_server_value_without_update(
                              (Multiplayer_data *)&multiplayer_data,
                              &v64,
                              v25,
                              &v63,
                              &v68);
                          }
                          else
                          {
                            v67 = 0;
                            v66 = 5;
                            v65 = 1;
                            Multiplayer_data::set_server_value(
                              (Multiplayer_data *)&multiplayer_data,
                              &v67,
                              v25,
                              &v66,
                              &v68,
                              &v65);
                          }
                        }
                      }
                    }
                  }
                }
                v51 = *v5;
              }
              result = 1;
              if ( v51 == 1 )
              {
                v55 = *((_DWORD *)this + 304);
                if ( v55 >= 0 && *((int *)this + 2 * v55 + 281) >= 0 )
                {
                  v56 = *((_DWORD *)this + v55 + 246);
                  if ( v56 || off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
                  {
                    if ( (v7 & 0x10000000) != 0 )
                      v57 = 0;
                    else
                      v57 = 0xFFFF;
                    *(_DWORD *)(v56 + 184) = v57;
                  }
                }
              }
              return result;
            }
LABEL_58:
            if ( v29 >= 10.0 )
              v29 = 10.0;
            v34 = LODWORD(v29);
            goto LABEL_61;
          }
          v28 = 1;
          v27 = this;
        }
        v29 = COERCE_FLOAT(Agent::get_weapon_speed(v27, v28));
        goto LABEL_55;
      }
      if ( v19 != 196 )
      {
        if ( v19 == 474 )
        {
          if ( *((float *)this + 227) <= 0.7 )
            goto LABEL_41;
        }
        else
        {
          if ( v19 != 473 )
            goto LABEL_41;
          v22 = *((float *)this + 227);
          if ( v22 <= 0.8 )
          {
            if ( v22 <= 0.33 )
              goto LABEL_41;
            goto LABEL_37;
          }
        }
        v23 = *((_DWORD *)v21 + 282);
        v24 = 2;
        goto LABEL_40;
      }
      if ( *((float *)this + 227) <= 0.5 )
        goto LABEL_41;
LABEL_37:
      v23 = *((_DWORD *)v21 + 282);
      v24 = 1;
LABEL_40:
      *((_DWORD *)v21 + 282) = v23 & 0xFFFFF0FF | ((v24 & 0xF) << 8);
      goto LABEL_41;
    }
  }
  return result;
}
