/* 143b570a0 | Ghidra decompilation */

void FUN_143b570a0(undefined8 param_1,undefined1 (*param_2) [32])

{
  if (param_2 != (undefined1 (*) [32])0x0) {
    param_2[1] = ZEXT832(0);
    *param_2 = ZEXT832(0);
    *(undefined8 *)(param_2[2] + 0x14) = 0;
    *(undefined1 (*) [16])(param_2[2] + 4) = ZEXT816(0);
    *(undefined4 *)(param_2[2] + 0x1c) = 0x3fffff;
    *(undefined2 *)param_2[3] = 0;
  }
  return;
}

