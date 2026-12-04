/* 1429c9cb0 | Ghidra decompilation */

undefined8 * FUN_1429c9cb0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14630b000;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_14068df40(param_2 + 3);
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  param_2[10] = 0;
  *(undefined4 *)(param_2 + 0xb) = 0;
  return param_2;
}

