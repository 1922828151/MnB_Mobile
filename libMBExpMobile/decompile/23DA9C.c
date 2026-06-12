/*
 * func-name: _ZN12TiXmlUnknown5ParseEPKcP16TiXmlParsingData13TiXmlEncoding
 * func-address: 0x23da9c
 * export-type: decompile
 * callers: none
 * callees: 0x51334, 0x51c7c, 0x234f44, 0x23502c, 0x236060, 0x23b054
 */

char *__fastcall TiXmlUnknown::Parse(int a1, unsigned __int8 *a2, int *a3, int a4)
{
  int Document; // r0
  bool v9; // zf
  int v10; // r6
  _BYTE *v11; // r5
  int v12; // r7
  int v13; // r0
  bool v14; // zf
  int v15; // t1
  int v16; // r1
  int v17; // r1
  bool v18; // zf
  bool v19; // zf
  int v20; // r5
  bool v21; // zf
  int v22; // r0
  bool v23; // zf
  int v24; // r1
  char *i; // r5
  int v26; // r0
  bool v27; // zf
  size_t v29; // r0
  bool v30; // zf
  int *v31; // r6
  int v32; // r1
  char v33; // [sp+7h] [bp-21h] BYREF

  Document = TiXmlNode::GetDocument((TiXmlNode *)a1);
  v9 = a2 == 0;
  v10 = Document;
  if ( a2 )
    Document = *a2;
  v11 = 0;
  if ( a2 )
    v9 = Document == 0;
  if ( !v9 )
  {
    if ( a4 != 1 )
    {
      v11 = a2;
      do
      {
        v12 = (unsigned __int8)Document;
        v13 = isspace((unsigned __int8)Document);
        if ( !v13 && v12 != 10 )
        {
          v14 = v12 == 13;
          if ( v12 != 13 )
          {
            v13 = (unsigned __int8)*v11;
            v14 = v13 == 10;
          }
          if ( !v14 && v13 != 13 )
            break;
        }
        v15 = (unsigned __int8)*++v11;
        LOBYTE(Document) = v15;
      }
      while ( v15 );
      goto LABEL_38;
    }
    while ( 1 )
    {
      if ( !(_BYTE)Document )
      {
        v11 = a2;
        break;
      }
      if ( (unsigned __int8)Document == 239 )
      {
        v16 = a2[1];
        LOBYTE(Document) = -17;
        if ( v16 == 191 )
        {
          v17 = a2[2];
          v18 = v17 == 191;
          if ( v17 != 191 )
            v18 = v17 == 190;
          if ( v18 )
            goto LABEL_36;
        }
        else
        {
          v19 = v16 == 187;
          if ( v16 == 187 )
            v19 = a2[2] == 191;
          if ( v19 )
          {
LABEL_36:
            a2 += 3;
            goto LABEL_16;
          }
        }
      }
      v20 = (unsigned __int8)Document;
      if ( !isspace((unsigned __int8)Document) )
      {
        v21 = v20 == 10;
        if ( v20 != 10 )
          v21 = v20 == 13;
        if ( !v21 )
        {
          v22 = *a2;
          v23 = v22 == 10;
          if ( v22 != 10 )
            v23 = v22 == 13;
          if ( !v23 )
          {
            v11 = a2;
            break;
          }
        }
      }
      ++a2;
LABEL_16:
      LOBYTE(Document) = *a2;
    }
  }
LABEL_38:
  if ( a3 )
  {
    TiXmlParsingData::Stamp(a3, (unsigned int)v11, a4);
    v24 = a3[1];
    *(_DWORD *)(a1 + 4) = *a3;
    *(_DWORD *)(a1 + 8) = v24;
  }
  if ( v11 && *v11 == 60 )
  {
    TiXmlString::assign((int **)(a1 + 32), "", 0);
    for ( i = v11 + 1; ; ++i )
    {
      v26 = (unsigned __int8)*i;
      v27 = v26 == 0;
      if ( *i )
        v27 = v26 == 62;
      if ( v27 )
        break;
      v33 = *i;
      TiXmlString::append((size_t **)(a1 + 32), &v33, 1u);
    }
    if ( v26 == 62 )
      ++i;
    return i;
  }
  else
  {
    if ( v10 && !*(_BYTE *)(v10 + 44) )
    {
      *(_BYTE *)(v10 + 44) = 1;
      *(_DWORD *)(v10 + 48) = 10;
      v29 = strlen(off_3D9370[0]);
      TiXmlString::assign((int **)(v10 + 52), off_3D9370[0], v29);
      v30 = v11 == 0;
      *(_DWORD *)(v10 + 64) = -1;
      if ( v11 )
        v30 = a3 == 0;
      *(_DWORD *)(v10 + 60) = -1;
      v31 = (int *)(v10 + 60);
      if ( !v30 )
      {
        TiXmlParsingData::Stamp(a3, (unsigned int)v11, a4);
        v32 = a3[1];
        *v31 = *a3;
        v31[1] = v32;
      }
    }
    return 0;
  }
}
