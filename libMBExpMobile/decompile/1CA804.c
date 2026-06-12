/*
 * func-name: _ZN5Party16force_add_memberEiiii
 * func-address: 0x1ca804
 * export-type: decompile
 * callers: 0x1555e0, 0x1ca804
 * callees: 0x1a188c, 0x1b1bec, 0x1ca804
 */

int __fastcall Party::force_add_member(Party *this, int a2, int a3, int a4, int a5)
{
  int v7; // r1
  int v8; // r9
  int v9; // r0
  int i; // r2
  int v11; // r6
  int v12; // r10
  int j; // r0
  int m; // r0
  int v15; // r0
  unsigned int v16; // r2
  unsigned int v17; // r1
  int v18; // r2
  int v19; // r3
  int k; // r6
  int v21; // r4
  int v22; // r0
  int v23; // r1
  int v24; // r3
  int v25; // r0
  int v26; // r1
  __int64 *v27; // r7
  __int64 *v28; // r3
  __int64 *v29; // r4
  __int64 v30; // d17
  __int64 v31; // d18
  __int64 v32; // d19
  _QWORD *v33; // r3
  int v34; // r7
  __int64 v38; // [sp+10h] [bp-48h]
  __int64 v39; // [sp+18h] [bp-40h]
  __int64 v40; // [sp+20h] [bp-38h]
  __int64 v41; // [sp+28h] [bp-30h]

  v7 = 0;
  if ( a3 )
  {
    v8 = *((_DWORD *)this + 145);
    if ( v8 < 1 )
      goto LABEL_9;
    v7 = *((_DWORD *)this + 142);
    v9 = -1;
    for ( i = 0; i < v8; ++i )
    {
      v11 = v7 + 32 * i;
      if ( *(_DWORD *)(v11 + 4) == a2 && ((*(_DWORD *)(v11 + 8) ^ a4) & 1) == 0 )
        v9 = i;
    }
    if ( v9 == -1 )
    {
LABEL_9:
      v12 = a4 & 1;
      if ( (a4 & 1) != 0 )
      {
        j = 0;
        if ( v8 >= 1 )
        {
          for ( j = 0; j < v8; ++j )
          {
            if ( (*(_BYTE *)(*((_DWORD *)this + 142) + 8 + 32 * j) & 1) != 0 )
              break;
          }
        }
        m = v8 - j;
      }
      else
      {
        if ( v8 < 1 )
        {
LABEL_22:
          if ( v8 >= 0 )
          {
            v15 = *((_DWORD *)this + 142);
            v16 = (*((_DWORD *)this + 143) - v15) >> 5;
            v17 = v8 + 1;
            if ( v8 + 1 <= 32 )
              v17 = 32;
            if ( v16 >= v17 )
            {
              if ( v16 > v17 )
                *((_DWORD *)this + 143) = v15 + 32 * v17;
            }
            else
            {
              std::vector<Party_stack>::_M_default_append((int)this + 568, v17 - v16);
              v15 = *((_DWORD *)this + 142);
            }
            *((_DWORD *)this + 145) = v8 + 1;
            *(_DWORD *)(v15 + 32 * v8) = 0;
            v22 = v15 + 32 * v8;
            *(_DWORD *)(v22 + 4) = -1;
            *(_QWORD *)(v22 + 8) = 0;
            *(_QWORD *)(v22 + 16) = 0;
            *(_DWORD *)(v22 + 24) = 0;
            *(_DWORD *)(*((_DWORD *)this + 142) + 32 * *((_DWORD *)this + 145) - 28) = a2;
            *(_DWORD *)(*((_DWORD *)this + 142) + 32 * *((_DWORD *)this + 145) - 32) = a3;
            *(_DWORD *)(*((_DWORD *)this + 142) + 32 * *((_DWORD *)this + 145) - 16) = a5;
            *(_DWORD *)(*((_DWORD *)this + 142) + 32 * *((_DWORD *)this + 145) - 12) = 0;
            *(_DWORD *)(*((_DWORD *)this + 142) + 32 * *((_DWORD *)this + 145) - 8) = 0;
            *(_DWORD *)(*((_DWORD *)this + 142) + 32 * *((_DWORD *)this + 145) - 24) = a4;
            if ( !v12 )
            {
              v23 = *((_DWORD *)this + 145);
              v24 = *((_DWORD *)this + 142);
              if ( (*(_DWORD *)(v24 + 32 * (v23 - 1) + 8) & 1) == 0 && v23 - 1 >= 1 )
              {
                v25 = v23 - 2;
                if ( (*(_BYTE *)(v24 + 32 * (v23 - 2) + 8) & 1) != 0 )
                {
                  v26 = 32 * v23 - 32;
                  do
                  {
                    v27 = (__int64 *)(v24 + v26);
                    v28 = (__int64 *)(v24 + v26 - 32);
                    v29 = v27 - 2;
                    v40 = *(v27 - 2);
                    v41 = *(v27 - 1);
                    v38 = *v28;
                    v39 = v28[1];
                    v30 = v27[3];
                    v31 = *v27;
                    v32 = v27[1];
                    *v29 = v27[2];
                    v29[1] = v30;
                    *v28 = v31;
                    v28[1] = v32;
                    v33 = (_QWORD *)(*((_DWORD *)this + 142) + v26);
                    *v33 = v38;
                    v33[1] = v39;
                    v33 += 2;
                    *v33 = v40;
                    v33[1] = v41;
                    if ( v25 < 1 )
                      break;
                    v24 = *((_DWORD *)this + 142);
                    --v25;
                    v34 = v24 + v26;
                    v26 -= 32;
                  }
                  while ( (*(_BYTE *)(v34 - 56) & 1) != 0 );
                }
              }
              *((_BYTE *)this + 596) = 1;
            }
            v7 = v8;
LABEL_47:
            *((_BYTE *)this + 596) = 1;
            return v7;
          }
LABEL_27:
          v18 = *(_DWORD *)(&stru_140C8.st_info + cur_game);
          v7 = -1;
          if ( (*(_BYTE *)(v18 + 4040 * a2 + 584) & 0x10) != 0 && v8 >= 1 )
          {
            v19 = -1;
            for ( k = 0; k < v8; ++k )
            {
              v21 = *((_DWORD *)this + 142) + 32 * k;
              if ( (*(_BYTE *)(v18 + 4040 * *(_DWORD *)(v21 + 4) + 584) & 0x10) == 0
                && (*(_DWORD *)(v21 + 8) & 1) == v12 )
              {
                v19 = k;
              }
            }
            v7 = -1;
            if ( v19 >= 0 )
            {
              Game::remove_troops_from_party(
                (Game *)cur_game,
                *((_DWORD *)this + 2),
                *(_DWORD *)(*((_DWORD *)this + 142) + 32 * v19 + 4),
                *(_DWORD *)(*((_DWORD *)this + 142) + 32 * v19),
                v12,
                0);
              v7 = Party::force_add_member(this, a2, a3, a4, a5);
            }
          }
          goto LABEL_47;
        }
        for ( m = 0; m < v8; ++m )
        {
          if ( (*(_BYTE *)(*((_DWORD *)this + 142) + 8 + 32 * m) & 1) != 0 )
            break;
        }
      }
      if ( m > 255 )
        goto LABEL_27;
      goto LABEL_22;
    }
  }
  return v7;
}
