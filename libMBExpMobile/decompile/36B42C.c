/*
 * func-name: sub_36B42C
 * func-address: 0x36b42c
 * export-type: decompile
 * callers: 0x36ba2c, 0x36bc4c
 * callees: 0x351aa0, 0x352b90, 0x36869c, 0x369be4, 0x36abfc, 0x376680, 0x3767d0, 0x38740c, 0x387464, 0x3875c8, 0x387888, 0x387ac0, 0x387fac, 0x388064, 0x3881ec, 0x388370, 0x388484, 0x3893e4, 0x391220, 0x391300, 0x3914fc
 */

_DWORD *__fastcall sub_36B42C(_DWORD *a1, int a2, int a3, int a4, _DWORD *a5, unsigned __int8 a6, char **a7)
{
  _DWORD *v8; // r10
  int v9; // r0
  int v10; // r5
  int v11; // r6
  int v12; // r4
  char *v13; // r5
  int v14; // r0
  char *v15; // r0
  int v16; // r1
  char *v17; // r3
  char *v18; // r4
  int v19; // r4
  int v20; // r3
  int v21; // r9
  _BYTE *v22; // r0
  _BYTE *v23; // r0
  _DWORD *v24; // r11
  unsigned int v25; // r2
  int v26; // r11
  unsigned int v27; // r11
  unsigned int v28; // r9
  int v29; // r4
  unsigned int v30; // r2
  bool v31; // cf
  unsigned int v32; // r11
  int v33; // r1
  _DWORD *v34; // r1
  unsigned int v35; // r3
  int v36; // r0
  unsigned __int8 *v38; // r2
  unsigned int v39; // r1
  _DWORD *v40; // r0
  _DWORD *v41; // r6
  unsigned int v42; // [sp+10h] [bp-60h]
  int v44; // [sp+1Ch] [bp-54h]
  _BYTE *v45; // [sp+24h] [bp-4Ch]
  int v46; // [sp+24h] [bp-4Ch]
  unsigned __int8 *v47; // [sp+28h] [bp-48h]
  int v48; // [sp+2Ch] [bp-44h]
  int v49; // [sp+34h] [bp-3Ch]
  char v50[4]; // [sp+38h] [bp-38h] BYREF
  int v51; // [sp+3Ch] [bp-34h] BYREF
  _DWORD *v52; // [sp+40h] [bp-30h] BYREF
  _DWORD *v53; // [sp+44h] [bp-2Ch] BYREF

  v49 = a4;
  v44 = (unsigned __int8)a4;
  v8 = sub_36869C((int)(a5 + 27));
  v9 = sub_3767D0(&unk_2787A80);
  v10 = *(_DWORD *)(a5[27] + 12);
  v11 = *(_DWORD *)(v10 + 4 * v9);
  v12 = v9;
  if ( !v11 )
  {
    v40 = operator new(0x44u);
    v40[1] = 0;
    v40[2] = 0;
    v40[3] = 0;
    *v40 = off_3D5D70;
    v41 = v40;
    *((_BYTE *)v40 + 16) = 0;
    *((_BYTE *)v40 + 17) = 0;
    *((_BYTE *)v40 + 18) = 0;
    v40[5] = 0;
    v40[6] = 0;
    v40[7] = 0;
    v40[8] = 0;
    v40[9] = 0;
    v40[10] = 0;
    v40[11] = 0;
    *((_BYTE *)v40 + 48) = 0;
    *((_BYTE *)v40 + 49) = 0;
    *((_BYTE *)v40 + 50) = 0;
    *((_BYTE *)v40 + 51) = 0;
    *((_BYTE *)v40 + 52) = 0;
    *((_BYTE *)v40 + 53) = 0;
    *((_BYTE *)v40 + 54) = 0;
    *((_BYTE *)v40 + 55) = 0;
    *((_BYTE *)v40 + 67) = 0;
    sub_369BE4((int)v40, (int)(a5 + 27));
    sub_376680(a5[27], v41, v12);
    v11 = *(_DWORD *)(v10 + 4 * v12);
  }
  v13 = *a7;
  if ( **a7 == *(_BYTE *)(v11 + 56) )
  {
    v14 = *((_DWORD *)v13 - 3);
    v38 = *(unsigned __int8 **)(v11 + 36);
    v39 = *(_DWORD *)(v11 + 40);
    v51 = *(_DWORD *)(v11 + 52);
    v47 = v38;
    v42 = v39;
    if ( !v14 )
      goto LABEL_43;
    ++v13;
  }
  else
  {
    v14 = *((_DWORD *)v13 - 3);
    v47 = *(unsigned __int8 **)(v11 + 28);
    v42 = *(_DWORD *)(v11 + 32);
    v51 = *(_DWORD *)(v11 + 48);
  }
  v15 = &v13[v14];
  if ( v13 < v15 )
  {
    v16 = v8[6];
    if ( (*(_BYTE *)(v16 + (unsigned __int8)*v13) & 4) != 0 )
    {
      v17 = v13 + 1;
      while ( 1 )
      {
        v18 = v17;
        if ( v17 == v15 )
          break;
        ++v17;
        if ( (*(_BYTE *)(v16 + (unsigned __int8)*v18) & 4) == 0 )
        {
          v19 = v18 - v13;
          goto LABEL_10;
        }
      }
      v19 = v17 - v13;
LABEL_10:
      if ( !v19 )
        goto LABEL_43;
      v52 = &unk_278889C;
      sub_387FAC(&v52, 2 * v19);
      v20 = *(_DWORD *)(v11 + 44);
      v21 = v19 - v20;
      if ( v19 - v20 > 0 )
      {
        if ( v20 < 0 )
          v21 = v19;
        if ( *(_DWORD *)(v11 + 12) )
        {
          sub_387888(&v52, 0, *(v52 - 3), 2 * v21, 0);
          v22 = v52;
          if ( (int)*(v52 - 1) >= 0 )
          {
            sub_3875C8(&v52);
            v22 = v52;
          }
          v23 = sub_36ABFC(
                  v22,
                  *(_BYTE *)(v11 + 18),
                  *(unsigned __int8 **)(v11 + 8),
                  *(_DWORD *)(v11 + 12),
                  v13,
                  &v13[v21]);
          v24 = v52;
          v45 = v23;
          if ( (int)*(v52 - 1) >= 0 )
          {
            sub_3875C8(&v52);
            v24 = v52;
          }
          v25 = *(v24 - 3);
          if ( v45 - (_BYTE *)v24 > v25 )
            sub_3893E4("basic_string::erase");
          sub_387464(&v52, v45 - (_BYTE *)v24, v25 - (v45 - (_BYTE *)v24), 0);
          v20 = *(_DWORD *)(v11 + 44);
        }
        else
        {
          sub_387AC0(&v52, v13, v21);
          v20 = *(_DWORD *)(v11 + 44);
        }
      }
      if ( v20 > 0 )
      {
        sub_388484(&v52, *(unsigned __int8 *)(v11 + 17));
        if ( v21 < 0 )
        {
          sub_388370(&v52, -v21, *(unsigned __int8 *)(v11 + 57));
          sub_3881EC(&v52, v13, v19);
        }
        else
        {
          sub_3881EC(&v52, &v13[v21], *(_DWORD *)(v11 + 44));
        }
      }
      v26 = a5[3] & 0x200;
      v46 = a5[3] & 0xB0;
      if ( (a5[3] & 0x200) != 0 )
        v26 = *(_DWORD *)(v11 + 24);
      v27 = v42 + *(v52 - 3) + v26;
      v53 = &unk_278889C;
      sub_387FAC(&v53, 2 * v27);
      v28 = a5[2];
      v29 = 1;
      v30 = v46;
      v31 = v27 >= v28;
      v32 = v28 - v27;
      v33 = !v31;
      if ( v46 != 16 )
        v33 = 0;
      v48 = v33;
      while ( 1 )
      {
        switch ( *((_BYTE *)&v51 + v29 - 1) )
        {
          case 0:
            v30 = v48;
            if ( !v48 )
              goto LABEL_47;
            goto LABEL_53;
          case 1:
            if ( v48 )
LABEL_53:
              sub_388370(&v53, v32, a6);
            else
              sub_388484(&v53, a6);
            goto LABEL_47;
          case 2:
            if ( (a5[3] & 0x200) != 0 )
              sub_3881EC(&v53, *(_DWORD *)(v11 + 20), *(_DWORD *)(v11 + 24));
            goto LABEL_47;
          case 3:
            v30 = v42;
            if ( v42 )
            {
              sub_388484(&v53, *v47);
LABEL_47:
              if ( v29 == 4 )
              {
                if ( v42 > 1 )
                  sub_3881EC(&v53, v47 + 1, v42 - 1);
LABEL_35:
                v34 = v53;
                v35 = *(v53 - 3);
                if ( v28 > v35 )
                {
                  if ( v46 == 32 )
                    sub_388370(&v53, v28 - v35, a6);
                  else
                    sub_387888(&v53, 0, 0, v28 - v35, a6);
                  v34 = v53;
                }
                else
                {
                  v28 = *(v53 - 3);
                }
                if ( !v44 )
                {
                  v36 = (*(int (__fastcall **)(int))(*(_DWORD *)a3 + 48))(a3);
                  v34 = v53;
                  v44 = v28 != v36;
                }
                sub_38740C(v34 - 3, v50);
                sub_38740C(v52 - 3, v50);
                goto LABEL_43;
              }
            }
            else if ( v29 == 4 )
            {
              goto LABEL_35;
            }
            ++v29;
            break;
          case 4:
            sub_388064(&v53, &v52, v30);
            goto LABEL_47;
          default:
            goto LABEL_47;
        }
      }
    }
  }
LABEL_43:
  a5[2] = 0;
  LOBYTE(v49) = v44;
  *a1 = a3;
  a1[1] = v49;
  return a1;
}
