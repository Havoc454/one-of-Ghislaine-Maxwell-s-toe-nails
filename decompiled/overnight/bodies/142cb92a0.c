/* 142cb92a0 | Ghidra decompilation */

void FUN_142cb92a0(undefined8 param_1,undefined4 *param_2)

{
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 0xd) = auVar1;
  *(undefined1 (*) [32])(param_2 + 1) = auVar1;
  *(undefined1 (*) [32])(param_2 + 9) = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined8 *)(param_2 + 0x18) = 0x5e7ebc6f;
  *param_2 = 0xce7f7450;
  param_2[2] = 0xa91c068d;
  *(undefined8 *)(param_2 + 0x16) = 0x8541e929aecfe23;
  param_2[0x1a] = 0x564bd921;
  return;
}

