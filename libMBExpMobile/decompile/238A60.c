/*
 * func-name: _ZN13TiXmlDocument8LoadFileEP7__sFILE13TiXmlEncoding
 * func-address: 0x238a60
 * export-type: decompile
 * callers: 0x238774, 0x238860
 * callees: 0x50ea8, 0x51988, 0x51cd0, 0x51e38, 0x234e9c, 0x23502c, 0x23c3c0, 0x352714, 0x352dec
 */

bool __fastcall TiXmlDocument::LoadFile(int a1, FILE *stream, int a3)
{
  _DWORD *v5; // r0
  _DWORD *v6; // r4
  _BOOL4 v7; // r7
  unsigned int v8; // r6
  unsigned int v9; // r0
  char *v10; // r4
  unsigned int v11; // r10
  char v12; // r0
  const char *v13; // r6
  const char *v14; // r9
  char *v15; // r4
  int v16; // t1
  const char *v17; // r1
  bool v18; // zf
  char *v20; // [sp+8h] [bp-50h]
  void *v22[2]; // [sp+28h] [bp-30h] BYREF
  char v23; // [sp+33h] [bp-25h] BYREF

  if ( stream )
  {
    v5 = *(_DWORD **)(a1 + 24);
    if ( v5 )
    {
      do
      {
        v6 = (_DWORD *)v5[10];
        (*(void (__fastcall **)(_DWORD *))(*v5 + 4))(v5);
        v5 = v6;
      }
      while ( v6 );
    }
    v7 = 0;
    *(_DWORD *)(a1 + 24) = 0;
    *(_DWORD *)(a1 + 28) = 0;
    *(_DWORD *)(a1 + 8) = -1;
    *(_DWORD *)(a1 + 4) = -1;
    fseek(stream, 0, 2);
    v8 = ftell(stream);
    fseek(stream, 0, 0);
    if ( v8 )
    {
      v22[0] = &TiXmlString::nullrep_;
      TiXmlString::reserve((size_t **)v22, v8);
      v9 = v8 + 1;
      if ( (int)(v8 + 1) < 0 )
        v9 = -1;
      v10 = (char *)operator new[](v9);
      *v10 = 0;
      if ( fread(v10, v8, 1u, stream) == 1 )
      {
        v10[v8] = 0;
        v11 = (unsigned int)&v10[v8];
        v12 = *v10;
        if ( *v10 )
        {
          v13 = v10;
          v20 = v10;
          do
          {
            v14 = v13 + 1;
            while ( 1 )
            {
              v15 = (char *)(v14 - 1);
              if ( (unsigned int)(v14 - 1) >= v11 )
              {
                _assert2();
                v12 = *v15;
              }
              if ( v12 == 13 )
                break;
              if ( v12 == 10 )
              {
                TiXmlString::append((size_t **)v22, v13, v14 - v13);
                if ( (unsigned int)v14 > v11 )
LABEL_28:
                  _assert2();
LABEL_29:
                v13 = v14;
                goto LABEL_30;
              }
              v16 = *(unsigned __int8 *)v14++;
              v12 = v16;
              if ( !v16 )
              {
                v17 = v14 - 1;
                goto LABEL_31;
              }
            }
            if ( v15 - v13 >= 1 )
              TiXmlString::append((size_t **)v22, v13, v15 - v13);
            v23 = 10;
            TiXmlString::append((size_t **)v22, &v23, 1u);
            if ( *v14 != 10 )
            {
              if ( (unsigned int)v14 > v11 )
                goto LABEL_28;
              goto LABEL_29;
            }
            v13 = v14 + 1;
            if ( (unsigned int)(v14 + 1) > v11 )
              _assert2();
LABEL_30:
            v12 = *v13;
            v17 = v13;
          }
          while ( *v13 );
LABEL_31:
          v10 = v20;
          if ( v17 != v13 )
            TiXmlString::append((size_t **)v22, v13, v17 - v13);
        }
        if ( v10 )
          operator delete[](v10);
        (*(void (__fastcall **)(int, char *, _DWORD, int))(*(_DWORD *)a1 + 12))(a1, (char *)v22[0] + 8, 0, a3);
        v7 = *(_BYTE *)(a1 + 44) == 0;
      }
      else
      {
        v7 = 0;
        TiXmlDocument::SetError(a1, 2, 0, 0, 0);
      }
      v18 = v22[0] == &TiXmlString::nullrep_;
      if ( v22[0] != &TiXmlString::nullrep_ )
        v18 = v22[0] == 0;
      if ( !v18 )
        operator delete[](v22[0]);
    }
    else
    {
      TiXmlDocument::SetError(a1, 13, 0, 0, 0);
    }
  }
  else
  {
    v7 = 0;
    TiXmlDocument::SetError(a1, 2, 0, 0, 0);
  }
  return v7;
}
