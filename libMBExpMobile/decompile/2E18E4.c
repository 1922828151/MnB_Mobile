/*
 * func-name: _ZN7Mission6commitEi
 * func-address: 0x2e18e4
 * export-type: decompile
 * callers: 0x2dfd38
 * callees: 0x1c1258, 0x1c1980, 0x2131cc, 0x2e21d0, 0x2e2324
 */

int __fastcall Mission::commit(int this, int a2)
{
  int v2; // r4
  unsigned int i; // r7
  int v4; // r11
  unsigned int v5; // r6
  int *v6; // r8
  int v7; // r1
  int v8; // r0
  _DWORD *v9; // r3
  int v10; // r2
  bool v11; // zf
  int v12; // r1
  int v13; // r0
  float v14; // s24
  int v15; // r1
  int v16; // r0
  int v17; // r2
  unsigned int v18; // r0
  int v19; // r1
  int v20; // r3
  unsigned int v21; // r6
  int v22; // r0
  int v23; // r2
  unsigned int v24; // r0
  int v25; // r1
  int v26; // r2
  float skill_level; // s2
  float v28; // s0
  int v29; // r0
  float v30; // s2
  int v31; // r0
  _DWORD *v32; // r4
  int v33; // r0
  unsigned __int32 v34; // r6
  int v35; // r0
  int v36; // r2
  unsigned int v37; // r0
  int v38; // r1
  int v39; // r2
  float v40; // s2
  float v41; // s0
  int v42; // r0
  float v43; // s2
  int v44; // [sp+3Ch] [bp-5Ch]
  int *v45; // [sp+40h] [bp-58h]
  int *v46; // [sp+44h] [bp-54h]

  v2 = *(_DWORD *)(this + 4);
  i = 0;
  v44 = this;
  if ( v2 >= 1 )
  {
    for ( i = 0; (int)i < v2; ++i )
    {
      if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(this + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  if ( (int)i >= v2 )
    return this;
LABEL_6:
  v4 = 24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(this + 24) + ((i >> 2) & 0x3FFFFFFC));
  if ( !*(_DWORD *)(v4 + 40) )
  {
    v6 = (int *)(v4 + 1080);
    v5 = *(_DWORD *)(v4 + 1080);
    if ( (v5 & 0x80000000) == 0 )
    {
      v46 = (int *)(v4 + 1084);
      if ( *(int *)(v4 + 1084) >= 0 )
      {
        v7 = *(_DWORD *)(v4 + 648);
        v45 = (int *)(v4 + 648);
        v8 = *(_DWORD *)(cur_game + 82132);
        v9 = (_DWORD *)(v8 + 4040 * v7);
        v10 = v9[146];
        v11 = (v10 & 0x10) == 0;
        if ( (v10 & 0x10) == 0 )
          v11 = v5 == *(_DWORD *)(cur_game + 1736);
        if ( !v11 || (int)v9[154] < 1 )
        {
LABEL_27:
          if ( (v10 & 0x10) == 0 )
          {
LABEL_41:
            v31 = *(_DWORD *)(v4 + 48);
            if ( v31 == 4 )
            {
              Mission::mark_agent_as_lost((Mission *)&byte_4, (const Agent *)v4, 0);
              if ( *v6 == *(_DWORD *)(cur_game + 1736) )
                Mission::shift_party_member_with_instance_no(
                  (Mission *)cur_game,
                  (int (*)[32])(cur_game + 90676),
                  *v6,
                  *v46,
                  *(_DWORD *)(v4 + 664),
                  1);
            }
            else if ( v31 == 5 )
            {
              Mission::mark_agent_as_lost((Mission *)&byte_5, (const Agent *)v4, 1);
              if ( *v6 == *(_DWORD *)(cur_game + 1736) )
                Mission::shift_party_member_with_instance_no(
                  (Mission *)cur_game,
                  (int (*)[32])(cur_game + 90676),
                  *v6,
                  *v46,
                  *(_DWORD *)(v4 + 664),
                  0);
            }
            goto LABEL_62;
          }
          *(_DWORD *)(v8 + 4040 * v7 + 696) = *(_DWORD *)(v4 + 23704);
          v21 = *v6;
          if ( *(_DWORD *)(cur_game + 82088) <= (unsigned int)*v6 )
            rgl_error("Hash vector failed at index %d", *v6);
          if ( v21 > 0x2716 || (v22 = cur_game + 8 * v21, *(_DWORD *)(v22 + 2000) != v21) )
          {
            v23 = 1;
            v24 = v21 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v21 % 0x2717) + 2000) != v21 )
            {
              do
              {
                v25 = v23;
                v24 = (int)(v24 + 79) % 10007;
                if ( *(_DWORD *)(cur_game + 8 * v24 + 2000) == v21 )
                  break;
                ++v23;
              }
              while ( v25 < 1000 );
              v26 = -1;
              if ( v25 >= 1000 )
              {
LABEL_38:
                skill_level = (float)Party::get_skill_level(
                                       (Party *)(23824 * (v26 & 0xF)
                                               + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value
                                                                                 + cur_game)
                                                           + 4 * (v26 >> 4))),
                                       9);
                v28 = *(float *)(v4 + 23696) - *(float *)(v4 + 23704);
                v30 = (float)(skill_level * 0.05) + 0.1;
                if ( v28 < 0.0 )
                  v28 = 0.0;
                v29 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *v45;
                *(float *)(v29 + 696) = *(float *)(v29 + 696) + (float)(v30 * v28);
                goto LABEL_41;
              }
            }
            v22 = cur_game + 8 * v24;
          }
          v26 = *(_DWORD *)(v22 + 2004);
          goto LABEL_38;
        }
        v12 = v8 + 4040 * *(_DWORD *)(cur_game + 1756);
        v13 = v9[178];
        v14 = (float)*(int *)(v4 + 23736);
        v15 = *(_DWORD *)(v12 + 712);
        if ( v13 > v15 )
          v14 = v14 * (float)(7.0 / (float)((float)(v13 - v15) + 7.0));
        if ( *(_DWORD *)(cur_game + 82088) <= v5 )
          rgl_error("Hash vector failed at index %d", v5);
        if ( v5 > 0x2716 || (v16 = cur_game + 8 * v5, *(_DWORD *)(v16 + 2000) != v5) )
        {
          v17 = 1;
          v18 = v5 % 0x2717;
          if ( *(_DWORD *)(cur_game + 8 * (v5 % 0x2717) + 2000) != v5 )
          {
            do
            {
              v19 = v17;
              v18 = (int)(v18 + 79) % 10007;
              if ( *(_DWORD *)(cur_game + 8 * v18 + 2000) == v5 )
                break;
              ++v17;
            }
            while ( v19 < 1000 );
            v20 = -1;
            if ( v19 >= 1000 )
              goto LABEL_26;
          }
          v16 = cur_game + 8 * v18;
        }
        v20 = *(_DWORD *)(v16 + 2004);
LABEL_26:
        Party::add_experience_to_stack(
          (Party *)(23824 * (v20 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v20 >> 4))),
          *v46,
          (int)v14);
        v7 = *v45;
        v8 = *(_DWORD *)(&stru_140C8.st_info + cur_game);
        v10 = *(_DWORD *)(v8 + 4040 * *v45 + 584);
        goto LABEL_27;
      }
    }
    v32 = (_DWORD *)(v4 + 648);
    v33 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(v4 + 648);
    if ( (*(_BYTE *)(v33 + 584) & 0x10) == 0 )
      goto LABEL_62;
    *(_DWORD *)(v33 + 696) = *(_DWORD *)(v4 + 23704);
    if ( *v32 != *(_DWORD *)(cur_game + 1756) )
      goto LABEL_62;
    v34 = *(_DWORD *)(cur_game + 1736);
    if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v34 )
      rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
    if ( v34 > 0x2716 || (v35 = cur_game + 8 * v34, *(_DWORD *)(v35 + 2000) != v34) )
    {
      v36 = 1;
      v37 = v34 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v34 % 0x2717) + 2000) != v34 )
      {
        do
        {
          v38 = v36;
          v37 = (int)(v37 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v37 + 2000) == v34 )
            break;
          ++v36;
        }
        while ( v38 < 1000 );
        v39 = -1;
        if ( v38 >= 1000 )
          goto LABEL_56;
      }
      v35 = cur_game + 8 * v37;
    }
    v39 = *(_DWORD *)(v35 + 2004);
LABEL_56:
    v40 = (float)Party::get_skill_level(
                   (Party *)(23824 * (v39 & 0xF)
                           + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v39 >> 4))),
                   9);
    v41 = *(float *)(v4 + 23696) - *(float *)(v4 + 23704);
    v43 = (float)(v40 * 0.05) + 0.1;
    if ( v41 < 0.0 )
      v41 = 0.0;
    v42 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *v32;
    *(float *)(v42 + 696) = *(float *)(v42 + 696) + (float)(v43 * v41);
  }
LABEL_62:
  this = v44;
  while ( (signed int)++i < *(_DWORD *)(v44 + 4) )
  {
    if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(v44 + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
      goto LABEL_6;
  }
  return this;
}
