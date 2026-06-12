/*
 * func-name: _ZN12TiXmlElement5ParseEPKcP16TiXmlParsingData13TiXmlEncoding
 * func-address: 0x23cb38
 * export-type: decompile
 * callers: none
 * callees: 0x51334, 0x51c7c, 0x234f44, 0x23502c, 0x236060, 0x236974, 0x237d40, 0x23b054, 0x23b460, 0x23d580, 0x23dfec, 0x352714, 0x352b90, 0x352dec
 */

unsigned __int8 *__fastcall TiXmlElement::Parse(TiXmlNode *this, unsigned __int8 *a2, int *a3, int a4)
{
  unsigned __int8 *v4; // r5
  bool v5; // zf
  TiXmlNode *v6; // r7
  int v8; // r4
  int v9; // r0
  bool v10; // zf
  int v11; // t1
  int Document; // r6
  int v13; // r1
  int v14; // r1
  bool v15; // zf
  bool v16; // zf
  int v17; // r4
  int v18; // r0
  bool v19; // zf
  int v20; // r0
  int v21; // r1
  unsigned __int8 v22; // r0
  unsigned __int8 *v23; // r5
  int v24; // t1
  _BYTE *v25; // r4
  int v26; // r5
  int v27; // r0
  bool v28; // zf
  int v29; // t1
  unsigned __int8 *v30; // r7
  size_t v31; // r0
  int v32; // r1
  int v33; // r1
  bool v34; // zf
  bool v35; // zf
  int v36; // r4
  bool v37; // zf
  int v38; // r0
  bool v39; // zf
  size_t v40; // r0
  int *v41; // r6
  int v42; // r0
  int v43; // r1
  TiXmlNode *v44; // r5
  unsigned __int8 *Name; // r0
  bool v46; // zf
  int *v47; // r5
  size_t v48; // r0
  bool v49; // zf
  _BYTE *v50; // r0
  unsigned __int8 v51; // r0
  TiXmlAttributeSet *v52; // r11
  unsigned __int8 *v53; // r5
  int v54; // r4
  int v55; // r1
  bool v56; // zf
  int v57; // t1
  int v58; // r1
  int v59; // r1
  bool v60; // zf
  bool v61; // zf
  int v62; // r4
  bool v63; // zf
  TiXmlAttribute *v64; // r4
  unsigned __int8 *v65; // r0
  bool v66; // zf
  int v67; // r5
  unsigned __int8 *v68; // r1
  int *v69; // r5
  _BYTE *Value; // r0
  unsigned int v71; // r4
  int v72; // r3
  int v73; // r7
  unsigned __int8 v74; // r1
  _BYTE *v75; // r3
  size_t v76; // r0
  int *v77; // r6
  size_t v78; // r0
  int *v79; // r6
  size_t v80; // r0
  int v81; // r1
  size_t v82; // r0
  int *v83; // r6
  int v84; // r1
  size_t v85; // r0
  size_t v86; // r0
  int v87; // r1
  bool v88; // zf
  TiXmlNode *v90; // [sp+0h] [bp-38h]
  void *v92[10]; // [sp+10h] [bp-28h] BYREF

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
    goto LABEL_51;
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
        goto LABEL_51;
      }
      if ( (unsigned __int8)this != 239 )
        goto LABEL_26;
      v13 = v4[1];
      LOBYTE(this) = -17;
      if ( v13 == 191 )
      {
        v14 = v4[2];
        v15 = v14 == 191;
        if ( v14 != 191 )
          v15 = v14 == 190;
        if ( !v15 )
          goto LABEL_26;
LABEL_33:
        v4 += 3;
        LOBYTE(this) = *v4;
      }
      else
      {
        v16 = v13 == 187;
        if ( v13 == 187 )
          v16 = v4[2] == 191;
        if ( v16 )
          goto LABEL_33;
LABEL_26:
        v17 = (unsigned __int8)this;
        v18 = isspace((unsigned __int8)this);
        if ( !v18 && v17 != 10 )
        {
          v19 = v17 == 13;
          if ( v17 != 13 )
          {
            v18 = *v4;
            v19 = v18 == 10;
          }
          if ( !v19 && v18 != 13 )
            goto LABEL_35;
        }
        LOBYTE(this) = *++v4;
      }
    }
  }
  do
  {
    v8 = (unsigned __int8)this;
    v9 = isspace((unsigned __int8)this);
    if ( !v9 && v8 != 10 )
    {
      v10 = v8 == 13;
      if ( v8 != 13 )
      {
        v9 = *v4;
        v10 = v9 == 10;
      }
      if ( !v10 && v9 != 13 )
        goto LABEL_35;
    }
    v11 = *++v4;
    LOBYTE(this) = v11;
  }
  while ( v11 );
  Document = TiXmlNode::GetDocument(v6);
