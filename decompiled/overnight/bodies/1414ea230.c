/* 1414ea230 | Ghidra decompilation */

undefined1 (*) [32] FUN_1414ea230(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT832(0);
  FUN_14062fcb0(param_2 + 1);
  FUN_14062fcb0(param_2[2] + 0x10);
  FUN_14062fcb0(param_2 + 4);
  FUN_14062fcb0(param_2[5] + 0x10);
  FUN_14062fcb0(param_2 + 7);
  FUN_14062fcb0(param_2[8] + 0x10);
  FUN_14062fcb0(param_2 + 10);
  FUN_14062fcb0(param_2[0xb] + 0x10);
  *(undefined4 *)param_2[0xd] = 0;
  FUN_1407ff970(param_2[0xd] + 0x10);
  FUN_1407bc5d0(param_2[0xf] + 0x10);
  *(undefined8 *)(param_2[0x11] + 0x18) = 0;
  *(undefined8 *)param_2[0x12] = 0;
  return param_2;
}

