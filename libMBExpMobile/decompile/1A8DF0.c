/*
 * func-name: _ZN4Game21party_upgrade_with_xpEifi
 * func-address: 0x1a8df0
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0xa4c10, 0x1a1604, 0x1b1bec, 0x1c1980
 */

int __fastcall Game::party_upgrade_with_xp(Game *this, unsigned int a2, float a3, int a4)
{
  int result; // r0
  int v7; // r6
  int v8; // r4
  char *v9; // r0
  unsigned int v10; // r2
  int v11; // r4
  int v12; // r0
  int v13; // r1
  unsigned int v14; // r0
  int v15; // r11
  int *v16; // r11
  int v17; // t1
  int v18; // r1
  int v19; // r3
  int v20; // r7
  int v21; // r6
  int v22; // r6
  float v23; // s6
  float v24; // s6
  float v25; // s16
  int v26; // r6
  int v27; // r2
  int v28; // r1
  unsigned int v29; // r1
  int v30; // s2
  unsigned int v31; // r2
  float v32; // s0
  float v33; // s0
  int v34; // r8
  int v35; // r1
  int *v36; // r9
  int v37; // r6
  int v38; // r2
  _DWORD *v39; // lr
  int v40; // r1
  int v41; // r6
  int i; // r7
  int v43; // r0
  int j; // r10
  _DWORD *v45; // r2
  int *v46; // r1
  int v47; // r0
  int v48; // r4
  int v49; // r7
  int v50; // r0
  int v51; // r3
  int v52; // r2
  int v53; // r1
  __int64 *v54; // r0
  __int64 v55; // d16
  __int64 v56; // d17
  __int64 v57; // d18
  __int64 v58; // d19
  __int64 *v59; // r3
  int v60; // r4
  unsigned int v61; // r1
  unsigned int v62; // r2
  int v63; // r0
  int v64; // r0
  int *v65; // r0
  int v66; // r1
  int v67; // r0
  int v68; // r3
  int v69; // r4
  int v70; // [sp+8h] [bp-70h]
  __int16 v71; // [sp+Ch] [bp-6Ch]
  _BYTE *v72; // [sp+Ch] [bp-6Ch]
  unsigned int v73; // [sp+10h] [bp-68h]
  _DWORD *v74; // [sp+14h] [bp-64h]
  Party *v75; // [sp+18h] [bp-60h]
  _DWORD *v76; // [sp+1Ch] [bp-5Ch]

  result = *((_DWORD *)this + 20522);
  if ( result <= a2 )
    return result;
  if ( a2 > 0x2716 || (result = a2, *((_DWORD *)this + 2 * a2 + 500) != a2) )
  {
    result = a2 % 0x2717;
    if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) != a2 )
    {
      v7 = 1;
      do
      {
        v8 = v7;
        result = (result + 79) % 10007;
        if ( *((_DWORD *)this + 2 * result + 500) == a2 )
          break;
        ++v7;
      }
      while ( v8 < 1000 );
      if ( v8 >= 1000 )
        return result;
    }
  }
  result = (int)this + 8 * result;
  if ( *(int *)(result + 2004) < 0 )
    return result;
  result = *(_DWORD *)(23824 * (*(_DWORD *)(result + 2004) & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                                 + ((*(_DWORD *)(result + 2004) >> 2) & 0x3FFFFFFC))
                     + 4);
  if ( result != 1 )
    return result;
  if ( a2 > 0x2716 || (v9 = (char *)this + 8 * a2, *((_DWORD *)v9 + 500) != a2) )
  {
    v10 = a2 % 0x2717;
    if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) != a2 )
    {
      v11 = 1;
      do
      {
        v12 = v11;
        v10 = (int)(v10 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v10 + 500) == a2 )
          break;
        ++v11;
      }
      while ( v12 < 1000 );
      v13 = -1;
      if ( v12 >= 1000 )
        goto LABEL_20;
    }
    v9 = (char *)this + 8 * v10;
  }
  v13 = *((_DWORD *)v9 + 501);
