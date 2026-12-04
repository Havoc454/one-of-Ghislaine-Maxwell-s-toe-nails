/* 143e50120 | Ghidra decompilation */

undefined4 * FUN_143e50120(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 *)(param_2 + 0x1c) = 0;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 4) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0xc) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x14) = ZEXT1232(ZEXT812(0)) << 0x20;
  return param_2;
}

