/*
 * func-name: sub_244A4
 * func-address: 0x244a4
 * export-type: decompile
 * callers: 0x253c8
 * callees: 0x12ae8, 0x24408, 0x3adf8, 0x3aedc, 0x3b2c0
 */

int __fastcall sub_244A4(int a1)
{
  int v1; // r2
  float v3; // s27
  float v4; // s29
  int *v5; // r6
  int v6; // r11
  float v7; // s21
  int v8; // t1
  int result; // r0
  int v10; // r5
  float v11; // s24
  float v12; // s15
  int v13; // r2
  int v14; // r3
  float v15; // s18
  float v16; // s16
  float v17; // s20
  float v18; // s19
  int v19; // r3
  double v20; // d6
  float v21; // s17
  int (__fastcall *v22)(_DWORD, _DWORD); // r3
  float v23; // r1
  float v24; // r0
  bool v25; // fnf
  float v26; // s24
  float v27; // s25
  float v28; // s15
  float v29; // s14
  float v30; // s15
  float v31; // s15
  float v32; // s14
  int v33; // r3
  float v34; // s10
  float v35; // s7
  float v36; // s6
  float v37; // s12
  float v38; // s11
  float v39; // s13
  float v40; // s14
  bool v41; // cc
  float v42; // s12
  int v43; // r2
  float *v44; // r3
  int v45; // r1
  float *v46; // r0
  int v47; // r2
  float v48; // s14
  float v49; // r1
  char v50[4]; // [sp+4h] [bp-7Ch] BYREF
  float v51; // [sp+8h] [bp-78h] BYREF
  float v52; // [sp+Ch] [bp-74h] BYREF
  int v53; // [sp+10h] [bp-70h] BYREF
  int v54; // [sp+14h] [bp-6Ch] BYREF

  v1 = *(_DWORD *)(a1 + 68);
  if ( v1 > 0 )
  {
    v3 = 1.0;
    v4 = 1.0;
    v5 = (int *)(a1 + 72);
    v6 = 0;
    v7 = 1.0;
    while ( 1 )
    {
      v8 = *v5++;
      if ( (*(_DWORD *)(v8 + 36) & 8) == 0 )
        break;
LABEL_4:
      if ( v1 <= ++v6 )
        goto LABEL_5;
    }
    result = sub_3ADF8(*(_DWORD *)(a1 + 64), &v54);
    if ( result )
      return result;
    if ( v54 <= 0 )
    {
LABEL_46:
      v1 = *(_DWORD *)(a1 + 68);
      goto LABEL_4;
    }
    v10 = 0;
    v11 = 3.4028e38;
    while ( 1 )
    {
      result = sub_3B2C0(*(_DWORD *)(a1 + 64), v10, &v53);
      if ( result || (*(_DWORD *)(a1 + 140) & 0x10) == 0 && !*(_BYTE *)(v53 + 108) )
        return result;
      result = sub_3AEDC(*(_DWORD *)(a1 + 64), &v52, &v51, v50);
      if ( result )
        return result;
      v12 = v52 * *(float *)(a1 + 472);
      v13 = *(v5 - 1);
      v14 = *(_DWORD *)(v13 + 36);
      v52 = v12;
      v15 = v12;
      if ( (v14 & 0x40000) != 0 )
      {
        v16 = *(float *)(a1 + 368);
        v17 = *(float *)(a1 + 364);
        v18 = *(float *)(a1 + 360);
      }
      else
      {
        v18 = *(float *)(a1 + 360) - *(float *)v53;
        v17 = *(float *)(a1 + 364) - *(float *)(v53 + 4);
        v16 = *(float *)(a1 + 368) - *(float *)(v53 + 8);
      }
      v19 = *(_DWORD *)(a1 + 64);
      if ( (*(_DWORD *)(v19 + 24) & 2) != 0 )
        v16 = -v16;
      v20 = sqrt((float)((float)((float)(v18 * v18) + (float)(v17 * v17)) + (float)(v16 * v16)));
      v21 = v20;
      if ( v21 >= v11 )
        goto LABEL_40;
      *(float *)(a1 + 384) = v21;
      v22 = *(int (__fastcall **)(_DWORD, _DWORD))(v19 + 21684);
      if ( v22 )
        break;
      v43 = *(_DWORD *)(v13 + 36);
      if ( (v43 & 0x4000000) == 0 )
      {
        v49 = v20;
        v24 = COERCE_FLOAT(sub_24408(a1, v49, v43 & 0x4700000));
        goto LABEL_21;
      }
      v44 = *(float **)(a1 + 456);
      if ( v44 )
      {
        v45 = *(_DWORD *)(a1 + 460);
        if ( v45 )
        {
          v46 = &v44[3 * v45 - 3];
          if ( v21 >= *v46 )
          {
            v4 = v46[1];
            goto LABEL_71;
          }
          if ( v45 <= 1 )
          {
LABEL_71:
            v25 = v4 < 0.0;
          }
          else
          {
            v47 = 1;
            while ( 1 )
            {
              ++v47;
              if ( v21 >= *v44 )
              {
                v48 = v44[3];
                if ( v21 < v48 )
                  break;
              }
              v44 += 3;
              if ( v47 == v45 )
                goto LABEL_71;
            }
            v4 = (float)((float)((float)(v21 - *v44) / (float)(v48 - *v44)) * v44[4])
               + (float)((float)(1.0 - (float)((float)(v21 - *v44) / (float)(v48 - *v44))) * v44[1]);
            v25 = v4 < 0.0;
          }
LABEL_22:
          if ( v25 )
            v4 = 0.0;
          if ( v4 > 1.0 )
            v4 = 1.0;
          goto LABEL_26;
        }
      }
      v4 = 1.0;
LABEL_26:
      v26 = *(float *)(a1 + 404);
      if ( v26 >= 360.0 )
      {
        v27 = *(float *)(a1 + 400);
        if ( v27 >= 360.0 )
        {
          v12 = v15;
          v11 = v20;
          goto LABEL_40;
        }
      }
      else
      {
        v27 = *(float *)(a1 + 400);
      }
      v28 = *(float *)(a1 + 384);
      if ( v28 <= 0.0 )
      {
        v32 = 0.0;
      }
      else
      {
        v29 = *(float *)(a1 + 420);
        if ( (*(_DWORD *)(*(_DWORD *)(a1 + 64) + 24) & 2) != 0 )
          v29 = -v29;
        v30 = -(float)((float)((float)((float)(v18 * *(float *)(a1 + 412)) + (float)(v17 * *(float *)(a1 + 416)))
                             + (float)(v29 * v16))
                     * (float)(1.0 / v28));
        if ( v30 > 1.0 )
          v30 = 1.0;
        if ( v30 < -1.0 )
          v30 = -1.0;
        v31 = acos(v30);
        v32 = v31 * 114.59;
      }
      if ( v32 >= v27 )
      {
        if ( v32 >= v26 )
        {
          v12 = v15;
          v3 = *(float *)(a1 + 408);
          v11 = v20;
        }
        else
        {
          v42 = v26 - v27;
          v12 = v15;
          v11 = v21;
          v3 = (float)((float)(*(float *)(a1 + 408) * (float)((float)(v32 - v27) / v42))
                     - (float)((float)(v32 - v27) / v42))
             + 1.0;
        }
      }
      else
      {
        v12 = v15;
        v3 = 1.0;
        v11 = v20;
      }
LABEL_40:
      if ( v12 > 0.0 )
      {
        v33 = v54;
        if ( v54 == 1 )
        {
          if ( (*(_DWORD *)(*(v5 - 1) + 36) & 0x40000) != 0 )
          {
            v34 = *(float *)(a1 + 380);
            v35 = *(float *)(a1 + 376);
            v36 = *(float *)(a1 + 372);
            v37 = *(float *)(a1 + 368);
            v38 = *(float *)(a1 + 364);
            v39 = *(float *)(a1 + 360);
          }
          else
          {
            v36 = *(float *)(a1 + 372) - *(float *)(v53 + 24);
            v35 = *(float *)(a1 + 376) - *(float *)(v53 + 28);
            v34 = *(float *)(a1 + 380) - *(float *)(v53 + 32);
            v39 = *(float *)(a1 + 360) - *(float *)v53;
            v38 = *(float *)(a1 + 364) - *(float *)(v53 + 4);
            v37 = *(float *)(a1 + 368) - *(float *)(v53 + 8);
          }
          v1 = *(_DWORD *)(a1 + 68);
          v40 = sqrt((float)((float)((float)(v39 * v39) + (float)(v38 * v38)) + (float)(v37 * v37)));
          v41 = v40 <= 0.0;
          if ( v40 <= 0.0 )
            v40 = 0.0;
          else
            v39 = v39 * v36;
          if ( !v41 )
            v40 = (float)((float)((float)(v39 + (float)(v35 * v38)) + (float)(v34 * v37)) / v40) * v12;
          v7 = (float)((float)(v51 * 340.0) - v40) / (float)(v51 * 340.0);
          if ( v7 < 0.000001 )
            v7 = 0.000001;
          goto LABEL_4;
        }
      }
      else
      {
        v33 = v54;
      }
      ++v10;
      if ( v7 < 0.000001 )
        v7 = 0.000001;
      if ( v10 >= v33 )
        goto LABEL_46;
    }
    v23 = v20;
    v24 = COERCE_FLOAT(v22(*(_DWORD *)(*(_DWORD *)(v13 + 20) + 136), LODWORD(v23)));
LABEL_21:
    v4 = v24;
    v25 = v24 < 0.0;
    v15 = v52;
    goto LABEL_22;
  }
  v3 = 1.0;
  v4 = 1.0;
  v7 = 1.0;
LABEL_5:
  result = 0;
  *(float *)(a1 + 356) = v7;
  *(float *)(a1 + 352) = v4;
  *(float *)(a1 + 396) = v3;
  return result;
}
