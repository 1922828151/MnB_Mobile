/*
 * func-name: sub_3520AC
 * func-address: 0x3520ac
 * export-type: decompile
 * callers: none
 * callees: 0x50ee4, 0x50fc8, 0x510e8, 0x51550, 0x515b0, 0x351ab0, 0x351c00, 0x351df8, 0x351e3c, 0x351f58, 0x351fcc, 0x352764, 0x352794, 0x352878, 0x391220
 */

int __fastcall sub_3520AC(char a1, int a2, int a3)
{
  char v5; // r6
  char v6; // r8
  char *v7; // r11
  unsigned int v8; // r10
  int v9; // r9
  char *v10; // r0
  char *v11; // r0
  int v12; // r9
  char *v13; // r11
  char *v14; // r0
  char *v15; // r0
  int v16; // r9
  char *v17; // r11
  char *v18; // r0
  char *v19; // r0
  int v20; // r1
  int v21; // r12
  char v22; // t1
  unsigned int v23; // r10
  int v24; // r6
  int v25; // r5
  unsigned int v26; // r4
  unsigned int v27; // r3
  int result; // r0
  int v29; // r5
  char *v30; // r0
  int *v31; // r12
  int v32; // r3
  int v33; // r2
  int v34; // t1
  char *v35; // r0
  char *v36; // r9
  int v37; // r2
  int v38; // r3
  _BOOL4 v39; // r3
  int v40; // r3
  int v41; // r2
  int v42; // r3
  int v43; // r4
  int v44; // t1
  unsigned int v45; // r3
  unsigned __int8 *LanguageSpecificData; // [sp+Ch] [bp-74h]
  char v47; // [sp+10h] [bp-70h]
  int v48; // [sp+18h] [bp-68h]
  int v49; // [sp+1Ch] [bp-64h]
  unsigned int v50; // [sp+28h] [bp-58h] BYREF
  int v51; // [sp+2Ch] [bp-54h]
  int v52; // [sp+30h] [bp-50h] BYREF
  int v53; // [sp+34h] [bp-4Ch] BYREF
  unsigned int v54; // [sp+38h] [bp-48h] BYREF
  unsigned int v55; // [sp+3Ch] [bp-44h] BYREF
  _DWORD v56[2]; // [sp+40h] [bp-40h] BYREF
  char *v57; // [sp+48h] [bp-38h]
  int v58; // [sp+4Ch] [bp-34h]
  unsigned int v59; // [sp+50h] [bp-30h]
  unsigned __int8 v60; // [sp+54h] [bp-2Ch]
  unsigned __int8 v61; // [sp+55h] [bp-2Bh]

  v50 = 0;
  if ( (a1 & 3) == 1 )
  {
    v5 = a1 & 8;
    if ( (a1 & 8) == 0 )
    {
      v29 = *(_DWORD *)(a2 + 32);
      Unwind_VRS_Get();
      if ( v29 == v56[0] )
      {
        v51 = a2;
        Unwind_VRS_Set();
        v23 = *(_DWORD *)(a2 + 48);
        v25 = *(_DWORD *)(a2 + 40);
        if ( v23 )
        {
          LanguageSpecificData = *(unsigned __int8 **)(a2 + 44);
          v24 = 3;
          goto LABEL_35;
        }
LABEL_27:
        sub_352878(a2);
      }
    }
    v6 = 2;
  }
  else
  {
    if ( (a1 & 3) == 2 )
      goto LABEL_19;
    if ( (a1 & 3) != 0 )
LABEL_4:
      abort();
    v5 = a1 & 8;
    v6 = 1;
  }
  v51 = a2;
  Unwind_VRS_Set();
  LanguageSpecificData = (unsigned __int8 *)Unwind_GetLanguageSpecificData();
  if ( !LanguageSpecificData )
  {
LABEL_19:
    if ( _gnu_unwind_frame() )
      return 9;
    else
      return 8;
  }
  v47 = v5 | v6;
  v7 = sub_351FCC(a3, LanguageSpecificData, (int)v56);
  v57 = (char *)sub_351F58(v60);
  Unwind_VRS_Get();
  v8 = (v55 & 0xFFFFFFFE) - 1;
  if ( (unsigned int)v7 >= v59 )
  {
LABEL_11:
    v23 = 0;
    v24 = 1;
LABEL_12:
    v25 = 0;
    goto LABEL_13;
  }
  while ( 1 )
  {
    v9 = v61;
    v10 = (char *)sub_351F58(v61);
    v11 = sub_351E3C(v9, v10, v7, (unsigned int *)&v53);
    v12 = v61;
    v13 = v11;
    v14 = (char *)sub_351F58(v61);
    v15 = sub_351E3C(v12, v14, v13, &v54);
    v16 = v61;
    v17 = v15;
    v18 = (char *)sub_351F58(v61);
    v19 = sub_351E3C(v16, v18, v17, &v55);
    v20 = 0;
    v21 = 0;
    v7 = v19;
    do
    {
      v22 = *v7++;
      v20 |= (v22 & 0x7F) << v21;
      v21 += 7;
    }
    while ( v22 < 0 );
    if ( v8 < v53 + v56[0] )
      goto LABEL_11;
    if ( v8 < v53 + v56[0] + v54 )
      break;
    if ( (unsigned int)v7 >= v59 )
      goto LABEL_11;
  }
  v23 = v55;
  if ( v55 )
    v23 = v55 + v56[1];
  if ( !v20 )
  {
    if ( v23 )
      goto LABEL_53;
    goto LABEL_19;
  }
  v35 = (char *)(v59 + v20 - 1);
  if ( !v23 )
    goto LABEL_19;
  if ( !v35 )
  {
LABEL_53:
    v24 = 2;
    goto LABEL_12;
  }
  if ( (v47 & 8) != 0 )
  {
    *(_BYTE *)a2 = 71;
    *(_BYTE *)(a2 + 1) = 78;
    *(_BYTE *)(a2 + 2) = 85;
    *(_BYTE *)(a2 + 3) = 67;
    *(_BYTE *)(a2 + 4) = 70;
    *(_BYTE *)(a2 + 5) = 79;
    *(_BYTE *)(a2 + 6) = 82;
    *(_BYTE *)(a2 + 7) = 0;
  }
  else
  {
    if ( *(_BYTE *)(a2 + 7) == 1 )
      v45 = *(_DWORD *)(a2 - 32);
    else
      v45 = a2 + 88;
    v50 = v45;
  }
  v48 = 0;
  v49 = a3;
  while ( 1 )
  {
    v36 = sub_351DF8(v35, &v52);
    sub_351DF8(v36, &v53);
    if ( v52 )
    {
      if ( v52 <= 0 )
      {
        v38 = v52 + 1;
        if ( a2 && (v47 & 8) == 0 )
        {
          v40 = 0x3FFFFFFF * v38;
          v41 = *(_DWORD *)(v58 + 4 * v40);
          v42 = v58 + 4 * v40;
          v55 = v50;
          if ( v41 )
          {
            v43 = v42;
            while ( !_cxa_type_match((_BYTE *)a2, *(_DWORD *)(v41 + v43), 0, &v55) )
            {
              v44 = *(_DWORD *)(v43 + 4);
              v43 += 4;
              v41 = v44;
              if ( !v44 )
                goto LABEL_78;
            }
            v39 = 0;
          }
          else
          {
LABEL_78:
            v39 = 1;
          }
        }
        else
        {
          v39 = *(_DWORD *)(v58 - 4 * v38) == 0;
        }
        if ( v39 )
        {
LABEL_66:
          a3 = v49;
          v24 = 3;
          v25 = v52;
          goto LABEL_13;
        }
      }
      else
      {
        if ( v60 != 255 )
        {
          switch ( v60 & 7 )
          {
            case 0:
            case 3:
              v37 = -4 * v52;
              goto LABEL_55;
            case 2:
              v37 = -2 * v52;
              goto LABEL_55;
            case 4:
              v37 = -8 * v52;
              goto LABEL_55;
            default:
              goto LABEL_4;
          }
        }
        v37 = 0;
LABEL_55:
        sub_351E3C(v60, v57, (char *)(v58 + v37), &v54);
        if ( !v54 || a2 && _cxa_type_match((_BYTE *)a2, v54, 0, &v50) )
          goto LABEL_66;
      }
    }
    else
    {
      v48 = 1;
    }
    if ( !v53 )
      break;
    v35 = &v36[v53];
  }
  a3 = v49;
  if ( !v48 )
    goto LABEL_19;
  v25 = v53;
  v24 = 2;
LABEL_13:
  if ( (v47 & 1) != 0 )
  {
    if ( v24 != 2 )
    {
      v26 = v50;
      Unwind_VRS_Get();
      v27 = v54;
      result = 6;
      *(_DWORD *)(a2 + 40) = v25;
      *(_DWORD *)(a2 + 36) = v26;
      *(_DWORD *)(a2 + 44) = LanguageSpecificData;
      *(_DWORD *)(a2 + 48) = v23;
      *(_DWORD *)(a2 + 32) = v27;
      return result;
    }
    goto LABEL_19;
  }
  if ( (v47 & 8) == 0 )
  {
    if ( v24 != 1 )
    {
LABEL_35:
      if ( v25 < 0 )
      {
        sub_351FCC(a3, LanguageSpecificData, (int)v56);
        v30 = (char *)sub_351F58(v60);
        v31 = (int *)(v58 + ~((4 * v25) ^ 3));
        v57 = v30;
        v32 = *v31;
        if ( *v31 )
        {
          v33 = v58 + ~((4 * v25) ^ 3);
          v32 = 0;
          do
          {
            v34 = *(_DWORD *)(v33 + 4);
            v33 += 4;
            ++v32;
          }
          while ( v34 );
        }
        *(_DWORD *)(a2 + 40) = v32;
        *(_DWORD *)(a2 + 44) = v30;
        *(_DWORD *)(a2 + 52) = v31;
        *(_DWORD *)(a2 + 48) = 4;
      }
      goto LABEL_31;
    }
    goto LABEL_27;
  }
  if ( v24 == 1 )
    std::terminate();
  if ( v25 < 0 )
    std::unexpected();
LABEL_31:
  v52 = a2;
  Unwind_VRS_Set();
  v53 = v25;
  Unwind_VRS_Set();
  Unwind_VRS_Get();
  v54 = v23 | v54 & 1;
  Unwind_VRS_Set();
  if ( v24 == 2 )
    _cxa_begin_cleanup((_BYTE *)a2);
  return 7;
}
