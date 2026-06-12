/*
 * func-name: _ZN19rglResource_manager17restore_resourcesEP16rglOpenGL_effect
 * func-address: 0x1fc67c
 * export-type: decompile
 * callers: 0x252690, 0x252788, 0x25a1a4
 * callees: 0x212894
 */

int __fastcall rglResource_manager::restore_resources(rglResource_manager *this, rglOpenGL_effect *a2)
{
  rglTexture **v3; // r5
  int v4; // r6
  rglTexture *v5; // r0

  v3 = (rglTexture **)*((_DWORD *)this + 272);
  if ( v3 != *((rglTexture ***)this + 273) )
  {
    v4 = 0;
    do
    {
      v5 = *v3;
      if ( *((int *)*v3 + 37) >= 1 )
      {
        if ( (*((_BYTE *)v5 + 175) & 0x20) != 0 )
        {
          if ( v4 <= 19 )
          {
            rglTexture::restore_Imp(v5);
            ++v4;
          }
        }
        else
        {
          rglTexture::restore_Imp(v5);
        }
      }
      ++v3;
    }
    while ( v3 != *((rglTexture ***)this + 273) );
  }
  return 0;
}
