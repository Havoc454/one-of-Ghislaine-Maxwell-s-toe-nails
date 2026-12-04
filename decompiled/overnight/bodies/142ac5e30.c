/* 142ac5e30 | Ghidra decompilation */

longlong FUN_142ac5e30(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_14170d0e0();
  FUN_14062fcb0(param_2 + 0x6e0);
  FUN_14062fcb0(param_2 + 0x710);
  FUN_14062fcb0(param_2 + 0x740);
  FUN_14062fcb0(param_2 + 0x770);
  FUN_14062fcb0(param_2 + 0x7a0);
  FUN_14062fcb0(param_2 + 2000);
  FUN_14062fcb0(param_2 + 0x800);
  FUN_14062fcb0(param_2 + 0x830);
  *(undefined4 *)(param_2 + 0x860) = 0;
  return param_2;
}

