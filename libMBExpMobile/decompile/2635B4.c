/*
 * func-name: _ZN39rglOutput_binary_file_stream_auto_flushlsERKx
 * func-address: 0x2635b4
 * export-type: decompile
 * callers: none
 * callees: 0x5170c
 */

int __fastcall rglOutput_binary_file_stream_auto_flush::operator<<(int a1, _WORD *ptr)
{
  __int64 v3; // r2
  unsigned int v4; // kr00_4
  unsigned int v5; // kr10_4
  unsigned __int64 v6; // kr18_8
  unsigned __int64 v7; // kr20_8
  unsigned __int64 v8; // kr28_8
  unsigned __int64 v9; // kr30_8
  unsigned __int64 v10; // kr38_8
  unsigned __int64 v11; // kr40_8

  if ( *(_BYTE *)(a1 + 313) )
  {
    v3 = *(_QWORD *)(a1 + 320);
    v4 = (unsigned __int8)*(_DWORD *)ptr;
    *(_DWORD *)(a1 + 320) = v3 + v4;
    v5 = v3 + v4;
    LODWORD(v3) = (v3 + (unsigned __int64)v4) >> 32;
    *(_DWORD *)(a1 + 324) = v3;
    HIDWORD(v3) = (unsigned __int8)BYTE1(*(_DWORD *)ptr);
    *(_DWORD *)(a1 + 320) = HIDWORD(v3) + v5;
    v6 = __PAIR64__(v3, HIDWORD(v3)) + v5;
    *(_DWORD *)(a1 + 324) = HIDWORD(v6);
    v7 = v6 + (unsigned __int8)ptr[1];
    *(_QWORD *)(a1 + 320) = v7;
    HIDWORD(v3) = *((unsigned __int8 *)ptr + 3);
    *(_DWORD *)(a1 + 320) = v7 + HIDWORD(v3);
    v8 = v7 + HIDWORD(v3);
    *(_DWORD *)(a1 + 324) = HIDWORD(v8);
    v9 = v8 + (unsigned __int8)*((_DWORD *)ptr + 1);
    *(_QWORD *)(a1 + 320) = v9;
    HIDWORD(v3) = (unsigned __int8)BYTE1(*((_DWORD *)ptr + 1));
    *(_DWORD *)(a1 + 320) = v9 + HIDWORD(v3);
    v10 = v9 + HIDWORD(v3);
    *(_DWORD *)(a1 + 324) = HIDWORD(v10);
    v11 = v10 + (unsigned __int8)ptr[3];
    *(_QWORD *)(a1 + 320) = v11;
    *(_QWORD *)(a1 + 320) = v11 + *((unsigned __int8 *)ptr + 7);
    fwrite(ptr, 8u, 1u, *(FILE **)(a1 + 308));
  }
  return a1;
}
