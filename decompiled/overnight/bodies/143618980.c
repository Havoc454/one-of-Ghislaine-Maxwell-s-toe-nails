/* 143618980 | Ghidra decompilation */

void FUN_143618980(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *(undefined8 *)(param_2[1] + 8) = 0;
  *(undefined4 *)param_2[2] = 0;
  *param_2 = ZEXT816(0);
  *(undefined8 *)(*param_2 + 0xd) = 0;
  *(undefined4 *)(*param_2 + 8) = 0x81d2d8be;
  return;
}

