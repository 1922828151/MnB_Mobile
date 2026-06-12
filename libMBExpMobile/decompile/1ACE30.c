/*
 * func-name: _ZN15Statement_block10do_end_tryEPxR9Try_stackRi
 * func-address: 0x1ace30
 * export-type: decompile
 * callers: 0x1ad754
 * callees: 0x155208, 0x1ad2a8, 0x2131cc
 */

int __fastcall Statement_block::do_end_try(int *a1, __int64 *a2, unsigned int a3, int *a4)
{
  int v4; // r10
  unsigned int v6; // r9
  int result; // r0
  int v8; // r1
  unsigned int v9; // r12
  int v10; // r11
  signed int v11; // r5
  int v12; // r0
  unsigned int v13; // r3
  int v14; // r0
  int v15; // r7
  int v16; // r5
  int v17; // r7
  int v18; // r5
  __int16 v19; // r0
  int v20; // r6
  unsigned int v21; // r0
  int v22; // r6
  int v23; // r0
  unsigned int *v24; // r8
  __int64 v25; // r0
  int v26; // r1
  unsigned int v27; // r7
  Operation *v28; // r0
  __int64 *v29; // r2
  int v30; // r0
  unsigned int v31; // r0
  int v32; // r3
  int v33; // r6
  int v34; // r1
  __int64 v37; // [sp+8h] [bp-38h] BYREF
  __int64 v38; // [sp+10h] [bp-30h] BYREF

  v6 = a3;
  result = *a4 + 1;
  *a4 = result;
  v8 = *(_DWORD *)(a3 + 1024);
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( (unsigned int)(v8 - 1) <= 0x7E )
    {
      v4 = *(_DWORD *)(a3 + 8 * v9);
      a3 = *(_DWORD *)(a3 + 8 * v9 + 4);
    }
    v10 = *(_DWORD *)(*a1 + 152 * v4);
    result = v10 - 4;
    switch ( v10 )
    {
      case 4:
      case 5:
        if ( v8 >= 1 )
          *(_DWORD *)(v6 + 1024) = v9;
        return result;
      case 6:
      case 15:
        v11 = a3 + 1;
        goto LABEL_27;
      case 7:
        v11 = a3 - 1;
        goto LABEL_27;
      case 11:
        if ( a3 <= 0x2716 )
        {
          v12 = cur_game + 8 * a3;
          if ( *(_DWORD *)(v12 + 2000) == a3 )
            goto LABEL_17;
        }
        v13 = a3 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (a3 % 0x2717) + 2000) == a3 )
          goto LABEL_16;
        v14 = 1;
        do
        {
          v15 = v14;
          v13 = (int)(v13 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v13 + 2000) == a3 )
            break;
          ++v14;
        }
        while ( v15 < 1000 );
        v16 = -1;
        if ( v15 < 1000 )
        {
LABEL_16:
          v12 = cur_game + 8 * v13;
LABEL_17:
          v16 = *(_DWORD *)(v12 + 2004);
        }
        v17 = v16 + 1;
        break;
      case 12:
        v21 = a3 + 1;
        do
        {
          v11 = v21;
          if ( (signed int)v21 >= *(_DWORD *)(cur_mission + 4) )
            break;
          v22 = *(_DWORD *)(24240 * (v21 & 0xF)
                          + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((v21 >> 2) & 0x3FFFFFFC))
                          + 4);
          ++v21;
        }
        while ( !v22 );
        goto LABEL_27;
      default:
        return result;
    }
    while ( v17 < *(_DWORD *)(cur_game + 82060) )
    {
      v18 = ((unsigned int)v17 >> 2) & 0x3FFFFFFC;
      v19 = v17++ & 0xF;
      v20 = *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + v18);
      if ( *(_DWORD *)(23824 * v19 + v20 + 4) == 1 )
      {
        v11 = *(_DWORD *)(23824 * v19 + v20 + 8);
        goto LABEL_27;
      }
    }
    v11 = *(_DWORD *)(cur_game + 82088);
LABEL_27:
    if ( v9 <= 0x7E )
      *(_DWORD *)(v6 + 8 * v9 + 4) = v11;
    if ( Statement_block::check_loop_condition(a1, a2, v6) == 1 )
    {
      v23 = *a1;
      if ( v10 != 15 )
      {
        v28 = (Operation *)(v23 + 152 * v4);
        v29 = &v37;
        v37 = v11;
LABEL_59:
        Operation::set_param(v28, a2, v29);
        result = v4 + 1;
        *a4 = v4 + 1;
        return result;
      }
      v24 = (unsigned int *)(v23 + 152 * v4);
      v25 = *((_QWORD *)v24 + 3);
      if ( v25 < 0 )
      {
        v27 = v24[6];
      }
      else
      {
        v26 = HIBYTE(HIDWORD(v25)) & 0x7F;
        switch ( v26 )
        {
          case 17:
            v27 = a2[v25];
            break;
          case 2:
            v27 = 0;
            if ( (int)v25 >= 0 && (dword_7B2118 - dword_7B2114) >> 3 > (unsigned int)v25 )
              v27 = *(_DWORD *)(dword_7B2114 + 8 * v25);
            break;
          case 1:
            v27 = *((_DWORD *)&basic_game + 2 * v25 + 518);
            break;
          default:
            v27 = v24[6];
            break;
        }
      }
      if ( *(_DWORD *)(cur_game + 82088) <= v27 )
        rgl_error("Hash vector failed at index %d", v27);
      if ( v27 > 0x2716 || (v30 = cur_game + 8 * v27, *(_DWORD *)(v30 + 2000) != v27) )
      {
        v31 = v27 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v27 % 0x2717) + 2000) != v27 )
        {
          v32 = 1;
          do
          {
            v33 = v32;
            v31 = (int)(v31 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v31 + 2000) == v27 )
              break;
            ++v32;
          }
          while ( v33 < 1000 );
          v34 = -1;
          if ( v33 >= 1000 )
            goto LABEL_58;
        }
        v30 = cur_game + 8 * v31;
      }
      v34 = *(_DWORD *)(v30 + 2004);
LABEL_58:
      v29 = &v38;
      LODWORD(v38) = *(_DWORD *)(*(_DWORD *)(23824 * (v34 & 0xF)
                                           + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v34 >> 4))
                                           + 600)
                               + 4 * v11);
      v38 = (int)v38;
      v28 = (Operation *)v24;
      goto LABEL_59;
    }
    result = *(_DWORD *)(v6 + 1024);
    if ( result >= 1 )
      *(_DWORD *)(v6 + 1024) = --result;
  }
  return result;
}
