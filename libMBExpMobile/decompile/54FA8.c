/*
 * func-name: sub_54FA8
 * func-address: 0x54fa8
 * export-type: decompile
 * callers: none
 * callees: 0x51508
 */

int sub_54FA8()
{
  byte_27871C8 = 0;
  byte_27871C8 = pthread_key_create((pthread_key_t *)&dword_27871C4, (void (*)(void *))sub_352A3C) == 0;
  return sub_3529F8(&dword_27871C4, (void (*)(void *))sub_352A08);
}
