/* 143618930 | Ghidra decompilation */

undefined1 (*) [32] FUN_143618930(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT832(0);
  *(undefined8 *)param_2[1] = 0x43340000c3340000;
  *(undefined8 *)(param_2[1] + 8) = 0xc3340000c3340000;
  *(undefined1 (*) [16])(param_2[1] + 0x10) = ZEXT816(0);
  *(undefined8 *)param_2[2] = 0x43340000c3340000;
  *(undefined8 *)(param_2[2] + 8) = 0xc3340000c3340000;
  return param_2;
}