LABEL_36:
  v20 = *v4;
  if ( !*v4 )
  {
LABEL_51:
    v30 = 0;
    if ( Document && !*(_BYTE *)(Document + 44) )
    {
      *(_BYTE *)(Document + 44) = 1;
      *(_DWORD *)(Document + 48) = 4;
      v31 = strlen(off_3D9358[0]);
      TiXmlString::assign((int **)(Document + 52), off_3D9358[0], v31);
      *(_DWORD *)(Document + 60) = -1;
      *(_DWORD *)(Document + 64) = -1;
    }
    return v30;
  }
  if ( a3 )
  {
    TiXmlParsingData::Stamp(a3, (unsigned int)v4, a4);
    v21 = a3[1];
    *((_DWORD *)v6 + 1) = *a3;
    *((_DWORD *)v6 + 2) = v21;
    v20 = *v4;
  }
  if ( v20 != 60 )
  {
    v30 = 0;
    if ( !Document )
      return v30;
    if ( *(_BYTE *)(Document + 44) )
      return v30;
    *(_BYTE *)(Document + 44) = 1;
    *(_DWORD *)(Document + 48) = 4;
    v40 = strlen(off_3D9358[0]);
    TiXmlString::assign((int **)(Document + 52), off_3D9358[0], v40);
    *(_DWORD *)(Document + 64) = -1;
    *(_DWORD *)(Document + 60) = -1;
    v41 = (int *)(Document + 60);
    if ( !a3 )
      return v30;
    TiXmlParsingData::Stamp(a3, (unsigned int)v4, a4);
    v42 = *a3;
    v43 = a3[1];
LABEL_92:
    *v41 = v42;
    v41[1] = v43;
    return v30;
  }
  v24 = v4[1];
  v23 = v4 + 1;
  v22 = v24;
  v25 = 0;
  if ( !v24 )
    goto LABEL_80;
  if ( a4 == 1 )
  {
    while ( 1 )
    {
      if ( !v22 )
      {
        v25 = v23;
        goto LABEL_80;
      }
      if ( v22 == 239 )
      {
        v32 = v23[1];
        v22 = -17;
        if ( v32 == 191 )
        {
          v33 = v23[2];
          v34 = v33 == 191;
          if ( v33 != 191 )
            v34 = v33 == 190;
          if ( v34 )
            goto LABEL_74;
        }
        else
        {
          v35 = v32 == 187;
          if ( v32 == 187 )
            v35 = v23[2] == 191;
          if ( v35 )
          {
LABEL_74:
            v23 += 3;
            goto LABEL_54;
          }
        }
      }
      v36 = v22;
      if ( !isspace(v22) )
      {
        v37 = v36 == 10;
        if ( v36 != 10 )
          v37 = v36 == 13;
        if ( !v37 )
        {
          v38 = *v23;
          v39 = v38 == 10;
          if ( v38 != 10 )
            v39 = v38 == 13;
          if ( !v39 )
          {
            v25 = v23;
            goto LABEL_80;
          }
        }
      }
      ++v23;
LABEL_54:
      v22 = *v23;
    }
  }
  v25 = v23;
  do
  {
    v26 = v22;
    v27 = isspace(v22);
    if ( !v27 && v26 != 10 )
    {
      v28 = v26 == 13;
      if ( v26 != 13 )
      {
        v27 = (unsigned __int8)*v25;
        v28 = v27 == 10;
      }
      if ( !v28 && v27 != 13 )
        break;
    }
    v29 = (unsigned __int8)*++v25;
    v22 = v29;
  }
  while ( v29 );
