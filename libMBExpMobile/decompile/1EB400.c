/*
 * func-name: _ZN16rglOpenGL_effect18GetTechniqueByNameEPKc
 * func-address: 0x1eb400
 * export-type: decompile
 * callers: 0x1eaef8, 0x1fd180
 * callees: 0x519d0, 0x1e3334, 0x37e0a8, 0x3873cc, 0x388f90
 */

int __fastcall rglOpenGL_effect::GetTechniqueByName(rglOpenGL_effect *this, const char *a2)
{
  char *v3; // r9
  char *v4; // r4
  char *v5; // r10
  const void *v6; // r5
  size_t v7; // r6
  _DWORD *v8; // r0
  size_t v9; // r7
  size_t v10; // r2
  int v11; // r0
  int v12; // r5
  _DWORD *v13; // r1
  size_t v14; // r4
  size_t v15; // r6
  size_t v16; // r2
  int v17; // r0
  char *v18; // r4
  int v20; // [sp+0h] [bp-38h] BYREF
  void *s2[2]; // [sp+8h] [bp-30h] BYREF

  sub_388F90(s2, a2, &v20);
  v3 = (char *)this + 52;
  v4 = (char *)*((_DWORD *)this + 14);
  v5 = (char *)this + 52;
  if ( v4 )
  {
    v6 = s2[0];
    v5 = (char *)this + 52;
    v7 = *((_DWORD *)s2[0] - 3);
    do
    {
      while ( 1 )
      {
        v8 = (_DWORD *)*((_DWORD *)v4 + 4);
        v9 = *(v8 - 3);
        v10 = v9;
        if ( v7 < v9 )
          v10 = v7;
        v11 = memcmp(v8, v6, v10);
        if ( !v11 )
          v11 = v9 - v7;
        if ( v11 >= 0 )
          break;
        v4 = (char *)*((_DWORD *)v4 + 3);
        if ( !v4 )
          goto LABEL_11;
      }
      v5 = v4;
      v4 = (char *)*((_DWORD *)v4 + 2);
    }
    while ( v4 );
  }
LABEL_11:
  v12 = 0;
  if ( v5 != v3 )
  {
    v13 = (_DWORD *)*((_DWORD *)v5 + 4);
    v14 = *((_DWORD *)s2[0] - 3);
    v15 = *(v13 - 3);
    v16 = v14;
    if ( v15 < v14 )
      v16 = *(v13 - 3);
    v17 = memcmp(s2[0], v13, v16);
    if ( !v17 )
      v17 = v14 - v15;
    if ( v17 < 0 )
      v5 = (char *)this + 52;
    if ( v5 != v3 )
      v12 = *(_DWORD *)std::map<std::string,unsigned int>::operator[]((int)this + 48, (const void **)s2);
  }
  v18 = (char *)s2[0] - 12;
  if ( (char *)s2[0] - 12 != (char *)&dword_2788890 && sub_37E0A8((char *)s2[0] - 4, -1) <= 0 )
    operator delete(v18);
  return v12;
}
