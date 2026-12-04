/* 142f0cfe0 | Ghidra decompilation */

void FUN_142f0cfe0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  param_2[0xc] = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  param_2[0xe] = 0;
  *(undefined4 *)(param_2 + 0xf) = 0;
  *(undefined1 (*) [32])(param_2 + 5) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x3d) = ZEXT832(0);
  *param_2 = &UNK_1463ac220;
  param_2[0x10] = 0;
  *(undefined4 *)(param_2 + 0x11) = 0;
  return;
}

