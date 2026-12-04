/* 145d2cc10 | Ghidra decompilation */

void FUN_145d2cc10(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *(undefined8 *)(param_2[1] + 8) = 0;
  *(undefined4 *)param_2[2] = 0;
  *(undefined8 *)(param_2[2] + 8) = 0;
  *(undefined4 *)param_2[3] = 0;
  *(undefined8 *)(param_2[3] + 8) = 0;
  *(undefined4 *)param_2[4] = 0;
  *param_2 = ZEXT816(0);
  *(undefined4 *)param_2[1] = 0;
  return;
}

