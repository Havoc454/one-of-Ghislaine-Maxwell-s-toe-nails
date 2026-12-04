/* 14238dd90 | Ghidra decompilation */

undefined8 * FUN_14238dd90(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1461cc0c0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 1),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 3),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 5),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 7),(char *)0x0,0);
  return param_2;
}

