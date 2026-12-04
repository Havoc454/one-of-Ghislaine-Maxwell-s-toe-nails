/* 14297f920 | Ghidra decompilation */

undefined8 * FUN_14297f920(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1404b3be0();
  *param_2 = &UNK_146306a70;
  *(undefined4 *)((longlong)param_2 + 0xc) = 0;
  FUN_14297f960(param_2);
  return param_2;
}

