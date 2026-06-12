/*
 * func-name: _ZN9TiXmlText5ParseEPKcP16TiXmlParsingData13TiXmlEncoding
 * func-address: 0x23e638
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c, 0x51cd0, 0x234f44, 0x23502c, 0x236060, 0x23b054, 0x23ba84, 0x352dec
 */

unsigned __int8 *__fastcall TiXmlText::Parse(int a1, unsigned __int8 *a2, int *a3, int a4)
{
  size_t **v6; // r10
  int Document; // r4
  int v10; // r1
  unsigned __int8 v11; // r0
  unsigned __int8 *v12; // r3
  char *v13; // r2
  char v14; // r1
  char v15; // t1
  int v16; // t1
  unsigned __int8 v17; // r0
  unsigned __int8 *v18; // r3
  char *v19; // r2
  char v20; // r1
  char v21; // t1
  int v22; // t1
  unsigned __int8 *v23; // r4
  char v24; // r5
  unsigned __int8 *v25; // r7
  char *v26; // r2
  char v27; // r1
  unsigned __int8 *v28; // r3
  char v29; // r0
  char v30; // t1
  int v31; // t1
  int v32; // t1
  unsigned __int8 *Text; // r10
  bool v34; // zf
  size_t v35; // r0
  bool v36; // zf
  int *v37; // r4
  int v38; // r1
  unsigned __int8 *result; // r0
  void *v40; // [sp+8h] [bp-30h] BYREF
  char v41; // [sp+13h] [bp-25h] BYREF

  v6 = (size_t **)(a1 + 32);
  TiXmlString::assign((int **)(a1 + 32), "", 0);
  Document = TiXmlNode::GetDocument((TiXmlNode *)a1);
  if ( a3 )
  {
    TiXmlParsingData::Stamp(a3, (unsigned int)a2, a4);
    v10 = a3[1];
    *(_DWORD *)(a1 + 4) = *a3;
    *(_DWORD *)(a1 + 8) = v10;
  }
  if ( *(_BYTE *)(a1 + 44) )
  {
LABEL_11:
    *(_BYTE *)(a1 + 44) = 1;
    if ( a2 )
    {
      v17 = *a2;
      if ( *a2 )
      {
        v18 = a2 + 1;
        v19 = "![CDATA[";
        v20 = 60;
        do
        {
          if ( !v20 )
            break;
          if ( v17 != (unsigned __int8)v20 )
            break;
          v21 = *v19++;
          v20 = v21;
          v22 = *v18++;
          v17 = v22;
        }
        while ( v22 );
        if ( !v20 )
        {
          v23 = a2 + 9;
          v24 = a2[9];
          if ( v24 )
          {
            v25 = a2 + 10;
            do
            {
              v26 = "]>";
              v27 = 93;
              v28 = v25;
              v29 = v24;
              do
              {
                if ( !v27 )
                  break;
                if ( v29 != v27 )
                  break;
                v30 = *v26++;
                v27 = v30;
                v31 = *v28++;
                v29 = v31;
              }
              while ( v31 );
              if ( !v27 )
                break;
              v41 = v24;
              TiXmlString::append(v6, &v41, 1u);
              v32 = *++v23;
              v24 = v32;
              ++v25;
            }
            while ( v32 );
          }
          v40 = &TiXmlString::nullrep_;
          Text = TiXmlBase::ReadText(v23, (int **)&v40, 0, "]]>", 0, a4);
          v34 = v40 == &TiXmlString::nullrep_;
          if ( v40 != &TiXmlString::nullrep_ )
            v34 = v40 == 0;
          if ( !v34 )
            operator delete[](v40);
          return Text;
        }
LABEL_32:
        Text = 0;
        if ( !*(_BYTE *)(Document + 44) )
        {
          *(_BYTE *)(Document + 44) = 1;
          *(_DWORD *)(Document + 48) = 15;
          v35 = strlen(off_3D9384[0]);
          TiXmlString::assign((int **)(Document + 52), off_3D9384[0], v35);
          v36 = a2 == 0;
          *(_DWORD *)(Document + 64) = -1;
          if ( a2 )
            v36 = a3 == 0;
          *(_DWORD *)(Document + 60) = -1;
          v37 = (int *)(Document + 60);
          if ( !v36 )
          {
            TiXmlParsingData::Stamp(a3, (unsigned int)a2, a4);
            v38 = a3[1];
            *v37 = *a3;
            v37[1] = v38;
          }
        }
        return Text;
      }
    }
    else
    {
      _assert2();
    }
    _assert2();
    goto LABEL_32;
  }
  if ( !a2 )
  {
    _assert2();
    goto LABEL_39;
  }
  v11 = *a2;
  if ( !*a2 )
  {
LABEL_39:
    _assert2();
    goto LABEL_40;
  }
  v12 = a2 + 1;
  v13 = "![CDATA[";
  v14 = 60;
  do
  {
    if ( !v14 )
      break;
    if ( v11 != (unsigned __int8)v14 )
      break;
    v15 = *v13++;
    v14 = v15;
    v16 = *v12++;
    v11 = v16;
  }
  while ( v16 );
  if ( !v14 )
    goto LABEL_11;
LABEL_40:
  result = TiXmlBase::ReadText(a2, (int **)v6, 1, "<", 0, a4);
  if ( result )
    --result;
  return result;
}
