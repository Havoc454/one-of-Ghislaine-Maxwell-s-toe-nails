/* 142886240 | Ghidra decompilation */

void FUN_142886240(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 != (undefined1 (*) [16])0x0) {
    *param_2 = ZEXT816(0);
    *(undefined2 *)param_2[1] = 0xffff;
    param_2[1][2] = 0xff;
  }
  return;
}

