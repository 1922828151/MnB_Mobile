/*
 * func-name: sub_35708C
 * func-address: 0x35708c
 * export-type: decompile
 * callers: none
 * callees: none
 */

__int64 __fastcall sub_35708C(__int64 result)
{
  HIDWORD(result) = HIDWORD(result) != 0;
  *(_DWORD *)(result + 4) = HIDWORD(result);
  *(_DWORD *)(result + 8) = 0;
  *(_DWORD *)result = off_3D5860;
  *(_DWORD *)(result + 12) = 0;
  *(_BYTE *)(result + 16) = 0;
  *(_DWORD *)(result + 20) = 0;
  *(_DWORD *)(result + 24) = 0;
  *(_DWORD *)(result + 28) = 0;
  *(_DWORD *)(result + 32) = 0;
  *(_DWORD *)(result + 36) = 0;
  *(_DWORD *)(result + 40) = 0;
  *(_BYTE *)(result + 292) = 0;
  return result;
}
