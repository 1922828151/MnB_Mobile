/*
 * func-name: sub_35E010
 * func-address: 0x35e010
 * export-type: decompile
 * callers: 0x35e010, 0x35ecf4, 0x35ee3c
 * callees: 0x5116c, 0x35848c, 0x3586c0, 0x359f88, 0x35c528, 0x35d364, 0x35d3d0, 0x35d4c0, 0x35e010
 */

_DWORD *__fastcall sub_35E010(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        int a4,
        _DWORD *a5,
        int a6,
        int a7,
        _DWORD *a8,
        _DWORD *a9,
        const wchar_t *a10)
{
  size_t v10; // r8
  int v11; // r4
  const wchar_t *v12; // r5
  _DWORD *v13; // r11
  int *v14; // r4
  size_t v15; // r9
  _BOOL4 v16; // r2
  const wchar_t *v17; // r7
  wchar_t v18; // r6
  int v19; // r3
  int v20; // r6
  int v21; // r3
  int v22; // r1
  _DWORD *v24; // r3
  int v25; // r0
  _DWORD *v26; // r3
  int v27; // r0
  size_t v28; // r6
  int v29; // r0
  bool v30; // zf
  int *v31; // r3
  int v32; // r3
  int v33; // r0
  _DWORD *v34; // r3
  char v35; // r0
  int v36; // r1
  _DWORD *v37; // lr
  int v38; // r8
  _DWORD *v39; // r3
  _DWORD *v40; // lr
  int v41; // r3
  int v42; // r3
  int v43; // lr
  const char *v44; // r1
  int *v45; // r0
  void *v46; // r2
  int v47; // r0
  _DWORD *v48; // r3
  _DWORD *v49; // r3
  int v50; // r3
  _DWORD *v51; // r0
  int v52; // r1
  _DWORD *v53; // r2
  int v54; // r0
  int v55; // r0
  int v56; // r0
  int v57; // [sp+18h] [bp-A8h]
  int v58; // [sp+20h] [bp-A0h]
  int v59; // [sp+20h] [bp-A0h]
  _DWORD *v62; // [sp+50h] [bp-70h] BYREF
  int v63; // [sp+54h] [bp-6Ch]
  _DWORD *v64; // [sp+58h] [bp-68h] BYREF
  int v65; // [sp+5Ch] [bp-64h]
  int v66; // [sp+60h] [bp-60h] BYREF
  int v67; // [sp+64h] [bp-5Ch] BYREF
  int v68; // [sp+68h] [bp-58h] BYREF
  int v69; // [sp+6Ch] [bp-54h]
  int v70; // [sp+70h] [bp-50h]
  int v71; // [sp+74h] [bp-4Ch]
  int v72; // [sp+78h] [bp-48h]
  int v73; // [sp+7Ch] [bp-44h]
  int v74; // [sp+80h] [bp-40h]
  int v75; // [sp+84h] [bp-3Ch]
  int v76; // [sp+88h] [bp-38h]
  int v77; // [sp+8Ch] [bp-34h]
  int v78; // [sp+90h] [bp-30h]
  int v79; // [sp+94h] [bp-2Ch]

  v10 = 0;
  v11 = a7 + 108;
  v64 = a3;
  v65 = a4;
  v12 = a10;
  v13 = sub_359F88(a7 + 108);
  v14 = (int *)sub_35848C(v11);
  v66 = 0;
  v15 = wcslen(v12);
  while ( 1 )
  {
    if ( v64 )
    {
      if ( v65 == -1 )
      {
        v24 = (_DWORD *)v64[2];
        v25 = (unsigned int)v24 >= v64[3] ? (*(int (**)(void))(*v64 + 36))() : *v24;
        if ( v25 == -1 )
          v24 = 0;
        else
          v65 = v25;
        if ( v25 == -1 )
        {
          v64 = v24;
          v20 = 1;
        }
        else
        {
          v20 = 0;
        }
      }
      else
      {
        v20 = 0;
      }
    }
    else
    {
      v20 = 1;
    }
    if ( a5 )
    {
      if ( a6 == -1 )
      {
        v26 = (_DWORD *)a5[2];
        v27 = (unsigned int)v26 >= a5[3] ? (*(int (**)(void))(*a5 + 36))() : *v26;
        if ( v27 == -1 )
          v26 = 0;
        else
          a6 = v27;
        if ( v27 == -1 )
        {
          a5 = v26;
          v21 = 1;
        }
        else
        {
          v21 = 0;
        }
      }
      else
      {
        v21 = 0;
      }
    }
    else
    {
      v21 = 1;
    }
    if ( v21 == v20 )
      break;
    v16 = v10 < v15;
    if ( v66 )
      v16 = 0;
    if ( !v16 )
      break;
    v17 = &v12[v10];
    if ( (*(int (__fastcall **)(int *, const wchar_t, _DWORD))(*v14 + 48))(v14, *v17, 0) != 37 )
    {
      v18 = v12[v10];
      if ( v64 )
      {
        v19 = v65;
        if ( v65 != -1 )
          goto LABEL_9;
        v31 = (int *)v64[2];
        if ( (unsigned int)v31 >= v64[3] )
          v32 = (*(int (**)(void))(*v64 + 36))();
        else
          v32 = *v31;
        if ( v32 == -1 )
          v64 = 0;
        else
          v65 = v32;
        if ( v18 != v32 )
        {
LABEL_10:
          v66 |= 4u;
          goto LABEL_11;
        }
      }
      else
      {
        v19 = -1;
LABEL_9:
        if ( v18 != v19 )
          goto LABEL_10;
      }
      sub_35C528((int)&v64);
      goto LABEL_11;
    }
    v28 = v10 + 1;
    v29 = (*(int (__fastcall **)(int *, const wchar_t, _DWORD))(*v14 + 48))(v14, v17[1], 0);
    v67 = 0;
    v30 = v29 == 69;
    if ( v29 != 69 )
      v30 = v29 == 79;
    if ( v30 )
    {
      v28 = v10 + 2;
      v29 = (*(int (__fastcall **)(int *, const wchar_t))(*v14 + 48))(v14, v17[2]);
    }
    switch ( v29 )
    {
      case 'A':
        v34 = (_DWORD *)v13[2];
        v35 = (char)a5;
        v36 = a6;
        v37 = a9 + 6;
        v68 = v34[11];
        v69 = v34[12];
        v70 = v34[13];
        v71 = *(_DWORD *)(v13[2] + 56);
        v72 = *(_DWORD *)(v13[2] + 60);
        v73 = *(_DWORD *)(v13[2] + 64);
        v38 = *(_DWORD *)(v13[2] + 68);
        goto LABEL_60;
      case 'B':
        v39 = (_DWORD *)v13[2];
        v40 = a9 + 4;
        v68 = v39[25];
        v69 = v39[26];
        v70 = v39[27];
        v71 = *(_DWORD *)(v13[2] + 112);
        v72 = *(_DWORD *)(v13[2] + 116);
        v73 = *(_DWORD *)(v13[2] + 120);
        v74 = *(_DWORD *)(v13[2] + 124);
        v75 = *(_DWORD *)(v13[2] + 128);
        v76 = *(_DWORD *)(v13[2] + 132);
        v77 = *(_DWORD *)(v13[2] + 136);
        v78 = *(_DWORD *)(v13[2] + 140);
        v41 = *(_DWORD *)(v13[2] + 144);
        goto LABEL_62;
      case 'C':
      case 'Y':
      case 'y':
        sub_3586C0(&v62, a2, v64, v65, a5, a6, &v67, 0, 9999, &byte_4, a7, &v66);
        v64 = v62;
        v65 = v63;
        if ( !v66 )
        {
          if ( v67 < 0 )
            v42 = v67 + 100;
          else
            v42 = v67 - 1888;
          if ( v67 >= 0 )
            v42 -= 12;
          a9[5] = v42;
        }
        break;
      case 'D':
        v43 = *v14;
        v44 = "%m/%d/%y";
        v45 = v14;
        v46 = &unk_3B7BB9;
        goto LABEL_71;
      case 'H':
        sub_3586C0(&v62, a2, v64, v65, a5, a6, a9 + 2, 0, 23, (_BYTE *)&dword_0 + 2, a7, &v66);
        goto LABEL_73;
      case 'I':
        sub_3586C0(&v62, a2, v64, v65, a5, a6, a9 + 2, 1, 12, (_BYTE *)&dword_0 + 2, a7, &v66);
        goto LABEL_73;
      case 'M':
        sub_3586C0(&v62, a2, v64, v65, a5, a6, a9 + 1, 0, 59, (_BYTE *)&dword_0 + 2, a7, &v66);
        goto LABEL_73;
      case 'R':
        v43 = *v14;
        v45 = v14;
        v44 = "%H:%M";
        v46 = &unk_3B7BC2;
        goto LABEL_71;
      case 'S':
        sub_3586C0(&v62, a2, v64, v65, a5, a6, a9, 0, 61, (_BYTE *)&dword_0 + 2, a7, &v66);
        v64 = v62;
        v65 = v63;
        break;
      case 'T':
        v43 = *v14;
        v45 = v14;
        v44 = "%H:%M:%S";
        v46 = &unk_3B7BCD;
LABEL_71:
        (*(void (__fastcall **)(int *, const char *, void *, int *))(v43 + 44))(v45, v44, v46, &v68);
        sub_35E010(&v62, a2, v64, v65, a5, a6, a7, &v66, a9, &v68);
        v64 = v62;
        v65 = v63;
        break;
      case 'X':
        sub_35E010(&v62, a2, v64, v65, a5, a6, a7, &v66, a9, *(_DWORD *)(v13[2] + 16));
        v64 = v62;
        v65 = v63;
        break;
      case 'Z':
        v47 = sub_35D364((int)&v64);
        if ( !(*(int (__fastcall **)(int *, int, int))(*v14 + 8))(v14, 1, v47) )
          goto LABEL_56;
        sub_35D4C0(&v62, a2, v64, v65, (char)a5, a6, &v68, (int)&off_3D94EC, 14, a7, &v66);
        v64 = v62;
        v65 = v63;
        if ( !sub_35D3D0((int)&v64, (int)&a5) && !v66 && !v68 )
        {
          v58 = sub_35D364((int)&v64);
          if ( v58 == (*(int (__fastcall **)(int *, int))(*v14 + 40))(v14, 45)
            || (v59 = sub_35D364((int)&v64), v59 == (*(int (__fastcall **)(int *, int))(*v14 + 40))(v14, 43)) )
          {
            sub_3586C0(&v62, a2, v64, v65, a5, a6, &v68, 0, 23, (_BYTE *)&dword_0 + 2, a7, &v66);
            v64 = v62;
            v65 = v63;
            sub_3586C0(&v62, a2, v62, v63, a5, a6, &v68, 0, 59, (_BYTE *)&dword_0 + 2, a7, &v66);
            v64 = v62;
            v65 = v63;
          }
        }
        break;
      case 'a':
        v48 = (_DWORD *)v13[2];
        v35 = (char)a5;
        v36 = a6;
        v37 = a9 + 6;
        v68 = v48[18];
        v69 = v48[19];
        v70 = v48[20];
        v71 = *(_DWORD *)(v13[2] + 84);
        v72 = *(_DWORD *)(v13[2] + 88);
        v73 = *(_DWORD *)(v13[2] + 92);
        v38 = *(_DWORD *)(v13[2] + 96);
LABEL_60:
        v74 = v38;
        sub_35D4C0(&v62, a2, v64, v65, v35, v36, v37, (int)&v68, 7, a7, &v66);
        v64 = v62;
        v65 = v63;
        break;
      case 'b':
      case 'h':
        v49 = (_DWORD *)v13[2];
        v40 = a9 + 4;
        v68 = v49[37];
        v69 = v49[38];
        v70 = v49[39];
        v71 = *(_DWORD *)(v13[2] + 160);
        v72 = *(_DWORD *)(v13[2] + 164);
        v73 = *(_DWORD *)(v13[2] + 168);
        v74 = *(_DWORD *)(v13[2] + 172);
        v75 = *(_DWORD *)(v13[2] + 176);
        v76 = *(_DWORD *)(v13[2] + 180);
        v77 = *(_DWORD *)(v13[2] + 184);
        v78 = *(_DWORD *)(v13[2] + 188);
        v41 = *(_DWORD *)(v13[2] + 192);
LABEL_62:
        v79 = v41;
        sub_35D4C0(&v62, a2, v64, v65, (char)a5, a6, v40, (int)&v68, 12, a7, &v66);
        v64 = v62;
        v65 = v63;
        break;
      case 'c':
        sub_35E010(&v62, a2, v64, v65, a5, a6, a7, &v66, a9, *(_DWORD *)(v13[2] + 24));
        v64 = v62;
        v65 = v63;
        break;
      case 'd':
        v50 = 1;
        v51 = a5;
        v52 = a6;
        v57 = a7;
        v53 = a9 + 3;
        goto LABEL_91;
      case 'e':
        v54 = sub_35D364((int)&v64);
        if ( (*(int (__fastcall **)(int *, int, int))(*v14 + 8))(v14, 8, v54) )
        {
          v55 = sub_35C528((int)&v64);
          sub_3586C0(
            &v62,
            a2,
            *(_DWORD **)v55,
            *(_DWORD *)(v55 + 4),
            a5,
            a6,
            a9 + 3,
            1,
            9,
            (_BYTE *)&dword_0 + 1,
            a7,
            &v66);
          v64 = v62;
          v65 = v63;
        }
        else
        {
          v50 = 10;
          v51 = a5;
          v52 = a6;
          v57 = a7;
          v53 = a9 + 3;
LABEL_91:
          sub_3586C0(&v62, a2, v64, v65, v51, v52, v53, v50, 31, (_BYTE *)&dword_0 + 2, v57, &v66);
LABEL_73:
          v64 = v62;
          v65 = v63;
        }
        break;
      case 'm':
        sub_3586C0(&v62, a2, v64, v65, a5, a6, &v67, 1, 12, (_BYTE *)&dword_0 + 2, a7, &v66);
        v64 = v62;
        v65 = v63;
        if ( !v66 )
          a9[4] = v67 - 1;
        break;
      case 'n':
        v33 = sub_35D364((int)&v64);
        if ( (*(int (__fastcall **)(int *, int, _DWORD))(*v14 + 48))(v14, v33, 0) != 10 )
          goto LABEL_56;
        goto LABEL_98;
      case 't':
        v56 = sub_35D364((int)&v64);
        if ( (*(int (__fastcall **)(int *, int, _DWORD))(*v14 + 48))(v14, v56, 0) != 9 )
          goto LABEL_56;
LABEL_98:
        sub_35C528((int)&v64);
        break;
      case 'x':
        sub_35E010(&v62, a2, v64, v65, a5, a6, a7, &v66, a9, *(_DWORD *)(v13[2] + 8));
        v64 = v62;
        v65 = v63;
        break;
      default:
LABEL_56:
        v66 |= 4u;
        break;
    }
    v10 = v28;
LABEL_11:
    ++v10;
  }
  if ( v66 || v10 != v15 )
    *a8 |= 4u;
  v22 = v65;
  *a1 = v64;
  a1[1] = v22;
  return a1;
}
