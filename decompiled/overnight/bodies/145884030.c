/* 145884030 | Ghidra decompilation */

void FUN_145884030(undefined8 param_1,undefined4 *param_2)

{
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  param_2[0x19] = 0;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 0xc) = auVar1;
  *(undefined1 (*) [32])(param_2 + 4) = auVar1;
  *(undefined1 (*) [32])((longlong)param_2 + 0x41) = ZEXT1232(ZEXT812(0)) << 0x20;
  return;
}

