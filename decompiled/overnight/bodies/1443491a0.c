/* 1443491a0 | Ghidra decompilation */

void FUN_1443491a0(undefined4 *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  
  uVar1 = *param_1;
  lVar2 = FUN_1440ab850(param_2,0x3165b05d,CONCAT71((uint7)(uint3)((uint)uVar1 >> 8),0xc));
  *(undefined4 *)(lVar2 + 8) = uVar1;
  return;
}

