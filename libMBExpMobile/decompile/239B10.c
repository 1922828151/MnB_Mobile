/*
 * func-name: _ZN16TiXmlDeclarationC2EPKcS1_S1_
 * func-address: 0x239b10
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c, 0x234f44
 */

void __fastcall TiXmlDeclaration::TiXmlDeclaration(
        TiXmlDeclaration *this,
        const char *s,
        const char *a3,
        const char *a4)
{
  int **v7; // r7
  int **v8; // r6
  int **v9; // r5
  size_t v10; // r0
  size_t v11; // r0
  size_t v12; // r0

  *((_DWORD *)this + 2) = -1;
  *((_DWORD *)this + 1) = -1;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 8) = &TiXmlString::nullrep_;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 5;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *(_DWORD *)this = off_3D4138;
  *((_DWORD *)this + 11) = &TiXmlString::nullrep_;
  v7 = (int **)((char *)this + 44);
  *((_DWORD *)this + 12) = &TiXmlString::nullrep_;
  v8 = (int **)((char *)this + 48);
  *((_DWORD *)this + 13) = &TiXmlString::nullrep_;
  v9 = (int **)((char *)this + 52);
  v10 = strlen(s);
  TiXmlString::assign(v7, s, v10);
  v11 = strlen(a3);
  TiXmlString::assign(v8, a3, v11);
  v12 = strlen(a4);
  TiXmlString::assign(v9, a4, v12);
}
