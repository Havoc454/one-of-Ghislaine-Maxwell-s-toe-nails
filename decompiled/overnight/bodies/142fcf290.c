/* 142fcf290 | Ghidra decompilation */

undefined8 * FUN_142fcf290(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  undefined1 auVar2 [64];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  auVar1._12_4_ = 0;
  auVar1._0_12_ = ZEXT812(0);
  auVar2 = ZEXT1264(ZEXT812(0)) << 0x20;
  *param_2 = &UNK_1463b44d8;
  *(undefined1 (*) [16])(param_2 + 2) = auVar1 << 0x20;
  param_2[4] = 0;
  FUN_140df0f60(param_2 + 6);
  FUN_140df0f60(param_2 + 0x10);
  param_2[0x1a] = 0;
  *(undefined4 *)(param_2 + 0x1b) = 0xbf800000;
  *(undefined8 *)((longlong)param_2 + 0xdc) = 0;
  *(undefined8 *)((longlong)param_2 + 0xe4) = 0;
  *(undefined8 *)((longlong)param_2 + 0xec) = 0;
  *(undefined8 *)((longlong)param_2 + 0xf4) = 0;
  param_2[0x1f] = 0;
  param_2[0x20] = 0;
  param_2[0x21] = 0;
  param_2[0x22] = 0;
  param_2[0x23] = 0xffffffffffffffff;
  param_2[0x24] = 0xbf800000ffffffff;
  param_2[0x25] = 0x3f80000000000000;
  *(undefined1 (*) [16])(param_2 + 0x26) = auVar2._0_16_;
  return param_2;
}

