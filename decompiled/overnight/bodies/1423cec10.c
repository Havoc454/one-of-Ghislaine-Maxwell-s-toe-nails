/* 1423cec10 | Ghidra decompilation */

undefined1 (*) [32] FUN_1423cec10(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(*param_2 + 0x14) = auVar1;
  *param_2 = auVar1;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2[3] + 0x18) = auVar1;
  *(undefined1 (*) [32])(param_2[1] + 0x18) = auVar1;
  *(undefined1 (*) [32])(param_2[2] + 0x18) = auVar1;
  *(undefined4 *)(param_2[4] + 0x17) = 0;
  FUN_1406f8830(param_2[4] + 0x1c);
  return param_2;
}

