/* 145a919a0 | Ghidra decompilation */

void FUN_145a919a0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1465cf730;
  param_2[5] = 0x84addb4041200000;
  param_2[6] = 0xa7550c0240000000;
  param_2[2] = 0;
  param_2[3] = 0x1c210d548;
  param_2[4] = 0xf463a63d170a35b6;
  return;
}

