/*
 * func-name: sub_39CFDC
 * func-address: 0x39cfdc
 * export-type: decompile
 * callers: 0x367a88, 0x367aec, 0x367b4c
 * callees: 0x352b90
 */

const char *__fastcall sub_39CFDC(int a1)
{
  _DWORD *v2; // r4
  const char *result; // r0
  _DWORD *v4; // r0

  v2 = *(_DWORD **)(a1 + 8);
  if ( !v2 )
  {
    v4 = operator new(0xC8u);
    v4[1] = 0;
    v4[2] = 0;
    v4[3] = 0;
    v4[4] = 0;
    v4[5] = 0;
    v4[6] = 0;
    v4[7] = 0;
    v4[8] = 0;
    v4[9] = 0;
    v4[10] = 0;
    v4[11] = 0;
    v4[12] = 0;
    v4[13] = 0;
    v4[14] = 0;
    v4[15] = 0;
    v4[16] = 0;
    v4[17] = 0;
    v4[18] = 0;
    v4[19] = 0;
    v4[20] = 0;
    v4[21] = 0;
    v4[22] = 0;
    v4[23] = 0;
    v4[24] = 0;
    v4[25] = 0;
    v4[26] = 0;
    v4[27] = 0;
    v4[28] = 0;
    v4[29] = 0;
    v4[30] = 0;
    v4[31] = 0;
    *v4 = off_3D5B20;
    v4[32] = 0;
    v4[33] = 0;
    v4[34] = 0;
    v4[35] = 0;
    v4[36] = 0;
    v4[37] = 0;
    v4[38] = 0;
    v4[39] = 0;
    v4[40] = 0;
    v4[41] = 0;
    v4[42] = 0;
    v4[43] = 0;
    v4[44] = 0;
    v4[45] = 0;
    v4[46] = 0;
    v4[47] = 0;
    v4[48] = 0;
    *((_BYTE *)v4 + 196) = 0;
    v2 = v4;
    *(_DWORD *)(a1 + 8) = v4;
  }
  v2[2] = "%m/%d/%y";
  v2[3] = "%m/%d/%y";
  v2[4] = "%H:%M:%S";
  v2[5] = "%H:%M:%S";
  v2[6] = "";
  v2[7] = "";
  v2[10] = "";
  v2[8] = "AM";
  v2[17] = "Saturday";
  v2[19] = "Mon";
  v2[9] = "PM";
  v2[11] = "Sunday";
  v2[12] = "Monday";
  v2[13] = "Tuesday";
  v2[14] = "Wednesday";
  v2[15] = "Thursday";
  v2[16] = "Friday";
  v2[18] = "Sun";
  v2[20] = "Tue";
  v2[21] = "Wed";
  v2[22] = "Thu";
  v2[23] = "Fri";
  v2[24] = "Sat";
  v2[25] = "January";
  v2[26] = "February";
  v2[27] = "March";
  v2[28] = "April";
  v2[29] = "May";
  v2[30] = "June";
  v2[31] = "July";
  v2[32] = "August";
  v2[33] = "September";
  v2[34] = "October";
  v2[35] = "November";
  result = "Jun";
  v2[41] = "May";
  v2[37] = "Jan";
  v2[38] = "Feb";
  v2[36] = "December";
  v2[39] = "Mar";
  v2[40] = "Apr";
  v2[42] = "Jun";
  v2[43] = "Jul";
  v2[44] = "Aug";
  v2[45] = "Sep";
  v2[46] = "Oct";
  v2[47] = "Nov";
  v2[48] = &off_3B6C58;
  return result;
}
