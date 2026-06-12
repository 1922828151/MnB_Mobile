/*
 * func-name: _ZN14TiXmlAttribute5ParseEPKcP16TiXmlParsingData13TiXmlEncoding
 * func-address: 0x23dfec
 * export-type: decompile
 * callers: 0x23cb38, 0x23ea00
 * callees: 0x51334, 0x51c7c, 0x234f44, 0x23502c, 0x23b054, 0x23b460, 0x23ba84
 */

unsigned __int8 *__fastcall TiXmlAttribute::Parse(int a1, unsigned __int8 *a2, int *a3, int a4)
{
  unsigned __int8 *v4; // r7
  bool v5; // zf
  int v6; // r9
  int v9; // r4
  int v10; // r5
  int v11; // r1
  bool v12; // zf
  int v13; // t1
  int v14; // r1
  int v15; // r1
  bool v16; // zf
  bool v17; // zf
  int v18; // r5
  bool v19; // zf
  bool v20; // zf
  int v21; // r1
  unsigned __int8 *Name; // r0
  unsigned __int8 *v23; // r5
  bool v24; // zf
  int v25; // r6
  size_t v26; // r0
  int *v27; // r6
  int v28; // r1
  int v29; // r7
  int v30; // r1
  bool v31; // zf
  int v32; // t1
  int v33; // r6
  int v34; // r1
  int v35; // r1
  bool v36; // zf
  bool v37; // zf
  int v38; // r7
  bool v39; // zf
  unsigned __int8 v40; // r0
  unsigned __int8 *v41; // r5
  int v42; // t1
  int v43; // r6
  unsigned __int8 *v44; // r7
  int v45; // r1
  int v46; // r1
  bool v47; // zf
  bool v48; // zf
  int v49; // r7
  bool v50; // zf
  int v51; // r0
  bool v52; // zf
  int v53; // r7
  size_t v54; // r0
  int *v55; // r7
  int v56; // r1
  int v57; // r5
  bool v58; // zf
  int v59; // t1
  int v61; // r5
  size_t v62; // r0
  int *v63; // r5
  int v64; // r1
  int v65; // r6
  bool v66; // zf
  unsigned int v67; // r0
  bool v68; // zf
  unsigned __int8 v70; // [sp+Fh] [bp-21h] BYREF

  v4 = a2;
  v5 = a2 == 0;
  v6 = a1;
  if ( a2 )
    a1 = *a2;
  v9 = 0;
  if ( a2 )
    v5 = a1 == 0;
  if ( v5 )
    return (unsigned __int8 *)v9;
  if ( a4 == 1 )
  {
    while ( 1 )
    {
      v11 = 0;
      if ( !(_BYTE)a1 )
        goto LABEL_34;
      if ( (unsigned __int8)a1 != 239 )
        goto LABEL_26;
      v14 = v4[1];
      LOBYTE(a1) = -17;
      if ( v14 == 191 )
      {
        v15 = v4[2];
        v16 = v15 == 191;
        if ( v15 != 191 )
          v16 = v15 == 190;
        if ( !v16 )
          goto LABEL_26;
LABEL_33:
        v4 += 3;
        LOBYTE(a1) = *v4;
      }
      else
      {
        v17 = v14 == 187;
        if ( v14 == 187 )
          v17 = v4[2] == 191;
        if ( v17 )
          goto LABEL_33;
LABEL_26:
        v18 = (unsigned __int8)a1;
        if ( !isspace((unsigned __int8)a1) && v18 != 10 )
        {
          v19 = v18 == 13;
          if ( v18 != 13 )
          {
            v11 = *v4;
            v19 = v11 == 10;
          }
          if ( !v19 && v11 != 13 )
            goto LABEL_34;
        }
        LOBYTE(a1) = *++v4;
      }
    }
  }
  while ( 1 )
  {
    v10 = (unsigned __int8)a1;
    if ( !isspace((unsigned __int8)a1) && v10 != 10 )
    {
      v12 = v10 == 13;
      if ( v10 != 13 )
      {
        v11 = *v4;
        v12 = v11 == 10;
      }
      if ( !v12 && v11 != 13 )
        break;
    }
    v13 = *++v4;
    LOBYTE(a1) = v13;
    if ( !v13 )
      return (unsigned __int8 *)v9;
  }
LABEL_34:
  v20 = v4 == 0;
  if ( v4 )
    v20 = v11 == 0;
  if ( v20 )
    return (unsigned __int8 *)v9;
  if ( a3 )
  {
    TiXmlParsingData::Stamp(a3, (unsigned int)v4, a4);
    v21 = a3[1];
    *(_DWORD *)(v6 + 4) = *a3;
    *(_DWORD *)(v6 + 8) = v21;
  }
  Name = TiXmlBase::ReadName(v4, (int **)(v6 + 20));
  v23 = Name;
  v24 = Name == 0;
  if ( Name )
  {
    Name = (unsigned __int8 *)*Name;
    v24 = Name == 0;
  }
  if ( v24 )
  {
    v25 = *(_DWORD *)(v6 + 16);
    if ( v25 )
    {
      if ( !*(_BYTE *)(v25 + 44) )
      {
        *(_BYTE *)(v25 + 44) = 1;
        *(_DWORD *)(v25 + 48) = 7;
        v26 = strlen(off_3D9364[0]);
        TiXmlString::assign((int **)(v25 + 52), off_3D9364[0], v26);
        *(_DWORD *)(v25 + 64) = -1;
        *(_DWORD *)(v25 + 60) = -1;
        v27 = (int *)(v25 + 60);
        if ( a3 )
        {
          TiXmlParsingData::Stamp(a3, (unsigned int)v4, a4);
          v28 = a3[1];
          *v27 = *a3;
          v27[1] = v28;
        }
      }
    }
    return (unsigned __int8 *)v9;
  }
  if ( a4 == 1 )
  {
    while ( 1 )
    {
      v30 = 0;
      if ( !(_BYTE)Name )
        goto LABEL_75;
      if ( (unsigned __int8)Name != 239 )
        goto LABEL_67;
      v34 = v23[1];
      LOBYTE(Name) = -17;
      if ( v34 == 191 )
      {
        v35 = v23[2];
        v36 = v35 == 191;
        if ( v35 != 191 )
          v36 = v35 == 190;
        if ( !v36 )
          goto LABEL_67;
LABEL_74:
        v23 += 3;
        LOBYTE(Name) = *v23;
      }
      else
      {
        v37 = v34 == 187;
        if ( v34 == 187 )
          v37 = v23[2] == 191;
        if ( v37 )
          goto LABEL_74;
LABEL_67:
        v38 = (unsigned __int8)Name;
        if ( !isspace((unsigned __int8)Name) && v38 != 10 )
        {
          v39 = v38 == 13;
          if ( v38 != 13 )
          {
            v30 = *v23;
            v39 = v30 == 10;
          }
          if ( !v39 && v30 != 13 )
            goto LABEL_75;
        }
        LOBYTE(Name) = *++v23;
      }
    }
  }
  while ( 1 )
  {
    v29 = (unsigned __int8)Name;
    if ( !isspace((unsigned __int8)Name) && v29 != 10 )
    {
      v31 = v29 == 13;
      if ( v29 != 13 )
      {
        v30 = *v23;
        v31 = v30 == 10;
      }
      if ( !v31 && v30 != 13 )
        break;
    }
    v32 = *++v23;
    LOBYTE(Name) = v32;
    v33 = 0;
    if ( !v32 )
      goto LABEL_101;
  }
LABEL_75:
  if ( !v23 )
  {
    v33 = 1;
    v23 = 0;
    goto LABEL_101;
  }
  v33 = 0;
  if ( v30 != 61 )
  {
LABEL_101:
    v53 = *(_DWORD *)(v6 + 16);
    if ( v53 )
    {
      if ( !*(_BYTE *)(v53 + 44) )
      {
        *(_BYTE *)(v53 + 44) = 1;
        *(_DWORD *)(v53 + 48) = 7;
        v54 = strlen(off_3D9364[0]);
        TiXmlString::assign((int **)(v53 + 52), off_3D9364[0], v54);
        *(_DWORD *)(v53 + 64) = -1;
        v9 = 0;
        *(_DWORD *)(v53 + 60) = -1;
        v55 = (int *)(v53 + 60);
        if ( !(v33 | (a3 == 0)) )
        {
          TiXmlParsingData::Stamp(a3, (unsigned int)v23, a4);
          v56 = a3[1];
          *v55 = *a3;
          v55[1] = v56;
        }
      }
    }
    return (unsigned __int8 *)v9;
  }
  v42 = v23[1];
  v41 = v23 + 1;
  v40 = v42;
  v9 = 0;
  v43 = 1;
  v44 = 0;
  if ( !v42 )
    goto LABEL_121;
  if ( a4 == 1 )
  {
    v43 = 0;
    while ( 1 )
    {
      if ( !v40 )
      {
        v44 = v41;
        goto LABEL_121;
      }
      if ( v40 != 239 )
        goto LABEL_91;
      v45 = v41[1];
      v40 = -17;
      if ( v45 == 191 )
      {
        v46 = v41[2];
        v47 = v46 == 191;
        if ( v46 != 191 )
          v47 = v46 == 190;
        if ( !v47 )
          goto LABEL_91;
LABEL_99:
        v41 += 3;
        v40 = *v41;
      }
      else
      {
        v48 = v45 == 187;
        if ( v45 == 187 )
          v48 = v41[2] == 191;
        if ( v48 )
          goto LABEL_99;
LABEL_91:
        v49 = v40;
        if ( !isspace(v40) )
        {
          v50 = v49 == 10;
          if ( v49 != 10 )
            v50 = v49 == 13;
          if ( !v50 )
          {
            v51 = *v41;
            v52 = v51 == 10;
            if ( v51 != 10 )
              v52 = v51 == 13;
            if ( !v52 )
            {
              v44 = v41;
              goto LABEL_115;
            }
          }
        }
        v40 = *++v41;
      }
    }
  }
  v44 = v41;
  while ( 1 )
  {
    v57 = v40;
    v51 = isspace(v40);
    if ( !v51 && v57 != 10 )
    {
      v58 = v57 == 13;
      if ( v57 != 13 )
      {
        v51 = *v44;
        v58 = v51 == 10;
      }
      if ( !v58 && v51 != 13 )
        break;
    }
    v59 = *++v44;
    v40 = v59;
    v43 = 0;
    if ( !v59 )
      goto LABEL_121;
  }
LABEL_115:
  if ( v51 == 39 )
    return TiXmlBase::ReadText(v44 + 1, (int **)(v6 + 24), 0, "'", 0, a4);
  if ( v51 == 34 )
    return TiXmlBase::ReadText(v44 + 1, (int **)(v6 + 24), 0, "\"", 0, a4);
  v43 = 0;
  if ( v51 )
  {
    TiXmlString::assign((int **)(v6 + 24), "", 0);
    while ( 1 )
    {
      v65 = *v44;
      if ( !*v44 || isspace(*v44) )
        break;
      v66 = v65 == 10;
      if ( v65 != 10 )
        v66 = v65 == 13;
      if ( v66 )
        break;
      v67 = *v44;
      if ( v67 > 0x3D )
      {
        if ( v67 == 62 )
          return v44;
      }
      else
      {
        if ( v67 == 10 )
          return v44;
        v68 = v67 == 13;
        if ( v67 != 13 )
          v68 = v67 == 47;
        if ( v68 )
          return v44;
      }
      v70 = *v44;
      TiXmlString::append((size_t **)(v6 + 24), (const char *)&v70, 1u);
      ++v44;
    }
    return v44;
  }
  else
  {
LABEL_121:
    v61 = *(_DWORD *)(v6 + 16);
    if ( v61 )
    {
      if ( !*(_BYTE *)(v61 + 44) )
      {
        *(_BYTE *)(v61 + 44) = 1;
        *(_DWORD *)(v61 + 48) = 7;
        v62 = strlen(off_3D9364[0]);
        TiXmlString::assign((int **)(v61 + 52), off_3D9364[0], v62);
        *(_DWORD *)(v61 + 64) = -1;
        v9 = 0;
        *(_DWORD *)(v61 + 60) = -1;
        v63 = (int *)(v61 + 60);
        if ( !(v43 | (a3 == 0)) )
        {
          TiXmlParsingData::Stamp(a3, (unsigned int)v44, a4);
          v64 = a3[1];
          *v63 = *a3;
          v63[1] = v64;
        }
      }
    }
  }
  return (unsigned __int8 *)v9;
}
