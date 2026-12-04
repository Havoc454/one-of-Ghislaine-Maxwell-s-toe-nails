/* 1447b5e20 | Ghidra decompilation */

void FUN_1447b5e20(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 != (undefined1 (*) [16])0x0) {
    *param_2 = ZEXT816(0);
    *(undefined4 *)(*param_2 + 0xc) = 0x7f7fffff;
  }
  return;
}

