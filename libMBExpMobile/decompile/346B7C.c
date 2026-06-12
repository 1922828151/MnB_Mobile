/*
 * func-name: Curl_setopt
 * func-address: 0x346b7c
 * export-type: decompile
 * callers: 0x339de4
 * callees: 0x3473de, 0x3474d4, 0x347506, 0x347582, 0x347c9a
 */

int __fastcall Curl_setopt(int a1, unsigned int a2, char **a3)
{
  unsigned int v3; // r3
  int v4; // r4
  char **v5; // r5
  unsigned int v6; // r3
  unsigned int v7; // r3
  unsigned int v8; // r3
  unsigned int v10; // r3
  int v11; // r3
  unsigned int v12; // r3
  unsigned int v13; // r3
  unsigned int v14; // r3
  unsigned int v15; // r3
  unsigned int v16; // r3
  unsigned int v17; // r3
  char *v18; // r2
  unsigned int v19; // r3
  unsigned int v20; // r3
  char *v21; // r3
  int v22; // r2
  unsigned int v23; // r3
  unsigned int v24; // r3
  unsigned int v25; // r3
  int v26; // r3
  int v27; // r3
  int v28; // r3
  int v29; // r3
  int v30; // r3
  int v31; // r3
  char *v32; // r3
  int v33; // r3
  int v34; // r3
  void *v35; // r0
  int v36; // r3
  int v37; // r3
  int v38; // r3
  int v39; // r6
  unsigned int v40; // r3
  int v41; // r2
  unsigned int v42; // r3
  char *v43; // r3
  char *v44; // r0
  unsigned int v45; // r3
  int v46; // r2
  unsigned int v47; // r3
  int v48; // r0
  int v49; // r3
  int v50; // r3
  int *v51; // r5
  int v52; // r2
  int v53; // r3
  _DWORD *v54; // r5
  _DWORD *v55; // r4
  int v56; // r3
  int *v57; // r5
  _DWORD *v58; // r4
  int v59; // r2
  int v60; // r3
  _DWORD *v61; // r5
  int v62; // r6
  int v63; // r3
  int v64; // r0

  v3 = 10006;
  v4 = a1;
  v5 = a3;
  if ( a2 == 10006 )
    a1 = sub_3474D4();
  if ( a2 <= v3 )
  {
    if ( a2 == 98 )
      a1 = sub_3474EA(a1);
    if ( a2 > 0x62 )
    {
      if ( a2 == 156 )
        a1 = sub_3473FC(a1);
      if ( a2 > 0x9C )
      {
        if ( a2 == 188 )
          a1 = sub_347934(a1);
        if ( a2 > 0xBC )
        {
          if ( a2 == 207 )
            a1 = sub_3479AE(a1);
          if ( a2 > 0xCF )
            a1 = sub_347988(a1);
          if ( a2 == 193 )
            a1 = sub_3476F8(a1);
          if ( a2 > 0xC1 )
            a1 = sub_347C32(a1);
          if ( a2 == 189 )
          {
            v21 = *a3;
            v22 = 0;
            v23 = (unsigned int)(v21 - 1);
            if ( v23 <= 0xA )
              v22 = dword_3B53BC[v23];
            *(_DWORD *)(v4 + 852) = v22;
            return sub_346BF0(a1);
          }
        }
        else
        {
          if ( a2 == 161 )
            a1 = sub_34796C(a1);
          if ( a2 > 0xA1 )
            a1 = sub_347944(a1);
          if ( a2 == 158 )
            a1 = sub_347846(a1);
          if ( a2 < 0x9E )
            a1 = sub_347834(a1);
          if ( a2 == 159 )
            JUMPOUT(0x34740A);
          if ( a2 == 160 )
          {
            *(_DWORD *)(a1 + 680) = *a3;
            return sub_346BF0(a1);
          }
        }
        return sub_346BEE(a1);
      }
      if ( a2 == 121 )
      {
        *(_BYTE *)(a1 + 662) = *a3 != 0;
        return sub_346BF0(a1);
      }
      if ( a2 > 0x79 )
      {
        if ( a2 == 139 )
          JUMPOUT(0x34754C);
        if ( a2 > 0x8B )
          JUMPOUT(0x347524);
        if ( a2 == 136 )
          JUMPOUT(0x347514);
        if ( a2 > 0x88 )
          a1 = sub_347CF2(a1);
        if ( a2 == 129 )
        {
          *(_DWORD *)(a1 + 652) = *a3;
          return sub_346BF0(a1);
        }
        return sub_346BEE(a1);
      }
      if ( a2 == 107 )
      {
        v45 = (unsigned int)*a3;
        v46 = (_DWORD)*a3 << 27 >> 31;
        *(_BYTE *)(a1 + 34114) = v46;
        if ( v46 )
          v45 = v45 & 0xFFFFFFED | 2;
        v47 = v45 & 0xFFFFFFD3;
        if ( v47 )
        {
          *(_DWORD *)(v4 + 252) = v47;
          return sub_346BF0(a1);
        }
      }
      else
      {
        if ( a2 <= 0x6B )
        {
          if ( a2 == 101 )
            a1 = sub_347590(a1);
          if ( a2 > 0x65 )
            a1 = sub_347CC6(a1);
          if ( a2 == 99 )
          {
            *(_BYTE *)(a1 + 660) = *a3 != 0;
            return sub_346BF0(a1);
          }
          return sub_346BEE(a1);
        }
        if ( a2 == 112 )
        {
          v44 = *a3;
          *(_DWORD *)(v4 + 388) = 1000 * (_DWORD)*a3;
          return sub_346BF0(v44);
        }
        if ( a2 > 0x70 )
          a1 = sub_347E7A(a1);
        if ( a2 == 110 )
        {
          v43 = *a3;
          if ( *a3 == (_BYTE *)&dword_0 + 1 )
            a1 = sub_3481B0(a1);
          if ( v43 == (_BYTE *)&dword_0 + 2 )
            a1 = sub_3481A4(a1);
          if ( !v43 )
          {
            *(_DWORD *)(a1 + 604) = 0;
            return sub_346BF0(a1);
          }
          return sub_346BEE(a1);
        }
        if ( a2 != 111 )
          return sub_346BEE(a1);
        v40 = (unsigned int)*a3;
        v41 = (_DWORD)*a3 << 27 >> 31;
        *(_BYTE *)(a1 + 34130) = v41;
        if ( v41 )
          v40 = v40 & 0xFFFFFFED | 2;
        v42 = v40 & 0xFFFFFFD3;
        if ( v42 )
        {
          *(_DWORD *)(v4 + 256) = v42;
          return sub_346BF0(a1);
        }
      }
      JUMPOUT(0x347264);
    }
    if ( a2 == 52 )
      a1 = sub_34760E(a1);
    if ( a2 > 0x34 )
    {
      if ( a2 == 74 )
      {
        *(_BYTE *)(a1 + 643) = *a3 != 0;
        return sub_346BF0(a1);
      }
      if ( a2 > 0x4A )
      {
        if ( a2 == 84 )
          JUMPOUT(0x3475D2);
        if ( a2 > 0x54 )
          JUMPOUT(0x3475B4);
        if ( a2 == 78 )
          JUMPOUT(0x34759E);
        if ( a2 > 0x4E )
          a1 = sub_3480B6(a1);
        if ( a2 == 75 )
        {
          *(_BYTE *)(a1 + 642) = *a3 != 0;
          return sub_346BF0(a1);
        }
        return sub_346BEE(a1);
      }
      if ( a2 != 60 )
      {
        if ( a2 > 0x3C )
        {
          if ( a2 == 68 )
          {
            *(_DWORD *)(a1 + 264) = *a3;
            return sub_346BF0(a1);
          }
          if ( a2 > 0x44 )
            a1 = sub_347D68(a1);
          if ( a2 == 61 )
          {
            *(_BYTE *)(a1 + 618) = *a3 != 0;
            return sub_346BF0(a1);
          }
          if ( a2 == 64 )
          {
            *(_DWORD *)(a1 + 508) = *a3;
            return sub_346BF0(a1);
          }
        }
        else
        {
          if ( a2 == 54 )
            JUMPOUT(0x347438);
          if ( a2 < 0x36 )
            JUMPOUT(0x347428);
          if ( a2 == 58 )
            JUMPOUT(0x347418);
          if ( a2 == 59 )
          {
            *(_DWORD *)(a1 + 228) = *a3;
            return sub_346BF0(a1);
          }
        }
        return sub_346BEE(a1);
      }
      v38 = *(_DWORD *)(a1 + 284);
      v39 = (int)*a3 >> 31;
      if ( v38 < v39 )
        a1 = sub_347AB2();
      if ( v38 == v39 )
        a1 = sub_347AA8(a1);
      return sub_3471DA(a1);
    }
    if ( a2 == 34 )
    {
      *(_DWORD *)(a1 + 488) = *a3;
      return sub_346BF0(a1);
    }
    if ( a2 > 0x22 )
    {
      if ( a2 == 45 )
        JUMPOUT(0x3474A0);
      if ( a2 > 0x2D )
        JUMPOUT(0x34746E);
      if ( a2 == 42 )
        JUMPOUT(0x34745C);
      if ( a2 > 0x2A )
        a1 = sub_347B26(a1);
      if ( a2 == 41 )
      {
        *(_BYTE *)(a1 + 640) = *a3 != 0;
        return sub_346BF0(a1);
      }
      return sub_346BEE(a1);
    }
    if ( a2 != 20 )
    {
      if ( a2 <= 0x14 )
      {
        if ( a2 == 13 )
          a1 = sub_34781E(a1);
        if ( a2 > 0xD )
          a1 = sub_347BBE(a1);
        if ( a2 == 3 )
        {
          *(_DWORD *)(a1 + 248) = *a3;
          return sub_346BF0(a1);
        }
        return sub_346BEE(a1);
      }
      if ( a2 == 27 )
        goto LABEL_273;
      if ( a2 > 0x1B )
        a1 = sub_347C0A(a1);
      if ( a2 != 21 )
        a1 = sub_346BEE(a1);
      *(_QWORD *)(v4 + 432) = (int)*a3;
      a1 = sub_346BF0(a1);
    }
    *(_DWORD *)(a1 + 412) = *a3;
    a1 = sub_346BF0(a1);
LABEL_273:
    *(_BYTE *)(a1 + 449) = *a3 != 0;
    v48 = sub_346BF0(a1);
    return sub_3473DE(v48);
  }
  v6 = 10149;
  if ( a2 == 10149 )
    a1 = sub_347506(a1);
  if ( a2 <= v6 )
  {
    v10 = v6 - 84;
    if ( a2 == v10 )
      a1 = sub_3474C2(a1);
    if ( a2 > v10 )
    {
      if ( a2 == 10095 )
      {
        *(_DWORD *)(a1 + 220) = *a3;
        return sub_346BF0(a1);
      }
      if ( a2 > 0x276F )
      {
        v24 = 10104;
        if ( a2 == 10104 )
          a1 = sub_3477EC(a1);
        if ( a2 > v24 )
          a1 = sub_3477C2(a1);
        v25 = v24 - 4;
        if ( a2 == v25 )
          a1 = sub_347704(a1);
        if ( a2 > v25 )
          a1 = sub_347C5C(a1);
        if ( a2 == v25 - 3 )
        {
          a1 = sub_343EB8((void **)(a1 + 768), *a3);
          return sub_346BF0(a1);
        }
      }
      else
      {
        if ( a2 == 10083 )
        {
          a1 = sub_343EB8((void **)(a1 + 776), *a3);
          return sub_346BF0(a1);
        }
        if ( a2 > 0x2763 )
        {
          v36 = 10088;
          if ( a2 == 10088 )
          {
            a1 = sub_343EB8((void **)(a1 + 736), *v5);
            return sub_346BF0(a1);
          }
          if ( a2 > 0x2768 )
            a1 = sub_347D46(a1);
          v37 = v36 - 2;
          if ( a2 == v37 )
          {
            a1 = sub_343EB8((void **)(a1 + 692), *a3);
            return sub_346BF0(a1);
          }
          if ( a2 == v37 + 1 )
          {
            a1 = sub_343EB8((void **)(a1 + 728), *a3);
            return sub_346BF0(a1);
          }
        }
        else
        {
          v11 = 10076;
          if ( a2 == 10076 )
          {
            a1 = sub_343EB8((void **)(a1 + 784), *v5);
            return sub_346BF0(a1);
          }
          if ( a2 > 0x275C )
            a1 = sub_347F92(a1);
          if ( a2 == v11 - 6 )
          {
            *(_DWORD *)(a1 + 476) = *a3;
            return sub_346BF0(a1);
          }
        }
      }
      return sub_346BEE(a1);
    }
    v15 = v10 - 40;
    if ( a2 == v15 )
    {
      a1 = sub_343EB8((void **)(a1 + 688), *v5);
      return sub_346BF0(a1);
    }
    if ( a2 <= v15 )
    {
      v16 = v15 - 9;
      if ( a2 == v16 )
      {
        if ( *(_BYTE *)(a1 + 900) )
        {
          v35 = *(void **)(a1 + 896);
          if ( v35 )
          {
            Curl_cfree(v35);
            *(_DWORD *)(v4 + 896) = 0;
          }
          *(_BYTE *)(v4 + 900) = 0;
        }
        a1 = sub_343EB8((void **)(v4 + 760), *v5);
        *(_DWORD *)(v4 + 896) = *(_DWORD *)(v4 + 760);
        return sub_346BF0(a1);
      }
      if ( a2 > v16 )
      {
        v33 = 10022;
        if ( a2 == 10022 )
        {
          a1 = sub_343EB8((void **)(a1 + 696), *v5);
          return sub_346BF0(a1);
        }
        if ( a2 > 0x2726 )
          a1 = sub_347DD6(a1);
        v34 = v33 - 5;
        if ( a2 == v34 )
        {
          a1 = sub_343EB8((void **)(a1 + 724), *a3);
          *(_BYTE *)(v4 + 622) = *(_DWORD *)(v4 + 724) != 0;
          return sub_346BF0(a1);
        }
        if ( a2 == v34 + 1 )
        {
          a1 = sub_343EB8((void **)(a1 + 788), *a3);
          return sub_346BF0(a1);
        }
      }
      else
      {
        v17 = v16 - 7;
        if ( a2 == v17 )
          a1 = sub_347602(a1);
        if ( a2 > v17 )
          a1 = sub_348078(a1);
        if ( a2 == v17 - 2 )
        {
          a1 = sub_343EB8((void **)(a1 + 756), *a3);
          return sub_346BF0(a1);
        }
      }
      return sub_346BEE(a1);
    }
    if ( a2 == 10036 )
    {
      a1 = sub_343EB8((void **)(a1 + 704), *a3);
      return sub_346BF0(a1);
    }
    if ( a2 <= 0x2734 )
    {
      v27 = 10028;
      if ( a2 == 10028 )
      {
        *(_DWORD *)(a1 + 452) = *a3;
        return sub_346BF0(a1);
      }
      if ( a2 > 0x272C )
        a1 = sub_347E3C(a1);
      if ( a2 == v27 - 2 )
      {
        a1 = sub_343EB8((void **)(a1 + 732), *a3);
        return sub_346BF0(a1);
      }
      return sub_346BEE(a1);
    }
    v30 = 10057;
    if ( a2 == 10057 )
    {
      *(_DWORD *)(a1 + 372) = *a3;
      return sub_346BF0(a1);
    }
    if ( a2 > 0x2749 )
      a1 = sub_347D94(a1);
    v31 = v30 - 20;
    if ( a2 != v31 )
    {
      if ( a2 == v31 + 2 )
      {
        *(_DWORD *)(a1 + 456) = *a3;
        return sub_346BF0(a1);
      }
      return sub_346BEE(a1);
    }
    v32 = *a3;
    *(_DWORD *)(a1 + 216) = *a3;
    if ( !v32 )
    {
      *(_DWORD *)(a1 + 216) = (char *)&_sF + 168;
      return sub_346BF0(a1);
    }
    return sub_34706A();
  }
  else
  {
    v7 = 20012;
    if ( a2 == 20012 )
      a1 = sub_3473DE(a1);
    if ( a2 <= v7 )
    {
      v12 = 10186;
      if ( a2 == 10186 )
        a1 = sub_347922(a1);
      if ( a2 > v12 )
      {
        v19 = 10195;
        if ( a2 == 10195 )
          a1 = sub_3478F6(a1);
        if ( a2 > v19 )
          a1 = sub_3478CC(a1);
        v20 = v19 - 5;
        if ( a2 == v20 )
          a1 = sub_3478BA(a1);
        if ( a2 > v20 )
          a1 = sub_347F5E(a1);
        if ( a2 == v20 - 3 )
        {
          *(_DWORD *)(a1 + 848) = *a3;
          return sub_346BF0(a1);
        }
        return sub_346BEE(a1);
      }
      v13 = v12 - 16;
      if ( a2 == v13 )
        a1 = sub_347884(a1);
      if ( a2 > v13 )
        a1 = sub_347856(a1);
      v14 = v13 - 5;
      if ( a2 != v14 )
      {
        if ( a2 > v14 )
          a1 = ((int (__fastcall *)(int))loc_347EA8)(a1);
        if ( a2 == v14 - 1 )
        {
          *(_DWORD *)(a1 + 344) = *a3;
          return sub_346BF0(a1);
        }
        return sub_346BEE(a1);
      }
      if ( !*a3 )
        a1 = sub_348192(a1);
      if ( *(_DWORD *)(a1 + 280) == -1 )
        a1 = sub_34818A(a1);
      return sub_34731A(a1);
    }
    else
    {
      if ( a2 == 20196 )
      {
        *(_DWORD *)(a1 + 304) = *a3;
        return sub_346BF0(a1);
      }
      if ( a2 <= 0x4EE4 )
      {
        if ( a2 == 20142 )
        {
          *(_DWORD *)(a1 + 360) = *a3;
          return sub_346BF0(a1);
        }
        if ( a2 > 0x4EAE )
        {
          v28 = 20148;
          if ( a2 == 20148 )
          {
            *(_DWORD *)(a1 + 332) = *a3;
            return sub_346BF0(a1);
          }
          if ( a2 > 0x4EB4 )
            a1 = sub_347E10(a1);
          v29 = v28 - 5;
          if ( a2 == v29 )
          {
            *(_DWORD *)(a1 + 364) = *a3;
            return sub_346BF0(a1);
          }
          if ( a2 == v29 + 1 )
          {
            *(_DWORD *)(a1 + 368) = *a3;
            return sub_346BF0(a1);
          }
        }
        else
        {
          v8 = 20079;
          if ( a2 == 20079 )
            a1 = sub_347582(a1);
          if ( a2 > v8 )
            a1 = sub_347C9A(a1);
          if ( a2 == v8 - 23 )
          {
            v18 = *a3;
            *(_DWORD *)(a1 + 320) = v18;
            if ( !v18 )
              a1 = sub_34823E();
            *(_BYTE *)(a1 + 968) = 1;
            return sub_346BF0(a1);
          }
        }
        return sub_346BEE(a1);
      }
      if ( a2 == 30115 )
      {
LABEL_281:
        v54 = (_DWORD *)(((unsigned int)v5 + 7) & 0xFFFFFFF8);
        v55 = (_DWORD *)(v4 + 400);
        v56 = v54[1];
        *v55 = *v54;
        v55[1] = v56;
        sub_346BF0(a1);
        JUMPOUT(0x34767C);
      }
      if ( a2 <= 0x75A3 )
      {
        v26 = 20199;
        if ( a2 != 20199 )
        {
          if ( a2 > 0x4EE7 )
            a1 = sub_34811E(a1);
          if ( a2 == v26 - 1 )
          {
            *(_DWORD *)(a1 + 864) = *a3;
            return sub_346BF0(a1);
          }
          return sub_346BEE(a1);
        }
        *(_DWORD *)(a1 + 868) = *a3;
        v5 = 0;
        a1 = sub_346BF0(a1);
      }
      v49 = 30120;
      if ( a2 != 30120 )
      {
        if ( a2 > 0x75A8 )
          a1 = sub_34814A(a1);
        v50 = v49 - 4;
        if ( a2 != v50 )
        {
          if ( a2 != v50 + 1 )
            a1 = sub_346BEE(a1);
          v51 = (int *)(((unsigned int)v5 + 7) & 0xFFFFFFF8);
          v4 = a1 + 592;
          v52 = *v51;
          v53 = v51[1];
          v5 = 0;
          *(_DWORD *)(a1 + 592) = v52;
          *(_DWORD *)(a1 + 596) = v53;
          a1 = sub_346BF0(a1);
          goto LABEL_281;
        }
        v57 = (int *)(((unsigned int)v5 + 7) & 0xFFFFFFF8);
        v58 = (_DWORD *)(v4 + 432);
        v59 = *v57;
        v60 = v57[1];
        v5 = 0;
        *v58 = v59;
        v58[1] = v60;
        a1 = sub_346BF0(a1);
      }
      v61 = (_DWORD *)(((unsigned int)v5 + 7) & 0xFFFFFFF8);
      v62 = v61[1];
      v63 = *(_DWORD *)(a1 + 284);
      if ( v63 < v62 )
        JUMPOUT(0x347A52);
      if ( v63 == v62 )
        JUMPOUT(0x347A4A);
      *(_DWORD *)(a1 + 280) = *v61;
      *(_DWORD *)(a1 + 284) = v62;
      v64 = sub_346BF0(a1);
      return sub_3476F8(v64);
    }
  }
}
