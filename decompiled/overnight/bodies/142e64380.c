/* 142e64380 | Ghidra decompilation */

void FUN_142e64380(undefined8 param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *param_2 = 1;
  uVar1 = FUN_140643cd0();
  uVar2 = FUN_141c55690();
  FUN_140715f40(uVar1,uVar2);
  FUN_14582f590(param_2);
  lVar3 = FUN_140643cd0();
  *(int *)(lVar3 + 0xc00) = *(int *)(lVar3 + 0xc00) + -1;
  return;
}

