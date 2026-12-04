/* 142928460 | Ghidra decompilation */

undefined8 * FUN_142928460(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463016d0_14190fb40();
  *param_2 = &UNK_1463017c0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0xe),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x10),(char *)0x0,0);
  *(undefined4 *)(param_2 + 0x12) = 1;
  *(undefined2 *)((longlong)param_2 + 0x94) = 0;
  return param_2;
}

