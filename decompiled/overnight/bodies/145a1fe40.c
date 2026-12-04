/* 145a1fe40 | Ghidra decompilation */

void FUN_145a1fe40(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463e2580;
  param_2[1] = 0xffffffff00000000;
  *(undefined1 *)(param_2 + 2) = 0xff;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0xff000000;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
  param_2[4] = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_2 + 0x27) = 0xffffffffffffffff;
  param_2[6] = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_2 + 0x37) = 0xffffffffffffffff;
  *(undefined4 *)(param_2 + 8) = 0xff929981;
  *(undefined4 *)((longlong)param_2 + 0x44) = 0xff929981;
  *(undefined4 *)(param_2 + 9) = 0xff929981;
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0xff929981;
  param_2[10] = 0xff929981ff929981;
  return;
}

