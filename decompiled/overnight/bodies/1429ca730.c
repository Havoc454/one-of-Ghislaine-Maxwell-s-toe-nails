/* 1429ca730 | Ghidra decompilation */

longlong FUN_1429ca730(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1429b1540();
  FUN_140784570(param_2 + 0x90);
  *(undefined8 *)(param_2 + 0xa8) = 0;
  *(undefined4 *)(param_2 + 0xb0) = 0;
  *(undefined8 *)(param_2 + 0xb8) = 0;
  *(undefined4 *)(param_2 + 0xc0) = 0;
  *(undefined8 *)(param_2 + 200) = 0;
  *(undefined4 *)(param_2 + 0xd0) = 0;
  FUN_14055fef0(param_2 + 0xd8);
  *(undefined8 *)(param_2 + 0xe8) = 0;
  *(undefined4 *)(param_2 + 0xf0) = 0;
  return param_2;
}

