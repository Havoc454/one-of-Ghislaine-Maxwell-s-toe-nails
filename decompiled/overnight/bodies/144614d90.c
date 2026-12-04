/* 144614d90 | Ghidra decompilation */

undefined8 * FUN_144614d90(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_146648e38;
  FUN_144614e00(param_2 + 3);
  FUN_144614e10(param_2 + 4);
  FUN_1443e2890(param_2 + 7);
  FUN_144614e20(param_2 + 10);
  FUN_1443e2890(param_2 + 0xb);
  FUN_140be1380(param_2 + 0xe);
  return param_2;
}

