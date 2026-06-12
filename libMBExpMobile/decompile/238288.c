/*
 * func-name: _ZNK12TiXmlElement5CloneEv
 * func-address: 0x238288
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c, 0x234f44, 0x236f94, 0x352b90
 */

int __fastcall TiXmlElement::Clone(TiXmlElement *this)
{
  int v2; // r5
  int v3; // r0
  int v4; // r6
  const char *v5; // r4
  size_t v6; // r0

  v2 = operator new(0x50u);
  v3 = *((_DWORD *)this + 8);
  v4 = 0;
  *(_DWORD *)(v2 + 8) = -1;
  *(_DWORD *)(v2 + 4) = -1;
  *(_DWORD *)(v2 + 12) = 0;
  *(_DWORD *)(v2 + 32) = &TiXmlString::nullrep_;
  *(_DWORD *)(v2 + 16) = 0;
  *(_DWORD *)(v2 + 20) = 1;
  v5 = (const char *)(v3 + 8);
  *(_DWORD *)(v2 + 36) = 0;
  *(_DWORD *)(v2 + 40) = 0;
  *(_DWORD *)v2 = off_3D4098;
  *(_DWORD *)(v2 + 52) = -1;
  *(_DWORD *)(v2 + 48) = -1;
  *(_DWORD *)(v2 + 56) = 0;
  *(_DWORD *)(v2 + 44) = off_3D4228;
  *(_DWORD *)(v2 + 64) = &TiXmlString::nullrep_;
  *(_DWORD *)(v2 + 68) = &TiXmlString::nullrep_;
  *(_DWORD *)(v2 + 60) = 0;
  *(_DWORD *)(v2 + 76) = v2 + 44;
  *(_DWORD *)(v2 + 72) = v2 + 44;
  *(_DWORD *)(v2 + 28) = 0;
  *(_DWORD *)(v2 + 24) = 0;
  v6 = strlen((const char *)(v3 + 8));
  TiXmlString::assign((int **)(v2 + 32), v5, v6);
  if ( v2 )
  {
    TiXmlElement::CopyTo(this, (int **)v2);
    return v2;
  }
  return v4;
}
