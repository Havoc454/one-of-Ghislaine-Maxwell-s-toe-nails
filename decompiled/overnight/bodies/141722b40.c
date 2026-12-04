/* 141722b40 | Ghidra decompilation */

undefined1 (*) [16] FUN_141722b40(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  auVar1 = ZEXT816(0);
  *(undefined1 (*) [16])(*param_2 + 0xc) = auVar1;
  *param_2 = auVar1;
  param_2[2] = auVar1;
  *(undefined1 (*) [16])(param_2[2] + 9) = auVar1;
  return param_2;
}

