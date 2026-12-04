/* 1422ffe10 | Ghidra decompilation */

void FUN_1422ffe10(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar1 = ZEXT812(0);
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT1232(auVar1) << 0x20;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT1232(auVar1) << 0x20;
  auVar2 = ZEXT1232(auVar1) << 0x20;
  *(undefined1 (*) [32])(param_2 + 10) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0xe) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x12) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x16) = auVar2;
  auVar2 = ZEXT1232(auVar1) << 0x20;
  *(undefined1 (*) [32])(param_2 + 0x1a) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x1e) = auVar2;
  param_2[1] = &UNK_146318d70;
  *(undefined1 (*) [32])(param_2 + 3) = auVar2;
  *(undefined1 (*) [32])(param_2 + 7) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0xb) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0xf) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x13) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x17) = auVar2;
  param_2[0x20] = 0;
  param_2[0x1e] = &UNK_146317120;
  *param_2 = &UNK_1461a9290;
  return;
}

