/*
 * func-name: _ZN16TiXmlDeclarationC2ERKS_
 * func-address: 0x239bec
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c, 0x234f44
 */

void __fastcall TiXmlDeclaration::TiXmlDeclaration(TiXmlDeclaration *this, const TiXmlDeclaration *a2)
{
  int **v4; // r6
  int **v5; // r5
  int **v6; // r10
  int **v7; // r8
  const char *v8; // r7
  size_t v9; // r0

  *((_DWORD *)this + 2) = -1;
  *((_DWORD *)this + 1) = -1;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 8) = &TiXmlString::nullrep_;
  v4 = (int **)((char *)this + 32);
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 5;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *(_DWORD *)this = off_3D4138;
  *((_DWORD *)this + 11) = &TiXmlString::nullrep_;
  v5 = (int **)((char *)this + 44);
  *((_DWORD *)this + 12) = &TiXmlString::nullrep_;
  v6 = (int **)((char *)this + 48);
  *((_DWORD *)this + 13) = &TiXmlString::nullrep_;
  v7 = (int **)((char *)this + 52);
  v8 = (const char *)(*((_DWORD *)a2 + 8) + 8);
  v9 = strlen(v8);
  TiXmlString::assign(v4, v8, v9);
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 3);
  TiXmlString::assign(v5, (const char *)(*((_DWORD *)a2 + 11) + 8), **((_DWORD **)a2 + 11));
  TiXmlString::assign(v6, (const char *)(*((_DWORD *)a2 + 12) + 8), **((_DWORD **)a2 + 12));
  TiXmlString::assign(v7, (const char *)(*((_DWORD *)a2 + 13) + 8), **((_DWORD **)a2 + 13));
}
