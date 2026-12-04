/* 1431c7a50 | Ghidra decompilation */

void FUN_1431c7a50(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *(undefined8 *)param_2[1] = 0;
  *param_2 = ZEXT816(0);
  *(undefined8 *)(param_2[1] + 8) = 0x461c400042c80000;
  param_2[2][0] = 0;
  *(undefined8 *)(param_2[2] + 4) = 0x3f80000000000000;
  *(undefined2 *)(param_2[2] + 0xc) = 0x100;
  *(undefined4 *)param_2[3] = 0;
  param_2[3][4] = 0;
  *(undefined4 *)(param_2[3] + 8) = 0;
  *(undefined4 *)(*param_2 + 0xc) = 0x36c1f20f;
  return;
}

