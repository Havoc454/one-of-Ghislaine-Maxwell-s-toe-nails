/* 1448bbd80 | Ghidra decompilation */

undefined8 * FUN_1448bbd80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_146692910;
  *(undefined2 *)(param_2 + 7) = 0x101;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  *(undefined4 *)(param_2 + 0xc) = 0x27eb33d7;
  return param_2;
}

