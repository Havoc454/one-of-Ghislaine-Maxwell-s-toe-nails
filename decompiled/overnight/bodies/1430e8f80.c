/* 1430e8f80 | Ghidra decompilation */

void FUN_1430e8f80(undefined8 param_1,undefined1 (*param_2) [32])

{
  if (param_2 != (undefined1 (*) [32])0x0) {
    *(undefined8 *)(param_2[1] + 8) = 0;
    *(undefined8 *)(param_2[1] + 0x14) = 0;
    *(undefined4 *)(param_2[1] + 0x1c) = 0;
    *param_2 = ZEXT832(0);
    *(undefined8 *)(*param_2 + 0x1e) = 0;
  }
  return;
}

