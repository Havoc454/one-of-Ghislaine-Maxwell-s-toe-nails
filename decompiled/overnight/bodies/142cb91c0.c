/* 142cb91c0 | Ghidra decompilation */

undefined8 * FUN_142cb91c0(undefined8 param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146353160_14143f030();
  *param_2 = &UNK_146353400;
  FUN_14143f010(param_2 + 0x20);
  FUN_14143eff0(param_2 + 0x28);
  *(undefined4 *)(param_2 + 0x2a) = 0;
  param_2[0x2b] = 0;
  param_2[0x2c] = 0;
  *(undefined4 *)(param_2 + 0x2d) = 0xffffffff;
  *(undefined1 (*) [32])(param_2 + 0x2e) = ZEXT432(0);
  param_2[0x32] = 0x2000000001;
  puVar1 = (undefined4 *)AllocateGameMemory16(4);
  param_2[0x31] = puVar1;
  *puVar1 = 0;
  *(undefined4 *)(param_2 + 0x33) = 0x1ffff;
  *(undefined2 *)((longlong)param_2 + 0x19c) = 0;
  *(undefined1 *)((longlong)param_2 + 0x19e) = 0;
  *(undefined2 *)(param_2 + 0x34) = 0x20;
  *(undefined2 *)((longlong)param_2 + 0x224) = 0x20;
  *(undefined2 *)(param_2 + 0x85) = 0x20;
  *(byte *)(param_2 + 0x29) = *(byte *)(param_2 + 0x29) | 2;
  return param_2;
}

