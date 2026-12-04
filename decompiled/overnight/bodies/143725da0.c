/* 143725da0 | Ghidra decompilation */

void FUN_143725da0(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 != (undefined1 (*) [16])0x0) {
    *(undefined8 *)param_2[2] = 0;
    *(undefined4 *)(param_2[2] + 8) = 0;
    *(undefined8 *)param_2[3] = 0;
    *(undefined4 *)(param_2[3] + 8) = 0;
    *param_2 = ZEXT816(0);
    *(undefined1 (*) [16])(*param_2 + 0xc) = ZEXT816(0);
  }
  return;
}

