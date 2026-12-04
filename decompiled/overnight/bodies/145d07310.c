/* 145d07310 | Ghidra decompilation */

undefined8 * FUN_145d07310(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146353160_14143f030();
  *param_2 = &UNK_1463536a0;
  FUN_14143f010(param_2 + 0x20);
  FUN_14143eff0(param_2 + 0x28);
  param_2[0x2a] = 0;
  param_2[0x2b] = 0;
  param_2[0x2c] = 0;
  param_2[0x2d] = 0;
  param_2[0x2e] = 0;
  param_2[0x2f] = param_2 + 0x30;
  *(undefined4 *)(param_2 + 0x2e) = 0x14;
  param_2[0x3a] = 0xffffffffffffffff;
  *(undefined1 (*) [16])(param_2 + 0x3c) = ZEXT416(0);
  param_2[0x3e] = 0xffffffff;
  FUN_1418c10b0(param_2 + 0x3f);
  *(undefined8 *)((longlong)param_2 + 0x214) = 0x5ffffffff;
  *(undefined2 *)((longlong)param_2 + 0x21c) = 0;
  *(undefined1 *)((longlong)param_2 + 0x21e) = 0;
  param_2[0x44] = 0;
  *(undefined4 *)(param_2 + 0x45) = 0;
  WriteU32_154_1401f15d0(param_2,2);
  return param_2;
}

