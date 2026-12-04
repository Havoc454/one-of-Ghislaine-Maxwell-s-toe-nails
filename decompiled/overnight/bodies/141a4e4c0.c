/* 141a4e4c0 | Ghidra decompilation */

void FUN_141a4e4c0(undefined8 param_1,undefined4 *param_2)

{
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 2) = auVar1;
  param_2[10] = 0;
  *(undefined8 *)(param_2 + 0xc) = 0x4100000040a00000;
  *(undefined8 *)(param_2 + 0xe) = 0x3e4ccccd3f000000;
  *(undefined2 *)(param_2 + 0x10) = 0xff00;
  *(undefined1 *)((longlong)param_2 + 0x42) = 0xff;
  param_2[0x1a] = 0;
  *(undefined1 (*) [32])(param_2 + 0x11) = auVar1;
  *(undefined1 *)(param_2 + 0x19) = 0;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 0x1c) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x23) = auVar1;
  *(undefined8 *)(param_2 + 0x2b) = 0x4080000040000000;
  param_2[0x31] = 0;
  *(undefined8 *)(param_2 + 0x2d) = 2;
  *(undefined8 *)(param_2 + 0x2f) = 0x400000002;
  return;
}

