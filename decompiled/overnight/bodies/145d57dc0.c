/* 145d57dc0 | Ghidra decompilation */

void FUN_145d57dc0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar1 = ZEXT816(0);
  *param_2 = &UNK_146402070;
  *(undefined2 *)((longlong)param_2 + 0x2c) = 0;
  *(undefined1 (*) [16])(param_2 + 3) = auVar1;
  *(undefined4 *)(param_2 + 6) = 0xffffffff;
  auVar2 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])((longlong)param_2 + 0x54) = auVar2;
  *(undefined1 (*) [32])((longlong)param_2 + 0x34) = auVar2;
  *(undefined1 (*) [32])((longlong)param_2 + 0x6c) = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined8 *)((longlong)param_2 + 0x8c) = 0x40e000003fc00000;
  *(undefined8 *)((longlong)param_2 + 0x94) = 0xbf80000040c00000;
  *(undefined8 *)((longlong)param_2 + 0x9c) = 0xbf80000000000000;
  *(undefined8 *)((longlong)param_2 + 0xa4) = 0;
  *(undefined4 *)((longlong)param_2 + 0xac) = 1;
  param_2[0x1a] = 0;
  *(undefined1 (*) [16])(param_2 + 0x16) = auVar1;
  *(undefined1 (*) [16])((longlong)param_2 + 0xb9) = auVar1;
  *(undefined4 *)(param_2 + 0x1b) = 0xf;
  param_2[1] = 0xda2f9f6c;
  param_2[2] = 0xffffffff00000000;
  *(undefined4 *)(param_2 + 8) = 0x251df52;
  *(undefined4 *)(param_2 + 9) = 0x6865debc;
  return;
}

