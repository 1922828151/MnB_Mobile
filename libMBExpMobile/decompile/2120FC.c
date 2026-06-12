/*
 * func-name: _ZNK10rglTexture14get_cur_handleEf
 * func-address: 0x2120fc
 * export-type: decompile
 * callers: 0x1ef870
 * callees: 0x3a1134
 */

int __fastcall rglTexture::get_cur_handle(rglTexture *this, float a2)
{
  int result; // r0
  int v4; // r0

  result = 0;
  if ( *((_BYTE *)this + 160) )
  {
    v4 = 0;
    if ( (*((_BYTE *)this + 175) & 0xF) != 0 )
      v4 = (int)(float)((float)*((int *)this + 44) * a2) % *((_DWORD *)this + 44);
    return *(_DWORD *)(*((_DWORD *)this + 51) + 4 * v4);
  }
  return result;
}
