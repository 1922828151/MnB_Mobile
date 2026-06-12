/*
 * func-name: _ZNK12TiXmlComment5CloneEv
 * func-address: 0x23976c
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c, 0x234f44, 0x352b90
 */

int __fastcall TiXmlComment::Clone(TiXmlComment *this)
{
  int v2; // r5
  int result; // r0
  size_t v4; // r0

  v2 = operator new(0x2Cu);
  *(_DWORD *)(v2 + 8) = -1;
  *(_DWORD *)(v2 + 4) = -1;
  result = 0;
  *(_DWORD *)(v2 + 12) = 0;
  *(_DWORD *)(v2 + 32) = &TiXmlString::nullrep_;
  *(_DWORD *)(v2 + 16) = 0;
  *(_DWORD *)(v2 + 20) = 2;
  *(_DWORD *)(v2 + 24) = 0;
  *(_DWORD *)(v2 + 28) = 0;
  *(_DWORD *)(v2 + 36) = 0;
  *(_DWORD *)(v2 + 40) = 0;
  *(_DWORD *)v2 = off_3D40E8;
  if ( v2 )
  {
    v4 = strlen((const char *)(*((_DWORD *)this + 8) + 8));
    TiXmlString::assign((int **)(v2 + 32), (const char *)(*((_DWORD *)this + 8) + 8), v4);
    *(_DWORD *)(v2 + 12) = *((_DWORD *)this + 3);
    return v2;
  }
  return result;
}
