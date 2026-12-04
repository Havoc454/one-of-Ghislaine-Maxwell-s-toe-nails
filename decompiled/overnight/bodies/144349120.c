/* 144349120 | Ghidra decompilation */

void FUN_144349120(undefined4 *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  
  uVar1 = *param_1;
  lVar2 = FUN_1440ab850(param_2,0x68c27e33,CONCAT71((uint7)(uint3)((uint)uVar1 >> 8),2));
  *(undefined4 *)(lVar2 + 8) = uVar1;
  return;
}

