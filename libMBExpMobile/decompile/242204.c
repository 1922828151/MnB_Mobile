/*
 * func-name: _ZN20Conversation_managerD1Ev
 * func-address: 0x242204
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x20df1c, 0x352dec
 */

void __fastcall Conversation_manager::~Conversation_manager(Conversation_manager *this)
{
  int v2; // r8
  int v3; // r0
  int v4; // r6
  int v5; // r7
  int v6; // r10
  int v7; // r11
  int v8; // r5
  void *v9; // r0
  void *v10; // r0
  int i; // r5
  int j; // r4

  v2 = *((_DWORD *)this + 1);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 - 4);
    if ( v3 )
    {
      v4 = 0;
      v5 = v2 + 756 * v3;
      v6 = 756 * v3;
      v7 = v5 - 148;
      do
      {
        v8 = v7 + v4;
        rglString::~rglString((rglString *)(v7 + v4));
        v9 = *(void **)(v5 + v4 - 304);
        if ( v9 )
          operator delete[](v9);
        rglString::~rglString((rglString *)(v8 - 144));
        v10 = *(void **)(v5 + v4 - 460);
        if ( v10 )
          operator delete[](v10);
        rglString::~rglString((rglString *)(v8 - 300));
        rglString::~rglString((rglString *)(v8 - 464));
        rglString::~rglString((rglString *)(v8 - 608));
        v4 -= 756;
      }
      while ( v6 + v4 );
    }
    operator delete[]((void *)(v2 - 8));
  }
  rglString::~rglString((Conversation_manager *)((char *)this + 319532));
  for ( i = 0; i != -159744; i -= 156 )
    rglString::~rglString((rglString *)((char *)&stru_4DF98 + (_DWORD)this + i));
  for ( j = 159640; j != -104; j -= 156 )
    rglString::~rglString((Conversation_manager *)((char *)this + j));
}
