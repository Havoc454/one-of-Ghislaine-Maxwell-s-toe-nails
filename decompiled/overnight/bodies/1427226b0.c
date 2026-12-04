/* 1427226b0 | Ghidra decompilation */

undefined8 * FUN_1427226b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 6),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 8),(char *)0x0,0);
  *(undefined4 *)(param_2 + 10) = 1;
  return param_2;
}

