/*
 * func-name: _ZN15Statement_block20check_loop_conditionEPKxR9Try_stack
 * func-address: 0x1ad2a8
 * export-type: decompile
 * callers: 0x1ace30, 0x1ad754
 * callees: 0x196858, 0x2131cc
 */

int __fastcall Statement_block::check_loop_condition(int *a1, int a2, int *a3)
{
  int v3; // r8
  int v4; // r7
  int v5; // r3
  unsigned int v6; // r7
  int v7; // r0
  int v8; // r9
  int v9; // r0
  int v10; // r3
  int v11; // r0
  int v12; // r2
  int v13; // r1
  int v14; // r0
  int v15; // r3
  int v16; // r2
  int v17; // r0
  int v18; // r3
  int v19; // r2
  int v20; // r0
  int v21; // r3
  int v22; // r0
  int v23; // r2
  unsigned __int32 v24; // r4
  int v25; // r0
  int v26; // r0
  unsigned int v27; // r0
  int v28; // r3
  int v29; // r5
  int v30; // r1
  int v31; // r0
  int v32; // r0

  v4 = a3[256];
  v5 = 0;
  if ( !v4 )
    return v5;
  v6 = v4 - 1;
  if ( v6 <= 0x7E )
  {
    a3 += 2 * v6;
    v5 = *a3;
  }
  v7 = *a1;
  if ( v6 <= 0x7E )
    v3 = a3[1];
  v8 = *(_DWORD *)(v7 + 152 * v5);
  switch ( v8 )
  {
    case 6:
      v9 = v7 + 152 * v5;
      v10 = *(_DWORD *)(v9 + 36);
      v11 = *(_DWORD *)(v9 + 32);
      if ( v10 < 0 )
      {
        v13 = v11;
      }
      else
      {
        v12 = HIBYTE(v10) & 0x7F;
        switch ( v12 )
        {
          case 17:
            goto LABEL_31;
          case 2:
            v13 = 0;
            if ( v11 >= 0 && (dword_7B2118 - dword_7B2114) >> 3 > (unsigned int)v11 )
              v13 = *(_DWORD *)(dword_7B2114 + 8 * v11);
            break;
          case 1:
            goto LABEL_23;
          default:
            v13 = v11;
            break;
        }
      }
      goto LABEL_68;
    case 7:
      v17 = v7 + 152 * v5;
      v18 = *(_DWORD *)(v17 + 28);
      v11 = *(_DWORD *)(v17 + 24);
      if ( v18 < 0 )
      {
        v13 = v11;
      }
      else
      {
        v19 = HIBYTE(v18) & 0x7F;
        switch ( v19 )
        {
          case 17:
            goto LABEL_31;
          case 2:
            v13 = 0;
            if ( v11 >= 0 && (dword_7B2118 - dword_7B2114) >> 3 > (unsigned int)v11 )
              v13 = *(_DWORD *)(dword_7B2114 + 8 * v11);
            break;
          case 1:
            goto LABEL_23;
          default:
            v13 = v11;
            break;
        }
      }
      goto LABEL_68;
    case 11:
      v13 = *(_DWORD *)(cur_game + 82088);
      goto LABEL_68;
    case 12:
      v13 = *(_DWORD *)(cur_mission + 4);
      goto LABEL_68;
    case 15:
      v20 = v7 + 152 * v5;
      v21 = *(_DWORD *)(v20 + 28);
      v22 = *(_DWORD *)(v20 + 24);
      if ( v21 < 0 )
      {
        v24 = v22;
      }
      else
      {
        v23 = HIBYTE(v21) & 0x7F;
        switch ( v23 )
        {
          case 17:
            v24 = *(_DWORD *)(a2 + 8 * v22);
            break;
          case 2:
            v24 = 0;
            if ( v22 >= 0 && (dword_7B2118 - dword_7B2114) >> 3 > (unsigned int)v22 )
              v24 = *(_DWORD *)(dword_7B2114 + 8 * v22);
            break;
          case 1:
            v24 = *((_DWORD *)&basic_game + 2 * v22 + 518);
            break;
          default:
            v24 = v22;
            break;
        }
      }
      v25 = sub_196858(v24);
      v13 = -1;
      if ( v25 != 1 )
        goto LABEL_68;
      if ( *(_DWORD *)(cur_game + 82088) <= v24 )
        rgl_error("Hash vector failed at index %d", v24);
      if ( v24 <= 0x2716 )
      {
        v26 = cur_game + 8 * v24;
        if ( *(_DWORD *)(v26 + 2000) == v24 )
          goto LABEL_66;
      }
      v27 = v24 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v24 % 0x2717) + 2000) == v24 )
        goto LABEL_65;
      v28 = 1;
      do
      {
        v29 = v28;
        v27 = (int)(v27 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v27 + 2000) == v24 )
          break;
        ++v28;
      }
      while ( v29 < 1000 );
      v30 = -1;
      if ( v29 < 1000 )
      {
LABEL_65:
        v26 = cur_game + 8 * v27;
LABEL_66:
        v30 = *(_DWORD *)(v26 + 2004);
      }
      v31 = 23824 * (v30 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v30 >> 4));
      v13 = (*(_DWORD *)(v31 + 604) - *(_DWORD *)(v31 + 600)) >> 2;
LABEL_68:
      v5 = 0;
      v32 = 0;
      if ( v3 >= v13 )
        v32 = 1;
      else
        v5 = 1;
      if ( v8 == 7 )
        return v32;
      return v5;
    default:
      v14 = v7 + 152 * v5;
      v15 = *(_DWORD *)(v14 + 28);
      v11 = *(_DWORD *)(v14 + 24);
      if ( v15 < 0 )
      {
        v13 = v11;
      }
      else
      {
        v16 = HIBYTE(v15) & 0x7F;
        switch ( v16 )
        {
          case 17:
LABEL_31:
            v13 = *(_DWORD *)(a2 + 8 * v11);
            break;
          case 2:
            v13 = 0;
            if ( v11 >= 0 && (dword_7B2118 - dword_7B2114) >> 3 > (unsigned int)v11 )
              v13 = *(_DWORD *)(dword_7B2114 + 8 * v11);
            break;
          case 1:
LABEL_23:
            v13 = *((_DWORD *)&basic_game + 2 * v11 + 518);
            break;
          default:
            v13 = v11;
            break;
        }
      }
      goto LABEL_68;
  }
}
