/* 14434fff0 | Ghidra decompilation */

void FUN_14434fff0(longlong param_1,undefined8 param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  lVar2 = FUN_1440ab850(param_2,0xd2ffb0be,CONCAT71((uint7)(uint3)((uint)uVar1 >> 8),0xc));
  *(undefined4 *)(lVar2 + 8) = uVar1;
  return;
}

