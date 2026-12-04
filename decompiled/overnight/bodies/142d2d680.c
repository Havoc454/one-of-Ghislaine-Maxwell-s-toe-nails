/* 142d2d680 | Ghidra decompilation */

void FUN_142d2d680(undefined8 param_1,undefined1 *param_2)

{
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  *param_2 = 1;
  *(undefined8 *)(param_2 + 0x42) = 0;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0x24) = ZEXT832(0);
  param_2[0x4a] = 1;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined2 *)(param_2 + 0x50) = 0;
  *(undefined2 *)(param_2 + 0x70) = 0;
  *(undefined1 (*) [16])(param_2 + 0x60) = ZEXT816(0);
  param_2[0x72] = 1;
  *(undefined4 *)(param_2 + 0x84) = 0;
  param_2[0x88] = 0;
  *(undefined4 *)(param_2 + 0x8c) = 0;
  *(undefined8 *)(param_2 + 0x74) = 0;
  *(undefined8 *)(param_2 + 0x7a) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0x90f6b04a;
  return;
}

