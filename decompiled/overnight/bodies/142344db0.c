/* 142344db0 | Ghidra decompilation */

undefined8 * FUN_142344db0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14129d4a0();
  *(undefined4 *)(param_2 + 9) = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[8] = &UNK_146317120;
  *param_2 = &UNK_1461b4cd0;
  param_2[1] = &UNK_1461b4d68;
  param_2[2] = &UNK_1461b4d78;
  param_2[3] = &UNK_1461b4d88;
  param_2[4] = &UNK_1461b4d98;
  param_2[5] = &UNK_1461b4da8;
  *(undefined1 *)(param_2 + 0xc) = 0;
  return param_2;
}

