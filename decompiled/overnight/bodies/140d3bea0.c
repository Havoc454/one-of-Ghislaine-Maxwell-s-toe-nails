/* 140d3bea0 | Ghidra decompilation */

void FUN_140d3bea0(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *param_2 = ZEXT816(0);
  *(undefined8 *)(*param_2 + 0xd) = 0;
  *(undefined4 *)(param_2[2] + 8) = 0;
  *(undefined8 *)param_2[2] = 0;
  *(undefined2 *)(param_2[1] + 5) = 1;
  param_2[1][7] = 0;
  *(undefined8 *)param_2[3] = 0;
  *(undefined4 *)(param_2[3] + 8) = 0;
  return;
}

