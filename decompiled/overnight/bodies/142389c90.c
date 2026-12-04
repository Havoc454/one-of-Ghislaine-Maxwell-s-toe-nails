/* 142389c90 | Ghidra decompilation */

undefined1 (*) [16] FUN_142389c90(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [16])(*param_2 + 0xd) = ZEXT816(0);
  *param_2 = ZEXT816(0);
  return param_2;
}

