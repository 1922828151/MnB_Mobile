/*
 * func-name: _ZN14rglWidget_base20start_size_animationEfRK7rglVec2
 * func-address: 0x133b40
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglWidget_base::start_size_animation(int result, int a2, int *a3)
{
  int v3; // r1
  int v4; // r1
  int v5; // r2

  *(_DWORD *)(result + 136) = a2;
  v3 = rgl_cur_msec[*(_DWORD *)(result + 88)];
  *(_DWORD *)(result + 100) = HIDWORD(rgl_cur_msec[*(_DWORD *)(result + 88)]);
  *(_DWORD *)(result + 96) = v3;
  v4 = *a3;
  *(_DWORD *)(result + 156) = a3[1];
  *(_DWORD *)(result + 152) = v4;
  v5 = *(_DWORD *)(result + 408);
  *(_DWORD *)(result + 184) = *(_DWORD *)(result + 404);
  *(_DWORD *)(result + 188) = v5;
  *(_BYTE *)(result + 212) = 1;
  return result;
}
