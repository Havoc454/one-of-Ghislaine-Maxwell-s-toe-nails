/* 1447b5f90 | Ghidra decompilation */

void FUN_1447b5f90(undefined8 param_1,undefined1 (*param_2) [32])

{
  if (param_2 != (undefined1 (*) [32])0x0) {
    *(undefined1 (*) [32])(*param_2 + 0xc) = ZEXT832(0);
    *param_2 = ZEXT832(0);
    *(undefined2 *)(param_2[1] + 0x1e) = 0;
    *(undefined1 (*) [16])(param_2[1] + 0xe) = ZEXT816(0);
    *(undefined4 *)(*param_2 + 0xc) = 0x7f7fffff;
  }
  return;
}

