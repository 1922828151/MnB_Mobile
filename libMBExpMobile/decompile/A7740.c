/*
 * func-name: _ZN5Agent19set_position_clientERK7rglVec3
 * func-address: 0xa7740
 * export-type: decompile
 * callers: 0xc6864
 * callees: none
 */

int __fastcall Agent::set_position_client(int result, float *a2)
{
  int v2; // r2
  int v3; // r3
  float v4; // s8
  float v5; // s0
  float v6; // s12
  float v7; // s2
  float v8; // s4
  int v9; // r3
  int v10; // r1
  __int64 v11; // d17
  _QWORD *v12; // r1
  int v13; // r3
  int v14; // r2

  v2 = *(_DWORD *)(cur_mission + 120);
  if ( *(_DWORD *)(result + 8) != v2 && ((v3 = *(_DWORD *)(result + 276), v3 < 0) || v3 != v2)
    || !*(_BYTE *)(cur_mission + 353784) )
  {
    v4 = *(float *)(result + 72);
    v5 = (float)((float)*(int *)(result + 100) * 20.0) + *a2;
    v6 = *(float *)(result + 68);
    v7 = (float)((float)*(int *)(result + 104) * 20.0) + a2[1];
    v8 = (float)((float)*(int *)(result + 108) * 20.0) + a2[2];
    *(float *)(result + 80) = (float)(*(float *)(result + 64) - v5) + *(float *)(result + 80);
    *(float *)(result + 84) = (float)(v6 - v7) + *(float *)(result + 84);
    *(float *)(result + 88) = (float)(v4 - v8) + *(float *)(result + 88);
    *(float *)(result + 64) = v5;
    *(float *)(result + 68) = v7;
    *(float *)(result + 72) = v8;
    if ( *(_DWORD *)(result + 40) == 1 )
    {
      v9 = *(_DWORD *)(result + 276);
      if ( v9 >= 0 && *(_DWORD *)(cur_mission + 8) > v9 )
      {
        v10 = 24240 * (*(_DWORD *)(result + 276) & 0xF)
            + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(result + 276) >> 2) & 0x3FFFFFFC));
        if ( *(_DWORD *)(v10 + 4) )
        {
          v11 = *(_QWORD *)(result + 72);
          v12 = (_QWORD *)(v10 + 64);
          *v12 = *(_QWORD *)(result + 64);
          v12[1] = v11;
          v13 = 24240 * (*(_DWORD *)(result + 276) & 0xF)
              + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(result + 276) >> 2) & 0x3FFFFFFC));
          *(_QWORD *)(v13 + 80) = 0;
          *(_DWORD *)(v13 + 88) = 0;
          *(_DWORD *)(24240 * (*(_DWORD *)(result + 276) & 0xF)
                    + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(result + 276) >> 2) & 0x3FFFFFFC))
                    + 96) = 0;
        }
      }
    }
    *(float *)(result + 23288) = v5;
    *(float *)(result + 23292) = v7;
    *(float *)(result + 23296) = v8;
    v14 = rgl_cur_msec[2 * *(_DWORD *)(result + 23304)];
    *(_DWORD *)(result + 23316) = rgl_cur_msec[2 * *(_DWORD *)(result + 23304) + 1];
    *(_DWORD *)(result + 23312) = v14;
  }
  return result;
}
