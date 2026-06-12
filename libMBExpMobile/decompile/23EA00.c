/*
 * func-name: _ZN16TiXmlDeclaration5ParseEPKcP16TiXmlParsingData13TiXmlEncoding
 * func-address: 0x23ea00
 * export-type: decompile
 * callers: none
 * callees: 0x51334, 0x51c7c, 0x234f44, 0x236060, 0x23b054, 0x23b8ac, 0x23dfec, 0x352dec
 */

unsigned __int8 *__fastcall TiXmlDeclaration::Parse(TiXmlNode *this, unsigned __int8 *a2, int *a3, int a4)
{
  unsigned __int8 *v4; // r7
  bool v5; // zf
  TiXmlNode *v6; // r10
  int v9; // r5
  int v10; // r0
  bool v11; // zf
  int v12; // t1
  int Document; // r5
  int v14; // r1
  int v15; // r1
  bool v16; // zf
  bool v17; // zf
  int v18; // r5
  int v19; // r0
  bool v20; // zf
  int v21; // r1
  int v22; // r6
  unsigned __int8 *v23; // r11
  int v24; // r0
  int v25; // r5
  int v26; // r0
  bool v27; // zf
  int v28; // t1
  int v29; // r1
  int v30; // r1
  bool v31; // zf
  bool v32; // zf
  int v33; // r5
  int v34; // r0
  bool v35; // zf
  size_t v36; // r0
  bool v37; // zf
  void *v38; // r0
  bool v39; // zf
  size_t v40; // r0
  bool v41; // zf
  bool v42; // zf
  size_t v43; // r0
  bool v44; // zf
  int v45; // r7
  bool v46; // zf
  bool v47; // zf
  size_t v48; // r0
  _DWORD v50[5]; // [sp+10h] [bp-98h] BYREF
  void *v51; // [sp+24h] [bp-84h]
  void *v52; // [sp+28h] [bp-80h]
  int v53; // [sp+2Ch] [bp-7Ch]
  int v54; // [sp+30h] [bp-78h]
  _DWORD v55[5]; // [sp+38h] [bp-70h] BYREF
  void *v56; // [sp+4Ch] [bp-5Ch]
  void *v57; // [sp+50h] [bp-58h]
  int v58; // [sp+54h] [bp-54h]
  int v59; // [sp+58h] [bp-50h]
  _DWORD v60[5]; // [sp+60h] [bp-48h] BYREF
  void *v61; // [sp+74h] [bp-34h]
  void *v62; // [sp+78h] [bp-30h]
  int v63; // [sp+7Ch] [bp-2Ch]
  int v64; // [sp+80h] [bp-28h]

  v4 = a2;
  v5 = a2 == 0;
  v6 = this;
  if ( a2 )
    this = (TiXmlNode *)*a2;
  if ( a2 )
    v5 = this == 0;
  if ( v5 )
  {
    Document = TiXmlNode::GetDocument(v6);
    goto LABEL_109;
  }
  if ( a4 == 1 )
  {
    while ( 1 )
    {
      if ( !(_BYTE)this )
      {
LABEL_35:
        Document = TiXmlNode::GetDocument(v6);
        if ( v4 )
          goto LABEL_36;
        goto LABEL_109;
      }
      if ( (unsigned __int8)this != 239 )
        goto LABEL_26;
      v14 = v4[1];
      LOBYTE(this) = -17;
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
        LOBYTE(this) = *v4;
      }
      else
      {
        v17 = v14 == 187;
        if ( v14 == 187 )
          v17 = v4[2] == 191;
        if ( v17 )
          goto LABEL_33;
LABEL_26:
        v18 = (unsigned __int8)this;
        v19 = isspace((unsigned __int8)this);
        if ( !v19 && v18 != 10 )
        {
          v20 = v18 == 13;
          if ( v18 != 13 )
          {
            v19 = *v4;
            v20 = v19 == 10;
          }
          if ( !v20 && v19 != 13 )
            goto LABEL_35;
        }
        LOBYTE(this) = *++v4;
      }
    }
  }
  do
  {
    v9 = (unsigned __int8)this;
    v10 = isspace((unsigned __int8)this);
    if ( !v10 && v9 != 10 )
    {
      v11 = v9 == 13;
      if ( v9 != 13 )
      {
        v10 = *v4;
        v11 = v10 == 10;
      }
      if ( !v11 && v10 != 13 )
        goto LABEL_35;
    }
    v12 = *++v4;
    LOBYTE(this) = v12;
  }
  while ( v12 );
  Document = TiXmlNode::GetDocument(v6);
