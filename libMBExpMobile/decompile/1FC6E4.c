/*
 * func-name: _ZN19rglResource_manager20invalidate_resourcesEv
 * func-address: 0x1fc6e4
 * export-type: decompile
 * callers: 0x2504f0, 0x252690, 0x25a1a4
 * callees: 0x212cb4
 */

int __fastcall rglResource_manager::invalidate_resources(rglResource_manager *this)
{
  rglTexture **v2; // r5
  rglTexture **v3; // r1
  rglTexture *v4; // r0

  v2 = (rglTexture **)*((_DWORD *)this + 272);
  v3 = (rglTexture **)*((_DWORD *)this + 273);
  while ( v2 != v3 )
  {
    v4 = *v2;
    if ( *((_BYTE *)*v2 + 160) )
    {
      if ( (unsigned int)(*((_DWORD *)v4 + 42) - 1) <= 2 )
      {
        rglTexture::_delete_Imp(v4);
        v3 = (rglTexture **)*((_DWORD *)this + 273);
      }
    }
    ++v2;
  }
  *((_DWORD *)this + 313) = 0;
  *((_QWORD *)this + 154) = 0;
  *((_QWORD *)this + 155) = 0;
  *((_QWORD *)this + 152) = 0;
  *((_QWORD *)this + 153) = 0;
  return 0;
}
