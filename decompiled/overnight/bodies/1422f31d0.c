/* 1422f31d0 | Ghidra decompilation */

void FUN_1422f31d0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [32];
  
  if (param_2 != (undefined8 *)0x0) {
    auVar1 = ZEXT812(0);
    *param_2 = &UNK_1461b0dc0;
    param_2[0x1c] = 0;
    *(undefined1 (*) [32])(param_2 + 0x15) = ZEXT1232(auVar1) << 0x20;
    *(undefined1 (*) [32])(param_2 + 1) = ZEXT1232(auVar1) << 0x20;
    auVar2 = ZEXT1232(auVar1) << 0x20;
    *(undefined1 (*) [32])(param_2 + 5) = auVar2;
    *(undefined1 (*) [32])(param_2 + 9) = auVar2;
    *(undefined1 (*) [32])(param_2 + 0xd) = auVar2;
    *(undefined1 (*) [32])(param_2 + 0x11) = auVar2;
    *(undefined1 (*) [32])((longlong)param_2 + 0xbc) = ZEXT1232(auVar1) << 0x20;
  }
  return;
}

