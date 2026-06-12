/*
 * func-name: sub_398D6C
 * func-address: 0x398d6c
 * export-type: decompile
 * callers: 0x3957e4, 0x3994e4
 * callees: 0x3957e4
 */

int __fastcall sub_398D6C(int result, unsigned int a2, int *a3)
{
  int *v3; // r5
  unsigned int v4; // r4
  unsigned int v5; // r8
  int v6; // r1
  char *v7; // r6
  char v8; // r7
  char v9; // t1
  int v10; // r2
  int v11; // r1
  char *v12; // r5
  int v13; // r3
  char v14; // r6
  char v15; // t1
  int (__fastcall *v16)(unsigned int, int, int); // r3
  int v17; // r2
  int v18; // r1
  char *v19; // r5
  int v20; // r3
  char v21; // r6
  char v22; // t1
  int (__fastcall *v23)(unsigned int, int, int); // r3
  int v24; // r2
  int v25; // r1
  char *v26; // r5
  int v27; // r3
  char v28; // r6
  char v29; // t1
  int (__fastcall *v30)(unsigned int, int, int); // r3
  int v31; // r2
  int v32; // r1
  int v33; // r2
  int v34; // r1
  int v35; // r2
  int v36; // r1
  int v37; // r2
  int v38; // r1
  char *v39; // r5
  int v40; // r3
  char v41; // r6
  char v42; // t1
  int (__fastcall *v43)(unsigned int, int, int); // r3
  int v44; // r2
  int v45; // r1
  int v46; // r2
  int v47; // r1
  int v48; // r2
  int v49; // r1
  char *v50; // r5
  int v51; // r3
  char v52; // r6
  char v53; // t1
  int (__fastcall *v54)(unsigned int, int, int); // r3
  int v55; // r2
  int v56; // r1
  char *v57; // r5
  int v58; // r3
  char v59; // r6
  char v60; // t1
  int (__fastcall *v61)(unsigned int, int, int); // r3
  int v62; // r2
  int v63; // r1
  int v64; // r2
  int *v65; // r2
  int v66; // r1
  char *v67; // r5
  int v68; // r3
  char v69; // r6
  char v70; // t1
  int (__fastcall *v71)(unsigned int, int, int); // r3
  int v72; // r2
  int *v73; // r2
  int v74; // r2
  int (__fastcall *v75)(unsigned int); // r3
  int (__fastcall *v76)(unsigned int); // r3
  void (__fastcall *v77)(int, int, _DWORD); // r3
  int (*v78)(void); // r3
  void (__fastcall *v79)(int, int, _DWORD); // r3
  int (*v80)(void); // r3
  int (*v81)(void); // r3

  v3 = a3;
  v4 = result;
  v5 = a2;
  switch ( *a3 )
  {
    case 3:
      a3 = (int *)a3[1];
      if ( !a3 )
        goto LABEL_42;
      goto LABEL_7;
    case 25:
    case 28:
      v11 = *(_DWORD *)(result + 256);
      v12 = &algn_3B8FB3;
      do
      {
        v13 = v11 + 1;
        v15 = *++v12;
        v14 = v15;
        if ( v11 == 255 )
        {
          v16 = *(int (__fastcall **)(unsigned int, int, int))(v4 + 264);
          v17 = *(_DWORD *)(v4 + 268);
          *(_BYTE *)(v4 + 255) = 0;
          result = v16(v4, 255, v17);
          v13 = 1;
          v11 = 0;
          ++*(_DWORD *)(v4 + 288);
        }
        *(_DWORD *)(v4 + 256) = v13;
        *(_BYTE *)(v4 + v11) = v14;
        v11 = v13;
        *(_BYTE *)(v4 + 260) = v14;
      }
      while ( v12 != "t" );
      return result;
    case 26:
    case 29:
      v18 = *(_DWORD *)(result + 256);
      v19 = &algn_3B8FBE[1];
      do
      {
        v20 = v18 + 1;
        v22 = *++v19;
        v21 = v22;
        if ( v18 == 255 )
        {
          v23 = *(int (__fastcall **)(unsigned int, int, int))(v4 + 264);
          v24 = *(_DWORD *)(v4 + 268);
          *(_BYTE *)(v4 + 255) = 0;
          result = v23(v4, 255, v24);
          v20 = 1;
          v18 = 0;
          ++*(_DWORD *)(v4 + 288);
        }
        *(_DWORD *)(v4 + 256) = v20;
        *(_BYTE *)(v4 + v18) = v21;
        v18 = v20;
        *(_BYTE *)(v4 + 260) = v21;
      }
      while ( v19 != "e" );
      return result;
    case 27:
    case 30:
      v25 = *(_DWORD *)(result + 256);
      v26 = &algn_3B8FCA[1];
      do
      {
        v27 = v25 + 1;
        v29 = *++v26;
        v28 = v29;
        if ( v25 == 255 )
        {
          v30 = *(int (__fastcall **)(unsigned int, int, int))(v4 + 264);
          v31 = *(_DWORD *)(v4 + 268);
          *(_BYTE *)(v4 + 255) = 0;
          result = v30(v4, 255, v31);
          v27 = 1;
          v25 = 0;
          ++*(_DWORD *)(v4 + 288);
        }
        *(_DWORD *)(v4 + 256) = v27;
        *(_BYTE *)(v4 + v25) = v28;
        v25 = v27;
        *(_BYTE *)(v4 + 260) = v28;
      }
      while ( v26 != "t" );
      return result;
    case 31:
      v32 = *(_DWORD *)(result + 256);
      if ( v32 == 255 )
      {
        v77 = *(void (__fastcall **)(int, int, _DWORD))(result + 264);
        *(_BYTE *)(result + 255) = 0;
        v77(result, 255, *(_DWORD *)(result + 268));
        result = 0;
        v33 = 1;
        ++*(_DWORD *)(v4 + 288);
      }
      else
      {
        v33 = v32 + 1;
        result = *(_DWORD *)(result + 256);
      }
      v34 = v33;
      *(_DWORD *)(v4 + 256) = v33;
      *(_BYTE *)(v4 + result) = 32;
      *(_BYTE *)(v4 + 260) = 32;
      goto LABEL_27;
    case 32:
      v36 = *(_DWORD *)(result + 256);
      if ( v36 == 255 )
      {
        v79 = *(void (__fastcall **)(int, int, _DWORD))(result + 264);
        *(_BYTE *)(result + 255) = 0;
        v79(result, 255, *(_DWORD *)(result + 268));
        result = 0;
        v37 = 1;
        ++*(_DWORD *)(v4 + 288);
      }
      else
      {
        v37 = v36 + 1;
        result = *(_DWORD *)(result + 256);
      }
      v38 = v37;
      *(_DWORD *)(v4 + 256) = v37;
      *(_BYTE *)(v4 + result) = 32;
      *(_BYTE *)(v4 + 260) = 32;
      goto LABEL_34;
    case 33:
      v45 = *(_DWORD *)(result + 256);
      if ( v45 == 255 )
      {
        v78 = *(int (**)(void))(result + 264);
        *(_BYTE *)(result + 255) = 0;
        result = v78();
        v45 = 0;
        v46 = 1;
        ++*(_DWORD *)(v4 + 288);
      }
      else
      {
        v46 = v45 + 1;
      }
      *(_DWORD *)(v4 + 256) = v46;
      *(_BYTE *)(v4 + v45) = 32;
      *(_BYTE *)(v4 + 260) = 32;
      a3 = (int *)v3[2];
      if ( a3 )
      {
LABEL_7:
        if ( !*(_DWORD *)(v4 + 280) )
        {
          result = v4;
          a2 = v5;
          return sub_3957E4(result, a2, a3);
        }
      }
      else
      {
LABEL_42:
        *(_DWORD *)(v4 + 280) = 1;
      }
      return result;
    case 34:
      if ( (a2 & 4) == 0 )
      {
        v47 = *(_DWORD *)(result + 256);
        if ( v47 == 255 )
        {
          v81 = *(int (**)(void))(result + 264);
          *(_BYTE *)(result + 255) = 0;
          result = v81();
          v47 = 0;
          v48 = 1;
          ++*(_DWORD *)(v4 + 288);
        }
        else
        {
          v48 = v47 + 1;
        }
        *(_DWORD *)(v4 + 256) = v48;
        *(_BYTE *)(v4 + v47) = 42;
        *(_BYTE *)(v4 + 260) = 42;
      }
      return result;
    case 35:
      v34 = *(_DWORD *)(result + 256);
LABEL_27:
      if ( v34 == 255 )
      {
        v75 = *(int (__fastcall **)(unsigned int))(v4 + 264);
        *(_BYTE *)(v4 + 255) = 0;
        result = v75(v4);
        v34 = 0;
        v35 = 1;
        ++*(_DWORD *)(v4 + 288);
      }
      else
      {
        v35 = v34 + 1;
      }
      *(_DWORD *)(v4 + 256) = v35;
      *(_BYTE *)(v4 + v34) = 38;
      *(_BYTE *)(v4 + 260) = 38;
      return result;
    case 36:
      v38 = *(_DWORD *)(result + 256);
LABEL_34:
      v39 = &algn_3B8FD3;
      do
      {
        v40 = v38 + 1;
        v42 = *++v39;
        v41 = v42;
        if ( v38 == 255 )
        {
          v43 = *(int (__fastcall **)(unsigned int, int, int))(v4 + 264);
          v44 = *(_DWORD *)(v4 + 268);
          *(_BYTE *)(v4 + 255) = 0;
          result = v43(v4, 255, v44);
          v40 = 1;
          v38 = 0;
          ++*(_DWORD *)(v4 + 288);
        }
        *(_DWORD *)(v4 + 256) = v40;
        *(_BYTE *)(v4 + v38) = v41;
        v38 = v40;
        *(_BYTE *)(v4 + 260) = v41;
      }
      while ( v39 != "&" );
      return result;
    case 37:
      v49 = *(_DWORD *)(result + 256);
      v50 = &algn_3B8FD7;
      do
      {
        v51 = v49 + 1;
        v53 = *++v50;
        v52 = v53;
        if ( v49 == 255 )
        {
          v54 = *(int (__fastcall **)(unsigned int, int, int))(v4 + 264);
          v55 = *(_DWORD *)(v4 + 268);
          *(_BYTE *)(v4 + 255) = 0;
          result = v54(v4, 255, v55);
          v51 = 1;
          v49 = 0;
          ++*(_DWORD *)(v4 + 288);
        }
        *(_DWORD *)(v4 + 256) = v51;
        *(_BYTE *)(v4 + v49) = v52;
        v49 = v51;
        *(_BYTE *)(v4 + 260) = v52;
      }
      while ( v50 != " " );
      return result;
    case 38:
      v56 = *(_DWORD *)(result + 256);
      v57 = &algn_3B8FE1[2];
      do
      {
        v58 = v56 + 1;
        v60 = *++v57;
        v59 = v60;
        if ( v56 == 255 )
        {
          v61 = *(int (__fastcall **)(unsigned int, int, int))(v4 + 264);
          v62 = *(_DWORD *)(v4 + 268);
          *(_BYTE *)(v4 + 255) = 0;
          result = v61(v4, 255, v62);
          v58 = 1;
          v56 = 0;
          ++*(_DWORD *)(v4 + 288);
        }
        *(_DWORD *)(v4 + 256) = v58;
        *(_BYTE *)(v4 + v56) = v59;
        v56 = v58;
        *(_BYTE *)(v4 + 260) = v59;
      }
      while ( v57 != " " );
      return result;
    case 43:
      if ( *(_BYTE *)(result + 260) != 40 )
      {
        v63 = *(_DWORD *)(result + 256);
        if ( v63 == 255 )
        {
          v80 = *(int (**)(void))(result + 264);
          *(_BYTE *)(result + 255) = 0;
          result = v80();
          v63 = 0;
          v64 = 1;
          ++*(_DWORD *)(v4 + 288);
        }
        else
        {
          v64 = v63 + 1;
        }
        *(_DWORD *)(v4 + 256) = v64;
        *(_BYTE *)(v4 + v63) = 32;
        *(_BYTE *)(v4 + 260) = 32;
      }
      v65 = (int *)v3[1];
      if ( v65 )
      {
        if ( !*(_DWORD *)(v4 + 280) )
          result = sub_3957E4(v4, v5, v65);
      }
      else
      {
        *(_DWORD *)(v4 + 280) = 1;
      }
      v66 = *(_DWORD *)(v4 + 256);
      v67 = &algn_3B8FEF;
      do
      {
        v68 = v66 + 1;
        v70 = *++v67;
        v69 = v70;
        if ( v66 == 255 )
        {
          v71 = *(int (__fastcall **)(unsigned int, int, int))(v4 + 264);
          v72 = *(_DWORD *)(v4 + 268);
          *(_BYTE *)(v4 + 255) = 0;
          result = v71(v4, 255, v72);
          v68 = 1;
          v66 = 0;
          ++*(_DWORD *)(v4 + 288);
        }
        *(_DWORD *)(v4 + 256) = v68;
        *(_BYTE *)(v4 + v66) = v69;
        v66 = v68;
        *(_BYTE *)(v4 + 260) = v69;
      }
      while ( v67 != "*" );
      return result;
    case 45:
      v6 = *(_DWORD *)(result + 256);
      v7 = "";
      do
      {
        result = v6 + 1;
        v9 = *++v7;
        v8 = v9;
        if ( v6 == 255 )
        {
          v10 = *(_DWORD *)(v4 + 268);
          *(_BYTE *)(v4 + 255) = 0;
          (*(void (__fastcall **)(unsigned int, int, int))(v4 + 264))(v4, 255, v10);
          result = 1;
          v6 = 0;
          ++*(_DWORD *)(v4 + 288);
        }
        *(_DWORD *)(v4 + 256) = result;
        *(_BYTE *)(v4 + v6) = v8;
        v6 = result;
        *(_BYTE *)(v4 + 260) = v8;
      }
      while ( v7 != "(" );
      v73 = (int *)v3[1];
      if ( v73 )
      {
        if ( *(_DWORD *)(v4 + 280) )
        {
          v6 = result;
        }
        else
        {
          result = sub_3957E4(v4, v5, v73);
          v6 = *(_DWORD *)(v4 + 256);
        }
      }
      else
      {
        *(_DWORD *)(v4 + 280) = 1;
      }
      if ( v6 == 255 )
      {
        v76 = *(int (__fastcall **)(unsigned int))(v4 + 264);
        *(_BYTE *)(v4 + 255) = 0;
        result = v76(v4);
        v6 = 0;
        v74 = 1;
        ++*(_DWORD *)(v4 + 288);
      }
      else
      {
        v74 = v6 + 1;
      }
      *(_DWORD *)(v4 + 256) = v74;
      *(_BYTE *)(v4 + v6) = 41;
      *(_BYTE *)(v4 + 260) = 41;
      return result;
    default:
      if ( *(_DWORD *)(result + 280) )
        return result;
      return sub_3957E4(result, a2, a3);
  }
}
