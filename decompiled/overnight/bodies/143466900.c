/* 143466900 | Ghidra decompilation */

void FUN_143466900(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 != (undefined1 (*) [16])0x0) {
    *param_2 = ZEXT816(0);
    *(undefined8 *)param_2[1] = 0x3f00000000000000;
    *(undefined8 *)(param_2[1] + 8) = 0;
  }
  return;
}

