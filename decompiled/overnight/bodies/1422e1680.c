/* 1422e1680 | Ghidra decompilation */

void FUN_1422e1680(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [32];
  
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0;
    auVar1 = ZEXT812(0);
    *param_2 = &UNK_146318d70;
    *(undefined1 (*) [32])(param_2 + 0x16) = ZEXT1232(auVar1) << 0x20;
    *(undefined1 (*) [32])(param_2 + 2) = ZEXT1232(auVar1) << 0x20;
    auVar2 = ZEXT1232(auVar1) << 0x20;
    *(undefined1 (*) [32])(param_2 + 6) = auVar2;
    *(undefined1 (*) [32])(param_2 + 10) = auVar2;
    *(undefined1 (*) [32])(param_2 + 0xe) = auVar2;
    *(undefined1 (*) [32])(param_2 + 0x12) = auVar2;
    *(undefined1 (*) [32])(param_2 + 0x19) = ZEXT1232(auVar1) << 0x20;
  }
  return;
}

