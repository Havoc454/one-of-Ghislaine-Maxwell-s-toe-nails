/* 1447b5bd0 | Ghidra decompilation */

undefined2 * FUN_1447b5bd0(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *in_RAX;
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0xffff;
  *(undefined8 *)(param_2 + 0x3c) = 0;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 0x24) = auVar1;
  *(undefined1 (*) [32])(param_2 + 4) = auVar1;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 0x14) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0x2a) = auVar1;
  return param_2;
}

