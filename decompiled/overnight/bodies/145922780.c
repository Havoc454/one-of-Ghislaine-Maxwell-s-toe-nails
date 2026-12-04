/* 145922780 | Ghidra decompilation */

undefined8 * FUN_145922780(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_1466476d0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0x40a000003f333333;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0x3f800000;
  FUN_145922840(param_2 + 6);
  FUN_145922870(param_2 + 0xc);
  FUN_145922890(param_2 + 0xe);
  FUN_145922820(param_2 + 0x10);
  FUN_145922820(param_2 + 0x12);
  FUN_145922820(param_2 + 0x14);
  *(undefined1 *)(param_2 + 0x16) = 0;
  return param_2;
}

