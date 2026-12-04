/* 145edba50 | Ghidra decompilation */

void FUN_145edba50(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 != (undefined1 (*) [16])0x0) {
    *(undefined4 *)(param_2[1] + 4) = 0;
    *param_2 = ZEXT816(0);
  }
  return;
}

