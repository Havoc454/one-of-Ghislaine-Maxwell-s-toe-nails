/* 1423441a0 | Ghidra decompilation */

undefined8 * FUN_1423441a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  param_2[10] = 0;
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT832(0);
  InitObject_VTable_1461b4dc0_1416f7080();
  *(undefined4 *)(param_2 + 10) = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[9] = &UNK_146317120;
  *param_2 = &UNK_1461b4e60;
  param_2[1] = &UNK_1461b4f10;
  param_2[2] = &UNK_1461b4f20;
  param_2[3] = &UNK_1461b4f30;
  param_2[4] = &UNK_1461b4f40;
  param_2[5] = &UNK_1461b4f50;
  return param_2;
}

