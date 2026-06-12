/*
 * func-name: _ZN7rglMesh18update_sorting_keyEv
 * func-address: 0x1def98
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglMesh::update_sorting_key(unsigned __int64 this)
{
  int *v1; // lr
  int v2; // r3
  _BOOL4 v3; // r1
  int v4; // r3
  int v5; // r2
  unsigned __int64 *v6; // r3
  unsigned __int64 v7; // r0
  int v8; // r2
  bool v9; // cf

  if ( !*(_BYTE *)(this + 781) )
  {
    *(_BYTE *)(this + 781) = 1;
    v1 = *(int **)(this + 308);
    v2 = v1[41];
    if ( (v2 & 0x10000) != 0 )
    {
      *(_DWORD *)(this + 712) = 0;
      *(_DWORD *)(this + 716) = 0;
    }
    else
    {
      if ( (v1[41] & 0x700) == 0x700 )
        v3 = (*(_DWORD *)(this + 324) & 0xFF000000) != -16777216;
      else
        v3 = (v1[41] & 0x700) != 1792 && (v1[41] & 0x700) != 0;
      v4 = (v2 + 0x8000000) & 0xF000000;
      if ( v3 )
        v4 += 0x4000000;
      v5 = v4 + (*(_DWORD *)(this + 704) << 22);
      *(_DWORD *)(this + 712) = v5;
      *(_DWORD *)(this + 716) = 0;
      v6 = (unsigned __int64 *)(this + 712);
      HIDWORD(this) = this;
      if ( !*(_BYTE *)(this + 400) )
        HIDWORD(this) = *(_DWORD *)(this + 160);
      if ( !*(_BYTE *)(this + 401) )
        LODWORD(this) = *(_DWORD *)(this + 160);
      v7 = ((int)(*(_DWORD *)(this + 512) << 19) | (unsigned __int64)(unsigned int)v5)
         + (int)(*(_DWORD *)(HIDWORD(this) + 552) << 20);
      *v6 = v7;
      v8 = *(_DWORD *)(v1[83] + 164);
      v9 = __CFADD__((_DWORD)v7, v8 << 10);
      LODWORD(v7) = v7 + (v8 << 10);
      HIDWORD(v7) += v9 + (v8 << 10 >> 31);
      *v6 = v7;
      this = v7 + v1[40];
      *v6 = this;
    }
  }
  return this;
}
