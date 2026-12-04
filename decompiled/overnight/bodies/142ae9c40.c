/* 142ae9c40 | Ghidra decompilation */

undefined8 * FUN_142ae9c40(undefined8 param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14632bbb0;
  InitObject_VTable_146353160_14143f030();
  param_2[2] = &UNK_146353400;
  FUN_14143f010(param_2 + 0x22);
  FUN_14143eff0(param_2 + 0x2a);
  *(undefined4 *)(param_2 + 0x2c) = 0;
  param_2[0x2d] = 0;
  param_2[0x2e] = 0;
  *(undefined4 *)(param_2 + 0x2f) = 0xffffffff;
  *(undefined1 (*) [32])(param_2 + 0x30) = ZEXT432(0);
  param_2[0x34] = 0x2000000001;
  puVar1 = (undefined4 *)AllocateGameMemory16(4);
  param_2[0x33] = puVar1;
  *puVar1 = 0;
  *(undefined4 *)(param_2 + 0x35) = 0x1ffff;
  *(undefined2 *)((longlong)param_2 + 0x1ac) = 0;
  *(undefined1 *)((longlong)param_2 + 0x1ae) = 0;
  *(undefined2 *)(param_2 + 0x36) = 0x20;
  *(undefined2 *)((longlong)param_2 + 0x234) = 0x20;
  *(undefined2 *)(param_2 + 0x87) = 0x20;
  *(byte *)(param_2 + 0x2b) = *(byte *)(param_2 + 0x2b) | 2;
  return param_2 + 2;
}

