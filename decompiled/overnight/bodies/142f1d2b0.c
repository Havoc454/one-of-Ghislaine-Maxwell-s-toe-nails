/* 142f1d2b0 | Ghidra decompilation */

void FUN_142f1d2b0(undefined8 param_1,undefined1 (*param_2) [32])

{
  if (param_2 != (undefined1 (*) [32])0x0) {
    *(undefined8 *)param_2[2] = 0;
    *(undefined4 *)(param_2[2] + 8) = 0;
    *param_2 = ZEXT832(0);
    *(undefined1 (*) [32])(*param_2 + 0x1c) = ZEXT832(0);
    *(undefined **)(param_2[2] + 0x10) = &UNK_1463a6970;
    *(undefined1 (*) [16])(param_2[2] + 0x18) = ZEXT816(0);
  }
  return;
}

