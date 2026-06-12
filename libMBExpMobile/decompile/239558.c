/*
 * func-name: _ZN12TiXmlCommentC2ERKS_
 * func-address: 0x239558
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c, 0x234f44
 */

void __fastcall TiXmlComment::TiXmlComment(TiXmlComment *this, const TiXmlComment *a2)
{
  int **v4; // r6
  const char *v5; // r7
  size_t v6; // r0

  *((_DWORD *)this + 2) = -1;
  *((_DWORD *)this + 1) = -1;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 8) = &TiXmlString::nullrep_;
  v4 = (int **)((char *)this + 32);
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 2;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *(_DWORD *)this = off_3D40E8;
  v5 = (const char *)(*((_DWORD *)a2 + 8) + 8);
  v6 = strlen(v5);
  TiXmlString::assign(v4, v5, v6);
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 3);
}
