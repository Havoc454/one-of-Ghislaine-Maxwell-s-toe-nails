/* 142ac6270 | Ghidra decompilation */

void FUN_142ac6270(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *(undefined8 *)(param_2[1] + 8) = 0;
  *(undefined4 *)param_2[2] = 0;
  *(undefined8 *)param_2[4] = 0;
  *(undefined4 *)(param_2[4] + 8) = 0;
  *(undefined4 *)param_2[5] = 0;
  *param_2 = ZEXT816(0);
  *(undefined4 *)param_2[1] = 0;
  *(undefined1 (*) [16])(param_2[2] + 8) = ZEXT816(0);
  *(undefined4 *)(param_2[3] + 8) = 0;
  *(undefined4 *)(param_2[5] + 0xf) = 0;
  *(undefined8 *)(param_2[5] + 8) = 0;
  return;
}