LABEL_80:
  v44 = v6;
  Name = TiXmlBase::ReadName(v25, (int **)v6 + 8);
  v30 = Name;
  v46 = Name == 0;
  if ( Name )
    v46 = *Name == 0;
  if ( !v46 )
  {
    v50 = (_BYTE *)operator new[](0x10u);
    *(_DWORD *)v50 = 2;
    v50[10] = 0;
    *((_DWORD *)v50 + 1) = 2;
    v50[9] = 47;
    v92[0] = v50;
    v50[8] = 60;
    TiXmlString::append((size_t **)v92, (const char *)(*((_DWORD *)v44 + 8) + 8), **((_DWORD **)v44 + 8));
    TiXmlString::append((size_t **)v92, ">", 1u);
    v51 = *v30;
    if ( !*v30 )
      goto LABEL_172;
    v52 = (TiXmlNode *)((char *)v44 + 44);
    v90 = v44;
    while ( 1 )
    {
      v53 = v30;
      if ( a4 == 1 )
        break;
      while ( 1 )
      {
        v54 = v51;
        if ( !isspace(v51) && v54 != 10 )
        {
          v56 = v54 == 13;
          if ( v54 != 13 )
          {
            v55 = *v53;
            v56 = v55 == 10;
          }
          if ( !v56 && v55 != 13 )
            break;
        }
        v57 = *++v53;
        v51 = v57;
        if ( !v57 )
          goto LABEL_134;
      }
LABEL_123:
      if ( !v53 )
      {
LABEL_134:
        if ( Document )
        {
          if ( *(_BYTE *)(Document + 44) )
          {
            v30 = 0;
          }
          else
          {
            *(_BYTE *)(Document + 44) = 1;
            *(_DWORD *)(Document + 48) = 7;
            v78 = strlen(off_3D9364[0]);
            TiXmlString::assign((int **)(Document + 52), off_3D9364[0], v78);
            *(_DWORD *)(Document + 64) = -1;
            *(_DWORD *)(Document + 60) = -1;
            v79 = (int *)(Document + 60);
            if ( a3 )
              goto LABEL_170;
            v30 = 0;
          }
        }
        else
        {
          v30 = 0;
        }
LABEL_172:
        v88 = v92[0] == &TiXmlString::nullrep_;
        if ( v92[0] != &TiXmlString::nullrep_ )
          v88 = v92[0] == 0;
        if ( !v88 )
          operator delete[](v92[0]);
        return v30;
      }
      switch ( v55 )
      {
        case 62:
          v68 = v53 + 1;
          v69 = a3;
          Value = (_BYTE *)TiXmlElement::ReadValue(v90, v68, a3, a4);
          v71 = (unsigned int)Value;
          v30 = 0;
          if ( !Value )
            goto LABEL_172;
          LOBYTE(v72) = *Value;
          if ( !*Value )
            goto LABEL_172;
          v73 = 0;
          v74 = *((_BYTE *)v92[0] + 8);
          do
          {
            if ( !v74 )
              break;
            if ( (unsigned __int8)v72 != v74 )
              break;
            v75 = &Value[v73];
            v74 = *((_BYTE *)v92[0] + v73++ + 9);
            v72 = (unsigned __int8)v75[1];
          }
          while ( v72 );
          if ( !v74 )
          {
            v30 = &Value[*(_DWORD *)v92[0]];
            goto LABEL_172;
          }
          v30 = 0;
          if ( !Document || *(_BYTE *)(Document + 44) )
            goto LABEL_172;
          *(_BYTE *)(Document + 44) = 1;
          *(_DWORD *)(Document + 48) = 9;
          v76 = strlen(off_3D936C[0]);
          TiXmlString::assign((int **)(Document + 52), off_3D936C[0], v76);
          *(_DWORD *)(Document + 64) = -1;
          *(_DWORD *)(Document + 60) = -1;
          v77 = (int *)(Document + 60);
          goto LABEL_155;
        case 47:
          v71 = (unsigned int)(v53 + 1);
          if ( v53[1] == 62 )
          {
            v30 = v53 + 2;
            goto LABEL_172;
          }
          v30 = 0;
          if ( !Document || *(_BYTE *)(Document + 44) )
            goto LABEL_172;
          *(_BYTE *)(Document + 44) = 1;
          *(_DWORD *)(Document + 48) = 8;
          v80 = strlen(off_3D9368[0]);
          TiXmlString::assign((int **)(Document + 52), off_3D9368[0], v80);
          v69 = a3;
          *(_DWORD *)(Document + 64) = -1;
          *(_DWORD *)(Document + 60) = -1;
          v77 = (int *)(Document + 60);
LABEL_155:
          if ( v69 )
          {
            TiXmlParsingData::Stamp(v69, v71, a4);
            v81 = v69[1];
            *v77 = *v69;
            v77[1] = v81;
          }
          goto LABEL_172;
        case 0:
          goto LABEL_134;
      }
      v64 = (TiXmlAttribute *)operator new(0x24u);
      *((_DWORD *)v64 + 2) = -1;
      *((_DWORD *)v64 + 1) = -1;
      *((_DWORD *)v64 + 3) = 0;
      *(_DWORD *)v64 = off_3D4228;
      *((_DWORD *)v64 + 5) = &TiXmlString::nullrep_;
      *((_DWORD *)v64 + 6) = &TiXmlString::nullrep_;
      *((_DWORD *)v64 + 4) = 0;
      *((_DWORD *)v64 + 8) = 0;
      *((_DWORD *)v64 + 7) = 0;
      if ( !v64 )
      {
        if ( !Document )
        {
          v30 = 0;
          goto LABEL_172;
        }
        if ( *(_BYTE *)(Document + 44) )
        {
          v30 = 0;
          goto LABEL_172;
        }
        *(_BYTE *)(Document + 44) = 1;
        *(_DWORD *)(Document + 48) = 3;
        v86 = strlen(off_3D9354[0]);
        TiXmlString::assign((int **)(Document + 52), off_3D9354[0], v86);
        *(_DWORD *)(Document + 64) = -1;
        *(_DWORD *)(Document + 60) = -1;
        v79 = (int *)(Document + 60);
        if ( !a3 )
        {
          v30 = 0;
          goto LABEL_172;
        }
LABEL_170:
        TiXmlParsingData::Stamp(a3, (unsigned int)v30, a4);
        v87 = a3[1];
        *v79 = *a3;
        v79[1] = v87;
        v30 = 0;
        goto LABEL_172;
      }
      *((_DWORD *)v64 + 4) = Document;
      v65 = (unsigned __int8 *)TiXmlAttribute::Parse(v64, v53, a3, a4);
      v30 = v65;
      v66 = v65 == 0;
      if ( v65 )
        v66 = *v65 == 0;
      if ( v66 )
      {
        if ( Document )
        {
          if ( !*(_BYTE *)(Document + 44) )
          {
            *(_BYTE *)(Document + 44) = 1;
            *(_DWORD *)(Document + 48) = 4;
            v82 = strlen(off_3D9358[0]);
            TiXmlString::assign((int **)(Document + 52), off_3D9358[0], v82);
            *(_DWORD *)(Document + 64) = -1;
            *(_DWORD *)(Document + 60) = -1;
            v83 = (int *)(Document + 60);
            if ( a3 )
            {
              TiXmlParsingData::Stamp(a3, (unsigned int)v53, a4);
              v84 = a3[1];
              *v83 = *a3;
              v83[1] = v84;
            }
          }
        }
        goto LABEL_166;
      }
      v67 = TiXmlAttributeSet::Find((int)v52, (int **)v64 + 5);
      if ( v67 )
      {
        v85 = strlen((const char *)(*((_DWORD *)v64 + 6) + 8));
        TiXmlString::assign((int **)(v67 + 24), (const char *)(*((_DWORD *)v64 + 6) + 8), v85);
LABEL_166:
        (*(void (__fastcall **)(TiXmlAttribute *))(*(_DWORD *)v64 + 4))(v64);
        v30 = 0;
        goto LABEL_172;
      }
      TiXmlAttributeSet::Add(v52, v64);
      v51 = *v30;
      if ( !*v30 )
        goto LABEL_172;
    }
    while ( 1 )
    {
      v55 = 0;
      if ( !v51 )
        goto LABEL_123;
      if ( v51 != 239 )
        goto LABEL_115;
      v58 = v53[1];
      v51 = -17;
      if ( v58 == 191 )
      {
        v59 = v53[2];
        v60 = v59 == 191;
        if ( v59 != 191 )
          v60 = v59 == 190;
        if ( !v60 )
          goto LABEL_115;
LABEL_122:
        v53 += 3;
        v51 = *v53;
      }
      else
      {
        v61 = v58 == 187;
        if ( v58 == 187 )
          v61 = v53[2] == 191;
        if ( v61 )
          goto LABEL_122;
LABEL_115:
        v62 = v51;
        if ( !isspace(v51) && v62 != 10 )
        {
          v63 = v62 == 13;
          if ( v62 != 13 )
          {
            v55 = *v53;
            v63 = v55 == 10;
          }
          if ( !v63 && v55 != 13 )
            goto LABEL_123;
        }
        v51 = *++v53;
      }
    }
  }
  v30 = 0;
  if ( Document && !*(_BYTE *)(Document + 44) )
  {
    *(_BYTE *)(Document + 44) = 1;
    *(_DWORD *)(Document + 48) = 5;
    v47 = (int *)off_3D935C[0];
    v48 = strlen(off_3D935C[0]);
    TiXmlString::assign((int **)(Document + 52), off_3D935C[0], v48);
    v49 = v25 == 0;
    if ( v25 )
      v47 = a3;
    *(_DWORD *)(Document + 64) = -1;
    *(_DWORD *)(Document + 60) = -1;
    v41 = (int *)(Document + 60);
    if ( v25 )
      v49 = v47 == 0;
    if ( !v49 )
    {
      TiXmlParsingData::Stamp(v47, (unsigned int)v25, a4);
      v42 = *v47;
      v43 = v47[1];
      goto LABEL_92;
    }
  }
  return v30;
}
