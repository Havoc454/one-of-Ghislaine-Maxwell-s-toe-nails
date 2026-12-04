/* 1441a9c40 | Ghidra decompilation */

void FUN_1441a9c40(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *param_2 = ZEXT816(0);
  *(undefined8 *)param_2[1] = 0;
  param_2[2] = ZEXT816(0);
  *(undefined2 *)param_2[3] = 0;
  param_2[3][2] = 1;
  *(undefined8 *)param_2[4] = 0;
  *(undefined4 *)(param_2[3] + 3) = 0;
  *(undefined4 *)(param_2[3] + 6) = 0;
  return;
}

