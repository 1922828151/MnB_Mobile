/*
 * func-name: sub_136154
 * func-address: 0x136154
 * export-type: decompile
 * callers: 0x13512c, 0x135ad4, 0x13920c, 0x13a948, 0x13acf8, 0x13aec4, 0x13b88c
 * callees: 0x20e07c
 */

int __fastcall sub_136154(int a1, int a2, int *a3, int *a4)
{
  int result; // r0
  int v7; // r8
  int v8; // r5
  int v9; // r11
  char v10; // r4
  int v11; // r9
  _BYTE *v12; // r0
  unsigned int v13; // r0
  __int16 v14; // r11
  char v15; // r4
  _BYTE *v16; // r0
  int v17; // r4
  _BYTE *v18; // r0

  result = 0;
  *a4 = 0;
  v7 = *(_DWORD *)(a1 + 12);
  if ( v7 >= 1 )
  {
    v8 = 0;
    while ( 1 )
    {
      if ( result >= *a3 )
        return result;
      LOBYTE(result) = *(_BYTE *)rglString::operator[](a1, v8);
      if ( (unsigned __int8)(result + 16) <= 4u && v8 + 3 < v7 )
        break;
      if ( (unsigned __int8)(result + 32) <= 0xFu && v8 + 2 < v7 )
      {
        v14 = *(unsigned __int8 *)rglString::operator[](a1, v8);
        v15 = *(_BYTE *)rglString::operator[](a1, v8 + 1);
        v16 = (_BYTE *)rglString::operator[](a1, v8 + 2);
        v8 += 3;
        v13 = (unsigned __int16)(v14 << 12) | ((v15 & 0x3F) << 6) | *v16 & 0x3F;
        goto LABEL_16;
      }
      if ( (unsigned __int8)(result + 62) <= 0x1Du && v8 + 1 < v7 )
      {
        v17 = *(unsigned __int8 *)rglString::operator[](a1, v8);
        v18 = (_BYTE *)rglString::operator[](a1, v8 + 1);
        v8 += 2;
        v13 = *v18 & 0x3F | (v17 << 6) & 0x7C0;
        goto LABEL_16;
      }
      result = (char)result;
      if ( (result & 0x80u) == 0 )
      {
        v13 = *(unsigned __int8 *)rglString::operator[](a1, v8++);
        goto LABEL_16;
      }
      ++v8;
LABEL_18:
      if ( v8 >= v7 )
        return result;
      result = *a4;
    }
    v9 = (*(unsigned __int8 *)rglString::operator[](a1, v8) << 18) & 0x1C0000;
    v10 = *(_BYTE *)rglString::operator[](a1, v8 + 1);
    v11 = *(unsigned __int8 *)rglString::operator[](a1, v8 + 2);
    v12 = (_BYTE *)rglString::operator[](a1, v8 + 3);
    v8 += 4;
    v13 = v9 & 0xFFFC0FFF | ((v10 & 0x3F) << 12) | (v11 << 6) & 0xFC0 | *v12 & 0x3F;
LABEL_16:
    *(_DWORD *)(a2 + 4 * *a4) = v13;
    result = *a4 + 1;
    *a4 = result;
    goto LABEL_18;
  }
  return result;
}
