/*
 * func-name: _ZN14rglWidget_base24start_position_animationEfRK7rglVec2
 * func-address: 0x133b98
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglWidget_base::start_position_animation(int result, int a2, int *a3)
{
  int v3; // r1
  int v4; // r1
  int v5; // r2

  *(_DWORD *)(result + 140) = a2;
  v3 = rgl_cur_msec[*(_DWORD *)(result + 104)];
  *(_DWORD *)(result + 116) = HIDWORD(rgl_cur_msec[*(_DWORD *)(result + 104)]);
  *(_DWORD *)(result + 112) = v3;
  v4 = *a3;
  *(_DWORD *)(result + 148) = a3[1];
  *(_DWORD *)(result + 144) = v4;
  v5 = *(_DWORD *)(result + 416);
  *(_DWORD *)(result + 176) = *(_DWORD *)(result + 412);
  *(_DWORD *)(result + 180) = v5;
  *(_BYTE *)(result + 213) = 1;
  return result;
}
