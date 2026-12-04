/* 1436ccf20 | Ghidra decompilation */

undefined4 * FUN_1436ccf20(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 2),(char *)0x0,0);
  *(undefined8 *)(param_2 + 6) = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 8),(char *)0x0,0);
  *(undefined8 *)(param_2 + 0xc) = 0;
  param_2[0xe] = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  param_2[0x12] = 0;
  *(undefined2 *)(param_2 + 0x13) = 0x100;
  param_2[0x14] = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x16),(char *)0x0,0);
  return param_2;
}

