/* 1422eed90 | Ghidra decompilation */

undefined1 (*) [16] FUN_1422eed90(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  undefined8 uVar1;
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *(undefined8 *)param_2[1] = 0;
  *param_2 = ZEXT816(0);
  InitObject_VTable_146209118_144da6330();
  *(undefined **)*param_2 = &UNK_1466255f0;
  *(undefined **)param_2[1] = &UNK_1466255e0;
  uVar1 = FUN_144fb5bf0(0,0xffffffff);
  *(undefined8 *)(param_2[1] + 8) = uVar1;
  *(undefined **)*param_2 = &UNK_146625570;
  *(undefined **)param_2[1] = &UNK_1466255e0;
  return param_2;
}

