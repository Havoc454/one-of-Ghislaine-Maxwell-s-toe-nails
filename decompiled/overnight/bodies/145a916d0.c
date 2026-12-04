/* 145a916d0 | Ghidra decompilation */

void FUN_145a916d0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463e47a0;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 1) = auVar1;
  *(undefined1 (*) [32])(param_2 + 4) = auVar1;
  *(undefined4 *)(param_2 + 8) = 0x3f800000;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0xd9f0240d00000000;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0;
  *(undefined1 (*) [32])(param_2 + 0xb) = ZEXT1232(ZEXT812(0)) << 0x20;
  return;
}

