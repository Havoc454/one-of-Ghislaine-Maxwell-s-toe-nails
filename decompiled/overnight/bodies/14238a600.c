/* 14238a600 | Ghidra decompilation */

void FUN_14238a600(undefined8 param_1,undefined1 (*param_2) [32])

{
  if (param_2 != (undefined1 (*) [32])0x0) {
    *param_2 = ZEXT832(0);
    *(undefined2 *)param_2[1] = 1;
    param_2[1][2] = 1;
  }
  return;
}

