/* 1432e3760 | Ghidra decompilation */

void FUN_1432e3760(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0xffffffff;
  *(undefined2 *)(param_2 + 1) = 0x101;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 8) = ZEXT832(0);
  *(undefined8 *)(param_2 + 0x10) = 0x3f8000000000001e;
  return;
}

