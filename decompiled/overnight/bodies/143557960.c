/* 143557960 | Ghidra decompilation */

void FUN_143557960(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 != (undefined1 (*) [16])0x0) {
    *(undefined4 *)param_2[1] = 0;
    *param_2 = ZEXT816(0);
    *(undefined4 *)param_2[2] = 0xffffffff;
    param_2[2][9] = 0;
  }
  return;
}

