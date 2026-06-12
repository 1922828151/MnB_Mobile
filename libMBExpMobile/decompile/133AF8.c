/*
 * func-name: _ZN14rglWidget_base29start_hilight_alpha_animationEfm
 * func-address: 0x133af8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglWidget_base::start_hilight_alpha_animation(int this, float a2, unsigned int a3)
{
  int v3; // r1

  *(float *)(this + 132) = a2;
  v3 = rgl_cur_msec[*(_DWORD *)(this + 72)];
  *(_DWORD *)(this + 84) = HIDWORD(rgl_cur_msec[*(_DWORD *)(this + 72)]);
  *(_DWORD *)(this + 80) = v3;
  *(_DWORD *)(this + 172) = a3;
  *(_DWORD *)(this + 204) = *(_DWORD *)(this + 676);
  *(_BYTE *)(this + 211) = 1;
  return this;
}
