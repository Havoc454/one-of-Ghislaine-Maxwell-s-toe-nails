/* 1413fff20 | Ghidra decompilation */

void FUN_1413fff20(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *param_2 = ZEXT816(0);
  *(undefined8 *)param_2[1] = 0xbf80000000000001;
  *(undefined4 *)(param_2[1] + 8) = 0;
  param_2[2] = ZEXT816(0);
  return;
}

