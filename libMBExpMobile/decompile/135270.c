/*
 * func-name: _ZN14rglWidget_base14add_extra_textERK9rglStringRK7rglVec2
 * func-address: 0x135270
 * export-type: decompile
 * callers: none
 * callees: 0x135ad4
 */

int __fastcall rglWidget_base::add_extra_text(int a1, int a2, int a3)
{
  int v6; // r1
  int v7; // r0
  int result; // r0
  _BYTE v9[8]; // [sp+20h] [bp-38h] BYREF
  int v10; // [sp+28h] [bp-30h] BYREF
  int v11; // [sp+2Ch] [bp-2Ch] BYREF
  _BYTE v12[8]; // [sp+30h] [bp-28h] BYREF
  int v13; // [sp+38h] [bp-20h] BYREF
  int v14; // [sp+3Ch] [bp-1Ch] BYREF

  v6 = *(_DWORD *)(a1 + 500);
  v7 = *(_DWORD *)(a1 + 472);
  if ( v6 )
  {
    v14 = -1;
    v13 = 1050253722;
    rglFont::add_text(v12, v6, a2, a3 + 4, a1 + 656, v7, &v14, a3, a1 + 428, 0, &v13);
  }
  else
  {
    v11 = -1;
    v10 = 1050253722;
    rglFont::add_text(v9, rgl_default_font, a2, a3 + 4, a1 + 656, v7, &v11, a3, a1 + 428, 0, &v10);
  }
  result = *(unsigned __int8 *)(a1 + 499);
  if ( *(_BYTE *)(a1 + 499) )
  {
    result = *(_DWORD *)(a1 + 472);
    if ( *(_DWORD *)(result + 520) != 1 )
    {
      *(_DWORD *)(result + 520) = 1;
      *(_BYTE *)(result + 781) = 0;
      result = *(_DWORD *)(a1 + 472);
    }
    if ( *(_DWORD *)(result + 552) != 1 )
    {
      *(_DWORD *)(result + 552) = 1;
      *(_BYTE *)(result + 781) = 0;
    }
  }
  return result;
}
