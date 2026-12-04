/* 142a46c10 | Ghidra decompilation */

void FUN_142a46c10(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 != (undefined1 (*) [16])0x0) {
    param_2[2][0xf] = 0;
    *(undefined4 *)param_2[1] = 0;
    *param_2 = ZEXT816(0);
    *(undefined1 (*) [16])(param_2[1] + 7) = ZEXT816(0);
    *(undefined8 *)(param_2[2] + 4) = 0;
  }
  return;
}

