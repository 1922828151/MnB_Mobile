/*
 * func-name: _ZN39rglOutput_binary_file_stream_auto_flushlsEPKc
 * func-address: 0x263384
 * export-type: decompile
 * callers: none
 * callees: 0x5170c, 0x51c7c
 */

int __fastcall rglOutput_binary_file_stream_auto_flush::operator<<(int a1, char *s)
{
  signed int v4; // r0
  __int64 v5; // kr08_8
  signed int i; // r4
  unsigned int v7; // r6
  size_t ptr; // [sp+4h] [bp-1Ch] BYREF

  if ( *(_BYTE *)(a1 + 313) )
  {
    v4 = strlen(s);
    ptr = v4;
    v5 = *(_QWORD *)(a1 + 320);
    if ( v4 >= 1 )
    {
      for ( i = 0; i < v4; ++i )
      {
        v7 = (unsigned __int8)s[i];
        v5 += v7;
        *(_QWORD *)(a1 + 320) = v5;
      }
    }
    *(_QWORD *)(a1 + 320) = v5 + (unsigned __int8)v4 + BYTE1(v4) + BYTE2(v4) + HIBYTE(v4);
    fwrite(&ptr, 4u, 1u, *(FILE **)(a1 + 308));
    fwrite(s, 1u, ptr, *(FILE **)(a1 + 308));
  }
  return a1;
}
