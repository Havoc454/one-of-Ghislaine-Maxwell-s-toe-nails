/* 1423ce900 | Ghidra decompilation */

void FUN_1423ce900(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [32];
  
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = &UNK_14655cac0;
    auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
    *(undefined1 (*) [32])(param_2 + 1) = auVar1;
    *(undefined1 (*) [32])((longlong)param_2 + 0x14) = auVar1;
    param_2[0xf] = 0;
    auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
    *(undefined1 (*) [32])(param_2 + 7) = auVar1;
    *(undefined1 (*) [32])(param_2 + 0xb) = auVar1;
  }
  return;
}