LABEL_36:
  if ( !*v4 || !TiXmlBase::StringEqual(v4, "<?xml", 1, a4) )
  {
LABEL_109:
    v22 = 0;
    if ( Document && !*(_BYTE *)(Document + 44) )
    {
      *(_BYTE *)(Document + 44) = 1;
      *(_DWORD *)(Document + 48) = 12;
      v48 = strlen(off_3D9378[0]);
      TiXmlString::assign((int **)(Document + 52), off_3D9378[0], v48);
      *(_DWORD *)(Document + 60) = -1;
      *(_DWORD *)(Document + 64) = -1;
    }
    return (unsigned __int8 *)v22;
  }
  if ( a3 )
  {
    TiXmlParsingData::Stamp(a3, (unsigned int)v4, a4);
    v21 = a3[1];
    *((_DWORD *)v6 + 1) = *a3;
    *((_DWORD *)v6 + 2) = v21;
  }
  v22 = 0;
  TiXmlString::assign((int **)v6 + 11, "", 0);
  TiXmlString::assign((int **)v6 + 12, "", 0);
  TiXmlString::assign((int **)v6 + 13, "", 0);
  v23 = v4 + 5;
  while ( 1 )
  {
    v24 = *v23;
    if ( !*v23 )
      return (unsigned __int8 *)v22;
    if ( v24 == 62 )
      return v23 + 1;
    if ( a4 == 1 )
    {
      while ( 1 )
      {
        if ( !(_BYTE)v24 )
          goto LABEL_71;
        if ( (unsigned __int8)v24 != 239 )
          goto LABEL_63;
        v29 = v23[1];
        LOBYTE(v24) = -17;
        if ( v29 == 191 )
        {
          v30 = v23[2];
          v31 = v30 == 191;
          if ( v30 != 191 )
            v31 = v30 == 190;
          if ( !v31 )
            goto LABEL_63;
LABEL_70:
          v23 += 3;
          LOBYTE(v24) = *v23;
        }
        else
        {
          v32 = v29 == 187;
          if ( v29 == 187 )
            v32 = v23[2] == 191;
          if ( v32 )
            goto LABEL_70;
LABEL_63:
          v33 = (unsigned __int8)v24;
          v34 = isspace((unsigned __int8)v24);
          if ( !v34 && v33 != 10 )
          {
            v35 = v33 == 13;
            if ( v33 != 13 )
            {
              v34 = *v23;
              v35 = v34 == 10;
            }
            if ( !v35 && v34 != 13 )
              goto LABEL_71;
          }
          LOBYTE(v24) = *++v23;
        }
      }
    }
    do
    {
      v25 = (unsigned __int8)v24;
      v26 = isspace((unsigned __int8)v24);
      if ( !v26 && v25 != 10 )
      {
        v27 = v25 == 13;
        if ( v25 != 13 )
        {
          v26 = *v23;
          v27 = v26 == 10;
        }
        if ( !v27 && v26 != 13 )
          break;
      }
      v28 = *++v23;
      LOBYTE(v24) = v28;
    }
    while ( v28 );
LABEL_71:
    if ( TiXmlBase::StringEqual(v23, (unsigned __int8 *)"version", 1, a4) )
    {
      v60[2] = -1;
      v60[1] = -1;
      v60[3] = 0;
      v60[0] = off_3D4228;
      v61 = &TiXmlString::nullrep_;
      v62 = &TiXmlString::nullrep_;
      v60[4] = 0;
      v64 = 0;
      v63 = 0;
      v23 = TiXmlAttribute::Parse((int)v60, v23, a3, a4);
      v36 = strlen((const char *)v62 + 8);
      TiXmlString::assign((int **)v6 + 11, (const char *)v62 + 8, v36);
      v60[0] = off_3D4228;
      v37 = v62 == &TiXmlString::nullrep_;
      if ( v62 != &TiXmlString::nullrep_ )
        v37 = v62 == 0;
      if ( !v37 )
        operator delete[](v62);
      v38 = v61;
      v39 = v61 == &TiXmlString::nullrep_;
      if ( v61 != &TiXmlString::nullrep_ )
        v39 = v61 == 0;
      if ( v39 )
        goto LABEL_107;
      goto LABEL_106;
    }
    if ( TiXmlBase::StringEqual(v23, "encoding", 1, a4) )
    {
      v55[2] = -1;
      v55[1] = -1;
      v55[3] = 0;
      v55[0] = off_3D4228;
      v56 = &TiXmlString::nullrep_;
      v57 = &TiXmlString::nullrep_;
      v55[4] = 0;
      v59 = 0;
      v58 = 0;
      v23 = TiXmlAttribute::Parse((int)v55, v23, a3, a4);
      v40 = strlen((const char *)v57 + 8);
      TiXmlString::assign((int **)v6 + 12, (const char *)v57 + 8, v40);
      v55[0] = off_3D4228;
      v41 = v57 == &TiXmlString::nullrep_;
      if ( v57 != &TiXmlString::nullrep_ )
        v41 = v57 == 0;
      if ( !v41 )
        operator delete[](v57);
      v38 = v56;
      v42 = v56 == &TiXmlString::nullrep_;
      if ( v56 != &TiXmlString::nullrep_ )
        v42 = v56 == 0;
      if ( v42 )
        goto LABEL_107;
      goto LABEL_106;
    }
    if ( !TiXmlBase::StringEqual(v23, "standalone", 1, a4) )
      break;
    v50[2] = -1;
    v50[1] = -1;
    v50[3] = 0;
    v50[0] = off_3D4228;
    v51 = &TiXmlString::nullrep_;
    v52 = &TiXmlString::nullrep_;
    v50[4] = 0;
    v54 = 0;
    v53 = 0;
    v23 = TiXmlAttribute::Parse((int)v50, v23, a3, a4);
    v43 = strlen((const char *)v52 + 8);
    TiXmlString::assign((int **)v6 + 13, (const char *)v52 + 8, v43);
    v50[0] = off_3D4228;
    v44 = v52 == &TiXmlString::nullrep_;
    if ( v52 != &TiXmlString::nullrep_ )
      v44 = v52 == 0;
    if ( !v44 )
      operator delete[](v52);
    v38 = v51;
    if ( v51 == &TiXmlString::nullrep_ || !v51 )
      goto LABEL_107;
LABEL_106:
    operator delete[](v38);
LABEL_107:
    if ( !v23 )
      return (unsigned __int8 *)v22;
  }
  if ( v23 )
  {
    while ( 1 )
    {
      v45 = *v23;
      v46 = v45 == 0;
      if ( *v23 )
        v46 = v45 == 62;
      if ( v46 || isspace(*v23) )
        break;
      v47 = v45 == 10;
      if ( v45 != 10 )
        v47 = v45 == 13;
      if ( v47 )
        break;
      ++v23;
    }
    goto LABEL_107;
  }
  return (unsigned __int8 *)v22;
}
