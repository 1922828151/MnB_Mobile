/*
 * func-name: sub_35AAE4
 * func-address: 0x35aae4
 * export-type: decompile
 * callers: 0x35b844, 0x35ba18
 * callees: 0x352b90, 0x35848c, 0x359238, 0x35a88c, 0x376680, 0x3767d0, 0x384a04, 0x384a9c, 0x384c08, 0x384ed4, 0x385114, 0x385608, 0x3856c0, 0x385848, 0x3859d0, 0x385ae4, 0x3893e4, 0x391220, 0x3914fc
 */

_DWORD *__fastcall sub_35AAE4(_DWORD *a1, int a2, int a3, int a4, _DWORD *a5, wchar_t c, char **a7)
{
  void *v8; // r8
  int v9; // r0
  int v10; // r10
  int v11; // r4
  int v12; // r5
  char *v13; // r5
  _DWORD *v14; // r0
  unsigned int v15; // r1
  int v16; // r3
  int v17; // r10
  int v19; // r3
  int v20; // r8
  _DWORD *v21; // r0
  _DWORD *v22; // r0
  _DWORD *v23; // r3
  _DWORD *v24; // r9
  unsigned int v25; // r2
  unsigned int v26; // r1
  _DWORD *v27; // r3
  int v28; // r11
  int v29; // r2
  int v30; // r9
  int v31; // r11
  unsigned int v32; // r11
  unsigned int v33; // r9
  int v34; // r5
  bool v35; // cf
  unsigned int v36; // r11
  int v37; // r2
  _DWORD *v38; // r1
  unsigned int v39; // r3
  int v40; // r0
  _DWORD *v41; // r0
  char *v42; // r0
  unsigned int *v43; // r3
  int v44; // r2
  _DWORD *v45; // r3
  int v46; // r2
  _DWORD *v47; // r12
  unsigned int v48; // r0
  _DWORD *v49; // r0
  _DWORD *v50; // r4
  unsigned int *v51; // r1
  int v52; // r3
  int v54; // [sp+14h] [bp-5Ch]
  unsigned int v55; // [sp+1Ch] [bp-54h]
  _DWORD *v56; // [sp+20h] [bp-50h]
  int v57; // [sp+24h] [bp-4Ch]
  int v58; // [sp+28h] [bp-48h]
  int v59; // [sp+2Ch] [bp-44h]
  int v60; // [sp+34h] [bp-3Ch]
  int v61; // [sp+3Ch] [bp-34h] BYREF
  _DWORD *v62; // [sp+40h] [bp-30h] BYREF
  _DWORD *v63; // [sp+44h] [bp-2Ch] BYREF

  v60 = a4;
  v54 = (unsigned __int8)a4;
  v8 = sub_35848C((int)(a5 + 27));
  v9 = sub_3767D0(&unk_2787A1C);
  v10 = *(_DWORD *)(a5[27] + 12);
  v11 = *(_DWORD *)(v10 + 4 * v9);
  v12 = v9;
  if ( !v11 )
  {
    v49 = operator new(0x70u);
    v49[1] = 0;
    v49[2] = 0;
    v49[3] = 0;
    *v49 = off_3D5850;
    v50 = v49;
    *((_BYTE *)v49 + 16) = 0;
    v49[5] = 0;
    v49[6] = 0;
    v49[7] = 0;
    v49[8] = 0;
    v49[9] = 0;
    v49[10] = 0;
    v49[11] = 0;
    v49[12] = 0;
    v49[13] = 0;
    *((_BYTE *)v49 + 56) = 0;
    *((_BYTE *)v49 + 57) = 0;
    *((_BYTE *)v49 + 58) = 0;
    *((_BYTE *)v49 + 59) = 0;
    *((_BYTE *)v49 + 60) = 0;
    *((_BYTE *)v49 + 61) = 0;
    *((_BYTE *)v49 + 62) = 0;
    *((_BYTE *)v49 + 63) = 0;
    *((_BYTE *)v49 + 108) = 0;
    sub_359238((int)v49, (int)(a5 + 27));
    sub_376680(a5[27], v50, v12);
    v11 = *(_DWORD *)(v10 + 4 * v12);
  }
  v13 = *a7;
  if ( *(_DWORD *)*a7 == *(_DWORD *)(v11 + 64) )
  {
    v16 = *((_DWORD *)v13 - 3);
    v47 = *(_DWORD **)(v11 + 44);
    v48 = *(_DWORD *)(v11 + 48);
    if ( v16 )
      v13 += 4;
    v61 = *(_DWORD *)(v11 + 60);
    v56 = v47;
    v55 = v48;
  }
  else
  {
    v14 = *(_DWORD **)(v11 + 36);
    v15 = *(_DWORD *)(v11 + 40);
    v61 = *(_DWORD *)(v11 + 56);
    v16 = *((_DWORD *)v13 - 3);
    v56 = v14;
    v55 = v15;
  }
  v17 = ((*(int (__fastcall **)(void *, int, char *, char *))(*(_DWORD *)v8 + 20))(v8, 4, v13, &v13[4 * v16]) - (int)v13) >> 2;
  if ( !v17 )
    goto LABEL_6;
  v62 = &unk_278888C;
  sub_385608(&v62, 2 * v17);
  v19 = *(_DWORD *)(v11 + 52);
  v20 = v17 - v19;
  if ( v17 - v19 > 0 )
  {
    if ( v19 < 0 )
      v20 = v17;
    if ( *(_DWORD *)(v11 + 12) )
    {
      sub_384ED4((int)&v62, 0, *(v62 - 3), 2 * v20, 0);
      v21 = v62;
      if ( (int)*(v62 - 1) >= 0 )
      {
        sub_384C08(&v62);
        v21 = v62;
      }
      v22 = sub_35A88C(
              v21,
              *(_DWORD *)(v11 + 24),
              *(unsigned __int8 **)(v11 + 8),
              *(_DWORD *)(v11 + 12),
              v13,
              &v13[4 * v20]);
      v23 = v62;
      v24 = v22;
      if ( (int)*(v62 - 1) >= 0 )
      {
        sub_384C08(&v62);
        v23 = v62;
      }
      v25 = *(v23 - 3);
      v26 = v24 - v23;
      if ( v26 > v25 )
        sub_3893E4("basic_string::erase");
      sub_384A9C(&v62, v26, v25 - v26, 0);
      v19 = *(_DWORD *)(v11 + 52);
    }
    else
    {
      sub_385114(&v62, v13, v20);
      v19 = *(_DWORD *)(v11 + 52);
    }
  }
  if ( v19 > 0 )
  {
    v27 = v62;
    v28 = *(_DWORD *)(v11 + 20);
    v29 = *(v62 - 3);
    v30 = v29 + 1;
    if ( (unsigned int)(v29 + 1) > *(v62 - 2) || (int)*(v62 - 1) > 0 )
    {
      sub_385608(&v62, v29 + 1);
      v27 = v62;
      v29 = *(v62 - 3);
    }
    v27[v29] = v28;
    if ( v27 - 3 != (_DWORD *)&unk_2788880 )
    {
      *(v27 - 3) = v30;
      *(v27 - 1) = 0;
      v27[v30] = 0;
    }
    if ( v20 < 0 )
    {
      sub_3859D0(&v62, -v20, *(_DWORD *)(v11 + 68));
      sub_385848(&v62, v13, v17);
    }
    else
    {
      sub_385848(&v62, &v13[4 * v20], *(_DWORD *)(v11 + 52));
    }
  }
  v31 = a5[3] & 0x200;
  v57 = a5[3] & 0xB0;
  if ( (a5[3] & 0x200) != 0 )
    v31 = *(_DWORD *)(v11 + 32);
  v32 = v55 + *(v62 - 3) + v31;
  v63 = &unk_278888C;
  sub_385608(&v63, 2 * v32);
  v33 = a5[2];
  v34 = 1;
  v35 = v32 >= v33;
  v36 = v33 - v32;
  v37 = !v35;
  if ( v57 != 16 )
    v37 = 0;
  v58 = v37;
  while ( 2 )
  {
    switch ( *((_BYTE *)&v61 + v34 - 1) )
    {
      case 0:
        if ( !v58 )
          goto LABEL_34;
        goto LABEL_40;
      case 1:
        if ( !v58 )
        {
          v45 = v63;
          v46 = *(v63 - 3);
          v59 = v46 + 1;
          if ( (unsigned int)(v46 + 1) > *(v63 - 2) || (int)*(v63 - 1) > 0 )
          {
            sub_385608(&v63, v59);
            v45 = v63;
            v46 = *(v63 - 3);
          }
          v45[v46] = c;
          if ( v45 - 3 != (_DWORD *)&unk_2788880 )
          {
            *(v45 - 1) = 0;
            *(v45 - 3) = v59;
            v45[v59] = 0;
          }
LABEL_34:
          if ( v34 == 4 )
            goto LABEL_41;
LABEL_35:
          ++v34;
          continue;
        }
LABEL_40:
        sub_3859D0(&v63, v36, c);
        if ( v34 != 4 )
          goto LABEL_35;
LABEL_41:
        if ( v55 > 1 )
          sub_385848(&v63, v56 + 1, v55 - 1);
LABEL_43:
        v38 = v63;
        v39 = *(v63 - 3);
        if ( v33 > v39 )
        {
          if ( v57 == 32 )
            sub_3859D0(&v63, v33 - v39, c);
          else
            sub_384ED4((int)&v63, 0, 0, v33 - v39, c);
          v38 = v63;
        }
        else
        {
          v33 = *(v63 - 3);
        }
        if ( !v54 )
        {
          v40 = (*(int (__fastcall **)(int))(*(_DWORD *)a3 + 48))(a3);
          v38 = v63;
          v54 = v33 != v40;
        }
        v41 = v38 - 3;
        if ( v38 - 3 != (_DWORD *)&unk_2788880 )
        {
          v51 = v38 - 1;
          __dmb(0xFu);
          do
            v52 = __ldrex(v51);
          while ( __strex(v52 - 1, v51) );
          __dmb(0xFu);
          if ( v52 <= 0 )
            operator delete(v41);
        }
        v42 = (char *)(v62 - 3);
        if ( v62 - 3 != (_DWORD *)&unk_2788880 )
        {
          v43 = v62 - 1;
          __dmb(0xFu);
          do
            v44 = __ldrex(v43);
          while ( __strex(v44 - 1, v43) );
          __dmb(0xFu);
          if ( v44 <= 0 )
            operator delete(v42);
        }
LABEL_6:
        LOBYTE(v60) = v54;
        a5[2] = 0;
        *a1 = a3;
        a1[1] = v60;
        return a1;
      case 2:
        if ( (a5[3] & 0x200) != 0 )
          sub_385848(&v63, *(_DWORD *)(v11 + 28), *(_DWORD *)(v11 + 32));
        goto LABEL_34;
      case 3:
        if ( v55 )
        {
          sub_385AE4(&v63, *v56);
          goto LABEL_34;
        }
        if ( v34 == 4 )
          goto LABEL_43;
        goto LABEL_35;
      case 4:
        sub_3856C0(&v63, &v62);
        goto LABEL_34;
      default:
        goto LABEL_34;
    }
  }
}
