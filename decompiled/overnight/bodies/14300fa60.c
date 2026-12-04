/* 14300fa60 | Ghidra decompilation */

undefined1 (*) [16] FUN_14300fa60(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT816(0);
  *(undefined8 *)param_2[1] = 0x100000001;
  *(undefined8 *)(param_2[1] + 8) = 0xffffffff00000001;
  *(undefined4 *)(*param_2 + 4) = 0xe4df46d5;
  return param_2;
}

