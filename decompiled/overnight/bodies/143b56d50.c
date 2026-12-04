/* 143b56d50 | Ghidra decompilation */

void FUN_143b56d50(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *param_2 = ZEXT816(0);
  *(undefined8 *)param_2[1] = 0xffffffff00000000;
  return;
}

