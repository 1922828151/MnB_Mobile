/*
 * func-name: _ZN13TiXmlDocument5ParseEPKcP16TiXmlParsingData13TiXmlEncoding
 * func-address: 0x23becc
 * export-type: decompile
 * callers: none
 * callees: 0x51334, 0x51c7c, 0x234f44, 0x235ec4, 0x23b8ac, 0x23c498
 */

unsigned __int8 *__fastcall TiXmlDocument::Parse(int a1, unsigned __int8 *a2, int *a3, int a4)
{
  int **v6; // r8
  unsigned __int8 *v8; // r5
  bool v10; // zf
  const char *v11; // r4
  size_t v12; // r2
  int **v13; // r0
  int *v14; // r0
  int v15; // r2
  int v16; // r1
  int v17; // r3
  int v18; // r0
  int v19; // r5
  int v20; // r1
  bool v21; // zf
  int v22; // t1
  int v23; // r1
  int v24; // r1
  bool v25; // zf
  bool v26; // zf
  int v27; // r5
  bool v28; // zf
  int v29; // r0
  TiXmlNode *v30; // r5
  int v31; // r0
  int v32; // r5
  unsigned __int8 *v33; // r5
  int v34; // t1
  bool v35; // zf
  int v36; // r8
  int v37; // r0
  bool v38; // zf
  int v39; // t1
  int v40; // r1
  int v41; // r1
  bool v42; // zf
  bool v43; // zf
  int v44; // r4
  int v45; // r0
  bool v46; // zf
  int **v47; // r6
  int **v49; // [sp+4h] [bp-3Ch]
  _DWORD v50[14]; // [sp+8h] [bp-38h] BYREF

  v6 = (int **)(a1 + 52);
  v8 = 0;
  *(_BYTE *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  TiXmlString::assign((int **)(a1 + 52), "", 0);
  *(_DWORD *)(a1 + 60) = 0;
  v10 = a2 == 0;
  *(_DWORD *)(a1 + 64) = 0;
  if ( a2 )
    v10 = *a2 == 0;
  if ( v10 )
  {
    if ( !*(_BYTE *)(a1 + 44) )
    {
      *(_BYTE *)(a1 + 44) = 1;
      *(_DWORD *)(a1 + 48) = 13;
      v11 = off_3D937C[0];
      v12 = strlen(off_3D937C[0]);
      v13 = v6;
LABEL_96:
      TiXmlString::assign(v13, v11, v12);
      *(_DWORD *)(a1 + 60) = -1;
      *(_DWORD *)(a1 + 64) = -1;
      return v8;
    }
    return v8;
  }
  *(_DWORD *)(a1 + 8) = -1;
  *(_DWORD *)(a1 + 4) = -1;
  v14 = (int *)(a1 + 4);
  if ( a3 )
  {
    v15 = *a3;
    *v14 = *a3;
    v16 = a3[1];
  }
  else
  {
    v16 = 0;
    v15 = 0;
    *v14 = 0;
  }
  v17 = *(_DWORD *)(a1 + 56);
  v50[2] = a2;
  v50[3] = v17;
  v50[0] = v15;
  v50[1] = v16;
  v49 = v6;
  *v14 = v15;
  *(_DWORD *)(a1 + 8) = v16;
  if ( a4 )
    goto LABEL_15;
  v18 = *a2;
  if ( v18 == 239 )
  {
    a4 = 0;
    if ( a2[1] == 187 && a2[2] == 191 )
    {
      a4 = 1;
      *(_BYTE *)(a1 + 68) = 1;
    }
LABEL_15:
    v18 = *a2;
    goto LABEL_17;
  }
  a4 = 0;
LABEL_17:
  if ( !v18 )
    goto LABEL_90;
  if ( a4 == 1 )
  {
    while ( 1 )
    {
      LOBYTE(v20) = 0;
      if ( !(_BYTE)v18 )
        goto LABEL_46;
      if ( (unsigned __int8)v18 != 239 )
        goto LABEL_38;
      v23 = a2[1];
      LOBYTE(v18) = -17;
      if ( v23 == 191 )
      {
        v24 = a2[2];
        v25 = v24 == 191;
        if ( v24 != 191 )
          v25 = v24 == 190;
        if ( !v25 )
          goto LABEL_38;
LABEL_45:
        a2 += 3;
        LOBYTE(v18) = *a2;
      }
      else
      {
        v26 = v23 == 187;
        if ( v23 == 187 )
          v26 = a2[2] == 191;
        if ( v26 )
          goto LABEL_45;
LABEL_38:
        v27 = (unsigned __int8)v18;
        if ( !isspace((unsigned __int8)v18) && v27 != 10 )
        {
          v28 = v27 == 13;
          if ( v27 != 13 )
          {
            v20 = *a2;
            v28 = v20 == 10;
          }
          if ( !v28 && v20 != 13 )
            goto LABEL_46;
        }
        LOBYTE(v18) = *++a2;
      }
    }
  }
  while ( 1 )
  {
    v19 = (unsigned __int8)v18;
    if ( !isspace((unsigned __int8)v18) && v19 != 10 )
    {
      v21 = v19 == 13;
      if ( v19 != 13 )
      {
        v20 = *a2;
        v21 = v20 == 10;
      }
      if ( !v21 && v20 != 13 )
        break;
    }
    v22 = *++a2;
    LOBYTE(v18) = v22;
    LOBYTE(v20) = 0;
    if ( !v22 )
    {
      while ( 1 )
      {
LABEL_49:
        if ( !(_BYTE)v20 || (v29 = TiXmlNode::Identify(a1, a2, a4), (v30 = (TiXmlNode *)v29) == 0) )
        {
          v8 = a2;
          goto LABEL_93;
        }
        a2 = (unsigned __int8 *)(*(int (__fastcall **)(int, unsigned __int8 *, _DWORD *, int))(*(_DWORD *)v29 + 12))(
                                  v29,
                                  a2,
                                  v50,
                                  a4);
        LOBYTE(v31) = (unsigned __int8)TiXmlNode::LinkEndChild((TiXmlNode *)a1, v30);
        if ( !a4 )
        {
          v31 = (*(int (__fastcall **)(TiXmlNode *))(*(_DWORD *)v30 + 64))(v30);
          a4 = 0;
          if ( v31 )
          {
            v32 = *(_DWORD *)((*(int (__fastcall **)(TiXmlNode *))(*(_DWORD *)v30 + 64))(v30) + 48);
            a4 = 1;
            v34 = *(unsigned __int8 *)(v32 + 8);
            v33 = (unsigned __int8 *)(v32 + 8);
            LOBYTE(v31) = v34;
            if ( v34 )
            {
              a4 = 1;
              v31 = TiXmlBase::StringEqual(v33, "UTF-8", 1, 0);
              if ( !v31 )
              {
                v31 = TiXmlBase::StringEqual(v33, "UTF8", 1, 0);
                a4 = 2;
                if ( v31 )
                  a4 = 1;
              }
            }
          }
        }
        v35 = a2 == 0;
        v8 = 0;
        if ( a2 )
        {
          v31 = *a2;
          v35 = v31 == 0;
        }
        if ( v35 )
        {
LABEL_93:
          v47 = v49;
          if ( !*(_DWORD *)(a1 + 24) )
          {
            v8 = 0;
            if ( !*(_BYTE *)(a1 + 44) )
              goto LABEL_95;
          }
          return v8;
        }
        if ( a4 == 1 )
          break;
        while ( 1 )
        {
          v36 = (unsigned __int8)v31;
          v37 = isspace((unsigned __int8)v31);
          if ( !v37 && v36 != 10 )
          {
            v38 = v36 == 13;
            if ( v36 != 13 )
            {
              v37 = *a2;
              v38 = v37 == 10;
            }
            if ( !v38 && v37 != 13 )
              break;
          }
          v39 = *++a2;
          LOBYTE(v31) = v39;
          if ( !v39 )
            goto LABEL_48;
        }
LABEL_88:
        if ( !a2 )
          goto LABEL_93;
LABEL_48:
        LOBYTE(v20) = *a2;
      }
      while ( 1 )
      {
        if ( !(_BYTE)v31 )
          goto LABEL_88;
        if ( (unsigned __int8)v31 == 239 )
        {
          v40 = a2[1];
          LOBYTE(v31) = -17;
          if ( v40 == 191 )
          {
            v41 = a2[2];
            v42 = v41 == 191;
            if ( v41 != 191 )
              v42 = v41 == 190;
            if ( v42 )
              goto LABEL_87;
          }
          else
          {
            v43 = v40 == 187;
            if ( v40 == 187 )
              v43 = a2[2] == 191;
            if ( v43 )
            {
LABEL_87:
              a2 += 3;
              LOBYTE(v31) = *a2;
              continue;
            }
          }
        }
        v44 = (unsigned __int8)v31;
        v45 = isspace((unsigned __int8)v31);
        if ( !v45 && v44 != 10 )
        {
          v46 = v44 == 13;
          if ( v44 != 13 )
          {
            v45 = *a2;
            v46 = v45 == 10;
          }
          if ( !v46 && v45 != 13 )
            goto LABEL_88;
        }
        LOBYTE(v31) = *++a2;
      }
    }
  }
LABEL_46:
  if ( a2 )
    goto LABEL_49;
LABEL_90:
  v47 = v6;
  v8 = 0;
  if ( !*(_BYTE *)(a1 + 44) )
  {
LABEL_95:
    *(_BYTE *)(a1 + 44) = 1;
    *(_DWORD *)(a1 + 48) = 13;
    v11 = off_3D937C[0];
    v12 = strlen(off_3D937C[0]);
    v13 = v47;
    goto LABEL_96;
  }
  return v8;
}
