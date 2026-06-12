/*
 * func-name: sub_641C4
 * func-address: 0x641c4
 * export-type: decompile
 * callers: 0x61f78
 * callees: 0x11c9c, 0x62908, 0x63d50, 0x64c18, 0x6a140
 */

int __fastcall sub_641C4(_DWORD *a1, unsigned __int8 *a2, int a3, int a4)
{
  _DWORD *v5; // r3
  int result; // r0
  int v10; // r0
  size_t v11; // r2
  _DWORD *v12; // r0
  _DWORD *v13; // r3
  int v14; // r2
  int v15; // r1
  int v16; // r3
  int v17; // r1

  v5 = (_DWORD *)a1[70];
  if ( !v5[4655] )
  {
    result = sub_63D50(a1, a2, 0, 0, 0);
    if ( result )
      return result;
    v5 = (_DWORD *)a1[70];
  }
  v10 = v5[4646];
  v11 = v5[4655];
  v5[4648] = 0;
  v5[4646] = ((_BYTE)v10 + 1) & 1;
  v12 = &v5[576 * v10 + 128];
  v5[4649] = v12;
  memcpy(v12, a2 + 4, v11);
  v13 = (_DWORD *)a1[70];
  if ( v13[4633] )
  {
    sub_62908((int)a1, 16);
    v13 = (_DWORD *)a1[70];
  }
  v14 = v13[4632];
  if ( v14 == 2 )
  {
    result = sub_64C18(a1, a3, a4);
    v16 = a1[70];
    v17 = *(_DWORD *)(v16 + 18620);
    *(_DWORD *)(v16 + 18620) = 0;
    *(_DWORD *)(v16 + 18624) = v17;
  }
  else
  {
    if ( v14 == 3 )
    {
      result = sub_6A140(a1, a3, a4);
      v13 = (_DWORD *)a1[70];
    }
    else
    {
      result = 0;
    }
    v15 = v13[4655];
    v13[4655] = 0;
    v13[4656] = v15;
  }
  return result;
}
