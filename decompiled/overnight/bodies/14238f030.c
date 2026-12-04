/* 14238f030 | Ghidra decompilation */

void FUN_14238f030(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [32];
  
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = &UNK_1461c18f0;
    param_2[1] = &UNK_1461c1930;
    auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
    *(undefined1 (*) [32])(param_2 + 6) = auVar1;
    *(undefined1 (*) [32])(param_2 + 2) = auVar1;
    *(undefined1 (*) [32])((longlong)param_2 + 0x39) = ZEXT1232(ZEXT812(0)) << 0x20;
  }
  return;
}

