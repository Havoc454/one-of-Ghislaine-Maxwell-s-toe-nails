/* 14161b8f0 | Ghidra decompilation */

void FUN_14161b8f0(longlong *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  puVar1 = *(undefined8 **)*param_1;
  lVar2 = ((longlong *)*param_1)[1];
  uVar3 = *(undefined8 *)(lVar2 + 0x30);
  *puVar1 = *(undefined8 *)(lVar2 + 0x28);
  puVar1[1] = uVar3;
  return;
}

