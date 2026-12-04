/* 14481f010 | Ghidra decompilation */

undefined8 * FUN_14481f010(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14667ffb0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 1),(char *)0x0,0);
  *(undefined4 *)(param_2 + 3) = 0x3f800000;
  return param_2;
}

