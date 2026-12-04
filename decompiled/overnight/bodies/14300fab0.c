/* 14300fab0 | Ghidra decompilation */

undefined1 (*) [16] FUN_14300fab0(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT816(0);
  *(undefined1 (*) [16])(*param_2 + 0xc) = ZEXT816(0);
  *(undefined8 *)(param_2[1] + 0xc) = 0xffffffffffffffff;
  *(undefined4 *)(param_2[2] + 4) = 0xffffffff;
  *(undefined4 *)(*param_2 + 8) = 0xe4df46d5;
  return param_2;
}

