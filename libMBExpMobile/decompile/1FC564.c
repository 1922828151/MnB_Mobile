/*
 * func-name: _ZN19rglResource_manager12init_shadersEv
 * func-address: 0x1fc564
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglResource_manager::init_shaders(int this)
{
  int *v1; // r1
  int *v2; // lr
  int v3; // r3

  v1 = *(int **)(this + 1112);
  v2 = *(int **)(this + 1116);
  while ( v1 != v2 )
  {
    v3 = *v1++;
    if ( !*(_BYTE *)(v3 + 844) )
    {
      *(_BYTE *)(v3 + 844) = 1;
      v2 = *(int **)(this + 1116);
    }
  }
  return this;
}
