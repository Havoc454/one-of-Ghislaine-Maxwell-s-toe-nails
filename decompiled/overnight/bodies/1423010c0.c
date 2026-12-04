/* 1423010c0 | Ghidra decompilation */

void FUN_1423010c0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [32];
  
  if (param_2 != (undefined8 *)0x0) {
    auVar1 = ZEXT812(0);
    *param_2 = &UNK_1461b0070;
    *(undefined4 *)(param_2 + 2) = 0;
    param_2[1] = &UNK_146318d70;
    *(undefined1 (*) [32])(param_2 + 0x17) = ZEXT1232(auVar1) << 0x20;
    *(undefined1 (*) [32])(param_2 + 3) = ZEXT1232(auVar1) << 0x20;
    auVar2 = ZEXT1232(auVar1) << 0x20;
    *(undefined1 (*) [32])(param_2 + 7) = auVar2;
    *(undefined1 (*) [32])(param_2 + 0xb) = auVar2;
    *(undefined1 (*) [32])(param_2 + 0xf) = auVar2;
    *(undefined1 (*) [32])(param_2 + 0x13) = auVar2;
    *(undefined1 (*) [32])(param_2 + 0x1a) = ZEXT1232(auVar1) << 0x20;
    *(undefined4 *)(param_2 + 0x1f) = 0;
    param_2[0x20] = 0;
    param_2[0x1e] = &UNK_146317120;
  }
  return;
}

