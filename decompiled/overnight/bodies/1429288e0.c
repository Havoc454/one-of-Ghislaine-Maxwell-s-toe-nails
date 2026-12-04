/* 1429288e0 | Ghidra decompilation */

undefined8 * FUN_1429288e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463016d0_14190fb40();
  *param_2 = &UNK_146301700;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0xe),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x10),(char *)0x0,0);
  *(undefined2 *)(param_2 + 0x12) = 0;
  *(undefined1 *)((longlong)param_2 + 0x92) = 0;
  return param_2;
}

