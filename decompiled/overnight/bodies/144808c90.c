/* 144808c90 | Ghidra decompilation */

undefined4 * FUN_144808c90(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 4),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 8),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0xc),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x10),(char *)0x0,0);
  param_2[0x16] = 1;
  return param_2;
}

