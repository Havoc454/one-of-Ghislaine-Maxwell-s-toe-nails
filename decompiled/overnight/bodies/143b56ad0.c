/* 143b56ad0 | Ghidra decompilation */

void FUN_143b56ad0(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 != (undefined1 (*) [16])0x0) {
    *param_2 = ZEXT816(0);
    *(undefined8 *)param_2[1] = 0x3f0000003f800000;
    *(undefined4 *)(param_2[1] + 8) = 0;
  }
  return;
}

