/* 1425c9d20 | Ghidra decompilation */

void FUN_1425c9d20(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 != (undefined1 (*) [16])0x0) {
    *param_2 = ZEXT816(0);
    *(undefined4 *)param_2[1] = 0xff000000;
  }
  return;
}

