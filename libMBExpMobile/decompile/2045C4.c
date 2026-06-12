/*
 * func-name: _ZN7rglBone31set_factor_alpha_for_all_meshesEj
 * func-address: 0x2045c4
 * export-type: decompile
 * callers: 0x204484
 * callees: none
 */

_DWORD *__fastcall rglBone::set_factor_alpha_for_all_meshes(_DWORD *this, unsigned int a2)
{
  int *i; // r2
  int v3; // r6
  int *v4; // r12
  unsigned int j; // r4
  int v6; // lr
  int v7; // r2
  int v8; // r5
  int v9; // r4
  _DWORD *v10; // r4
  unsigned int v11; // t1
  int *v12; // r6
  int v13; // r5

  for ( i = (int *)this[120]; (unsigned int)i < this[121]; ++i )
  {
    v3 = *i;
    *(_DWORD *)(v3 + 324) = *(_DWORD *)(v3 + 324) & 0xFFFFFF | a2;
    if ( (*(_DWORD *)(*(_DWORD *)(v3 + 308) + 164) & 0x700) == 0x700 )
      *(_BYTE *)(v3 + 781) = 0;
  }
  v4 = (int *)this[123];
  for ( j = this[124]; (unsigned int)v4 < j; ++v4 )
  {
    v6 = *v4;
    v7 = 0;
    v8 = *(_DWORD *)(*v4 + 112);
    if ( v8 >= 1 )
    {
      do
      {
        v9 = v6 + 12 * v7;
        v11 = *(_DWORD *)(v9 + 56);
        v10 = (_DWORD *)(v9 + 56);
        v12 = (int *)*(v10 - 1);
        if ( (unsigned int)v12 < v11 )
        {
          do
          {
            v13 = *v12++;
            *(_DWORD *)(v13 + 324) = *(_DWORD *)(v13 + 324) & 0xFFFFFF | a2;
            if ( (*(_DWORD *)(*(_DWORD *)(v13 + 308) + 164) & 0x700) == 0x700 )
              *(_BYTE *)(v13 + 781) = 0;
          }
          while ( (unsigned int)v12 < *v10 );
          v8 = *(_DWORD *)(v6 + 112);
        }
        ++v7;
      }
      while ( v7 < v8 );
      j = this[124];
    }
  }
  return this;
}
