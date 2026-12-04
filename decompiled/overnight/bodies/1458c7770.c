/* 1458c7770 | Ghidra decompilation */

undefined8 * FUN_1458c7770(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1458c77d0();
  *param_2 = &UNK_146385440;
  param_2[2] = 0x4120000040a00000;
  param_2[3] = 0x41f0000041a00000;
  *(undefined2 *)(param_2 + 4) = 1;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0;
  *(undefined1 *)(param_2 + 5) = 0;
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT832(0);
  return param_2;
}

