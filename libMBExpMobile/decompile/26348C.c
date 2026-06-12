/*
 * func-name: _ZN39rglOutput_binary_file_stream_auto_flushlsERKi
 * func-address: 0x26348c
 * export-type: decompile
 * callers: none
 * callees: 0x5170c
 */

int __fastcall rglOutput_binary_file_stream_auto_flush::operator<<(int a1, _WORD *ptr)
{
  __int64 v3; // r2
  unsigned int v4; // kr00_4
  unsigned int v5; // kr08_4
  unsigned __int64 v6; // kr10_8
  unsigned __int64 v7; // kr18_8

  if ( *(_BYTE *)(a1 + 313) )
  {
    v3 = *(_QWORD *)(a1 + 320);
    v4 = (unsigned __int8)*(_DWORD *)ptr;
    *(_DWORD *)(a1 + 320) = v4 + v3;
    v5 = v3 + v4;
    LODWORD(v3) = (v3 + (unsigned __int64)v4) >> 32;
    *(_DWORD *)(a1 + 324) = v3;
    HIDWORD(v3) = (unsigned __int8)BYTE1(*(_DWORD *)ptr);
    *(_DWORD *)(a1 + 320) = HIDWORD(v3) + v5;
    v6 = __PAIR64__(v3, HIDWORD(v3)) + v5;
    *(_DWORD *)(a1 + 324) = HIDWORD(v6);
    v7 = v6 + (unsigned __int8)ptr[1];
    *(_QWORD *)(a1 + 320) = v7;
    *(_QWORD *)(a1 + 320) = v7 + *((unsigned __int8 *)ptr + 3);
    fwrite(ptr, 4u, 1u, *(FILE **)(a1 + 308));
  }
  return a1;
}
