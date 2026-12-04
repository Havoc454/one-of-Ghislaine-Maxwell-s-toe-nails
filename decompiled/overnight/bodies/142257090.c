/* 142257090 | Ghidra decompilation */

undefined1 * FUN_142257090(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x18),(char *)0x0,0);
  return param_2;
}

