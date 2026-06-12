/*
 * func-name: _ZN15Tableau_manager4readER12rglIO_Stream
 * func-address: 0x24d05c
 * export-type: decompile
 * callers: 0x24a1c4
 * callees: 0x20e270, 0x265b04, 0x266dbc, 0x267038
 */

char *__fastcall Tableau_manager::read(Tableau_manager *this, rglIO_Stream *a2)
{
  Tableau_material *v4; // r5
  unsigned int v5; // r2
  int v6; // r4
  Tableau_material *v7; // r6
  int v8; // r6
  int v9; // r4
  int i; // r5
  int v11; // r0
  int v12; // r4
  unsigned int j; // r5
  int v14; // r0
  int v15; // r0
  char *result; // r0
  int v17; // [sp+4h] [bp-24h] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v17);
  v4 = (Tableau_material *)*((_DWORD *)this + 1);
  v5 = -96516119 * (((int)v4 - *(_DWORD *)this) >> 2);
  if ( v5 >= v17 )
  {
    if ( v5 > v17 )
    {
      v6 = *(_DWORD *)this + 356 * v17;
      if ( v4 != (Tableau_material *)v6 )
      {
        v7 = (Tableau_material *)(*(_DWORD *)this + 356 * v17);
        do
        {
          Tableau_material::~Tableau_material(v7);
          v7 = (Tableau_material *)((char *)v7 + 356);
        }
        while ( v4 != v7 );
      }
      *((_DWORD *)this + 1) = v6;
    }
  }
  else
  {
    std::vector<Tableau_material>::_M_default_append(this, v17 - v5);
  }
  v8 = 0;
  if ( v17 >= 1 )
  {
    v9 = 0;
    for ( i = 0; i < v17; ++i )
    {
      Tableau_material::read((Tableau_material *)(*(_DWORD *)this + v9), a2);
      v11 = *(_DWORD *)this + v9;
      v9 += 356;
      *(_DWORD *)(v11 + 144) = i;
    }
  }
  do
  {
    v12 = 0;
    for ( j = 0; j < -96516119 * ((*((_DWORD *)this + 1) - *(_DWORD *)this) >> 2); ++j )
    {
      if ( rglString::operator==(*(_DWORD *)this + v12, off_3D0EFC[v8]) )
        goto LABEL_16;
      v12 += 356;
    }
    v14 = (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
            &rgl_log,
            "WARNING: UNABLE TO MAP GAME TABLEAU CODE: ");
    v15 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v14 + 16))(v14, off_3D0EFC[v8]);
    (*(void (__fastcall **)(int, char *))(*(_DWORD *)v15 + 16))(v15, "\n");
    j = -1;
LABEL_16:
    result = (char *)this + 4 * v8++;
    *((_DWORD *)result + 7) = j;
  }
  while ( v8 != 5 );
  return result;
}
