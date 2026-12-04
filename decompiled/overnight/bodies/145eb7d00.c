/* 145eb7d00 | Ghidra decompilation */

void FUN_145eb7d00(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 != (undefined1 (*) [16])0x0) {
    *param_2 = ZEXT816(0);
    *(undefined4 *)param_2[1] = 0x42c80000;
  }
  return;
}

