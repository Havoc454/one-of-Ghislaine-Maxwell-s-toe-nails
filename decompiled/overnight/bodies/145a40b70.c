/* 145a40b70 | Ghidra decompilation */

undefined8 * FUN_145a40b70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145a40c10();
  *param_2 = &UNK_1463df420;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 10),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0xc),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0xe),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x10),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x12),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x14),(char *)0x0,0);
  return param_2;
}

