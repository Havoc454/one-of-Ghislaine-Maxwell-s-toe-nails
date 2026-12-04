/* 145d0fd80 | Ghidra decompilation */

undefined8 * FUN_145d0fd80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146380040_1458a6470();
  *param_2 = &UNK_146380080;
  param_2[10] = 0x4060000041a00000;
  param_2[0xb] = 0;
  *(undefined8 *)((longlong)param_2 + 0x5e) = 0;
  *(undefined4 *)(param_2 + 0xd) = 0xffffffff;
  param_2[0xe] = 0;
  *(undefined4 *)(param_2 + 0xf) = 0;
  return param_2;
}

