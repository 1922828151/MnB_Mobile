/*
 * func-name: _ZN19rglResource_manager13get_techniqueERK9rglString
 * func-address: 0x1f6a14
 * export-type: decompile
 * callers: none
 * callees: 0x20e318
 */

int __fastcall rglResource_manager::get_technique(rglResource_manager *this, const rglString *a2)
{
  int *v4; // r6
  int result; // r0
  int v6; // t1

  v4 = (int *)*((_DWORD *)this + 296);
  while ( 1 )
  {
    result = 0;
    if ( v4 == *((int **)this + 297) )
      break;
    if ( rglString::same_as((rglString *)(*v4 + 4), a2) )
    {
      v6 = *v4++;
      result = v6;
      if ( v6 )
        return result;
    }
    else
    {
      ++v4;
    }
  }
  return result;
}
