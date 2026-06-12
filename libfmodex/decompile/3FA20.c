/*
 * func-name: sub_3FA20
 * func-address: 0x3fa20
 * export-type: decompile
 * callers: 0xa3838
 * callees: 0x11be8, 0x21390, 0x22b78, 0x25050, 0x267a0, 0x26edc, 0x355dc, 0x3f5e4
 */

int __fastcall sub_3FA20(int a1, int a2, int a3, int a4, FMOD::ChannelI **a5)
{
  int v7; // r6
  int v9; // r9
  int v10; // r0
  int v11; // r3
  int v12; // r10
  int v14; // r0
  int v15; // r4
  _DWORD *v16; // r10
  float *v17; // r3
  float i; // s16
  _DWORD *v19; // r9
  int v20; // r2
  int v21; // r2
  float v22; // s15
  float *v23; // [sp+Ch] [bp-44h]
  float v24; // [sp+14h] [bp-3Ch] BYREF
  int v25; // [sp+18h] [bp-38h] BYREF
  _DWORD *v26[13]; // [sp+1Ch] [bp-34h] BYREF

  v7 = a2;
  v26[0] = 0;
  if ( a5 && a2 == -2 )
    FMOD::ChannelI::validate(*a5, (FMOD::Channel *)v26, (FMOD::ChannelI **)a3);
  if ( !a3 )
  {
    v9 = 37;
    if ( a5 )
      *a5 = 0;
    return v9;
  }
  if ( *(_DWORD *)(a3 + 276) )
  {
    v9 = 54;
    if ( a5 )
      *a5 = 0;
    return v9;
  }
  if ( *(_DWORD *)(a3 + 20) == 14 )
    return 25;
  v10 = *(_DWORD *)(a3 + 280);
  if ( !v10 || *(int *)(v10 + 56) < 0 )
    goto LABEL_16;
  v9 = sub_355DC(v10, &v25);
  if ( v9 )
    return v9;
  v11 = *(_DWORD *)(a3 + 280);
  if ( *(_DWORD *)(v11 + 56) > v25 )
    goto LABEL_16;
  v12 = *(_DWORD *)(v11 + 60);
  if ( v12 != 1 )
  {
    if ( v12 == 2 )
    {
      v16 = *(_DWORD **)(a1 + 372);
      if ( v16 != (_DWORD *)(a1 + 372) )
      {
        v17 = &v24;
        for ( i = 9999.0; ; i = v22 )
        {
          v19 = v16 ? v16 - 1 : 0;
          v20 = v19[18];
          if ( v20
            && (v21 = *(_DWORD *)(v20 + 28)) != 0
            && *(_DWORD *)(a3 + 280) == *(_DWORD *)(*(_DWORD *)(v21 + 164) + 280)
            && (v23 = v17, sub_22B78((int)v19, v17), v22 = v24, v17 = v23, v24 < i) )
          {
            v26[0] = v19;
            v7 = v19[13];
          }
          else
          {
            v22 = i;
          }
          v16 = (_DWORD *)*v16;
          if ( v16 == (_DWORD *)(a1 + 372) )
            break;
        }
      }
    }
    else if ( !v12 )
    {
      return 42;
    }
LABEL_16:
    LOBYTE(v12) = 0;
  }
  v9 = sub_3F5E4(a1, v7, (_DWORD *)a3, v26);
  if ( v9 )
    goto LABEL_18;
  v9 = sub_267A0(v26[0], (_DWORD *)a3, a4, 1, v12);
  if ( !v9 )
  {
    v14 = sub_25050((int)v26[0]);
    v15 = v14;
    if ( v14 )
    {
      if ( a5 )
      {
        *a5 = 0;
        return v14;
      }
    }
    else
    {
      if ( v7 == -2 && *a5 )
      {
        v26[0][34] = v26[0][15];
      }
      else
      {
        v9 = sub_21390((int)v26[0], 1);
        if ( v9 )
        {
LABEL_18:
          if ( a5 )
            *a5 = 0;
          return v9;
        }
      }
      if ( a5 )
      {
        v9 = 0;
        *a5 = (FMOD::ChannelI *)v26[0][34];
        return v9;
      }
    }
    return v15;
  }
  if ( a5 )
    *a5 = 0;
  sub_26EDC(v26[0], 86);
  return v9;
}
