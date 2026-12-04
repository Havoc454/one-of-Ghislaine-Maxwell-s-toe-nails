/* 1416708a0 | Ghidra decompilation */

undefined8 * FUN_1416708a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 5) = ZEXT832(0);
  *(undefined4 *)(param_2 + 9) = 0x43340000;
  *(undefined1 *)((longlong)param_2 + 0x4c) = 0;
  return param_2;
}

