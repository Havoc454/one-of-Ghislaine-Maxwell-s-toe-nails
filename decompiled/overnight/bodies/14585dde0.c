/* 14585dde0 | Ghidra decompilation */

undefined1 (*) [16] FUN_14585dde0(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT816(0);
  FUN_140e067c0(param_2 + 1);
  return param_2;
}

