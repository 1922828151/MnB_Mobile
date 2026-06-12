/*
 * func-name: sub_5BCB0
 * func-address: 0x5bcb0
 * export-type: decompile
 * callers: 0x5c090, 0x5c140
 * callees: 0x12c08, 0x1316c, 0x227e4, 0x25bc4, 0x5bab4
 */

int __fastcall sub_5BCB0(int a1)
{
  int v2; // r5
  float v3; // s16
  int v4; // r6
  float v5; // s14
  float v6; // s15
  float v7; // s19
  float v8; // s17
  float v9; // s18
  float v10; // s15
  float v11; // s15
  int v13; // r6
  float v14; // s15
  int v15; // r3
  float v16; // s14
  float *v17; // r3
  float v18; // s14
  float v19; // s15
  float v20; // s13
  float *v21; // r2
  float v22; // s15
  float v23; // s14
  float v24; // s15
  float v25; // s13
  float v26; // s14
  float v27; // s12
  char v28; // [sp+7h] [bp-21h] BYREF

  if ( !*(_BYTE *)(a1 + 572) )
  {
    v2 = *(_DWORD *)(a1 + 556);
    v3 = 1.0;
    goto LABEL_3;
  }
  v13 = *(unsigned __int8 *)(a1 + 672);
  if ( !*(_BYTE *)(a1 + 672) || *(_BYTE *)(*(_DWORD *)(a1 + 688) + 748) )
  {
    v2 = *(_DWORD *)(a1 + 556);
    v14 = *(float *)(a1 + 560);
    v15 = v2;
  }
  else
  {
    v15 = *(_DWORD *)(a1 + 556);
    if ( v15 == 2 )
    {
      v14 = *(float *)(a1 + 560);
      v2 = 2;
    }
    else
    {
      v21 = (float *)(a1 + 12 * v15);
      v22 = v21[130];
      if ( v22 > 0.0 && (v23 = *(float *)(a1 + 560), v22 >= v23) )
        v24 = v21[131] + (float)((float)((float)(v21[132] - v21[131]) / v22) * v23);
      else
        v24 = *(float *)(a1 + 12 * v15 + 524);
      if ( v15 )
      {
        if ( v15 == 1 && v24 < *(float *)(a1 + 564) )
          v24 = *(float *)(a1 + 564);
      }
      else if ( v24 > -96.0 )
      {
        v24 = log10f((float)(v24 * 0.010417) + 1.0) * 20.0;
      }
      v25 = *(float *)(a1 + 548);
      v26 = *(float *)(a1 + 552) - v25;
      v15 = 2;
      *(_DWORD *)(a1 + 556) = 2;
      if ( v26 == 0.0 || (v27 = *(float *)(a1 + 544), v27 == 0.0) )
      {
        v15 = 2;
        v14 = 0.0;
        v2 = 2;
        *(_DWORD *)(a1 + 560) = 0;
      }
      else
      {
        v2 = 2;
        v14 = (float)((float)(v24 - v25) / v26) * v27;
        *(float *)(a1 + 560) = v14;
      }
    }
  }
  v16 = *(float *)(a1 + 12 * v15 + 520);
  if ( v16 <= v14 )
  {
    if ( v15 > 2 )
      return sub_5BAB4((int *)a1);
    v15 = *(_DWORD *)(a1 + 556);
    while ( v2 != 1 || v13 && !*(_BYTE *)(*(_DWORD *)(a1 + 688) + 748) )
    {
      v14 = v14 - v16;
      v2 = v15 + 1;
      v15 = v2;
      *(_DWORD *)(a1 + 556) = v2;
      *(float *)(a1 + 560) = v14;
      v16 = *(float *)(a1 + 12 * v2 + 520);
      if ( v16 > v14 )
        goto LABEL_13;
      if ( v2 > 2 )
        return sub_5BAB4((int *)a1);
    }
    v2 = v15;
    *(float *)(a1 + 560) = v16;
  }
LABEL_13:
  if ( v15 <= 2 )
  {
    v17 = (float *)(a1 + 12 * v15);
    v18 = v17[130];
    v19 = v17[131];
    if ( v18 > 0.0 )
      v19 = v19 + (float)((float)((float)(v17[132] - v19) / v18) * *(float *)(a1 + 560));
    if ( v2 == 1 )
    {
      if ( v19 < *(float *)(a1 + 564) )
        v19 = *(float *)(a1 + 564);
    }
    else if ( !v2 )
    {
      v3 = (float)(v19 * 0.010417) + 1.0;
      goto LABEL_3;
    }
    v3 = flt_EC4D8[192 - (int)(float)(v19 * -2.0)];
LABEL_3:
    v4 = *(_DWORD *)(a1 + 688);
    v5 = *(float *)(a1 + 512);
    v6 = *(float *)(a1 + 508);
    v7 = (float)(*(unsigned __int8 *)(a1 + 648) * *(unsigned __int8 *)(a1 + 648));
    v8 = (float)(*(_DWORD *)(v4 + 756) * *(_DWORD *)(v4 + 756));
    v9 = (float)(*(_DWORD *)(v4 + 764) * *(_DWORD *)(v4 + 764));
    if ( v5 >= v6 )
    {
      v20 = sin((float)((float)(*(float *)(a1 + 516) * 0.0062832) * (float)(v5 - v6)));
      v10 = (float)(v20 * *(float *)(a1 + 660)) + 1.0;
      if ( v10 < 0.0 )
        v10 = 0.0;
      if ( v10 > 1.0 )
        v10 = 1.0;
    }
    else
    {
      v10 = 1.0;
    }
    v11 = (float)((float)((float)((float)((float)(*(float *)(a1 + 684) * 2.3833e-13) * v8) * v9) * v7) * v3) * v10;
    if ( v2 != 2 || v11 >= 0.00097656 )
    {
      sub_25BC4(a1 + 16, v11 * *(float *)(v4 + 736), 0);
      v28 = 1;
      sub_227E4((_DWORD *)(a1 + 16), &v28);
      if ( v28 )
        return 0;
    }
  }
  return sub_5BAB4((int *)a1);
}
