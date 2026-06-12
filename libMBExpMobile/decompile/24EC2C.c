/*
 * func-name: _ZN17CMyD3DApplicationD1Ev
 * func-address: 0x24ec2c
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x20df1c, 0x352e0c
 */

void __fastcall CMyD3DApplication::~CMyD3DApplication(CMyD3DApplication *this)
{
  void *v2; // r5
  int v3; // r6
  int v4; // r4
  char *v5; // r7

  *(_DWORD *)this = &off_3D4298;
  v2 = (void *)*((_DWORD *)this + 63);
  if ( v2 )
  {
    v3 = *(_DWORD *)((char *)&loc_9C008 + (_DWORD)v2);
    v4 = *(_DWORD *)((char *)&loc_9C008 + (_DWORD)v2 + 4);
    if ( v3 != v4 )
    {
      do
      {
        rglString::~rglString((rglString *)(v3 + 20));
        v3 += 176;
      }
      while ( v4 != v3 );
      v3 = *(_DWORD *)((char *)&loc_9C008 + (_DWORD)v2);
    }
    v5 = (char *)&loc_9BF6C;
    if ( v3 )
      operator delete((void *)v3);
    do
    {
      rglString::~rglString((rglString *)&v5[(_DWORD)v2]);
      v5 -= 156;
    }
    while ( v5 != (char *)-148 );
    operator delete(v2);
    *((_DWORD *)this + 63) = 0;
  }
}
