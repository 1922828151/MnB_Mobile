/*
 * func-name: _ZN14Server_network33update_server_confirmed_sent_dataER14Network_playerPKjRKi
 * func-address: 0x227370
 * export-type: decompile
 * callers: 0x222624
 * callees: 0x51b44, 0x51c10, 0x22bb98, 0x3a1134
 */

int __fastcall Server_network::update_server_confirmed_sent_data(
        Server_network *this,
        Network_player *a2,
        const unsigned int *a3,
        int *a4)
{
  int result; // r0
  int v5; // r3
  unsigned int v6; // r4
  _DWORD *v7; // r6
  int v8; // r12
  unsigned int *v9; // r11
  unsigned int v10; // r1
  unsigned int v11; // r2
  int v12; // r9
  signed int v13; // r8
  unsigned int *v14; // r0
  int v15; // r1
  __int64 v16; // d17
  _QWORD *v17; // r0
  signed int v18; // r10
  char *v19; // lr
  unsigned int v20; // r6
  unsigned int v21; // r5
  char *v22; // r0
  char *v23; // r1
  int v24; // r5
  char *v25; // r4
  char *v26; // [sp+8h] [bp-60h]
  _DWORD *v27; // [sp+Ch] [bp-5Ch]
  _DWORD *v28; // [sp+10h] [bp-58h]
  _DWORD *v29; // [sp+14h] [bp-54h]
  _DWORD *v30; // [sp+18h] [bp-50h]
  char *v31; // [sp+1Ch] [bp-4Ch]
  int v35; // [sp+2Ch] [bp-3Ch]
  char **v36; // [sp+34h] [bp-34h]
  int *v37; // [sp+38h] [bp-30h]
  char **v38; // [sp+3Ch] [bp-2Ch]
  unsigned int v39; // [sp+40h] [bp-28h]

  result = *a4;
  if ( *a4 >= 1 )
  {
    v5 = 0;
    v36 = (char **)((char *)a2 + 62072);
    v6 = 0;
    v38 = (char **)((char *)a2 + 62076);
    v7 = (_DWORD *)((char *)a2 + 61896);
    v31 = (char *)a2 + 61896;
    v30 = (_DWORD *)((char *)a2 + 61900);
    v29 = (_DWORD *)((char *)a2 + 61908);
    v28 = (_DWORD *)((char *)a2 + 61912);
    v37 = (int *)((char *)a2 + 62116);
    v27 = (_DWORD *)((char *)a2 + 62120);
    v26 = (char *)a2 + 62104;
LABEL_3:
    v39 = v6;
    do
    {
      v8 = *v37;
      if ( v6 >= (*v27 - *v37) >> 2 )
        break;
      v9 = *(unsigned int **)(v8 + 4 * v6);
      v10 = a3[v5];
      v11 = *v9;
      if ( v10 >= *v9 )
      {
        if ( v10 > *v9 )
        {
          ++v6;
          if ( v5 < result )
            goto LABEL_3;
          return result;
        }
        v35 = v5;
        if ( *v28 != *v29 && *v30 != *v7 && (int)v9[5] >= 1 )
        {
          v12 = 256;
          v13 = 0;
          while ( 1 )
          {
            v14 = &v9[v12];
            v15 = *((_DWORD *)a2 + 3 * v9[v12] + 15477) + 192 * v9[v12 + 1];
            if ( *(_DWORD *)(v15 + 4) > v11 )
              v11 = *(_DWORD *)(v15 + 4);
            *(_DWORD *)(v15 + 4) = v11;
            if ( !((int)v14[1] % (int)off_7B9424) )
            {
              v16 = *(_QWORD *)&v9[v12 + 4];
              v17 = (_QWORD *)(*v7 + 20 * ((int)v14[1] / (int)off_7B9424));
              *v17 = *(_QWORD *)&v9[v12 + 2];
              v17[1] = v16;
            }
            ++v13;
            v8 = *v37;
            v9 = *(unsigned int **)(*v37 + 4 * v39);
            if ( v13 >= (int)v9[5] )
              break;
            v12 += 6;
            v11 = *v9;
          }
        }
        if ( (int)v9[4] >= 1 )
        {
          v18 = 0;
          v19 = *v38;
          do
          {
            if ( v19 != *v36 )
            {
              v20 = 0;
              v21 = v9[v18 + 6];
              v22 = *v36;
              while ( (unsigned __int64)v21 <= *(_QWORD *)v22 )
              {
                if ( *(_QWORD *)v22 == v21 )
                {
                  v23 = v22 + 552;
                  if ( v22 + 552 != v19 && v19 - v23 >= 1 )
                  {
                    v24 = -1556147571 * ((v19 - v23) >> 3);
                    do
                    {
                      v25 = v22 + 552;
                      qmemcpy(v22, v22 + 552, 0x228u);
                      --v24;
                      v22 = v25;
                    }
                    while ( v24 > 0 );
                    v8 = *v37;
                    v19 = *v38;
                  }
                  v19 -= 552;
                  *v38 = v19;
                  break;
                }
                ++v20;
                v22 += 552;
                if ( v20 >= -1556147571 * ((v19 - *v36) >> 3) )
                  break;
              }
            }
            ++v18;
            v9 = *(unsigned int **)(v8 + 4 * v39);
          }
          while ( v18 < (int)v9[4] );
        }
        v6 = v39;
        rglRecycled_vector<Packet_contents_rec>::remove_at(v26, v39);
        v7 = v31;
        v5 = v35;
        result = *a4;
      }
      ++v5;
    }
    while ( v5 < result );
  }
  return result;
}
