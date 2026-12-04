/* 142384d20 | Ghidra decompilation */

void FUN_142384d20(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [32];
  
  if (param_2 != (undefined8 *)0x0) {
    auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
    *(undefined1 (*) [32])((longlong)param_2 + 0x39) = auVar1;
    *(undefined1 (*) [32])(param_2 + 6) = auVar1;
    *(undefined1 (*) [32])(param_2 + 2) = ZEXT1232(ZEXT812(0)) << 0x20;
    *param_2 = &UNK_1461cc9f0;
    param_2[1] = &UNK_1461cca30;
    param_2[0xc] = &UNK_1461cca60;
    *(undefined2 *)(param_2 + 0xf) = 0;
    *(undefined1 (*) [16])(param_2 + 0xd) = ZEXT816(0);
  }
  return;
}

