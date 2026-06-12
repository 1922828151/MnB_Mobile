/*
 * func-name: _ZN19rglResource_manager16delete_resourcesEv
 * func-address: 0x1fc840
 * export-type: decompile
 * callers: 0x24ef58
 * callees: 0x212ec0
 */

int __fastcall rglResource_manager::delete_resources(rglResource_manager *this)
{
  rglTexture **i; // r5
  rglTexture *v3; // t1
  int *j; // r0
  int v5; // t1

  for ( i = (rglTexture **)*((_DWORD *)this + 272); i != *((rglTexture ***)this + 273); ++i )
  {
    v3 = *i;
    rglTexture::_delete(v3);
  }
  for ( j = (int *)*((_DWORD *)this + 296); j != *((int **)this + 297); *(_BYTE *)(v5 + 160) = 0 )
  {
    v5 = *j++;
    *(_DWORD *)(v5 + 184) = 0;
    *(_DWORD *)(v5 + 188) = 0;
    *(_QWORD *)(v5 + 168) = 0;
    *(_QWORD *)(v5 + 176) = 0;
  }
  return 0;
}
