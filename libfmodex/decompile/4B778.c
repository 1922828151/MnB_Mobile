/*
 * func-name: sub_4B778
 * func-address: 0x4b778
 * export-type: decompile
 * callers: 0x4b87c
 * callees: 0x129b0
 */

int __fastcall sub_4B778(char *a1)
{
  char v1; // r4
  unsigned int v2; // r2
  int v3; // r6
  _BOOL4 v4; // r12
  unsigned int v5; // r5
  int v6; // r6
  float v7; // s17
  float v8; // s15
  float v9; // s17

  v1 = *a1;
  v2 = _byteswap_ulong(*(_DWORD *)(a1 + 2));
  v3 = (unsigned __int8)a1[1] | ((*a1 & 0x7F) << 8);
  if ( v3 )
    v4 = 0;
  else
    v4 = v2 == 0;
  v5 = _byteswap_ulong(*(_DWORD *)(a1 + 6));
  if ( v4 )
  {
    if ( v5 )
    {
LABEL_6:
      v6 = v3 - 0x4000;
      v7 = ldexp((float)v2, v6 - 30);
      v8 = ldexp((float)v5, v6 - 62);
      v9 = v8 + v7;
      goto LABEL_7;
    }
  }
  else if ( v3 != 0x7FFF )
  {
    goto LABEL_6;
  }
  v9 = 0.0;
LABEL_7:
  if ( v1 < 0 )
    v9 = -v9;
  return LODWORD(v9);
}
