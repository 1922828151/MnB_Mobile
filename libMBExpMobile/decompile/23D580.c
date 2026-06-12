/*
 * func-name: _ZN12TiXmlElement9ReadValueEPKcP16TiXmlParsingData13TiXmlEncoding
 * func-address: 0x23d580
 * export-type: decompile
 * callers: 0x23cb38
 * callees: 0x51334, 0x51c7c, 0x234f44, 0x235ce0, 0x235ec4, 0x236060, 0x23c498, 0x352b90
 */

unsigned __int8 *__fastcall TiXmlElement::ReadValue(TiXmlNode *a1, unsigned __int8 *a2, int a3, int a4)
{
  int Document; // r0
  bool v8; // zf
  unsigned __int8 *v9; // r6
  int v10; // r7
  int v11; // r0
  bool v12; // zf
  int v13; // t1
  int v14; // r1
  int v15; // r1
  bool v16; // zf
  bool v17; // zf
  int v18; // r7
  int v19; // r0
  bool v20; // zf
  int v21; // r7
  bool v22; // zf
  int v23; // r0
  bool v24; // zf
  int v25; // r0
  int v26; // t1
  int v27; // r1
  int v28; // r1
  bool v29; // zf
  bool v30; // zf
  int v31; // r7
  int v32; // r0
  bool v33; // zf
  int v34; // r7
  _DWORD *v35; // r8
  unsigned __int8 *v36; // r1
  _DWORD *v37; // r0
  int v38; // r9
  int v39; // r6
  bool v40; // zf
  int v41; // r1
  unsigned __int8 v42; // r0
  int v43; // r2
  int v44; // r0
  int v45; // r5
  bool v46; // zf
  int v47; // r6
  const char *v48; // r4
  size_t v49; // r0
  int v51; // [sp+0h] [bp-38h]

  Document = TiXmlNode::GetDocument(a1);
  v8 = a2 == 0;
  v51 = Document;
  if ( a2 )
  {
    Document = *a2;
    v8 = Document == 0;
  }
  if ( v8 )
    goto LABEL_92;
  v9 = a2;
  if ( a4 == 1 )
  {
    while ( 1 )
    {
      if ( !(_BYTE)Document )
        goto LABEL_32;
      if ( (unsigned __int8)Document != 239 )
        goto LABEL_24;
      v14 = v9[1];
      LOBYTE(Document) = -17;
      if ( v14 == 191 )
      {
        v15 = v9[2];
        v16 = v15 == 191;
        if ( v15 != 191 )
          v16 = v15 == 190;
        if ( !v16 )
          goto LABEL_24;
LABEL_31:
        v9 += 3;
        LOBYTE(Document) = *v9;
      }
      else
      {
        v17 = v14 == 187;
        if ( v14 == 187 )
          v17 = v9[2] == 191;
        if ( v17 )
          goto LABEL_31;
LABEL_24:
        v18 = (unsigned __int8)Document;
        v19 = isspace((unsigned __int8)Document);
        if ( !v19 && v18 != 10 )
        {
          v20 = v18 == 13;
          if ( v18 != 13 )
          {
            v19 = *v9;
            v20 = v19 == 10;
          }
          if ( !v20 && v19 != 13 )
            goto LABEL_32;
        }
        LOBYTE(Document) = *++v9;
      }
    }
  }
  while ( 1 )
  {
    v10 = (unsigned __int8)Document;
    v11 = isspace((unsigned __int8)Document);
    if ( !v11 && v10 != 10 )
    {
      v12 = v10 == 13;
      if ( v10 != 13 )
      {
        v11 = *v9;
        v12 = v11 == 10;
      }
      if ( !v12 && v11 != 13 )
        break;
    }
    v13 = *++v9;
    LOBYTE(Document) = v13;
    if ( !v13 )
      goto LABEL_79;
  }
LABEL_32:
  if ( !v9 )
  {
LABEL_92:
    v47 = v51;
    v45 = 0;
    if ( v51 && !*(_BYTE *)(v51 + 44) )
    {
      *(_BYTE *)(v51 + 44) = 1;
      *(_DWORD *)(v51 + 48) = 6;
      v48 = off_3D9360[0];
LABEL_95:
      v49 = strlen(v48);
      TiXmlString::assign((int **)(v47 + 52), v48, v49);
      *(_DWORD *)(v47 + 60) = -1;
      *(_DWORD *)(v47 + 64) = -1;
      return (unsigned __int8 *)v45;
    }
    return (unsigned __int8 *)v45;
  }
  while ( 1 )
  {
LABEL_79:
    if ( *v9 == 60 )
    {
      v41 = 1;
      v42 = 60;
      LOBYTE(v43) = 60;
      do
      {
        if ( !v42 )
          break;
        if ( (unsigned __int8)v43 != v42 )
          break;
        v43 = v9[v41];
        v42 = asc_3A6070[v41++];
      }
      while ( v43 );
      if ( !v42 )
        return v9;
      v44 = TiXmlNode::Identify(a1, v9, a4);
      v34 = v44;
      v45 = 0;
      if ( !v44 )
        return (unsigned __int8 *)v45;
      a2 = (unsigned __int8 *)(*(int (__fastcall **)(int, unsigned __int8 *, int, int))(*(_DWORD *)v44 + 12))(
                                v44,
                                v9,
                                a3,
                                a4);
      goto LABEL_87;
    }
    if ( !*v9 )
      return v9;
    v34 = operator new(0x30u);
    TiXmlNode::TiXmlNode((_DWORD *)v34, 4);
    v35 = (_DWORD *)(v34 + 32);
    *(_DWORD *)v34 = off_3D4188;
    TiXmlString::assign((int **)(v34 + 32), "", 0);
    *(_BYTE *)(v34 + 44) = 0;
    if ( !v34 )
      break;
    if ( TiXmlBase::condenseWhiteSpace )
      v36 = v9;
    else
      v36 = a2;
    a2 = (unsigned __int8 *)(*(int (__fastcall **)(int, unsigned __int8 *, int, int))(*(_DWORD *)v34 + 12))(
                              v34,
                              v36,
                              a3,
                              a4);
    v37 = (_DWORD *)*v35;
    v38 = 0;
    if ( !*(_DWORD *)*v35 )
    {
LABEL_78:
      LOBYTE(v25) = (*(int (__fastcall **)(int))(*(_DWORD *)v34 + 4))(v34);
      goto LABEL_88;
    }
    while ( 1 )
    {
      v39 = *((unsigned __int8 *)v37 + v38 + 8);
      if ( !isspace(v39) )
      {
        v40 = v39 == 10;
        if ( v39 != 10 )
          v40 = v39 == 13;
        if ( !v40 )
          break;
      }
      v37 = (_DWORD *)*v35;
      if ( (unsigned int)++v38 >= *(_DWORD *)*v35 )
        goto LABEL_78;
    }
LABEL_87:
    LOBYTE(v25) = (unsigned __int8)TiXmlNode::LinkEndChild(a1, (TiXmlNode *)v34);
LABEL_88:
    v46 = a2 == 0;
    if ( a2 )
    {
      v25 = *a2;
      v46 = v25 == 0;
    }
    if ( v46 )
      goto LABEL_92;
    v9 = a2;
    if ( a4 == 1 )
    {
      while ( 1 )
      {
        if ( !(_BYTE)v25 )
          goto LABEL_64;
        if ( (unsigned __int8)v25 != 239 )
          goto LABEL_56;
        v27 = v9[1];
        LOBYTE(v25) = -17;
        if ( v27 == 191 )
        {
          v28 = v9[2];
          v29 = v28 == 191;
          if ( v28 != 191 )
            v29 = v28 == 190;
          if ( !v29 )
            goto LABEL_56;
LABEL_63:
          v9 += 3;
          LOBYTE(v25) = *v9;
        }
        else
        {
          v30 = v27 == 187;
          if ( v27 == 187 )
            v30 = v9[2] == 191;
          if ( v30 )
            goto LABEL_63;
LABEL_56:
          v31 = (unsigned __int8)v25;
          v32 = isspace((unsigned __int8)v25);
          if ( !v32 && v31 != 10 )
          {
            v33 = v31 == 13;
            if ( v31 != 13 )
            {
              v32 = *v9;
              v33 = v32 == 10;
            }
            if ( !v33 && v32 != 13 )
              goto LABEL_64;
          }
          LOBYTE(v25) = *++v9;
        }
      }
    }
    while ( 1 )
    {
      v21 = (unsigned __int8)v25;
      if ( !isspace((unsigned __int8)v25) )
      {
        v22 = v21 == 10;
        if ( v21 != 10 )
          v22 = v21 == 13;
        if ( !v22 )
        {
          v23 = *v9;
          v24 = v23 == 10;
          if ( v23 != 10 )
            v24 = v23 == 13;
          if ( !v24 )
            break;
        }
      }
      v26 = *++v9;
      LOBYTE(v25) = v26;
      if ( !v26 )
        goto LABEL_79;
    }
LABEL_64:
    if ( !v9 )
      goto LABEL_92;
  }
  v47 = v51;
  v45 = 0;
  if ( v51 && !*(_BYTE *)(v51 + 44) )
  {
    *(_BYTE *)(v51 + 44) = 1;
    *(_DWORD *)(v51 + 48) = 3;
    v48 = off_3D9354[0];
    goto LABEL_95;
  }
  return (unsigned __int8 *)v45;
}
