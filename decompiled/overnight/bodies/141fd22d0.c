/* 141fd22d0 | Ghidra decompilation */

undefined1 (*) [32] FUN_141fd22d0(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [32];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT816(0);
  *(undefined1 (*) [32])(param_2[1] + 8) = ZEXT432(0);
  return (undefined1 (*) [32])(param_2[1] + 8);
}

