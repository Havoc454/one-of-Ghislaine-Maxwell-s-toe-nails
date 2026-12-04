/* 142ae8040 | Ghidra decompilation */

void FUN_142ae8040(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *param_2 = ZEXT816(0);
  *(undefined8 *)param_2[1] = 0xbf80000000000000;
  return;
}

