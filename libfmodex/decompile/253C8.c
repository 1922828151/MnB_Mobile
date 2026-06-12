/*
 * func-name: sub_253C8
 * func-address: 0x253c8
 * export-type: decompile
 * callers: 0x25980, 0x25a00, 0x25c98, 0x26000, 0x269cc, 0x3fea0
 * callees: 0x22d44, 0x23cd4, 0x244a4, 0x25050, 0x252f0, 0x277c0, 0x278b0, 0x27e04, 0x30910
 */

int __fastcall sub_253C8(int a1, int a2, int a3)
{
  float v3; // s12
  float v4; // s15
  int v5; // r3
  int result; // r0
  int v10; // r2
  int v11; // r8
  unsigned int v12; // r3
  unsigned int v13; // r3
  int v14; // r5
  int v15; // r7
  int v16; // t1
  float v17; // s16
  float v18; // s17
  int v19; // r0
  float v20; // s15
  float v21; // s13
  float v22; // s14
  int v23; // r11
  int v24; // r5
  int v25; // r3
  int v26; // r8
  _DWORD *v27; // r3
  int v28; // r7
  int v29; // r5
  _DWORD *v30; // t1
  void (__fastcall *v31)(_DWORD, int, int, int); // r12
  int v32; // r2
  int v33; // r3
  float v34; // s15
  float v35; // s13
  float v36; // s14
  float v37; // s14
  float v38; // s12
  float v39; // r1
  float v40; // s10
  float v41; // s11
  float v42; // s13
  float v43; // s12
  int v44; // r0
  int v45; // r3
  int v46; // r0
  int v47; // r2
  float v48; // [sp+8h] [bp-40h] BYREF
  float v49; // [sp+Ch] [bp-3Ch]
  float v50; // [sp+10h] [bp-38h]
  float v51[13]; // [sp+14h] [bp-34h] BYREF

  v5 = *(_DWORD *)(a1 + 72);
  if ( !v5 )
    return 36;
  v10 = *(_DWORD *)(a1 + 140);
  if ( (v10 & 0x100) != 0 )
    return 0;
  if ( (*(_DWORD *)(v5 + 40) & 0x60) == 0x60 )
    v11 = 1;
  else
    v11 = a3;
  if ( (*(_DWORD *)(v5 + 36) & 0x40000010) == 0x10 )
  {
    v17 = *(float *)(a1 + 432);
    v18 = *(float *)(a1 + 436);
    if ( (v10 & 0x10) != 0 )
    {
      v19 = *(_DWORD *)(a1 + 64);
    }
    else
    {
      v19 = *(_DWORD *)(a1 + 64);
      if ( !*(_BYTE *)(v19 + 21216) && !*(_BYTE *)(v19 + 24460) && !v11 )
        goto LABEL_49;
    }
    if ( *(_DWORD *)(v19 + 24444) )
    {
      if ( (*(_DWORD *)(v5 + 36) & 0x40000) != 0 )
      {
        v20 = *(float *)(a1 + 368);
        v3 = *(float *)(v19 + 21108) + *(float *)(a1 + 360);
        v21 = *(float *)(v19 + 21116);
        v22 = *(float *)(v19 + 21112) + *(float *)(a1 + 364);
        v48 = v3;
        v4 = v21 + v20;
        v49 = v22;
      }
      else
      {
        v48 = *(float *)(a1 + 360);
        v49 = *(float *)(a1 + 364);
        v4 = *(float *)(a1 + 368);
      }
      v50 = v4;
      if ( a3 )
      {
        sub_278B0(v19 + 24448, v19 + 21108, &v48, a1 + 432, a1 + 436);
        v23 = 1;
        sub_23CD4(a1, *(_DWORD *)(a1 + 64) + 24864, (int)&v48, v51);
        sub_30910(*(_DWORD *)(a1 + 64) + 24864, 0, *(_DWORD *)(a1 + 52), LODWORD(v51[0]));
      }
      else
      {
        sub_27E04(v19 + 24464, *(_DWORD *)(a1 + 52), *(_DWORD *)(a1 + 136), &v48);
        v23 = 0;
      }
      v19 = *(_DWORD *)(a1 + 64);
      v24 = *(_DWORD *)(v19 + 25284);
      if ( v24 )
        v24 -= 4;
      while ( v24 != v19 + 25280 )
      {
        if ( *(_DWORD *)(v24 + 388) == 1 )
        {
          sub_23CD4(a1, v24, (int)&v48, v51);
          sub_30910(v24, 0, *(_DWORD *)(a1 + 52), LODWORD(v51[0]));
          v19 = *(_DWORD *)(a1 + 64);
        }
        v25 = *(_DWORD *)(v24 + 4);
        v24 = v25 - 4;
        if ( !v25 )
          v24 = 0;
      }
LABEL_50:
      if ( !a3 )
      {
        v44 = sub_277C0(v19 + 24464, *(_DWORD *)(a1 + 52));
        v45 = v44;
        if ( v44 )
        {
          if ( *(_DWORD *)(v44 + 16) == *(_DWORD *)(a1 + 136) )
          {
            v46 = *(_DWORD *)(a1 + 64);
            *(_DWORD *)(a1 + 432) = *(_DWORD *)(v45 + 32);
            v4 = *(float *)(v45 + 36);
            v47 = *(_DWORD *)(a1 + 52);
            *(float *)(a1 + 436) = v4;
            v23 = 1;
            sub_30910(v46 + 24864, 0, v47, *(_DWORD *)(v45 + 40));
          }
        }
      }
      v31 = *(void (__fastcall **)(_DWORD, int, int, int))(a1 + 484);
      if ( v31 && v23 )
        v31(*(_DWORD *)(a1 + 136), 3, a1 + 432, a1 + 436);
      v32 = *(_DWORD *)(a1 + 64);
      v33 = *(_DWORD *)(v32 + 22044);
      if ( v33 )
        v4 = *(float *)(v32 + 22044);
      else
        v3 = 500.0;
      if ( v33 )
        v3 = (float)LODWORD(v4);
      v34 = *(float *)(a1 + 432);
      if ( v34 == v17 )
      {
        v35 = *(float *)(a1 + 424);
      }
      else
      {
        v35 = *(float *)(a1 + 424);
        v36 = (float)(v34 - v35) / v3;
        *(float *)(a1 + 448) = v36;
        if ( v36 < 0.0 )
        {
          if ( v36 > -0.0001 )
            v36 = -0.0001;
          *(float *)(a1 + 448) = v36;
        }
        else
        {
          if ( v36 < 0.0001 )
            v36 = 0.0001;
          *(float *)(a1 + 448) = v36;
        }
      }
      v37 = *(float *)(a1 + 436);
      if ( v37 != v18 )
      {
        v38 = (float)(v37 - *(float *)(a1 + 428)) / v3;
        *(float *)(a1 + 452) = v38;
        if ( v38 < 0.0 )
        {
          if ( v38 > -0.0001 )
            v38 = -0.0001;
          *(float *)(a1 + 452) = v38;
        }
        else
        {
          if ( v38 < 0.0001 )
            v38 = 0.0001;
          *(float *)(a1 + 452) = v38;
        }
      }
      v39 = v34;
      if ( v35 == v34 && *(float *)(a1 + 428) == v37 )
        goto LABEL_9;
      if ( a2 )
      {
        if ( !v11 )
        {
          v40 = *(float *)(a1 + 448);
          v41 = *(float *)(a1 + 452);
          v42 = v35 + (float)((float)a2 * v40);
          v43 = *(float *)(a1 + 428) + (float)((float)a2 * v41);
          *(float *)(a1 + 424) = v42;
          *(float *)(a1 + 428) = v43;
          if ( v40 <= 0.0 )
          {
            if ( v42 >= v34 )
              goto LABEL_76;
          }
          else if ( v42 <= v34 )
          {
            goto LABEL_76;
          }
          *(float *)(a1 + 424) = v34;
LABEL_76:
          if ( v41 <= 0.0 )
          {
            if ( v43 < v37 )
              goto LABEL_78;
          }
          else if ( v43 > v37 )
          {
LABEL_78:
            *(float *)(a1 + 428) = v37;
            v39 = *(float *)(a1 + 424);
LABEL_84:
            sub_252F0((_DWORD *)a1, v39, v37, 0);
            goto LABEL_9;
          }
          v37 = v43;
          v39 = *(float *)(a1 + 424);
          goto LABEL_84;
        }
      }
      else if ( !v11 )
      {
        goto LABEL_9;
      }
      *(float *)(a1 + 424) = v34;
      *(float *)(a1 + 428) = v37;
      goto LABEL_84;
    }
LABEL_49:
    v23 = 0;
    goto LABEL_50;
  }
LABEL_9:
  v12 = *(_DWORD *)(a1 + 192);
  if ( v12 && (*(_DWORD *)(a1 + 140) & 0x400) != 0 )
  {
    if ( v12 > a2 )
      v13 = v12 - a2;
    else
      v13 = 0;
    *(_DWORD *)(a1 + 192) = v13;
  }
  result = sub_244A4(a1);
  if ( result )
    return result;
  if ( *(int *)(a1 + 68) <= 0 )
  {
LABEL_37:
    v26 = sub_22D44(a1, 0);
    if ( !v26 )
    {
      v27 = *(_DWORD **)(a1 + 72);
      if ( !v27 || (v27[10] & 0x80) == 0 )
      {
        if ( *(int *)(a1 + 68) > 0 )
        {
          v28 = a1 + 72;
          v29 = 0;
          while ( 1 )
          {
            ++v29;
            result = (*(int (__fastcall **)(_DWORD *, int))(*v27 + 48))(v27, a2);
            if ( result )
              return result;
            if ( *(_DWORD *)(a1 + 68) <= v29 )
              break;
            v30 = *(_DWORD **)(v28 + 4);
            v28 += 4;
            v27 = v30;
          }
        }
        if ( (*(_DWORD *)(a1 + 140) & 0x10) != 0 || *(_BYTE *)(*(_DWORD *)(a1 + 64) + 21216) )
        {
          result = sub_25050(a1);
          if ( !result )
            *(_DWORD *)(a1 + 140) &= ~0x10u;
          return result;
        }
      }
    }
    return v26;
  }
  v14 = 0;
  v15 = a1 + 68;
  while ( 1 )
  {
    v16 = *(_DWORD *)(v15 + 4);
    v15 += 4;
    ++v14;
    result = (*(int (__fastcall **)(int))(*(_DWORD *)v16 + 8))(v16);
    if ( result )
      return result;
    if ( *(_DWORD *)(a1 + 68) <= v14 )
      goto LABEL_37;
  }
}
