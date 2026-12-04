/* 1442bee70 | Ghidra decompilation */

undefined8 * FUN_1442bee70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1465d8060;
  *(undefined4 *)(param_2 + 1) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0xc) = 0x3f800000;
  *(undefined4 *)(param_2 + 2) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0x3f800000;
  return param_2 + 1;
}

