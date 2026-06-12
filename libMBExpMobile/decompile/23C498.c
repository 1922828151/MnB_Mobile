/*
 * func-name: _ZN9TiXmlNode8IdentifyEPKc13TiXmlEncoding
 * func-address: 0x23c498
 * export-type: decompile
 * callers: 0x23becc, 0x23d580
 * callees: 0x50f44, 0x51334, 0x51c7c, 0x51cd0, 0x234f44, 0x235ce0, 0x236060, 0x236e18, 0x23b8ac, 0x352b90
 */

int __fastcall TiXmlNode::Identify(TiXmlNode *a1, unsigned __int8 *a2, int a3)
{
  unsigned __int8 *v3; // r6
  bool v4; // zf
  TiXmlNode *v5; // r8
  int v7; // r5
  int v8; // r1
  bool v9; // zf
  int v10; // t1
  int v11; // r1
  int v12; // r1
  bool v13; // zf
  bool v14; // zf
  int v15; // r5
  bool v16; // zf
  int Document; // r5
  unsigned __int8 v18; // r0
  int v19; // r4
  int v20; // r1
  bool v21; // zf
  int v22; // t1
  int v23; // r1
  int v24; // r1
  bool v25; // zf
  bool v26; // zf
  int v27; // r4
  bool v28; // zf
  bool v29; // zf
  int v30; // r7
  int result; // r0
  unsigned __int8 v32; // r0
  unsigned __int8 *v33; // r3
  char *v34; // r2
  char v35; // r1
  char v36; // t1
  int v37; // t1
  _DWORD *v38; // r1
  size_t v39; // r0
  unsigned __int8 v40; // r0
  unsigned __int8 *v41; // r3
  char *v42; // r2
  char v43; // r1
  char v44; // t1
  int v45; // t1
  unsigned __int8 v46; // r0
  unsigned __int8 *v47; // r3
  char *v48; // r2
  char v49; // r1
  char v50; // t1
  int v51; // t1
  unsigned int v52; // r0

  v3 = a2;
  v4 = a2 == 0;
  v5 = a1;
  if ( a2 )
    a1 = (TiXmlNode *)*a2;
  if ( a2 )
    v4 = a1 == 0;
  if ( v4 )
    return 0;
  if ( a3 == 1 )
  {
    while ( 1 )
    {
      v8 = 0;
      if ( !(_BYTE)a1 )
        goto LABEL_34;
      if ( (unsigned __int8)a1 != 239 )
        goto LABEL_26;
      v11 = v3[1];
      LOBYTE(a1) = -17;
      if ( v11 == 191 )
      {
        v12 = v3[2];
        v13 = v12 == 191;
        if ( v12 != 191 )
          v13 = v12 == 190;
        if ( !v13 )
          goto LABEL_26;
LABEL_33:
        v3 += 3;
        LOBYTE(a1) = *v3;
      }
      else
      {
        v14 = v11 == 187;
        if ( v11 == 187 )
          v14 = v3[2] == 191;
        if ( v14 )
          goto LABEL_33;
LABEL_26:
        v15 = (unsigned __int8)a1;
        if ( !isspace((unsigned __int8)a1) && v15 != 10 )
        {
          v16 = v15 == 13;
          if ( v15 != 13 )
          {
            v8 = *v3;
            v16 = v8 == 10;
          }
          if ( !v16 && v8 != 13 )
            goto LABEL_34;
        }
        LOBYTE(a1) = *++v3;
      }
    }
  }
  while ( 1 )
  {
    v7 = (unsigned __int8)a1;
    if ( !isspace((unsigned __int8)a1) && v7 != 10 )
    {
      v9 = v7 == 13;
      if ( v7 != 13 )
      {
        v8 = *v3;
        v9 = v8 == 10;
      }
      if ( !v9 && v8 != 13 )
        break;
    }
    v10 = *++v3;
    LOBYTE(a1) = v10;
    if ( !v10 )
      return 0;
  }
LABEL_34:
  if ( !v3 )
    return 0;
  if ( v8 != 60 )
    return 0;
  Document = TiXmlNode::GetDocument(v5);
  v18 = *v3;
  if ( !*v3 )
    return 0;
  if ( a3 == 1 )
  {
    while ( 1 )
    {
      v20 = 0;
      if ( !v18 )
        goto LABEL_65;
      if ( v18 != 239 )
        goto LABEL_57;
      v23 = v3[1];
      v18 = -17;
      if ( v23 == 191 )
      {
        v24 = v3[2];
        v25 = v24 == 191;
        if ( v24 != 191 )
          v25 = v24 == 190;
        if ( !v25 )
          goto LABEL_57;
LABEL_64:
        v3 += 3;
        v18 = *v3;
      }
      else
      {
        v26 = v23 == 187;
        if ( v23 == 187 )
          v26 = v3[2] == 191;
        if ( v26 )
          goto LABEL_64;
LABEL_57:
        v27 = v18;
        if ( !isspace(v18) && v27 != 10 )
        {
          v28 = v27 == 13;
          if ( v27 != 13 )
          {
            v20 = *v3;
            v28 = v20 == 10;
          }
          if ( !v28 && v20 != 13 )
            goto LABEL_65;
        }
        v18 = *++v3;
      }
    }
  }
  while ( 1 )
  {
    v19 = v18;
    if ( !isspace(v18) && v19 != 10 )
    {
      v21 = v19 == 13;
      if ( v19 != 13 )
      {
        v20 = *v3;
        v21 = v20 == 10;
      }
      if ( !v21 && v20 != 13 )
        break;
    }
    v22 = *++v3;
    v18 = v22;
    if ( !v22 )
      return 0;
  }
LABEL_65:
  v29 = v3 == 0;
  if ( v3 )
    v29 = v20 == 0;
  if ( v29 )
    return 0;
  if ( !TiXmlBase::StringEqual(v3, "<?xml", 1, a3) )
  {
    if ( v3 )
    {
      v32 = *v3;
      if ( *v3 )
      {
        v33 = v3 + 1;
        v34 = "!--";
        v35 = 60;
        do
        {
          if ( !v35 )
            break;
          if ( v32 != (unsigned __int8)v35 )
            break;
          v36 = *v34++;
          v35 = v36;
          v37 = *v33++;
          v32 = v37;
        }
        while ( v37 );
        if ( !v35 )
        {
          v30 = operator new(0x2Cu);
          TiXmlNode::TiXmlNode((_DWORD *)v30, 2);
          v38 = &`vtable for'TiXmlComment;
LABEL_111:
          *(_DWORD *)v30 = *v38 + 8;
          goto LABEL_70;
        }
LABEL_86:
        if ( v3 )
        {
          v40 = *v3;
          if ( *v3 )
          {
            v41 = v3 + 1;
            v42 = "![CDATA[";
            v43 = 60;
            do
            {
              if ( !v43 )
                break;
              if ( v40 != (unsigned __int8)v43 )
                break;
              v44 = *v42++;
              v43 = v44;
              v45 = *v41++;
              v40 = v45;
            }
            while ( v45 );
            if ( !v43 )
            {
              v30 = operator new(0x30u);
              TiXmlNode::TiXmlNode((_DWORD *)v30, 4);
              *(_DWORD *)v30 = off_3D4188;
              TiXmlString::assign((int **)(v30 + 32), "", 0);
              *(_BYTE *)(v30 + 44) = 1;
              goto LABEL_70;
            }
LABEL_96:
            if ( v3 )
            {
              v46 = *v3;
              if ( *v3 )
              {
                v47 = v3 + 1;
                v48 = "!";
                v49 = 60;
                do
                {
                  if ( !v49 )
                    break;
                  if ( v46 != (unsigned __int8)v49 )
                    break;
                  v50 = *v48++;
                  v49 = v50;
                  v51 = *v47++;
                  v46 = v51;
                }
                while ( v51 );
                if ( !v49 )
                {
LABEL_110:
                  v30 = operator new(0x2Cu);
                  TiXmlNode::TiXmlNode((_DWORD *)v30, 3);
                  v38 = &`vtable for'TiXmlUnknown;
                  goto LABEL_111;
                }
LABEL_106:
                v52 = v3[1];
                if ( v52 > 0x7E || isalpha(v52) || v3[1] == 95 )
                {
                  v30 = operator new(0x50u);
                  TiXmlElement::TiXmlElement((TiXmlElement *)v30, "");
                  goto LABEL_70;
                }
                goto LABEL_110;
              }
            }
            else
            {
              _assert2();
            }
            _assert2();
            goto LABEL_106;
          }
        }
        else
        {
          _assert2();
        }
        _assert2();
        goto LABEL_96;
      }
    }
    else
    {
      _assert2();
    }
    _assert2();
    goto LABEL_86;
  }
  v30 = operator new(0x38u);
  TiXmlNode::TiXmlNode((_DWORD *)v30, 5);
  *(_DWORD *)v30 = off_3D4138;
  *(_DWORD *)(v30 + 44) = &TiXmlString::nullrep_;
  *(_DWORD *)(v30 + 48) = &TiXmlString::nullrep_;
  *(_DWORD *)(v30 + 52) = &TiXmlString::nullrep_;
LABEL_70:
  if ( v30 )
  {
    result = v30;
    *(_DWORD *)(v30 + 16) = v5;
    return result;
  }
  if ( Document )
  {
    if ( !*(_BYTE *)(Document + 44) )
    {
      *(_BYTE *)(Document + 44) = 1;
      *(_DWORD *)(Document + 48) = 3;
      v39 = strlen(off_3D9354[0]);
      TiXmlString::assign((int **)(Document + 52), off_3D9354[0], v39);
      *(_DWORD *)(Document + 60) = -1;
      *(_DWORD *)(Document + 64) = -1;
    }
  }
  return 0;
}
