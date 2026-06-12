/*
 * func-name: sub_A9238
 * func-address: 0xa9238
 * export-type: decompile
 * callers: 0x18e04, 0x1fe38, 0x1fef4, 0x23888, 0x274fc, 0x27848, 0x28544, 0x2aa08, 0x2d748, 0x2f0e0, 0x309cc, 0x322cc, 0x32e64, 0x34704, 0x35644, 0x383b4, 0x3a3b8, 0x41838, 0x47d18, 0x4e3e4, 0x6a66c, 0x78a04, 0x78a24, 0x78a44, 0x78a64, 0x792a8, 0x7b174, 0x7c2d4, 0x7cb60, 0x7e478, 0x80b30, 0x80c14, 0x8327c, 0x87b6c, 0x8a4b8, 0x91480, 0x954f4, 0x9ee08, 0xa06b0, 0xa4a44, 0xa62f0, 0xa654c, 0xa6648, 0xa82a0, 0xa8554, 0xaa870, 0xaade8, 0xab878, 0xac058, 0xae7d4, 0xaee6c
 * callees: none
 */

_DWORD *__fastcall sub_A9238(_DWORD *result, int a2, int a3, int a4)
{
  int v4; // r2
  int v5; // r2
  int v6; // r2
  int v7; // r2
  int v8; // r2
  int v9; // r2
  int v10; // r2
  int v11; // r2
  int v12; // r2
  int v13; // r2
  int v14; // r2
  int v15; // r2
  int v16; // r2
  int v17; // r2
  int v18; // r2
  int v19; // r2
  int v20; // r2
  int v21; // r2
  int v22; // r2
  int v23; // r2
  int v24; // r2
  int v25; // r2
  int v26; // r2
  int v27; // r2
  int v28; // r2
  int v29; // r2
  int v30; // r2
  int v31; // r2
  int v32; // r2
  int v33; // r2
  int v34; // r2
  int v35; // r2
  int v36; // r2
  int v37; // r2
  int v38; // r2
  int v39; // r2
  int v40; // r2
  int v41; // r2
  int v42; // r2
  int v43; // r2
  int v44; // r2
  int v45; // r2
  int v46; // r2
  int v47; // r2
  int v48; // r2
  int v49; // r2
  int v50; // r2
  int v51; // r2

  if ( result )
  {
    if ( a2 )
    {
      if ( a3 == 4096 )
      {
        v46 = result[48];
        result[34] += a4;
        result[48] = v46 + a4;
      }
      else if ( a3 <= 4096 )
      {
        if ( a3 == 32 )
        {
          v48 = result[48];
          result[27] += a4;
          result[48] = v48 + a4;
        }
        else if ( a3 > 32 )
        {
          if ( a3 == 256 )
          {
            v18 = result[48];
            result[30] += a4;
            result[48] = v18 + a4;
          }
          else if ( a3 > 256 )
          {
            switch ( a3 )
            {
              case 1024:
                v43 = result[48];
                result[32] += a4;
                result[48] = v43 + a4;
                break;
              case 2048:
                v42 = result[48];
                result[33] += a4;
                result[48] = v42 + a4;
                break;
              case 512:
                v24 = result[48];
                result[31] += a4;
                result[48] = v24 + a4;
                break;
            }
          }
          else if ( a3 == 64 )
          {
            v47 = result[48];
            result[28] += a4;
            result[48] = v47 + a4;
          }
          else if ( a3 == 128 )
          {
            v8 = result[48];
            result[29] += a4;
            result[48] = v8 + a4;
          }
        }
        else if ( a3 == 4 )
        {
          v19 = result[48];
          result[24] += a4;
          result[48] = v19 + a4;
        }
        else if ( a3 > 4 )
        {
          if ( a3 == 8 )
          {
            v45 = result[48];
            result[25] += a4;
            result[48] = v45 + a4;
          }
          else if ( a3 == 16 )
          {
            v21 = result[48];
            result[26] += a4;
            result[48] = v21 + a4;
          }
        }
        else if ( a3 == 1 )
        {
          v49 = result[48];
          result[22] += a4;
          result[48] = v49 + a4;
        }
        else if ( a3 == 2 )
        {
          v6 = result[48];
          result[23] += a4;
          result[48] = v6 + a4;
        }
      }
      else if ( a3 == 0x80000 )
      {
        v40 = result[48];
        result[41] += a4;
        result[48] = v40 + a4;
      }
      else if ( a3 > 0x80000 )
      {
        if ( a3 == 0x400000 )
        {
          v17 = result[48];
          result[44] += a4;
          result[48] = v17 + a4;
        }
        else if ( a3 > 0x400000 )
        {
          switch ( a3 )
          {
            case 0x1000000:
              v51 = result[48];
              result[46] += a4;
              result[48] = v51 + a4;
              break;
            case 0x2000000:
              v50 = result[48];
              result[47] += a4;
              result[48] = v50 + a4;
              break;
            case 0x800000:
              v27 = result[48];
              result[45] += a4;
              result[48] = v27 + a4;
              break;
          }
        }
        else if ( a3 == 0x100000 )
        {
          v41 = result[48];
          result[42] += a4;
          result[48] = v41 + a4;
        }
        else if ( a3 == 0x200000 )
        {
          v10 = result[48];
          result[43] += a4;
          result[48] = v10 + a4;
        }
      }
      else if ( a3 == 0x8000 )
      {
        v16 = result[48];
        result[37] += a4;
        result[48] = v16 + a4;
      }
      else if ( a3 > 0x8000 )
      {
        switch ( a3 )
        {
          case 0x20000:
            v39 = result[48];
            result[39] += a4;
            result[48] = v39 + a4;
            break;
          case 0x40000:
            v38 = result[48];
            result[40] += a4;
            result[48] = v38 + a4;
            break;
          case 0x10000:
            v22 = result[48];
            result[38] += a4;
            result[48] = v22 + a4;
            break;
        }
      }
      else if ( a3 == 0x2000 )
      {
        v44 = result[48];
        result[35] += a4;
        result[48] = v44 + a4;
      }
      else if ( a3 == 0x4000 )
      {
        v4 = result[48];
        result[36] += a4;
        result[48] = v4 + a4;
      }
    }
    else if ( a3 == 1024 )
    {
      v32 = result[48];
      result[10] += a4;
      result[48] = v32 + a4;
    }
    else if ( a3 <= 1024 )
    {
      if ( a3 == 16 )
      {
        v35 = result[48];
        result[4] += a4;
        result[48] = v35 + a4;
      }
      else if ( a3 > 16 )
      {
        if ( a3 == 128 )
        {
          v13 = result[48];
          result[7] += a4;
          result[48] = v13 + a4;
        }
        else if ( a3 > 128 )
        {
          if ( a3 == 256 )
          {
            v34 = result[48];
            result[8] += a4;
            result[48] = v34 + a4;
          }
          else if ( a3 == 512 )
          {
            v25 = result[48];
            result[9] += a4;
            result[48] = v25 + a4;
          }
        }
        else if ( a3 == 32 )
        {
          v29 = result[48];
          result[5] += a4;
          result[48] = v29 + a4;
        }
        else if ( a3 == 64 )
        {
          v11 = result[48];
          result[6] += a4;
          result[48] = v11 + a4;
        }
      }
      else if ( a3 == 2 )
      {
        v15 = result[48];
        result[1] += a4;
        result[48] = v15 + a4;
      }
      else if ( a3 > 2 )
      {
        if ( a3 == 4 )
        {
          v37 = result[48];
          result[2] += a4;
          result[48] = v37 + a4;
        }
        else if ( a3 == 8 )
        {
          v26 = result[48];
          result[3] += a4;
          result[48] = v26 + a4;
        }
      }
      else if ( a3 == 1 )
      {
        v7 = result[48];
        *result += a4;
        result[48] = v7 + a4;
      }
    }
    else if ( a3 == 0x10000 )
    {
      v36 = result[48];
      result[16] += a4;
      result[48] = v36 + a4;
    }
    else if ( a3 > 0x10000 )
    {
      if ( a3 == 0x80000 )
      {
        v14 = result[48];
        result[19] += a4;
        result[48] = v14 + a4;
      }
      else if ( a3 > 0x80000 )
      {
        if ( a3 == 0x100000 )
        {
          v31 = result[48];
          result[20] += a4;
          result[48] = v31 + a4;
        }
        else if ( a3 == 0x200000 )
        {
          v20 = result[48];
          result[21] += a4;
          result[48] = v20 + a4;
        }
      }
      else if ( a3 == 0x20000 )
      {
        v30 = result[48];
        result[17] += a4;
        result[48] = v30 + a4;
      }
      else if ( a3 == 0x40000 )
      {
        v9 = result[48];
        result[18] += a4;
        result[48] = v9 + a4;
      }
    }
    else if ( a3 == 0x2000 )
    {
      v12 = result[48];
      result[13] += a4;
      result[48] = v12 + a4;
    }
    else if ( a3 > 0x2000 )
    {
      if ( a3 == 0x4000 )
      {
        v33 = result[48];
        result[14] += a4;
        result[48] = v33 + a4;
      }
      else if ( a3 == 0x8000 )
      {
        v23 = result[48];
        result[15] += a4;
        result[48] = v23 + a4;
      }
    }
    else if ( a3 == 2048 )
    {
      v28 = result[48];
      result[11] += a4;
      result[48] = v28 + a4;
    }
    else if ( a3 == 4096 )
    {
      v5 = result[48];
      result[12] += a4;
      result[48] = v5 + a4;
    }
  }
  return result;
}
