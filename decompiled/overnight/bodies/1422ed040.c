/* 1422ed040 | Ghidra decompilation */

void FUN_1422ed040(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [32];
  
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    auVar1 = ZEXT812(0);
    *(undefined1 (*) [32])(param_2 + 0x16) = ZEXT1232(auVar1) << 0x20;
    *(undefined1 (*) [32])(param_2 + 2) = ZEXT1232(auVar1) << 0x20;
    auVar2 = ZEXT1232(auVar1) << 0x20;
    *(undefined1 (*) [32])(param_2 + 6) = auVar2;
    *(undefined1 (*) [32])(param_2 + 10) = auVar2;
    *(undefined1 (*) [32])(param_2 + 0xe) = auVar2;
    *(undefined1 (*) [32])(param_2 + 0x12) = auVar2;
    *(undefined1 (*) [32])((longlong)param_2 + 0xc4) = ZEXT1232(auVar1) << 0x20;
  }
  return;
}

