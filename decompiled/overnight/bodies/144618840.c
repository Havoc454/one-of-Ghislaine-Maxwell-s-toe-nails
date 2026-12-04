/* 144618840 | Ghidra decompilation */

undefined8 * FUN_144618840(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_146640b60;
  *(undefined4 *)(param_2 + 1) = 0xffffffff;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 2),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 4),(char *)0x0,0);
  return param_2;
}

