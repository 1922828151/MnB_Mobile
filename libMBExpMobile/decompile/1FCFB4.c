/*
 * func-name: _ZN19rglResource_manager26invalidate_hlsl_techniquesEv
 * func-address: 0x1fcfb4
 * export-type: decompile
 * callers: 0x250290
 * callees: none
 */

int __fastcall rglResource_manager::invalidate_hlsl_techniques(int this)
{
  int *i; // r1
  int v2; // t1

  if ( rgl_HLSL_mode )
  {
    for ( i = *(int **)(this + 1184); i != *(int **)(this + 1188); *(_BYTE *)(v2 + 160) = 0 )
    {
      v2 = *i++;
      *(_DWORD *)(v2 + 184) = 0;
      *(_DWORD *)(v2 + 188) = 0;
      *(_QWORD *)(v2 + 168) = 0;
      *(_QWORD *)(v2 + 176) = 0;
    }
  }
  return this;
}
