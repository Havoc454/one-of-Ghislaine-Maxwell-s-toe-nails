/* 143c4e600 | Ghidra decompilation */

undefined1 (*) [32] FUN_143c4e600(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *(undefined4 *)param_2[2] = 0;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  param_2[1] = auVar1;
  *param_2 = auVar1;
  *(undefined8 *)(param_2[2] + 4) = 0x3e80000040200000;
  *(undefined8 *)(param_2[2] + 0xc) = 0;
  *(undefined8 *)(param_2[2] + 0x14) = 0x4334000000000000;
  *(undefined8 *)(param_2[2] + 0x1c) = 0x3f000000;
  *(undefined8 *)(param_2[3] + 4) = 0x3f00000000000000;
  *(undefined4 *)(param_2[3] + 0xc) = 0x3dcccccd;
  *(undefined1 (*) [16])(param_2[3] + 0x10) = ZEXT416(0);
  *(undefined8 *)param_2[4] = 0x4000000043340000;
  *(undefined8 *)(param_2[4] + 8) = 0x42c8000042480000;
  *(undefined8 *)(param_2[4] + 0x10) = 0x3f4000003fa00000;
  *(undefined8 *)(param_2[4] + 0x18) = 0x3f4000003e800000;
  *(undefined1 (*) [16])param_2[5] = ZEXT416(0);
  *(undefined8 *)(param_2[5] + 0x10) = 0;
  *(undefined4 *)(param_2[5] + 0x18) = 0x43960000;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2[6] + 0x1c) = auVar1;
  *(undefined1 (*) [32])(param_2[5] + 0x1c) = auVar1;
  *(undefined1 (*) [32])(param_2[7] + 0xc) = auVar1;
  return param_2;
}