LABEL_20:
  v71 = v13 & 0xF;
  v70 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + 4 * (v13 >> 4));
  v75 = (Party *)(23824 * (v13 & 0xF) + v70);
  if ( a4 )
  {
    v14 = a4 - 1;
  }
  else
  {
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v14 = HIWORD(vc_rand_seed) & 1;
  }
  v73 = v14;
  v15 = 23824 * (v13 & 0xF) + v70;
  v17 = *(_DWORD *)(v15 + 580);
  v16 = (int *)(v15 + 580);
  result = v17;
  if ( v17 >= 1 )
  {
    v18 = *(_DWORD *)(23824 * (v13 & 0xF) + v70 + 568);
    v76 = (_DWORD *)((char *)this + 82132);
    v19 = 0;
    v20 = 0;
    do
    {
      v21 = v18 + 32 * v20;
      if ( (*(_BYTE *)(v21 + 8) & 1) != 0 )
        break;
      v22 = *(_DWORD *)(v21 + 4);
      if ( (*(_BYTE *)(*v76 + 4040 * v22 + 584) & 0x10) != 0 )
      {
        v23 = (float)v19;
        v24 = v22 == *((_DWORD *)this + 439) ? v23 + 10.0 : v23 + 3.0;
        v19 = (int)v24;
      }
      else
      {
        v19 += *(_DWORD *)(v18 + 32 * v20);
      }
      ++v20;
    }
    while ( v20 < result );
    v25 = v19 < 1 ? 0.0 : a3 / (float)v19;
    if ( result >= 1 )
    {
      v26 = 0;
      do
      {
        v27 = *(_DWORD *)(23824 * v71 + v70 + 568) + 32 * v26;
        if ( (*(_BYTE *)(v27 + 8) & 1) != 0 )
          break;
        v28 = *(_DWORD *)(v27 + 4);
        if ( (*(_BYTE *)(*v76 + 4040 * v28 + 584) & 0x10) != 0 )
        {
          v31 = (((unsigned int)&loc_269EC0
                + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                + 3) >> 16)
              & 0x7FFF;
          vc_rand_seed = (int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3;
          v32 = (float)((float)((float)(v31 % 0x3DC9) / 15817.0) * 0.5) + 0.75;
          v33 = v26 ? (float)(v25 * 3.0) * v32 : (float)(v25 * 10.0) * v32;
          Game::add_xp_to_troop(this, v28, (int)v33);
        }
        else
        {
          v29 = (((unsigned int)&loc_269EC0
                + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                + 3) >> 16)
              & 0x7FFF;
          v30 = *(_DWORD *)v27;
          vc_rand_seed = (int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3;
          Party::add_experience_to_stack(
            v75,
            v26,
            (int)(float)((float)(v25 * (float)v30)
                       * (float)((float)((float)((float)(v29 % 0x3DC9) / 15817.0) * 0.5) + 0.75)));
        }
        result = *v16;
        ++v26;
      }
      while ( v26 < *v16 );
      if ( result >= 1 )
      {
        v34 = 0;
        v35 = 23824 * v71 + v70;
        v36 = (int *)(v35 + 568);
        v72 = (_BYTE *)(v35 + 596);
        v74 = (_DWORD *)(v35 + 572);
        do
        {
          v68 = *v36;
          v69 = *v36 + 32 * v34;
          if ( (*(_BYTE *)(v69 + 8) & 1) != 0 )
            break;
          v37 = *v76 + 4040 * *(_DWORD *)(v69 + 4);
          if ( (*(_BYTE *)(v37 + 584) & 0x10) == 0 )
          {
            v39 = (_DWORD *)(v69 + 20);
            v38 = *(_DWORD *)(v69 + 20);
            if ( v38 >= 1 )
            {
              v40 = *(_DWORD *)(v37 + 616);
              if ( v73 == 1 )
              {
                v41 = *(_DWORD *)(v37 + 620);
                if ( v41 )
                  v40 = v41;
              }
              if ( result < 1 )
                goto LABEL_73;
              for ( i = 0; i < result; ++i )
              {
                if ( (*(_BYTE *)(v68 + 8 + 32 * i) & 1) != 0 )
                  break;
              }
              if ( i < 1 )
                goto LABEL_73;
              v43 = -1;
              for ( j = 0; j != i; ++j )
              {
                if ( *(_DWORD *)(v68 + 4 + 32 * j) == v40 )
                  v43 = j;
              }
              if ( v43 < 0 )
              {
LABEL_73:
                v63 = *(_DWORD *)(v68 + 32 * v34);
                if ( v38 == v63 )
                {
                  *(_DWORD *)(v69 + 4) = v40;
                  *v39 = 0;
                  *(_DWORD *)(v69 + 24) = 0;
                }
                else
                {
                  v64 = *(_DWORD *)(v69 + 16) - v63 + v38;
                  if ( v64 < 0 )
                    v64 = 0;
                  Party::add_member(v75, v40, v38, 0, v64, 0);
                  *(_DWORD *)(*v36 + 32 * v34) -= *(_DWORD *)(*v36 + 32 * v34 + 20);
                  v65 = (int *)(*v36 + 32 * v34);
                  v66 = *v65;
                  if ( v65[4] < *v65 )
                    v66 = v65[4];
                  v65[4] = v66;
                  *(_DWORD *)(*v36 + 32 * v34 + 20) = 0;
                }
              }
              else
              {
                *(_DWORD *)(v68 + 32 * v43) += v38;
                v45 = (_DWORD *)(v68 + 32 * v34);
                v46 = v45 + 4;
                v47 = *v36 + 32 * v43;
                v48 = *(_DWORD *)(v47 + 16);
                v49 = v45[4] - *v45 + *v39;
                if ( v49 >= 0 )
                  v48 += v49;
                *(_DWORD *)(v47 + 16) = v48;
                if ( *v39 == *v45 )
                {
                  v50 = *v36;
                  v51 = *v16 - 1;
                  if ( v51 > v34 )
                  {
                    v52 = v34;
                    v53 = 32 * v34 + 32;
                    do
                    {
                      v54 = (__int64 *)(v50 + v53);
                      v53 += 32;
                      v55 = *v54;
                      v56 = v54[1];
                      ++v52;
                      v57 = v54[2];
                      v58 = v54[3];
                      v59 = v54 - 4;
                      v54 -= 2;
                      *v59 = v55;
                      v59[1] = v56;
                      *v54 = v57;
                      v54[1] = v58;
                      v50 = *v36;
                      v51 = *v16 - 1;
                    }
                    while ( v52 < v51 );
                  }
                  *(_DWORD *)(v50 + 32 * v51 + 4) = -1;
                  *(_DWORD *)(*v36 + 32 * *v16 - 32) = 0;
                  v60 = *v16 - 1;
                  v61 = v60;
                  v62 = (*v74 - *v36) >> 5;
                  if ( v60 <= 32 )
                    v61 = 32;
                  if ( v62 >= v61 )
                  {
                    if ( v62 > v61 )
                      *v74 = *v36 + 32 * v61;
                  }
                  else
                  {
                    std::vector<Party_stack>::_M_default_append(v36, v61 - v62);
                  }
                  *v16 = v60;
                  --v34;
                  *v72 = 1;
                }
                else
                {
                  v67 = *v45 - *v39;
                  *(_DWORD *)(v68 + 32 * v34) = v67;
                  if ( *v46 < v67 )
                    v67 = *v46;
                  *v46 = v67;
                  *v39 = 0;
                }
              }
            }
          }
          result = *v16;
          ++v34;
        }
        while ( v34 < *v16 );
      }
    }
  }
  return result;
}
