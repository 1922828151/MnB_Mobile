/*
 * func-name: _ZN19rglResource_manager22validate_core_texturesERK9rglString
 * func-address: 0x1fe86c
 * export-type: decompile
 * callers: none
 * callees: 0x212158
 */

int __fastcall rglResource_manager::validate_core_textures(rglResource_manager *this, const rglString *a2)
{
  int result; // r0
  unsigned int v5; // r6

  result = *((_DWORD *)this + 394);
  if ( *((_DWORD *)this + 395) != result )
  {
    v5 = 0;
    do
    {
      rglTexture::init(*(rglTexture **)(result + 4 * v5), 1, a2);
      result = *((_DWORD *)this + 394);
      ++v5;
    }
    while ( v5 < (*((_DWORD *)this + 395) - result) >> 2 );
  }
  return result;
}
