/*
 * func-name: _ZNK7Mission15get_swing_powerERKiS1_b
 * func-address: 0xf8878
 * export-type: decompile
 * callers: 0xf8ac0, 0xff188
 * callees: 0x516b8, 0x64f34
 */

float __fastcall Mission::get_swing_power(Mission *this, unsigned int *a2, unsigned int *a3, int a4)
{
  float v4; // s18
  int v9; // r2
  float v10; // s16
  int v11; // r0
  float v12; // s4
  int v13; // r1
  int v14; // r6
  int v15; // r3
  float v16; // s2
  float v17; // s0
  float v18; // s6
  bool v19; // cc
  int v20; // r2
  int v21; // r0
  float v22; // s18
  float v23; // s20
  float v24; // r0
  float v25; // s4
  float v26; // s2
  int v27; // r0
  float v28; // s0
  float v29; // s2
  float v30; // s0

  v4 = 1.0;
  if ( (*a2 & 0x80000000) == 0
    && !Agent::is_charging((Agent *)(24240 * (*a2 & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((*a2 >> 2) & 0x3FFFFFFC)))) )
  {
    v9 = *((_DWORD *)this + 6);
    v10 = 0.9;
    v11 = *a2 & 0xF;
    v12 = 0.45;
    v13 = *(_DWORD *)(v9 + ((*a2 >> 2) & 0x3FFFFFFC));
    v14 = 24240 * (__int16)v11 + v13;
    v15 = *(_DWORD *)(v14 + 392);
    v16 = *(float *)(v14 + 908);
    if ( v15 != 3 )
      goto LABEL_5;
    if ( a4 != 1 )
    {
      v17 = 1.0;
      v18 = 0.3;
    }
    else
    {
LABEL_5:
      v17 = 0.7;
      v18 = 0.0;
      if ( v15 )
      {
        if ( v15 == 3 && (a4 ^ 1) != 1 )
        {
          v10 = 0.85;
        }
        else
        {
          v18 = 0.2;
          if ( *(int *)(24240 * (__int16)v11 + v13 + 272) < 0 )
          {
            v19 = (int)*a3 <= 0;
            if ( (*a3 & 0x80000000) == 0 )
              v19 = *((_DWORD *)this + 2) <= (int)*a3;
            if ( !v19 )
            {
              v20 = 24240 * (*a3 & 0xF) + *(_DWORD *)(v9 + ((*a3 >> 2) & 0x3FFFFFFC));
              if ( *(_DWORD *)(v20 + 4) )
              {
                v21 = 24240 * (__int16)v11 + v13;
                v22 = *(float *)(v20 + 64) - *(float *)(v21 + 64);
                v23 = *(float *)(v20 + 68) - *(float *)(v21 + 68);
                v24 = sqrtf((float)(v22 * v22) + (float)(v23 * v23));
                v17 = 1.0;
                if ( v24 <= 0.0 )
                {
                  v26 = 0.0;
                  v25 = 1.0;
                }
                else
                {
                  v25 = v23 / v24;
                  v26 = v22 / v24;
                }
                v27 = 24240 * (*a2 & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((*a2 >> 2) & 0x3FFFFFFC));
                v18 = 0.05;
                v16 = (float)(v26 * *(float *)(v27 + 16)) + (float)(v25 * *(float *)(v27 + 20));
                v12 = 0.55;
              }
            }
          }
        }
      }
      else
      {
        v10 = 0.85;
      }
    }
    v4 = 0.0;
    if ( v16 >= v18 )
    {
      if ( v16 >= v12 )
      {
        if ( v16 <= v17 )
          return 1.0;
        v28 = v17 - v10;
        v29 = v16 - v10;
      }
      else
      {
        v28 = v12 - v18;
        v29 = v16 - v18;
      }
      v30 = v29 / v28;
      if ( v30 >= 0.0 )
      {
        if ( v30 >= 1.0 )
          return 1.0;
        return v30;
      }
    }
  }
  return v4;
}
