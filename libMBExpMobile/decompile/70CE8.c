/*
 * func-name: _ZN5Agent17equip_next_weaponEi
 * func-address: 0x70ce8
 * export-type: decompile
 * callers: 0xf6120, 0x2b50d8, 0x2caed8
 * callees: 0x513d0, 0x708c8, 0x70b00
 */

int __fastcall Agent::equip_next_weapon(Agent *this, int a2)
{
  Agent *v2; // r4
  int v3; // r7
  int v4; // r2
  int v5; // r0
  int v6; // r6
  int v7; // r5
  int v8; // r7
  int v9; // r11
  char *v10; // r9
  int v11; // r0
  char *v12; // r10
  Agent *v13; // r8
  int v14; // r5
  int v15; // r7
  int v16; // r4
  int v17; // r0
  float v18; // r0
  float v19; // s0
  int v20; // r0
  int v21; // r5
  int v22; // r7
  float v23; // r0
  float v24; // s0
  int v25; // r0
  int v26; // r0
  bool v27; // zf
  char *v30; // [sp+Ch] [bp-5Ch]
  int v31; // [sp+10h] [bp-58h]
  int *v32; // [sp+14h] [bp-54h]
  int v33; // [sp+18h] [bp-50h]
  bool v34; // [sp+1Fh] [bp-49h] BYREF
  int v35[18]; // [sp+20h] [bp-48h] BYREF

  v2 = this;
  v3 = *((_DWORD *)this + 304);
  v4 = a2;
  v35[0] = v3;
  if ( a2 )
    v4 = 1;
  v5 = *((_DWORD *)this + 305);
  v35[1] = *((_DWORD *)v2 + 305);
  if ( v3 < 0 || v4 != 1 || !*((_DWORD *)v2 + 308) || (v35[0] = -1, v5 < 0) )
  {
    v32 = &v35[a2];
    v6 = *v32;
    v7 = *((_DWORD *)v2 + a2 + 304);
    v8 = 0;
    v9 = 1;
    v31 = v7;
    v30 = (char *)v2 + 1124;
    while ( 1 )
    {
      v6 = (v6 + 1) % 4;
      *v32 = v6;
      if ( v7 >= 0 )
      {
        v10 = (char *)v2 + 8 * v7;
        v11 = *((_DWORD *)v10 + 281);
        if ( v11 >= 0 )
        {
          v12 = (char *)v2 + 8 * v6;
          if ( *((_DWORD *)v12 + 281) == v11
            && (*(_BYTE *)(item_kinds + 3120 * v6 + 3016) != 7
             || *(_WORD *)&v30[8 * v7 + 4] == *(_WORD *)&v30[8 * v6 + 4])
            && v30[8 * v6 + 7] == v30[8 * v7 + 7] )
          {
            v13 = v2;
            v14 = item_kinds + 3120 * v11;
            v33 = v8;
            if ( *(_BYTE *)(v14 + 3016) == 0xA )
            {
              v7 = v31;
              goto LABEL_34;
            }
            v15 = *(_DWORD *)(v14 + 3084);
            v16 = 0;
            v17 = 0;
            if ( v15 )
            {
              if ( (*((_DWORD *)v12 + 282) & 0xFF000000) == 0x2A000000 )
              {
                v18 = floorf((float)v15 * 0.13);
                v19 = (float)((float)v15 * 0.13) - v18;
                v20 = (int)v18;
                if ( v19 > 0.5 )
                  ++v20;
                if ( v20 < 1 )
                  v20 = 1;
                v17 = v20 + v15;
              }
              else
              {
                v17 = *(_DWORD *)(v14 + 3084);
              }
            }
            v21 = *(_DWORD *)(v14 + 3084);
            v22 = v17 - (unsigned __int8)v12[1128];
            if ( v21 )
            {
              if ( (*((_DWORD *)v10 + 282) & 0xFF000000) == 0x2A000000 )
              {
                v23 = floorf((float)v21 * 0.13);
                v24 = (float)((float)v21 * 0.13) - v23;
                v25 = (int)v23;
                if ( v24 > 0.5 )
                  ++v25;
                if ( v25 < 1 )
                  v25 = 1;
                v16 = v25 + v21;
              }
              else
              {
                v16 = v21;
              }
            }
            v7 = v31;
            v26 = v16 - (unsigned __int8)v10[1128];
            v2 = v13;
            v27 = v22 == v26;
            v8 = v33;
            if ( v27 )
              goto LABEL_34;
          }
        }
      }
      v34 = v35[0] >= 0;
      v8 |= Agent::get_weapon_wield_index(v2, v32, &v34) == a2;
LABEL_34:
      if ( v9 <= 3 )
      {
        ++v9;
        if ( ((v8 ^ 1) & 1) != 0 )
          continue;
      }
      if ( a2 && v7 >= v6 )
      {
        *v32 = -1;
      }
      else if ( (v8 & 1) == 0 )
      {
        *v32 = v7;
      }
      return Agent::update_weapons_if_necessary(v2, v35);
    }
  }
  return Agent::update_weapons_if_necessary(v2, v35);
}
