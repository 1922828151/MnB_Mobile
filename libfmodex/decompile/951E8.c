/*
 * func-name: sub_951E8
 * func-address: 0x951e8
 * export-type: decompile
 * callers: 0x18108, 0x1dfa0, 0x2e2ec, 0x3cfdc, 0x8c7fc, 0x8c8ac
 * callees: none
 */

int __fastcall sub_951E8(int result)
{
  int *v1; // r7

  *(_DWORD *)(result + 248) = 1065353216;
  v1 = _data_start;
  *(_DWORD *)result = off_F3150;
  *(_DWORD *)(result + 252) = 1194083328;
  *(_DWORD *)(result + 48) = result + 44;
  *(_DWORD *)(result + 44) = result + 44;
  *(_DWORD *)(result + 256) = 0;
  *(_DWORD *)(result + 72) = 0;
  *(_DWORD *)(result + 8) = result + 4;
  *(_DWORD *)(result + 24) = v1;
  *(_DWORD *)(result + 60) = result + 56;
  *(_DWORD *)(result + 204) = result + 200;
  *(_WORD *)(result + 88) = -1;
  *(_DWORD *)(result + 4) = result + 4;
  *(_DWORD *)(result + 12) = 0;
  *(_DWORD *)(result + 16) = -1;
  *(_DWORD *)(result + 260) = 128;
  *(_DWORD *)(result + 52) = 0;
  *(_DWORD *)(result + 56) = result + 56;
  *(_DWORD *)(result + 64) = 0;
  *(_DWORD *)(result + 200) = result + 200;
  *(_DWORD *)(result + 208) = 0;
  *(_DWORD *)(result + 264) = 0;
  *(_DWORD *)(result + 276) = 0;
  *(_DWORD *)(result + 68) = 0;
  return result;
}
