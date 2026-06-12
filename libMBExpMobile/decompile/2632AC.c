/*
 * func-name: _ZN39rglOutput_binary_file_stream_auto_flushlsERK9rglString
 * func-address: 0x2632ac
 * export-type: decompile
 * callers: none
 * callees: 0x5170c, 0x20dff4, 0x20e07c
 */

int __fastcall rglOutput_binary_file_stream_auto_flush::operator<<(int a1, rglString *a2)
{
  int v4; // r7
  unsigned int *v5; // r4
  signed int v6; // r6
  unsigned __int8 *v7; // r0
  __int64 v8; // r0
  __int64 v9; // r0
  char *v10; // r0
  size_t ptr; // [sp+4h] [bp-1Ch] BYREF

  if ( *(_BYTE *)(a1 + 313) )
  {
    v4 = *((_DWORD *)a2 + 3);
    v5 = (unsigned int *)(a1 + 320);
    ptr = v4;
    if ( v4 <= 0 )
    {
      v9 = *(_QWORD *)v5;
    }
    else
    {
      v6 = 0;
      do
      {
        v7 = (unsigned __int8 *)rglString::operator[]((int)a2, v6++);
        HIDWORD(v8) = *(_DWORD *)(a1 + 324);
        LODWORD(v8) = *v7;
        v9 = v8 + *v5;
        *(_QWORD *)v5 = v9;
      }
      while ( v6 < v4 );
    }
    *(_QWORD *)(a1 + 320) = v9 + (unsigned __int8)v4 + BYTE1(v4) + BYTE2(v4) + HIBYTE(v4);
    fwrite(&ptr, 4u, 1u, *(FILE **)(a1 + 308));
    v10 = rglString::char_p(a2);
    fwrite(v10, 1u, ptr, *(FILE **)(a1 + 308));
  }
  return a1;
}
