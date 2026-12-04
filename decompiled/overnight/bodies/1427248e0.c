/* 1427248e0 | Ghidra decompilation */

undefined1 (*) [32] FUN_1427248e0(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 4),(char *)0x0,0);
  *(undefined8 *)(param_2[4] + 0x10) = 0xffffffff000002aa;
  *(undefined8 *)(param_2[4] + 0x18) = 0;
  *(undefined8 *)(param_2[4] + 0x1d) = 0;
  *(undefined4 *)(param_2[5] + 5) = 1;
  param_2[5][9] = 1;
  *(undefined8 *)(param_2[5] + 0xc) = 0;
  *(undefined8 *)(param_2[5] + 0x18) = 0;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *param_2 = auVar1;
  param_2[1] = auVar1;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  param_2[2] = auVar1;
  param_2[3] = auVar1;
  return param_2;
}

