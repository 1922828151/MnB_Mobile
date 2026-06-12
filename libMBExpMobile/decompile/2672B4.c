/*
 * func-name: _ZN16Tableau_materialC2ERKS_
 * func-address: 0x2672b4
 * export-type: decompile
 * callers: 0x267038
 * callees: 0x50dac, 0x51b44, 0x20ddcc, 0x20de90, 0x352714, 0x352b90, 0x3890b0
 */

void __fastcall Tableau_material::Tableau_material(Tableau_material *this, const Tableau_material *a2)
{
  __int64 v4; // d20
  __int64 v5; // d17
  __int64 v6; // d18
  __int64 v7; // d19
  unsigned int v8; // r4
  int v9; // r7
  __int64 v10; // r0
  int v11; // r6
  int v12; // r2
  int v13; // r4
  int v14; // r7
  int v15; // r5
  int i; // r4
  int v17; // r0
  int v18; // r1
  char *v19; // r6
  signed int v20; // r0
  unsigned int v21; // r5
  const void *v22; // r1
  signed int v23; // r2
  int v24; // r5

  rglString::rglString(this, a2);
  v4 = *((_QWORD *)a2 + 22);
  v5 = *((_QWORD *)a2 + 21);
  v6 = *((_QWORD *)a2 + 18);
  v7 = *((_QWORD *)a2 + 19);
  *((_QWORD *)this + 20) = *((_QWORD *)a2 + 20);
  *((_QWORD *)this + 21) = v5;
  *((_QWORD *)this + 18) = v6;
  *((_QWORD *)this + 19) = v7;
  *((_QWORD *)this + 22) = v4;
  rglString::rglString((Tableau_material *)((char *)this + 196));
  v8 = *((_DWORD *)a2 + 47);
  v9 = 0;
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 47) = v8;
  *((_BYTE *)this + 192) = 0;
  if ( v8 )
  {
    v10 = 152LL * v8;
    if ( !is_mul_ok(0x98u, v8) )
      HIDWORD(v10) = 1;
    if ( HIDWORD(v10) )
      LODWORD(v10) = -1;
    v11 = operator new[](v10);
    do
    {
      v12 = v11 - v9;
      v9 -= 152;
      *(_DWORD *)(v12 + 144) = -1;
    }
    while ( -152 * v8 != v9 );
    *((_DWORD *)this + 46) = v11;
    v13 = *((_DWORD *)this + 47);
    if ( v13 >= 1 )
    {
      v14 = *((_DWORD *)a2 + 46);
      qmemcpy((void *)v11, (const void *)v14, 0x94u);
      if ( v13 >= 2 )
      {
        qmemcpy((void *)(v11 + 152), (const void *)(v14 + 152), 0x94u);
        if ( v13 >= 3 )
        {
          v15 = 2;
          for ( i = 304; ; i += 152 )
          {
            qmemcpy((void *)(v11 + i), (const void *)(v14 + i), 0x94u);
            if ( ++v15 >= *((_DWORD *)this + 47) )
              break;
            v14 = *((_DWORD *)a2 + 46);
            v11 = *((_DWORD *)this + 46);
          }
        }
      }
    }
  }
  v17 = *((_DWORD *)a2 + 85);
  v18 = *((_DWORD *)a2 + 86);
  v19 = 0;
  *((_DWORD *)this + 85) = 0;
  v20 = v18 - v17;
  *((_QWORD *)this + 43) = 0;
  v21 = v20 >> 2;
  if ( v20 >> 2 )
  {
    if ( v21 >= 0x40000000 )
      sub_3890B0();
    v19 = (char *)operator new(v20);
  }
  *((_DWORD *)this + 85) = v19;
  *((_DWORD *)this + 86) = v19;
  *((_DWORD *)this + 87) = &v19[4 * v21];
  v22 = (const void *)*((_DWORD *)a2 + 85);
  v23 = *((_DWORD *)a2 + 86) - (_DWORD)v22;
  v24 = v23 >> 2;
  if ( v23 >> 2 )
    memmove(v19, v22, v23);
  *((_DWORD *)this + 86) = &v19[4 * v24];
  *((_DWORD *)this + 88) = *((_DWORD *)a2 + 88);
}
