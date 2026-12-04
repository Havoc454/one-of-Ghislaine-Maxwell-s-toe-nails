/* 1428de520 | Ghidra decompilation */

void FUN_1428de520(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  param_2[0xd] = 0xffffffff;
  *param_2 = 0x3f000000;
  param_2[1] = 0x3f000000;
  param_2[2] = 0x3f000000;
  param_2[3] = 0x3f000000;
  *(undefined8 *)(param_2 + 4) = 0x3f80000000000000;
  *(undefined8 *)(param_2 + 6) = 0;
  param_2[8] = 0x3f800000;
  param_2[9] = 0x3f800000;
  param_2[10] = 0x3f800000;
  param_2[0xb] = 0x3f800000;
  *(undefined8 *)(param_2 + 0xc) = 0xff00000000000000;
  *(undefined1 *)(param_2 + 0xe) = 0;
  return;
}

