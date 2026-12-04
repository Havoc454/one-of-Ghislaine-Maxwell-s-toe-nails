/* 1428dd830 | Ghidra decompilation */

undefined1 * FUN_1428dd830(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 0x10) = 0x3f000000;
  *(undefined4 *)(param_2 + 0x14) = 0x3f000000;
  *(undefined4 *)(param_2 + 0x18) = 0x3f000000;
  *(undefined4 *)(param_2 + 0x1c) = 0x3f000000;
  *(undefined8 *)(param_2 + 0x20) = 0x3f80000000000000;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x34) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x38) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x3c) = 0x3f800000;
  return param_2;
}

