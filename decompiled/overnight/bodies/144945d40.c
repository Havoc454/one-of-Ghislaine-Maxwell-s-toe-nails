/* 144945d40 | Ghidra decompilation */

undefined8 * FUN_144945d40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_146698240;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 3),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 5),(char *)0x0,0);
  return param_2;
}

