/* 14235e920 | Ghidra decompilation */

void FUN_14235e920(undefined8 param_1,longlong param_2)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [32];
  
  if (param_2 != 0) {
    auVar1 = ZEXT812(0);
    *(undefined1 (*) [32])(param_2 + 0xd8) = ZEXT1232(auVar1) << 0x20;
    *(undefined1 (*) [32])(param_2 + 200) = ZEXT1232(auVar1) << 0x20;
    auVar2 = ZEXT1232(auVar1) << 0x20;
    *(undefined1 (*) [32])(param_2 + 0xa8) = auVar2;
    *(undefined1 (*) [32])(param_2 + 0x88) = auVar2;
    *(undefined1 (*) [32])(param_2 + 0x68) = auVar2;
    *(undefined1 (*) [32])(param_2 + 0x48) = auVar2;
    *(undefined1 (*) [32])(param_2 + 0x28) = ZEXT1232(auVar1) << 0x20;
    *(undefined1 (*) [32])(param_2 + 8) = ZEXT1232(auVar1) << 0x20;
  }
  return;
}

