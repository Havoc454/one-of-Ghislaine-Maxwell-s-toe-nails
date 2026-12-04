/* 14375f4c0 | Ghidra decompilation */

longlong FUN_14375f4c0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_14375f430();
  FUN_14375f430(param_2 + 0x14);
  FUN_14375f450(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0x38) = 0x3f800000ffffffff;
  *(undefined2 *)(param_2 + 0x45) = 0;
  *(undefined1 *)(param_2 + 0x47) = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
  return param_2;
}

