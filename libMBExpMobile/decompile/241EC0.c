/*
 * func-name: _ZN20Presentation_managerD1Ev
 * func-address: 0x241ec0
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x20df1c, 0x352dec
 */

void __fastcall Presentation_manager::~Presentation_manager(rglString **this)
{
  rglString *v1; // r6
  int v2; // r0
  rglString *v3; // r5
  int v4; // r7
  int v5; // r0
  int v6; // r8
  void **v7; // r9

  v1 = *this;
  if ( *this )
  {
    v2 = *((_DWORD *)v1 - 1);
    if ( v2 )
    {
      v3 = (rglString *)((char *)v1 + 164 * v2);
      do
      {
        v4 = *((_DWORD *)v3 - 3);
        if ( v4 )
        {
          v5 = *(_DWORD *)(v4 - 4);
          if ( v5 )
          {
            v6 = -176 * v5;
            v7 = (void **)(v4 + 176 * v5 - 172);
            do
            {
              if ( *v7 )
                operator delete[](*v7);
              rglString::~rglString((rglString *)(v7 + 3));
              v6 += 176;
              v7 -= 44;
            }
            while ( v6 );
          }
          operator delete[]((void *)(v4 - 8));
          *((_DWORD *)v3 - 3) = 0;
        }
        v3 = (rglString *)((char *)v3 - 164);
        rglString::~rglString(v3);
      }
      while ( v3 != v1 );
    }
    operator delete[]((char *)v1 - 8);
    *this = 0;
  }
}
