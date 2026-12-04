/* 1445fe930 | Ghidra decompilation */

undefined8 * FUN_1445fe930(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146648040;
  *(undefined4 *)(param_2 + 2) = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  param_2[6] = &UNK_14671a010;
  *(undefined8 *)((longlong)param_2 + 0x7c) = 0;
  *(undefined1 *)(param_2 + 0xf) = 0;
  *(undefined1 (*) [32])(param_2 + 7) = ZEXT432(0);
  *(undefined1 (*) [32])(param_2 + 0xb) = ZEXT432(0);
  return param_2;
}

