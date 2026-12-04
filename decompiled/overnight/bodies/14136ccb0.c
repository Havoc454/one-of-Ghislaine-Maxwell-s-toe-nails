/* 14136ccb0 | Ghidra decompilation */

longlong FUN_14136ccb0(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  uVar1 = HashNameForRegistry(0,"");
  *(uint *)(param_2 + 0x10) = uVar1;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined1 (*) [16])(param_2 + 0x20) = ZEXT816(0);
  *(undefined1 (*) [32])(param_2 + 0xa8) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 200) = ZEXT832(0);
  return param_2;
}

