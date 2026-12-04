/* 1433d69d0 | Ghidra decompilation */

void FUN_1433d69d0(undefined8 param_1,undefined1 (*param_2) [32])

{
  if (param_2 != (undefined1 (*) [32])0x0) {
    *(undefined4 *)param_2[1] = 0;
    *param_2 = ZEXT832(0);
    *(undefined2 *)(param_2[1] + 4) = 0x101;
    param_2[1][6] = 0;
  }
  return;
}

