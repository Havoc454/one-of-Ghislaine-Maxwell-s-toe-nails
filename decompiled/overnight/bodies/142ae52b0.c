/* 142ae52b0 | Ghidra decompilation */

undefined1 (*) [16] FUN_142ae52b0(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  auVar1 = ZEXT816(0);
  *(undefined1 (*) [16])(*param_2 + 9) = auVar1;
  *param_2 = auVar1;
  *(undefined1 (*) [16])(param_2[1] + 0xc) = auVar1;
  *(undefined4 *)(param_2[2] + 0xc) = 0;
  *(undefined8 *)param_2[3] = 1;
  *(undefined2 *)(param_2[3] + 8) = 0;
  return param_2;
}

