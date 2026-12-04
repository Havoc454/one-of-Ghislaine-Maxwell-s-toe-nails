/* 143756a50 | Ghidra decompilation */

undefined1 (*) [16] FUN_143756a50(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  auVar1 = ZEXT816(0);
  *param_2 = auVar1;
  *(undefined1 (*) [16])(param_2[1] + 8) = auVar1;
  *(undefined1 (*) [16])(param_2[2] + 4) = auVar1;
  *(undefined4 *)param_2[1] = 0xb5ee7624;
  return param_2;
}

