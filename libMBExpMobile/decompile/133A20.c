/*
 * func-name: _ZN14rglWidget_base21start_color_animationEfm
 * func-address: 0x133a20
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglWidget_base::start_color_animation(int this, float a2, unsigned int a3)
{
  int v3; // r1

  *(float *)(this + 120) = a2;
  v3 = rgl_cur_msec[*(_DWORD *)(this + 24)];
  *(_DWORD *)(this + 36) = HIDWORD(rgl_cur_msec[*(_DWORD *)(this + 24)]);
  *(_DWORD *)(this + 32) = v3;
  *(_DWORD *)(this + 160) = a3;
  *(_DWORD *)(this + 192) = *(_DWORD *)(this + 672);
  *(_BYTE *)(this + 208) = 1;
  return this;
}
