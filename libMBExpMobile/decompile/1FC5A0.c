/*
 * func-name: _ZN19rglResource_manager22create_hlsl_techniquesEv
 * func-address: 0x1fc5a0
 * export-type: decompile
 * callers: none
 * callees: 0x1fcdc8
 */

int *__fastcall rglResource_manager::create_hlsl_techniques(rglResource_manager *this)
{
  int *v2; // r5
  int *result; // r0
  int v4; // r1

  v2 = (int *)*((_DWORD *)this + 278);
  result = (int *)*((_DWORD *)this + 279);
  while ( v2 != result )
  {
    v4 = *v2;
    if ( (*(_BYTE *)(*v2 + 163) & 0x20) != 0 && !*(_DWORD *)(v4 + 840) )
    {
      *(_DWORD *)(*v2 + 840) = rglResource_manager::add_technique(this, (const rglString *)(v4 + 608));
      result = (int *)*((_DWORD *)this + 279);
    }
    ++v2;
  }
  return result;
}
