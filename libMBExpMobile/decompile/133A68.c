/*
 * func-name: _ZN14rglWidget_base21start_alpha_animationEfm
 * func-address: 0x133a68
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglWidget_base::start_alpha_animation(int this, float a2, unsigned int a3)
{
  int v3; // r1

  *(float *)(this + 124) = a2;
  v3 = rgl_cur_msec[*(_DWORD *)(this + 40)];
  *(_DWORD *)(this + 52) = HIDWORD(rgl_cur_msec[*(_DWORD *)(this + 40)]);
  *(_DWORD *)(this + 48) = v3;
  *(_DWORD *)(this + 164) = a3;
  *(_DWORD *)(this + 196) = *(_DWORD *)(this + 672);
  *(_BYTE *)(this + 209) = 1;
  return this;
}
