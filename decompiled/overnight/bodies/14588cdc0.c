/* 14588cdc0 | Ghidra decompilation */

void FUN_14588cdc0(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *(undefined4 *)(param_2[4] + 8) = 0;
  *(undefined4 *)param_2[7] = 0;
  *(undefined4 *)(param_2[9] + 8) = 0;
  *(undefined4 *)param_2[0xc] = 0;
  *(undefined4 *)(param_2[0xe] + 8) = 0;
  *(undefined4 *)param_2[0x11] = 0;
  *(undefined4 *)(param_2[0x13] + 8) = 0;
  *(undefined4 *)param_2[0x16] = 0;
  *(undefined4 *)(param_2[0x18] + 8) = 0;
  *(undefined4 *)param_2[0x1b] = 0;
  *(undefined8 *)(param_2[0x1b] + 8) = 0;
  *(undefined4 *)param_2[0x1c] = 0;
  *param_2 = ZEXT816(0);
  *(undefined4 *)param_2[1] = 0;
  return;
}

