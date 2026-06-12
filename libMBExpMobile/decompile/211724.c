/*
 * func-name: _ZN9rglString37replace_new_line_codes_with_new_linesEv
 * func-address: 0x211724
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglString::replace_new_line_codes_with_new_lines(rglString *this)
{
  char *v1; // r3
  char v2; // r4
  int v3; // r5
  int v4; // r2
  int v5; // r7
  int v6; // r6
  int result; // r0

  v1 = (char *)*((_DWORD *)this + 1);
  v2 = *v1;
  if ( *((_DWORD *)this + 3) - 1 >= 1 )
  {
    v3 = 0;
    v4 = 0;
    while ( v2 == 92 )
    {
      v5 = v3 + 1;
      if ( v1[v3 + 1] == 110 )
      {
        v1[v4] = 10;
      }
      else
      {
        v5 = v3 + 1;
        if ( v1[v3 + 1] != 114 )
          break;
        v1[v4] = 13;
      }
      v3 = v5;
      v6 = *((_DWORD *)this + 3) - 1;
      *((_DWORD *)this + 3) = v6;
LABEL_10:
      v1 = (char *)*((_DWORD *)this + 1);
      ++v3;
      ++v4;
      v2 = v1[v3];
      if ( v4 >= v6 - 1 )
        goto LABEL_13;
    }
    v1[v4] = v2;
    v6 = *((_DWORD *)this + 3);
    goto LABEL_10;
  }
  v4 = 0;
LABEL_13:
  v1[v4] = v2;
  result = v4 + *((_DWORD *)this + 1);
  *(_BYTE *)(result + 1) = 0;
  return result;
}
