/* 1422f5f40 | Ghidra decompilation */

undefined1 (*) [32] FUN_1422f5f40(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  undefined8 uVar1;
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [32])(*param_2 + 0x10) = ZEXT832(0);
  *param_2 = ZEXT832(0);
  InitObject_VTable_1461abe30_141788810();
  *(undefined **)*param_2 = &UNK_1461afca0;
  *(undefined **)(*param_2 + 0x10) = &UNK_1461abe98;
  *(undefined **)(*param_2 + 0x18) = &UNK_1461abea8;
  uVar1 = FUN_144fb5bf0(0,0xffffffff);
  *(undefined8 *)(param_2[1] + 0x10) = uVar1;
  *(undefined **)*param_2 = &UNK_1461ac220;
  *(undefined **)(*param_2 + 0x10) = &UNK_1461ac2a0;
  *(undefined **)(*param_2 + 0x18) = &UNK_1461ac2b0;
  return param_2;
}

