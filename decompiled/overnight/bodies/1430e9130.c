/* 1430e9130 | Ghidra decompilation */

void FUN_1430e9130(undefined8 param_1,undefined1 (*param_2) [32])

{
  if (param_2 != (undefined1 (*) [32])0x0) {
    *(undefined4 *)(param_2[1] + 0x10) = 0;
    *param_2 = ZEXT832(0);
    *(undefined1 (*) [32])(*param_2 + 0xc) = ZEXT832(0);
    *(undefined8 *)(param_2[1] + 0x14) = 0x3f80000041000000;
    *(undefined4 *)(param_2[1] + 0x1c) = 0x40000000;
  }
  return;
}

