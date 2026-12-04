/* 1425c9f80 | Ghidra decompilation */

void FUN_1425c9f80(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 != (undefined1 (*) [16])0x0) {
    *param_2 = ZEXT816(0);
    *(undefined8 *)param_2[1] = 0xffffffff3f800000;
    param_2[1][8] = 1;
  }
  return;
}

