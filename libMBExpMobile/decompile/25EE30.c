/*
 * func-name: _ZN11Application26check_module_url_responsesEv
 * func-address: 0x25ee30
 * export-type: decompile
 * callers: 0x258880
 * callees: 0x50e24, 0x512f8, 0x1ad754, 0x20dbec, 0x20df1c, 0x20e0d8, 0x20e318, 0x210688, 0x352dec
 */

int __fastcall Application::check_module_url_responses(Application *this)
{
  unsigned int v1; // r3
  int v2; // r10
  int *v3; // r4
  int *v4; // r5
  int v5; // r7
  int v6; // r9
  int v7; // r11
  int v8; // r2
  char *v9; // r1
  int v10; // r5
  int v11; // r7
  int v12; // r0
  int v13; // r7
  unsigned int v14; // r3
  int v16; // [sp+10h] [bp-B8h] BYREF
  char v17; // [sp+17h] [bp-B1h] BYREF
  int v18; // [sp+18h] [bp-B0h] BYREF
  int v19; // [sp+1Ch] [bp-ACh] BYREF
  __int64 v20[21]; // [sp+20h] [bp-A8h] BYREF

  pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[4]);
  __dmb(0xBu);
  do
    v1 = __ldrex(&dword_3D9774[3]);
  while ( __strex(v1 - 1, &dword_3D9774[3]) );
  __dmb(0xBu);
  if ( dword_7B2058 >= 1 )
  {
    v2 = 0;
    do
    {
      v18 = 0;
      v17 = 124;
      v3 = rglString::subdivide((rglString *)((char *)&basic_game + 144 * v2 + 720), &v17, &v18);
      v4 = v3;
      v5 = 0;
      v6 = 0;
      v7 = 0;
      if ( v18 >= 1 )
      {
        do
        {
          if ( rglString::check_int_value((rglString *)v4, &v16) == 1 )
          {
            if ( v7 <= 127 )
            {
              v8 = v16 >> 31;
              v9 = (char *)&basic_game + 8 * v7++;
              *((_DWORD *)v9 + 518) = v16;
              *((_DWORD *)v9 + 519) = v8;
            }
          }
          else if ( v6 <= 127 )
          {
            rglString::operator=((int *)&basic_game + 36 * v6++ + 2822, v4);
          }
          ++v5;
          v4 += 36;
        }
        while ( v5 < v18 );
      }
      v10 = -1;
      v11 = cur_game;
      v20[0] = v7;
      v20[1] = v6;
      v19 = 2;
      if ( *(_DWORD *)(cur_game + 102976)
        && rglString::same_as((rglString *)(LODWORD(script_manager) + 14788), (const rglString *)(cur_game + 102980)) )
      {
        v10 = *(_DWORD *)(v11 + 103124) | 0x300000;
      }
      if ( dword_7BACC8 >= 0 )
        Statement_block::run_aux(
          (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACC8 + 152),
          0x200000,
          0,
          &v19,
          v20,
          v10);
      if ( v3 )
      {
        v12 = *(v3 - 1);
        if ( v12 )
        {
          v13 = 36 * v12;
          do
          {
            rglString::~rglString((rglString *)&v3[v13 - 36]);
            v13 -= 36;
          }
          while ( v13 * 4 );
        }
        operator delete[](v3 - 2);
      }
      ++v2;
    }
    while ( v2 < dword_7B2058 );
    dword_7B2058 = 0;
  }
  __dmb(0xBu);
  do
    v14 = __ldrex(&dword_3D9774[3]);
  while ( __strex(v14 + 1, &dword_3D9774[3]) );
  __dmb(0xBu);
  return pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[4]);
}
