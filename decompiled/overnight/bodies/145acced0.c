/* 145acced0 | Ghidra decompilation */

undefined8 * FUN_145acced0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146647ba0_1457d2be0();
  *param_2 = &UNK_146647fe0;
  FUN_141885ad0(param_2 + 8);
  param_2[10] = 0x8ca0000003e8;
  param_2[0xb] = 0x100000001;
  param_2[0xc] = 0x4120000000000000;
  *(undefined4 *)(param_2 + 0xd) = 0x3f800000;
  *(undefined2 *)((longlong)param_2 + 0x6c) = 0x101;
  return param_2;
}

