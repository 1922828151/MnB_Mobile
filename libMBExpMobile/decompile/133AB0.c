/*
 * func-name: _ZN14rglWidget_base29start_hilight_color_animationEfm
 * func-address: 0x133ab0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglWidget_base::start_hilight_color_animation(int this, float a2, unsigned int a3)
{
  int v3; // r1

  *(float *)(this + 128) = a2;
  v3 = rgl_cur_msec[*(_DWORD *)(this + 56)];
  *(_DWORD *)(this + 68) = HIDWORD(rgl_cur_msec[*(_DWORD *)(this + 56)]);
  *(_DWORD *)(this + 64) = v3;
  *(_DWORD *)(this + 168) = a3;
  *(_DWORD *)(this + 200) = *(_DWORD *)(this + 676);
  *(_BYTE *)(this + 210) = 1;
  return this;
}
