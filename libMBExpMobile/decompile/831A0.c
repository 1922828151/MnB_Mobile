/*
 * func-name: _Z23get_defend_parry_actionRKiS0_
 * func-address: 0x831a0
 * export-type: decompile
 * callers: 0x82da0
 * callees: none
 */

int __fastcall get_defend_parry_action(unsigned int *a1, int *a2)
{
  unsigned int v2; // r2
  int result; // r0
  int v4; // r1
  int v5; // r1
  int v6; // r1
  int v7; // r1
  int v8; // r1
  int v9; // r1
  int v10; // r1
  int v11; // r1
  int v12; // r1
  int v13; // r1
  int v14; // r1
  int v15; // r1
  int v16; // r1
  int v17; // r1

  v2 = *a1;
  result = -1;
  if ( v2 > 0x13E )
  {
    switch ( v2 )
    {
      case 0x13Fu:
      case 0x140u:
        v5 = *a2;
        result = 321;
        if ( v5 )
        {
          result = 323;
          if ( v5 == 1 )
            result = 322;
        }
        break;
      case 0x144u:
      case 0x145u:
        v6 = *a2;
        result = 326;
        if ( v6 )
        {
          result = 328;
          if ( v6 == 1 )
            result = 327;
        }
        break;
      case 0x149u:
      case 0x14Au:
        v7 = *a2;
        result = 331;
        if ( v7 )
        {
          result = 333;
          if ( v7 == 1 )
            result = 332;
        }
        break;
      case 0x14Eu:
      case 0x14Fu:
        v8 = *a2;
        result = 336;
        if ( v8 )
        {
          result = 338;
          if ( v8 == 1 )
            result = 337;
        }
        break;
      case 0x153u:
      case 0x154u:
        v9 = *a2;
        result = 341;
        if ( v9 )
        {
          result = 343;
          if ( v9 == 1 )
            result = 342;
        }
        break;
      case 0x158u:
      case 0x159u:
        v10 = *a2;
        result = 346;
        if ( v10 )
        {
          result = 348;
          if ( v10 == 1 )
            result = 347;
        }
        break;
      case 0x15Du:
      case 0x15Eu:
        v11 = *a2;
        result = 351;
        if ( v11 )
        {
          result = 353;
          if ( v11 == 1 )
            result = 352;
        }
        break;
      case 0x162u:
      case 0x163u:
        v12 = *a2;
        result = 356;
        if ( v12 )
        {
          result = 358;
          if ( v12 == 1 )
            result = 357;
        }
        break;
      case 0x167u:
      case 0x168u:
        v13 = *a2;
        result = 361;
        if ( v13 )
        {
          result = 363;
          if ( v13 == 1 )
            result = 362;
        }
        break;
      case 0x16Cu:
      case 0x16Du:
        v14 = *a2;
        result = 366;
        if ( v14 )
        {
          result = 368;
          if ( v14 == 1 )
            result = 367;
        }
        break;
      case 0x171u:
      case 0x172u:
        v15 = *a2;
        result = 371;
        if ( v15 )
        {
          result = 373;
          if ( v15 == 1 )
            result = 372;
        }
        break;
      case 0x176u:
      case 0x177u:
        v16 = *a2;
        result = 376;
        if ( v16 )
        {
          result = 378;
          if ( v16 == 1 )
            result = 377;
        }
        break;
      case 0x17Bu:
      case 0x17Cu:
        v17 = *a2;
        result = 381;
        if ( v17 )
        {
          result = 383;
          if ( v17 == 1 )
            result = 382;
        }
        break;
      default:
        return result;
    }
  }
  else if ( v2 - 310 < 2 )
  {
    v4 = *a2;
    result = 312;
    if ( v4 )
    {
      result = 314;
      if ( v4 == 1 )
        return 313;
    }
  }
  return result;
}
