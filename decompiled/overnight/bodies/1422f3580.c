/* 1422f3580 | Ghidra decompilation */

void FUN_1422f3580(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [32];
  
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 0x1e) = 0;
    auVar1 = ZEXT812(0);
    *(undefined1 *)((longlong)param_2 + 0xf4) = 0;
    *(undefined1 (*) [32])(param_2 + 0x17) = ZEXT1232(auVar1) << 0x20;
    *(undefined1 (*) [32])(param_2 + 3) = ZEXT1232(auVar1) << 0x20;
    auVar2 = ZEXT1232(auVar1) << 0x20;
    *(undefined1 (*) [32])(param_2 + 7) = auVar2;
    *(undefined1 (*) [32])(param_2 + 0xb) = auVar2;
    *(undefined1 (*) [32])(param_2 + 0xf) = auVar2;
    *(undefined1 (*) [32])(param_2 + 0x13) = auVar2;
    *(undefined1 (*) [32])((longlong)param_2 + 0xcc) = ZEXT1232(auVar1) << 0x20;
    *(undefined1 (*) [16])(param_2 + 0x1f) = ZEXT816(0);
    *param_2 = &UNK_1461b0d00;
    param_2[1] = &UNK_1461b0d48;
    param_2[2] = &UNK_1461b0d58;
  }
  return;
}

