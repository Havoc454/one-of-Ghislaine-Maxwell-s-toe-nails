/* 1432d07a0 | Ghidra decompilation */

undefined8 * FUN_1432d07a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 4;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])((longlong)param_2 + 0xc) = auVar1;
  *(undefined1 (*) [32])((longlong)param_2 + 0x1c) = auVar1;
  *(undefined1 (*) [32])(param_2 + 8) = ZEXT1232(ZEXT812(0)) << 0x20;
  return param_2;
}

