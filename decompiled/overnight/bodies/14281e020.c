/* 14281e020 | Ghidra decompilation */

undefined1 (*) [32] FUN_14281e020(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *param_2 = auVar1;
  *(undefined8 *)param_2[1] = 0x43fa0000c3fa0000;
  *(undefined1 (*) [32])(param_2[3] + 8) = auVar1;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2[1] + 8) = auVar1;
  *(undefined1 (*) [32])(param_2[2] + 8) = auVar1;
  *(undefined1 (*) [32])(param_2[3] + 0x18) = auVar1;
  return param_2;
}

