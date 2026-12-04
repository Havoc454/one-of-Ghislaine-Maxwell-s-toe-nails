/* 143ed14d0 | Ghidra decompilation */

undefined8 * FUN_143ed14d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_143ed1460();
  *param_2 = &UNK_14655f3d0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 2),(char *)0x0,0);
  *(undefined4 *)(param_2 + 4) = 0;
  return param_2;
}

