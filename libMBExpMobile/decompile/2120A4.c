/*
 * func-name: _ZNK10rglTexture15get_cur_handle0Ev
 * func-address: 0x2120a4
 * export-type: decompile
 * callers: 0x1eaef8, 0x1eb144, 0x1ec694, 0x1edfec, 0x1ef870, 0x233f84
 * callees: 0x3a1134
 */

int __fastcall rglTexture::get_cur_handle0(rglTexture *this)
{
  int result; // r0
  int v3; // r0

  result = 0;
  if ( *((_BYTE *)this + 160) )
  {
    v3 = 0;
    if ( (*((_BYTE *)this + 175) & 0xF) != 0 )
      v3 = (int)(float)((float)*((int *)this + 44) * 0.0) % *((_DWORD *)this + 44);
    return *(_DWORD *)(*((_DWORD *)this + 51) + 4 * v3);
  }
  return result;
}
