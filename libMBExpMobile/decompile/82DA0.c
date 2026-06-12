/*
 * func-name: _ZN5Agent14register_parryERK4BlowRK10Attack_recRKiRKf
 * func-address: 0x82da0
 * export-type: decompile
 * callers: 0xfa740
 * callees: 0x593a8, 0x753c8, 0x831a0
 */

unsigned int __fastcall Agent::register_parry(int a1, int a2, int a3, _DWORD *a4)
{
  float *v5; // r3
  float v7; // s0
  int v8; // r0
  float v9; // s4
  int v10; // r3
  int v11; // r5
  int v12; // r3
  float v13; // s2
  float v14; // s0
  float v15; // s4
  float v16; // s6
  float v17; // s4
  float v18; // s6
  float v19; // s0
  int v20; // r1
  int v21; // r0
  int v22; // r0
  float v23; // s4
  int v24; // r1
  int v25; // r3
  bool v26; // cc
  int v27; // r1
  int v28; // r0
  float v29; // s4
  float v30; // s2
  float v31; // s16
  unsigned int result; // r0
  int v33; // [sp+4h] [bp-2Ch] BYREF
  int v34; // [sp+8h] [bp-28h] BYREF
  int v35; // [sp+Ch] [bp-24h] BYREF

  v5 = &flt_83150;
  v7 = *(float *)(a3 + 16);
  v8 = *(_DWORD *)(a2 + 80);
  if ( *(_DWORD *)(a2 + 76) == 2 )
    v5 = &flt_83154;
  v9 = v7 * *v5;
  if ( v8 >= 0 )
  {
    v10 = item_kinds + 3120 * v8;
    v11 = *(unsigned __int8 *)(v10 + 3016);
    v12 = *(_DWORD *)(v10 + 3020) >> 21;
    if ( v11 == 4 )
    {
      v13 = 1.3;
    }
    else
    {
      if ( v11 != 3 )
      {
LABEL_9:
        if ( *(_DWORD *)a3 )
        {
          if ( *(_DWORD *)a3 == 3 )
          {
            if ( (v12 & 1) != 0 )
              v9 = 0.0;
            else
              v9 = v9 + v9;
          }
        }
        else
        {
          v9 = 0.0;
        }
        v9 = v9 * (float)((float)(*(float *)(item_kinds + 3120 * v8 + 3076) + 1.0) * 0.5);
        goto LABEL_16;
      }
      v13 = 1.4;
    }
    v9 = v9 * v13;
    goto LABEL_9;
  }
LABEL_16:
  v14 = v9 * v7;
  v15 = *(float *)(a3 + 20);
  if ( v15 < 0.5 )
  {
    v16 = 1.0;
    goto LABEL_22;
  }
  if ( v15 >= 0.6 )
  {
    if ( v15 < 1.1 )
    {
      v15 = (float)(1.1 - v15) * 0.6;
      v16 = 1.2;
LABEL_22:
      v17 = v15 + v16;
      v18 = 1.0;
      if ( v17 < 1.0 )
        goto LABEL_28;
      goto LABEL_25;
    }
    v17 = 1.2;
  }
  else
  {
    v17 = 1.5;
  }
LABEL_25:
  if ( v17 >= 2.0 )
    v17 = 2.0;
  v18 = v17;
LABEL_28:
  v19 = v14 * v18;
  v20 = *(_DWORD *)(a1 + 1220);
  if ( v18 < 1.2 )
    v19 = 0.0;
  if ( v20 >= 0 )
  {
    v21 = a1 + 8 * v20;
    if ( *(int *)(v21 + 1124) >= 0 && !*(_DWORD *)(a1 + 1232) )
    {
      v22 = *(_DWORD *)(v21 + 1124);
      if ( v22 >= 0 )
      {
        if ( !*(_DWORD *)(a1 + 4 * v20 + 1236) )
          goto LABEL_43;
        if ( (*(_BYTE *)(item_kinds + 3120 * v22 + 3019) & 0x20) == 0 )
          goto LABEL_43;
        if ( ++v22 >= 0 )
          goto LABEL_43;
      }
    }
  }
  v23 = 1.0;
  v24 = *(_DWORD *)(a1 + 1216);
  if ( v24 >= 0 )
  {
    v22 = a1 + 8 * v24;
    v25 = *(_DWORD *)(v22 + 1124);
    v26 = v25 < 0;
    if ( v25 >= 0 )
    {
      v22 = *(_DWORD *)(v22 + 1124);
      v26 = v22 < 0;
    }
    if ( !v26 )
    {
      if ( !*(_DWORD *)(a1 + 4 * v24 + 1236)
        || (v22 += (*(_DWORD *)(item_kinds + 3120 * v22 + 3016) >> 29) & 1, v22 >= 0) )
      {
LABEL_43:
        v27 = item_kinds + 3120 * v22;
        v28 = *(unsigned __int8 *)(v27 + 3016);
        v29 = *(float *)(v27 + 3076);
        if ( v28 != 7 )
        {
          v30 = 1.5;
          v23 = (float)((float)(100.0 / (float)*(int *)(v27 + 3056))
                      * (float)((float)((float)(v29 + 1.0) * 0.5) * (float)(100.0 / (float)*(int *)(v27 + 3056))))
              * 1.5;
          if ( v28 != 4 )
          {
            if ( v28 != 3 )
              goto LABEL_49;
            v30 = 1.3;
          }
          v23 = v23 * v30;
          goto LABEL_49;
        }
        v23 = (float)((float)((float)(v29 * 0.3) + 1.0) + (float)((float)((float)*(int *)(v27 + 3080) * 0.01) * 0.7))
            * 1.8;
      }
    }
  }
LABEL_49:
  v31 = 0.02;
  v35 = 0;
  if ( *(_DWORD *)(a3 + 28) && *a4 == 5 && (float)(v19 / v23) > 2.0 )
  {
    v31 = 0.52;
    v35 = 2;
  }
  result = get_defend_parry_action((const int *)(a1 + 23220), &v35);
  v34 = result;
  if ( result != -1 )
  {
    result = *a4 - 5;
    if ( result <= 1 )
    {
      v33 = 1;
      Agent::set_action_channel((Agent *)a1, &v33, &v34);
      return Agent::add_stun((Agent *)a1, v31);
    }
  }
  return result;
}
