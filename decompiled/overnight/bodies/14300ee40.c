/* 14300ee40 | Ghidra decompilation */

undefined1 * FUN_14300ee40(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *param_2 = 1;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  param_2[0x18] = 1;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  FUN_145821000(param_2 + 0x40);
  *(undefined8 *)(param_2 + 0x168) = 0;
  *(undefined4 *)(param_2 + 0x170) = 0;
  param_2[0x160] = 1;
  return param_2;
}

