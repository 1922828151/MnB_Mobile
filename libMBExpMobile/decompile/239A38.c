/*
 * func-name: _ZNK9TiXmlText5CloneEv
 * func-address: 0x239a38
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c, 0x234f44, 0x352b90
 */

int __fastcall TiXmlText::Clone(TiXmlText *this)
{
  int v2; // r5
  int v3; // r7
  size_t v4; // r0

  v2 = operator new(0x30u);
  *(_DWORD *)(v2 + 8) = -1;
  v3 = 0;
  *(_DWORD *)(v2 + 4) = -1;
  *(_DWORD *)(v2 + 12) = 0;
  *(_DWORD *)(v2 + 32) = &TiXmlString::nullrep_;
  *(_DWORD *)(v2 + 16) = 0;
  *(_DWORD *)(v2 + 20) = 4;
  *(_DWORD *)(v2 + 24) = 0;
  *(_DWORD *)(v2 + 28) = 0;
  *(_DWORD *)(v2 + 36) = 0;
  *(_DWORD *)(v2 + 40) = 0;
  *(_DWORD *)v2 = off_3D4188;
  TiXmlString::assign((int **)(v2 + 32), "", 0);
  *(_BYTE *)(v2 + 44) = 0;
  if ( v2 )
  {
    v4 = strlen((const char *)(*((_DWORD *)this + 8) + 8));
    TiXmlString::assign((int **)(v2 + 32), (const char *)(*((_DWORD *)this + 8) + 8), v4);
    v3 = v2;
    *(_DWORD *)(v2 + 12) = *((_DWORD *)this + 3);
    *(_BYTE *)(v2 + 44) = *((_BYTE *)this + 44);
  }
  return v3;
}
