/* 145cec2c0 | Ghidra decompilation */

undefined8 * FUN_145cec2c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_146323b90;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x14) = ZEXT816(0);
  *(undefined1 *)(param_2 + 5) = 1;
  FUN_1419d00b0(param_2 + 8);
  FUN_140487960(param_2 + 10);
  param_2[0xd] = 0;
  *(undefined4 *)(param_2 + 0xe) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x74) = 0xbf800000;
  *(undefined4 *)(param_2 + 0xf) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x7c) = 0xbf800000;
  *(undefined4 *)(param_2 + 0x10) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x84) = 0xbf800000;
  *(undefined4 *)(param_2 + 0x11) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x8c) = 0xbf800000;
  param_2[0x12] = 0x41200000bf800000;
  *(undefined4 *)(param_2 + 0x13) = 0x41200000;
  return param_2;
}

