/*
 * func-name: sub_5C140
 * func-address: 0x5c140
 * export-type: decompile
 * callers: 0x5cb18
 * callees: 0x12da0, 0x13040, 0x216cc, 0x25a00, 0x267a0, 0x2726c, 0x5a7e4, 0x5aa70, 0x5b210, 0x5b6f0, 0x5b730, 0x5bab4, 0x5bcb0
 */

unsigned int __fastcall sub_5C140(int a1, char a2, int a3, unsigned __int8 a4, char a5)
{
  int v6; // r0
  int v7; // r1
  bool v8; // cc
  unsigned int v9; // r5
  int *v11; // r3
  int v12; // r4
  int *v13; // t1
  char v14; // r3
  int v15; // r3
  int v16; // r0
  int v17; // r5
  int v18; // r3
  int j; // r2
  int v20; // r0
  int *v21; // r0
  int *v22; // r9
  int *v23; // r3
  int v24; // r5
  int v25; // r3
  int v26; // r12
  int v27; // r3
  int v28; // r0
  int v29; // r2
  int v30; // r3
  int v31; // r5
  int v32; // r6
  bool v33; // zf
  int *v34; // r3
  _DWORD *v35; // r1
  int v36; // r1
  int v37; // r3
  int v38; // r6
  int v39; // r2
  _DWORD *v40; // r12
  _DWORD *v41; // lr
  int v42; // lr
  int v43; // r2
  int *v44; // r12
  float v45; // s14
  double v46; // r0
  float v47; // s15
  _DWORD *v48; // r1
  float v49; // s17
  float v50; // s16
  int *v51; // r8
  int *v52; // r11
  int i; // r10
  int v54; // r6
  int *v55; // r5
  float v56; // s15
  int *v57; // r0
  float v58; // [sp+2Ch] [bp-5Ch] BYREF
  int v59; // [sp+30h] [bp-58h] BYREF
  int v60; // [sp+34h] [bp-54h] BYREF
  int v61; // [sp+38h] [bp-50h] BYREF
  int v62; // [sp+3Ch] [bp-4Ch] BYREF
  _DWORD *v63; // [sp+40h] [bp-48h] BYREF
  int v64; // [sp+44h] [bp-44h] BYREF
  int v65; // [sp+48h] [bp-40h] BYREF
  int v66; // [sp+4Ch] [bp-3Ch] BYREF
  int v67; // [sp+50h] [bp-38h] BYREF
  unsigned __int8 v68; // [sp+56h] [bp-32h] BYREF
  _BYTE v69[49]; // [sp+57h] [bp-31h] BYREF

  v6 = *(unsigned __int8 *)(a1 + 712);
  if ( v6 != 10 )
  {
    v7 = a2 & 0xF0;
    v8 = v7 <= 176;
    if ( v7 != 176 )
      goto LABEL_3;
LABEL_26:
    if ( a3 )
    {
      v68 = a4;
    }
    else if ( sub_5AA70(*(_DWORD *)(a1 + 12), &v68) )
    {
      return 0;
    }
    if ( !sub_5AA70(*(_DWORD *)(a1 + 12), v69) )
    {
      v14 = v68;
      switch ( v68 )
      {
        case 0u:
          v25 = *(unsigned __int8 *)(a1 + 712);
          if ( v25 == 10 )
            v26 = *(_DWORD *)(a1 + 720);
          else
            v26 = v69[0];
          if ( v25 != 10 )
          {
            v26 <<= 8;
            *(_DWORD *)(a1 + 720) = v26;
          }
          goto LABEL_80;
        case 1u:
          v9 = 0;
          *(_DWORD *)(a1 + 752) |= v69[0];
          return v9;
        case 6u:
          v9 = *(_DWORD *)(a1 + 728);
          if ( v9 )
            return 0;
          *(_DWORD *)(a1 + 744) = v69[0] << 8;
          return v9;
        case 7u:
          v9 = 0;
          *(_DWORD *)(a1 + 756) = v69[0];
          return v9;
        case 0xAu:
          v9 = 0;
          *(_DWORD *)(a1 + 760) = v69[0];
          return v9;
        case 0xBu:
          v9 = 0;
          *(_DWORD *)(a1 + 764) = v69[0];
          return v9;
        case 0x20u:
          v26 = *(_DWORD *)(a1 + 720) | v69[0];
          *(_DWORD *)(a1 + 720) = v26;
LABEL_80:
          if ( !v26 )
            return 0;
          v27 = *(_DWORD *)(**(_DWORD **)(a1 + 12) + 12776);
          v28 = *(_DWORD *)(v27 + 280);
          if ( v28 <= 0 )
            goto LABEL_89;
          v29 = 0;
          v30 = *(_DWORD *)(v27 + 288);
          v31 = 0;
          break;
        case 0x26u:
          v9 = *(_DWORD *)(a1 + 728);
          if ( v9 )
            return 0;
          *(_DWORD *)(a1 + 744) |= v69[0];
          return v9;
        case 0x40u:
          v9 = v69[0];
          v33 = v69[0] == 0;
          if ( v69[0] )
            v14 = 1;
          else
            *(_BYTE *)(a1 + 748) = v69[0];
          if ( !v33 )
          {
            *(_BYTE *)(a1 + 748) = v14;
            return 0;
          }
          return v9;
        case 0x64u:
          v9 = 0;
          *(_DWORD *)(a1 + 728) |= v69[0];
          return v9;
        case 0x65u:
          v9 = 0;
          *(_DWORD *)(a1 + 728) = v69[0] << 8;
          return v9;
        default:
          return 0;
      }
      do
      {
        while ( 1 )
        {
          ++v29;
          if ( v26 == *(_DWORD *)(v30 + 260) )
            break;
          v30 += 280;
          if ( v29 == v28 )
            goto LABEL_88;
        }
        v32 = *(_DWORD *)(v30 + 264);
        v30 += 280;
        if ( v32 == *(unsigned __int8 *)(a1 + 724) )
          v31 = 1;
      }
      while ( v29 != v28 );
LABEL_88:
      if ( !v31 )
      {
LABEL_89:
        v9 = 0;
        *(_DWORD *)(a1 + 720) = 0;
        return v9;
      }
    }
    return 0;
  }
  v7 = a2 & 0xF0;
  if ( *(_DWORD *)(a1 + 720) != 0x80000000 )
    *(_DWORD *)(a1 + 720) = 0x80000000;
  v8 = v7 <= 176;
  if ( v7 == 176 )
    goto LABEL_26;
LABEL_3:
  if ( v8 )
  {
    if ( v7 != 144 )
    {
      if ( v7 == 160 )
      {
        if ( a3 )
        {
          *(_BYTE *)(a1 + 715) = a4;
        }
        else if ( sub_5AA70(*(_DWORD *)(a1 + 12), (_BYTE *)(a1 + 715)) )
        {
          return 0;
        }
        sub_5AA70(*(_DWORD *)(a1 + 12), (_BYTE *)(a1 + 716));
        return 0;
      }
      if ( v7 == 128 )
      {
        if ( a3 )
        {
          v69[0] = a4;
        }
        else if ( sub_5AA70(*(_DWORD *)(a1 + 12), v69) )
        {
          return 0;
        }
        if ( !sub_5AA70(*(_DWORD *)(a1 + 12), (_BYTE *)(a1 + 713)) && !a5 )
        {
          v13 = *(int **)(a1 + 16);
          v12 = a1 + 16;
          v11 = v13;
          if ( v13 != (int *)v12 )
          {
            if ( v69[0] == v11[158] )
            {
LABEL_123:
              v9 = 0;
              *((_BYTE *)v11 + 672) = 1;
              v11[158] = -1;
              return v9;
            }
            while ( 1 )
            {
              v11 = (int *)*v11;
              if ( v11 == (int *)v12 )
                break;
              if ( v69[0] == v11[158] )
                goto LABEL_123;
            }
          }
        }
      }
      return 0;
    }
    if ( a3 )
      v69[0] = a4;
    v60 = 0;
    v67 = 0;
    v66 = 0;
    v65 = 0;
    v64 = 0;
    v68 = 0;
    v63 = 0;
    v62 = 0;
    v61 = 0;
    if ( !a3 && sub_5AA70(*(_DWORD *)(a1 + 12), v69) )
      return 0;
    if ( sub_5AA70(*(_DWORD *)(a1 + 12), (_BYTE *)(a1 + 714)) )
      return 0;
    v20 = sub_5A7E4(a1, v69[0], &v63, &v62, &v67, &v66, &v65, (int)&v68, &v64, &v61, &v60);
    if ( a5 || v20 || !v63 )
      return 0;
    if ( !v68 )
    {
      v22 = (int *)(a1 + 16);
      v21 = *(int **)(a1 + 16);
      v23 = v21;
      if ( v21 != (int *)(a1 + 16) )
      {
        if ( v69[0] == v21[158] )
        {
LABEL_132:
          *((_BYTE *)v23 + 672) = 1;
          v23[158] = -1;
          if ( !*(_BYTE *)(a1 + 714) )
            return 0;
          goto LABEL_71;
        }
        while ( 1 )
        {
          v23 = (int *)*v23;
          if ( v23 == v22 )
            break;
          if ( v23[158] == v69[0] )
            goto LABEL_132;
        }
      }
    }
    if ( !*(_BYTE *)(a1 + 714) )
      return 0;
    v22 = (int *)(a1 + 16);
    v21 = *(int **)(a1 + 16);
LABEL_71:
    while ( v21 != v22 )
    {
      v24 = *v21;
      if ( v64 && v64 == v21[170] )
      {
        sub_5BAB4(v21);
        v21 = (int *)v24;
      }
      else
      {
        v21 = (int *)*v21;
      }
    }
    v34 = *(int **)(a1 + 12);
    v35 = (_DWORD *)(*v34 + 12784);
    if ( v35 == (_DWORD *)*v35 && v35 == *(_DWORD **)(*v34 + 12788) )
    {
      v49 = 9999.0;
      v50 = 9999.0;
      v51 = 0;
      v52 = 0;
      for ( i = 0; i != 16; ++i )
      {
        v54 = 768 * i + 416;
        v55 = *(int **)(*v34 + 768 * i + 416);
        while ( v55 != (int *)(*v34 + v54) )
        {
          sub_216CC((int)(v55 + 4), &v58);
          if ( v55[139] == 2 )
          {
            v56 = v58;
            if ( v58 < v49 )
            {
              v52 = v55;
              v49 = v58;
            }
          }
          else
          {
            v56 = v58;
          }
          v34 = *(int **)(a1 + 12);
          if ( v56 < v50 )
            v51 = v55;
          v55 = (int *)*v55;
          if ( v56 < v50 )
            v50 = v56;
        }
      }
      if ( v52 )
        v57 = v52;
      else
        v57 = v51;
      sub_5BAB4(v57);
      v34 = *(int **)(a1 + 12);
    }
    v36 = *v34;
    v37 = v69[0];
    v38 = *(_DWORD *)(v36 + 12784);
    v39 = *(_DWORD *)v38;
    v40 = *(_DWORD **)(v38 + 4);
    *(_DWORD *)(v38 + 8) = 0;
    v41 = v63;
    *v40 = v39;
    *(_DWORD *)(v38 + 632) = v37;
    *(_DWORD *)(v38 + 636) = v41;
    v42 = *(_DWORD *)v38;
    *(_DWORD *)v38 = v38;
    v43 = *(_DWORD *)(a1 + 16);
    *(_DWORD *)(v42 + 4) = v40;
    *(_DWORD *)(v38 + 4) = v22;
    *(_DWORD *)(v43 + 4) = v38;
    v44 = *(int **)(v38 + 4);
    *(_DWORD *)v38 = v43;
    *(_DWORD *)(v38 + 688) = a1;
    *v44 = v38;
    *(_BYTE *)(v38 + 640) = v37;
    *(_BYTE *)(v38 + 641) = v67;
    *(_DWORD *)(v38 + 644) = v66;
    *(_BYTE *)(v38 + 648) = *(_BYTE *)(a1 + 714);
    v45 = (float)v65;
    *(_DWORD *)(v38 + 680) = v64;
    *(_DWORD *)(v38 + 504) = v62;
    v46 = pow(10.0, (float)(v45 * 0.000000076294));
    *(_DWORD *)(v38 + 652) = v61;
    *(_DWORD *)(v38 + 656) = v60;
    v47 = v46;
    *(float *)(v38 + 684) = v47;
    v9 = sub_5B210(v38);
    if ( !v9 )
    {
      if ( sub_2726C(*(_DWORD *)(**(_DWORD **)(a1 + 12) + 284), &v59, -1, 1, 0, 0) )
      {
        puts("ran out of FMOD channels?????");
      }
      else
      {
        v48 = v63;
        *(_DWORD *)(v38 + 88) = v59;
        v9 = sub_267A0((int *)(v38 + 16), v48, 1, 1, 0);
        if ( !v9 )
        {
          v9 = sub_5B730(v38);
          if ( !v9 )
          {
            v9 = sub_5BCB0(v38);
            if ( !v9 )
            {
              v9 = sub_5B6F0(v38);
              if ( !v9 )
                sub_25A00((int *)(v38 + 16), 0);
            }
          }
        }
      }
    }
    return v9;
  }
  if ( v7 != 208 )
  {
    if ( v7 == 224 )
    {
      if ( a3 )
      {
        v68 = a4;
      }
      else if ( sub_5AA70(*(_DWORD *)(a1 + 12), &v68) )
      {
        return 0;
      }
      v9 = sub_5AA70(*(_DWORD *)(a1 + 12), v69);
      if ( !v9 )
      {
        *(_DWORD *)(a1 + 740) = v68 | ((v69[0] - 64) << 7);
        return v9;
      }
      return 0;
    }
    if ( v7 == 192 )
    {
      if ( a3 )
      {
        *(_BYTE *)(a1 + 724) = a4;
      }
      else
      {
        if ( sub_5AA70(*(_DWORD *)(a1 + 12), (_BYTE *)(a1 + 724)) )
          return 0;
        v6 = *(unsigned __int8 *)(a1 + 712);
      }
      if ( v6 == 10 )
      {
        v15 = *(_DWORD *)(**(_DWORD **)(a1 + 12) + 12776);
        v16 = *(_DWORD *)(v15 + 280);
        if ( v16 <= 0 )
          goto LABEL_122;
        v17 = 0;
        v18 = *(_DWORD *)(v15 + 288);
        for ( j = 0; j != v16; ++j )
        {
          if ( *(_DWORD *)(v18 + 260) == *(_DWORD *)(a1 + 720)
            && *(_DWORD *)(v18 + 264) == *(unsigned __int8 *)(a1 + 724) )
          {
            v17 = 1;
          }
          v18 += 280;
        }
        if ( !v17 )
        {
LABEL_122:
          v9 = 0;
          *(_BYTE *)(a1 + 724) = 0;
          return v9;
        }
      }
      return 0;
    }
    return 0;
  }
  if ( a3 )
    *(_BYTE *)(a1 + 732) = a4;
  else
    sub_5AA70(*(_DWORD *)(a1 + 12), (_BYTE *)(a1 + 732));
  return 0;
}
