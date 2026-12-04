/* 144941100 | Ghidra decompilation */

undefined1 (*) [16] FUN_144941100(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT816(0);
  *(undefined2 *)param_2[1] = 0;
  FUN_1449409a0(param_2[1] + 4);
  FUN_1449409c0(param_2[2] + 0xc);
  FUN_1449409e0(param_2[3] + 8);
  FUN_144940a40(param_2[7] + 8);
  FUN_144940a60(param_2 + 8);
  return param_2;
}

