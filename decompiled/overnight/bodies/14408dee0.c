/* 14408dee0 | Ghidra decompilation */

undefined8 * FUN_14408dee0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  param_2[2] = 1;
  param_2[1] = 0;
  *param_2 = &UNK_1465a3820;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 3),(char *)0x0,0);
  *param_2 = &UNK_1465a31d0;
  param_2[5] = 0;
  return param_2;
}

