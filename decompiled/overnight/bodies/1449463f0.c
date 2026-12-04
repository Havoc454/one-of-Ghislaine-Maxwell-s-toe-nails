/* 1449463f0 | Ghidra decompilation */

undefined8 * FUN_1449463f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1466a22f0;
  *(undefined4 *)(param_2 + 1) = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 2),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 4),(char *)0x0,0);
  *param_2 = &UNK_1466a23b0;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  return param_2;
}

