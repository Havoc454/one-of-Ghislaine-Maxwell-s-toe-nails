/* 142382c20 | Ghidra decompilation */

void FUN_142382c20(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])((longlong)param_2 + 0x39) = auVar1;
  *(undefined1 (*) [32])(param_2 + 6) = auVar1;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined2 *)(param_2 + 0xf) = 0;
  *(undefined1 (*) [16])(param_2 + 0xd) = ZEXT816(0);
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined2 *)((longlong)param_2 + 0x84) = 1;
  *param_2 = &UNK_1461c5ae0;
  param_2[1] = &UNK_1461c5b40;
  param_2[0xc] = &UNK_1461c5b70;
  return;
}

