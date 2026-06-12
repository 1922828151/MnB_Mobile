/*
 * func-name: _ZN12TiXmlComment5ParseEPKcP16TiXmlParsingData13TiXmlEncoding
 * func-address: 0x23dcf0
 * export-type: decompile
 * callers: none
 * callees: 0x51334, 0x51c7c, 0x51cd0, 0x234f44, 0x236060, 0x23b054, 0x23ba84
 */

unsigned __int8 *__fastcall TiXmlComment::Parse(int a1, unsigned __int8 *a2, int *a3, int a4)
{
  int Document; // r6
  unsigned __int8 *v9; // r7
  int v10; // r0
  bool v11; // zf
  int v12; // r4
  int v13; // r0
  bool v14; // zf
  int v15; // t1
  int v16; // r1
  int v17; // r1
  bool v18; // zf
  bool v19; // zf
  int v20; // r7
  bool v21; // zf
  int v22; // r0
  bool v23; // zf
  int v24; // r1
  char v25; // r0
  unsigned __int8 *v26; // r3
  char *v27; // r2
  char v28; // r1
  char v29; // t1
  int v30; // t1
  int v31; // r4
  size_t v32; // r0
  bool v33; // zf
  int *v34; // r6
  int v35; // r1

  Document = TiXmlNode::GetDocument((TiXmlNode *)a1);
  v9 = 0;
  LOBYTE(v10) = (unsigned __int8)TiXmlString::assign((int **)(a1 + 32), "", 0);
  v11 = a2 == 0;
  if ( a2 )
  {
    v10 = *a2;
    v11 = v10 == 0;
  }
  if ( !v11 )
  {
    if ( a4 != 1 )
    {
      v9 = a2;
      do
      {
        v12 = (unsigned __int8)v10;
        v13 = isspace((unsigned __int8)v10);
        if ( !v13 && v12 != 10 )
        {
          v14 = v12 == 13;
          if ( v12 != 13 )
          {
            v13 = *v9;
            v14 = v13 == 10;
          }
          if ( !v14 && v13 != 13 )
            break;
        }
        v15 = *++v9;
        LOBYTE(v10) = v15;
      }
      while ( v15 );
      goto LABEL_36;
    }
    while ( 1 )
    {
      if ( !(_BYTE)v10 )
      {
        v9 = a2;
        break;
      }
      if ( (unsigned __int8)v10 == 239 )
      {
        v16 = a2[1];
        LOBYTE(v10) = -17;
        if ( v16 == 191 )
        {
          v17 = a2[2];
          v18 = v17 == 191;
          if ( v17 != 191 )
            v18 = v17 == 190;
          if ( v18 )
            goto LABEL_34;
        }
        else
        {
          v19 = v16 == 187;
          if ( v16 == 187 )
            v19 = a2[2] == 191;
          if ( v19 )
          {
LABEL_34:
            a2 += 3;
            goto LABEL_14;
          }
        }
      }
      v20 = (unsigned __int8)v10;
      if ( !isspace((unsigned __int8)v10) )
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
            v9 = a2;
            break;
          }
        }
      }
      ++a2;
LABEL_14:
      LOBYTE(v10) = *a2;
    }
  }
LABEL_36:
  if ( a3 )
  {
    TiXmlParsingData::Stamp(a3, (unsigned int)v9, a4);
    v24 = a3[1];
    *(_DWORD *)(a1 + 4) = *a3;
    *(_DWORD *)(a1 + 8) = v24;
  }
  if ( !v9 )
  {
    _assert2();
    goto LABEL_47;
  }
  v25 = *v9;
  if ( !*v9 )
  {
LABEL_47:
    _assert2();
    goto LABEL_48;
  }
  v26 = v9 + 1;
  v27 = "!--";
  v28 = 60;
  do
  {
    if ( !v28 )
      break;
    if ( v25 != v28 )
      break;
    v29 = *v27++;
    v28 = v29;
    v30 = *v26++;
    v25 = v30;
  }
  while ( v30 );
  if ( !v28 )
    return TiXmlBase::ReadText(v9 + 4, (int **)(a1 + 32), 0, "-->", 0, a4);
LABEL_48:
  v31 = 0;
  if ( !*(_BYTE *)(Document + 44) )
  {
    *(_BYTE *)(Document + 44) = 1;
    *(_DWORD *)(Document + 48) = 11;
    v32 = strlen(off_3D9374[0]);
    TiXmlString::assign((int **)(Document + 52), off_3D9374[0], v32);
    v33 = v9 == 0;
    *(_DWORD *)(Document + 64) = -1;
    if ( v9 )
      v33 = a3 == 0;
    *(_DWORD *)(Document + 60) = -1;
    v34 = (int *)(Document + 60);
    if ( !v33 )
    {
      TiXmlParsingData::Stamp(a3, (unsigned int)v9, a4);
      v35 = a3[1];
      *v34 = *a3;
      v34[1] = v35;
    }
  }
  return (unsigned __int8 *)v31;
}
