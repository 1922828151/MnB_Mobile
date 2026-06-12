/*
 * func-name: _ZN7Mission22check_corpse_movementsEv
 * func-address: 0xf1e18
 * export-type: decompile
 * callers: 0xe4d28
 * callees: 0x50dac, 0xa97a8, 0xccec0
 */

int __fastcall Mission::check_corpse_movements(int this)
{
  char *v1; // r1
  char *v2; // r2
  char **v3; // r7
  char *v4; // r5
  _DWORD *v5; // r10
  int *v6; // r11
  _DWORD *v7; // r4
  _DWORD *v8; // r6
  _BOOL4 v9; // r3
  int v10; // r0
  int v11; // r1
  unsigned int v12; // r0
  unsigned int v13; // r8
  int v14; // r9
  int v15; // r1
  char *v16; // r1
  _DWORD *v17; // [sp+8h] [bp-30h]
  _DWORD *v18; // [sp+Ch] [bp-2Ch]
  char **v19; // [sp+10h] [bp-28h]

  v1 = *(char **)(this + 49904);
  v19 = (char **)(this + 49904);
  v3 = (char **)(this + 49908);
  v2 = *(char **)(this + 49908);
  if ( v1 < v2 )
  {
    v4 = *(char **)(this + 49904);
    v18 = (_DWORD *)(this + 49952);
    v5 = (_DWORD *)(this + 49936);
    v17 = (_DWORD *)(this + 49924);
    v6 = (int *)(this + 49928);
    v7 = (_DWORD *)(this + 49916);
    do
    {
      v8 = *(_DWORD **)v4;
      v9 = 0;
      v10 = *(_DWORD *)(*(_DWORD *)v4 + 332);
      if ( v10 )
      {
        v9 = 0;
        if ( *(_BYTE *)(v10 + 289) )
          v9 = *(unsigned __int8 *)(v10 + 290) == 0;
      }
      if ( v9 || (this = dword_451140, (v2 - v1) >> 2 > (unsigned int)dword_451140) )
      {
        v11 = *v6;
        if ( *v6 == *v17 )
        {
          rglStable_vector<Fading_out_entity>::add_free_ids(v7);
          v11 = *v6;
        }
        v12 = *(_DWORD *)(v11 - 4);
        *v6 = v11 - 4;
        v13 = v12 >> 4;
        v14 = 3 * (v12 & 0xF);
        v15 = *(_DWORD *)(*v5 + 4 * (v12 >> 4)) + 48 * (v12 & 0xF);
        *(_DWORD *)(v15 + 4) = 1;
        *(_DWORD *)(v15 + 12) = (*v18)++;
        if ( (signed int)v12 >= *v7 )
          *v7 = v12 + 1;
        (*(void (__fastcall **)(unsigned int))(*(_DWORD *)(*(_DWORD *)(*v5 + 4 * v13) + 48 * (v12 & 0xF)) + 8))(*(_DWORD *)(*v5 + 4 * v13) + 48 * (v12 & 0xF));
        Fading_out_entity::set_entity(*(_DWORD *)(*v5 + 4 * v13) + 16 * v14, v8, 1);
        v16 = v4 + 4;
        if ( *v3 != v4 + 4 )
        {
          memmove(v4, v16, *v3 - v16);
          v16 = *v3;
        }
        *v3 = v16 - 4;
        v8[83] = 0;
        this = (int)v19;
        v2 = *v3;
        v1 = *v19;
        v4 = *v19;
      }
      else
      {
        v4 += 4;
      }
    }
    while ( v4 < v2 );
  }
  return this;
}
